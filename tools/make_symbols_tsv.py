import json

syms = json.load(open(r"decomp\vb6_symbols.json", "r", encoding="utf-8"))
with open(r"decomp\vb6_symbols.tsv", "w", encoding="utf-8") as f:
    for s in syms:
        cmt = (s.get("comment") or "").replace("\t", " ").replace("\r", " ").replace("\n", " ")
        f.write(f"{s['address']}\t{s['name']}\t{s['category']}\t{cmt}\n")
print(f"Wrote decomp/vb6_symbols.tsv: {len(syms)} rows")
