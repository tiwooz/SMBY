#!/usr/bin/env python3
"""Parse VB6 compiled form data (GUIObjectInfo + control records) into JSON.

Uses the property descriptor tables from
https://github.com/ATRAPSLLC/visualbasic-rs (data/vb6_control_properties.csv).
Run: python tools/parse_vb6_control_tree.py <raw_forms.bin> <blob_offset_hex> <out_json>
"""
import csv
import json
import struct
import sys

CTYPE_NAMES = {
    0: "PictureBox", 1: "Label", 2: "TextBox", 3: "Frame", 4: "CommandButton",
    5: "CheckBox", 6: "OptionButton", 7: "ComboBox", 8: "ListBox", 9: "HScrollBar",
    10: "VScrollBar", 11: "Timer", 13: "Form", 16: "DriveListBox", 17: "DirListBox",
    18: "FileListBox", 19: "Menu", 20: "MDIForm", 22: "Shape", 23: "Line",
    24: "Image", 37: "Data", 38: "OLE", 40: "UserControl", 41: "PropertyPage",
    42: "UserDocument",
}

PROP_CSV = None


def load_props(path):
    table = {}
    with open(path, newline="", encoding="utf-8") as f:
        lines = [ln for ln in f if ln.strip() and not ln.startswith("#")]
    for row in csv.DictReader(lines):
        status = row["status"]
        if status == "skip":
            continue
        ctype = row["control_type"]
        idx = int(row["index"])
        ser = int(row["ser_type"])
        cb = int(row["callback_bytes"])
        if status == "flag":
            ptype = "Flag"
        elif status == "blob":
            ptype = "ObjectBlob"
        elif ser in (0,):
            ptype = "Flag"
        else:
            ptype = "Raw"
        table.setdefault(ctype, {})[idx] = {
            "name": row["name"], "status": status, "ser": ser, "cb": cb, "ptype": ptype
        }
    return table


def rd(data, p, fmt):
    return struct.unpack_from("<" + fmt, data, p)


def read_props(data, start, end, ctype_name, props):
    """Decode property stream data[start:end] (end is exclusive, includes 0xFF)."""
    p = start
    out = []
    table = PROP_CSV.get(ctype_name, {})
    while p < end:
        op = data[p]
        if op == 0xFF:
            p += 1
            break
        d = table.get(op)
        if d is None:
            print(f"unknown opcode 0x{op:02x} at 0x{p:x} (next: {data[p+1:p+9].hex(' ')})", file=sys.stderr)
            out.append({"index": op, "name": "?", "value": None, "offset": p})
            p += 1
            continue
        p += 1
        name = d["name"]
        if d["ptype"] == "Flag":
            out.append({"index": op, "name": name, "value": None, "offset": p - 1})
            continue
        if d["ptype"] == "ObjectBlob":
            tag, ln = rd(data, p, "II")
            blob = data[p + 8:p + 8 + ln]
            out.append({"index": op, "name": name, "value": {
                "tag": tag, "length": ln, "data_hex": blob.hex()}, "offset": p})
            p += 8 + ln
            continue
        ser, cb = d["ser"], d["cb"]
        val = None
        if ser in (1, 18, 26, 33):
            ln = rd(data, p, "H")[0]
            raw = data[p + 2:p + 2 + ln]
            val = raw.decode("cp932", "replace")
            p += 2 + ln + 1
        elif ser == 2 or ser == 17:
            val = rd(data, p, "h")[0]
            p += 2
        elif ser == 3:
            val = rd(data, p, "i")[0]
            p += 4
        elif ser == 4:
            val = data[p]
            p += 1
        elif ser == 5:
            val = rd(data, p, "I")[0]
            p += 4
        elif ser == 6:
            if cb == 3:
                mode = data[p]
                if mode == 0:
                    val = {"mode": mode, "scale": rd(data, p + 2, "ffff"), "flags": data[p + 18]}
                    p += 20
                else:
                    val = {"mode": mode, "flags": data[p + 2]}
                    p += 4
            else:
                val = data[p]
                p += 1
        elif ser == 7:
            val = rd(data, p, "f")[0]
            p += 4
        elif ser in (8, 9, 10, 11):
            if cb == 4:
                if rd(data, p, "H")[0] == 0x8000:
                    val = rd(data, p + 2, "iiii")
                    p += 18
                else:
                    val = rd(data, p, "hhhh")
                    p += 8
                val = {"left": val[0], "top": val[1], "width": val[2], "height": val[3]}
            elif cb == 12:
                v = rd(data, p, "iiii")
                p += 16
                val = {"left": v[0], "top": v[1], "width": v[2], "height": v[3]}
            else:
                val = rd(data, p, "i")[0]
                p += 4
        elif ser == 13:
            n = rd(data, p, "H")[0]
            val = data[p + 2:p + 2 + n * 2].decode("utf-16le", "replace")
            p += 2 + n * 2
        elif ser == 20:
            weight = rd(data, p + 4, "H")[0]
            raw_size = rd(data, p + 6, "I")[0]
            nl = data[p + 10]
            fname = data[p + 11:p + 11 + nl].decode("ascii", "replace")
            val = {"size": raw_size / 10000.0, "weight": weight, "name": fname}
            p += 11 + nl
        elif ser == 21:
            size = rd(data, p, "I")[0]
            if size == 0xFFFFFFFF:
                val = "default"
                p += 4
            else:
                raw = data[p + 4:p + 4 + size]
                mk = raw[8:10] if len(raw) >= 10 else b""
                val = {"size": size, "magic": mk.decode("latin1")}
                p += 4 + size
        elif ser == 22:
            val = "<dataformat>"
            return out  # unsupported, stop
        else:
            val = None
        out.append({"index": op, "name": name, "value": val, "offset": p})
    return out


def read_record(data, pos, parent_index):
    raw_size = rd(data, pos, "I")[0]
    has_array = bool(raw_size & 0x80000000)
    size = raw_size & 0x7FFFFFFF
    end = pos + size
    p = pos + 4
    cid = data[p]; p += 1
    array_index = None
    if has_array:
        array_index = rd(data, p, "H")[0]; p += 2
    nlen = rd(data, p, "H")[0]; p += 2
    raw_name = data[p:p + nlen]; p += nlen
    name = raw_name.split(b"\0")[0].decode("cp932", "replace")
    p += 1  # NUL
    ctype = data[p]; p += 1
    ctype_name = CTYPE_NAMES.get(ctype, "Extender")
    progid = None
    if ctype == 0xFF:
        plen = rd(data, p, "H")[0]
        progid = data[p + 2:p + 2 + plen].split(b"\0")[0].decode("cp932", "replace")
        p += 2 + plen + 1
    props = read_props(data, p, end - 1, ctype_name, PROP_CSV)
    return {
        "offset": pos, "size": size, "cid": cid, "array_index": array_index,
        "name": name, "ctype": ctype, "ctype_name": ctype_name, "progid": progid,
        "parent": parent_index, "props": props,
    }, end


def parse_blob(data, base):
    assert rd(data, base, "H")[0] == 0xCCFF, "bad magic"
    count = data[base + 4]
    stream_size = rd(data, base + 0x59, "I")[0]
    props_size = rd(data, base + 0x5D, "I")[0]
    form_end = base + 0x59 + stream_size
    p = base + 0x61
    cid = data[p]; p += 1
    nlen = rd(data, p, "H")[0]; p += 2
    form_name = data[p:p + nlen].split(b"\0")[0].decode("cp932", "replace"); p += nlen + 1
    fctype = data[p]; p += 1
    fctype_name = CTYPE_NAMES.get(fctype, "Extender")
    # props_size is counted from 0x5D: its byte range covers the form header
    # record (name + properties) and ends with the 0xFF terminator.
    props_start = p
    term = base + 0x5D + props_size - 1
    assert data[term] == 0xFF, f"form props terminator not 0xFF at 0x{term:x}"
    form_props = read_props(data, props_start, term + 1, fctype_name, PROP_CSV)
    controls = []
    menus = []
    pos = term + 1
    depth = 0
    parents = []
    in_menus = False
    menu_stack = []
    while pos < form_end:
        b = data[pos]; pos += 1
        if b == 0x04:
            break
        if not in_menus:
            if b == 0x05:
                in_menus = True
                rec, pos = read_record(data, pos, None)
                rec["menu_level"] = 0
                rec["menu_parent"] = None
                rec["has_submenu"] = any(pr["index"] == 7 for pr in rec["props"])
                menus.append(rec)
                if rec["has_submenu"]:
                    menu_stack.append(len(menus) - 1)
                continue
            if b == 0x02:
                depth = max(0, depth - 1)
                parents = parents[:max(depth, 0)]
                continue
            if b in (0x01, 0x03):
                if b == 0x01:
                    depth += 1
                parent_depth = depth - 1
                parent = parents[parent_depth - 1] if parent_depth > 0 and parent_depth - 1 < len(parents) else None
                rec, pos = read_record(data, pos, parent)
                rec["depth"] = depth
                idx = len(controls)
                controls.append(rec)
                parents = parents[:parent_depth]
                parents.append(idx)
                continue
            print("unexpected marker", hex(b), hex(pos - 1), file=sys.stderr)
            break
        else:
            if b == 0x02:
                parent = menu_stack[-1] if menu_stack else None
                rec, pos = read_record(data, pos, None)
                rec["menu_level"] = len(menu_stack)
                rec["menu_parent"] = parent
                rec["has_submenu"] = any(pr["index"] == 7 for pr in rec["props"])
                menus.append(rec)
                if rec["has_submenu"]:
                    menu_stack.append(len(menus) - 1)
                continue
            if b == 0x03:
                if menu_stack:
                    menu_stack.pop()
                continue
            print("unexpected menu marker", hex(b), hex(pos - 1), file=sys.stderr)
            break
    return {
        "base": base, "count": count, "stream_size": stream_size, "props_size": props_size,
        "form_name": form_name, "form_ctype": fctype, "form_ctype_name": fctype_name,
        "form_props": form_props, "controls": controls, "menus": menus,
        "end": pos,
    }


def main():
    global PROP_CSV
    raw_path, base_hex, out_path = sys.argv[1], sys.argv[2], sys.argv[3]
    prop_csv = sys.argv[4] if len(sys.argv) > 4 else "C:/Users/Pusheen/AppData/Local/Temp/smby_editor/props.csv"
    PROP_CSV = load_props(prop_csv)
    data = open(raw_path, "rb").read()
    base = int(base_hex, 16)
    res = parse_blob(data, base)
    with open(out_path, "w", encoding="utf-8") as f:
        json.dump(res, f, indent=1, ensure_ascii=False)
    # summary
    print(f"form {res['form_name']!r} ({res['form_ctype_name']}) base=0x{base:x} "
          f"size={(res['end'] - base)} controls={len(res['controls'])} menus={len(res['menus'])} "
          f"end=0x{res['end']:x} (expected 0x{base + 0x59 + res['stream_size']:x})")
    print("FORM PROPS:")
    for pr in res["form_props"]:
        print("  ", pr["name"], pr["value"])
    print("CONTROLS:")


if __name__ == "__main__":
    main()
