// SMBX-38A Decompilation Bucket 0x4a0000..0x4affff

// ==== FUN_004a02ec @ 0x4a02ec (size=1846) ====
// DECOMPILATION FAILED: Exception while decompiling 004a02ec: process: timeout



// ==== FUN_004a0911 @ 0x4a0911 (size=478) ====
// DECOMPILATION FAILED: Exception while decompiling 004a0911: process: timeout



// ==== FUN_004a1318 @ 0x4a1318 (size=498) ====

/* WARNING: Instruction at (ram,0x004a1352) overlaps instruction at (ram,0x004a1350)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_004a1318(undefined4 param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  char extraout_CH;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined1 *puVar4;
  int *unaff_retaddr;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  __vbaDerefAry1(DAT_00872558,param_1);
  iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
  if (*(int *)(iVar2 + 0xf8) == 1) {
    if (iVar2 == 0) {
      cRamffffffa9 = cRamffffffa9 + extraout_CH;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar4 = &DAT_6040bf0f;
    if (unaff_EBX == 0) {
      iVar2 = __vbaDerefAry1(DAT_0086dac4,_DAT_6040bf0b);
      lVar1 = (longlong)*(int *)(iVar2 + 4) * 2;
      iVar2 = (int)lVar1;
      if ((iVar2 == lVar1) && (!SCARRY4(iVar2,1))) {
        *_DAT_6040bf1b = iVar2 + 1;
        goto LAB_004a13c9;
      }
    }
    else {
      iVar2 = __vbaDerefAry1(DAT_0086dac4,_DAT_6040bf0b);
      lVar1 = (longlong)*(int *)(iVar2 + 4) * 2;
      iVar2 = (int)lVar1;
      if (iVar2 == lVar1) {
        *_DAT_6040bf1b = iVar2;
        goto LAB_004a13c9;
      }
    }
  }
  else {
    iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
    puVar4 = &stack0xfffffffc;
    if (*(int *)(iVar2 + 0xf8) != 2) {
LAB_004a13c9:
      return *(undefined2 *)(puVar4 + -8);
    }
    if (!SCARRY4(*param_2,6)) {
      *param_2 = *param_2 + 6;
      puVar4 = &stack0xfffffffc;
      goto LAB_004a13c9;
    }
  }
  __vbaErrorOverflow();
  uVar6 = 0;
  iVar2 = __vbaDerefAry1(DAT_00872558,unaff_EBP);
  uVar7 = *(undefined4 *)(iVar2 + 4);
  iVar2 = __vbaDerefAry1(DAT_00872558,unaff_EBP);
  if (*(int *)(iVar2 + 0xb4) % 10 == 1) {
    iVar2 = __vbaDerefAry1(DAT_0086dac4,uVar7);
    iVar2 = (int)*(short *)(iVar2 + 8);
    if (iVar2 == 0) {
      iVar3 = __vbaDerefAry1(DAT_0086dac4,uVar7);
      if (SCARRY4(*unaff_retaddr,*(int *)(iVar3 + 4))) {
LAB_004a14ba:
        __vbaErrorOverflow(iVar2);
        uVar5 = 0;
        iVar2 = __vbaDerefAry1(DAT_00872558,uVar6);
        if (0 < *(int *)(iVar2 + 0xf4)) {
          uVar5 = 0xffff;
        }
        return uVar5;
      }
      *unaff_retaddr = *unaff_retaddr + *(int *)(iVar3 + 4);
    }
    else if (iVar2 == 1) {
      iVar3 = __vbaDerefAry1(DAT_0086dac4,uVar7);
      lVar1 = (longlong)*(int *)(iVar3 + 4) * 2;
      iVar3 = (int)lVar1;
      if ((iVar3 != lVar1) || (SCARRY4(*unaff_retaddr,iVar3))) goto LAB_004a14ba;
      *unaff_retaddr = *unaff_retaddr + iVar3;
    }
    else if (iVar2 == 2) {
      iVar3 = __vbaDerefAry1(DAT_0086dac4,uVar7);
      lVar1 = (longlong)*(int *)(iVar3 + 4) * 4;
      iVar3 = (int)lVar1;
      if ((iVar3 != lVar1) || (SCARRY4(*unaff_retaddr,iVar3))) goto LAB_004a14ba;
      *unaff_retaddr = *unaff_retaddr + iVar3;
    }
  }
  return (short)uVar6;
}



// ==== FUN_004a14ee @ 0x4a14ee (size=20) ====

undefined2 FUN_004a14ee(void)

{
  return 0xffff;
}



// ==== FUN_004a1506 @ 0x4a1506 (size=206) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004a1793) overlaps instruction at (ram,0x004a1791)
    */
/* WARNING: Removing unreachable block (ram,0x004a1555) */
/* WARNING: Removing unreachable block (ram,0x004a1799) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000008 : 0x004a1574 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_004a1506(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar9;
  bool bVar10;
  ushort in_FPUStatusWord;
  float10 extraout_ST0;
  undefined4 uStack_40;
  undefined4 in_stack_ffffffc4;
  undefined1 uVar11;
  undefined2 uVar12;
  ushort uVar13;
  undefined1 uStack_36;
  uint uStack_35;
  undefined4 uStack_31;
  undefined4 uStack_2d;
  int iStack_29;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  code *pcStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  char *pcVar4;
  
  uStack_8 = 0;
  iStack_c = 0;
  iStack_10 = 0;
  uStack_14 = (undefined1 *)param_1;
  pcStack_18 = (code *)DAT_00872558;
  puStack_1c = (undefined1 *)0x4a151f;
  iVar2 = __vbaDerefAry1();
  uStack_14 = *(undefined1 **)(iVar2 + 4);
  pcStack_18 = (code *)DAT_0086dac4;
  puStack_1c = (undefined1 *)0x4a152d;
  iVar2 = __vbaDerefAry1();
  if (*(int *)(iVar2 + 4) != 4) goto LAB_004a15c7;
  uStack_14 = (undefined1 *)param_1;
  pcStack_18 = (code *)DAT_00872558;
  puStack_1c = (undefined1 *)0x4a1545;
  iVar2 = __vbaDerefAry1();
  if (*(int *)(iVar2 + 4) == 3) {
    if (iVar2 == 0) {
      uStack_14 = (undefined1 *)0xab8f94a9;
      pcStack_18 = (code *)&UNK_0049238a;
      uVar8 = FUN_006553ed();
      return uVar8;
    }
    if (*(short *)(iVar2 + 0x10e) != 0) {
      if (1 < *param_2 % 4) {
        if (!SBORROW4(*param_2,2)) {
          *param_2 = *param_2 + -2;
          goto LAB_004a15c7;
        }
        goto LAB_004a15cf;
      }
      goto LAB_004a15c7;
    }
  }
  iStack_10 = *param_2 % 4;
  iStack_c = iStack_10;
  if (iStack_10 == 1) {
    if (SCARRY4(*param_2,1)) {
LAB_004a15cf:
      uStack_14 = (undefined1 *)0x4;
      pcStack_18 = FUN_004a15d4;
      __vbaErrorOverflow();
      puStack_20 = &DAT_0040c026;
      uStack_25._1_3_ = SUB43(ExceptionList,0);
      uStack_21 = (undefined1)((uint)ExceptionList >> 0x18);
      iStack_29 = CONCAT31(0x4a15f4,(undefined1)iStack_29);
      uStack_25._0_1_ = 0;
      ExceptionList = (void *)((int)&uStack_25 + 1);
      uStack_14 = &stack0xfffffffc;
      __vbaChkstk();
      iStack_29._1_3_ = (undefined3)unaff_EBX;
      uStack_25._0_1_ = (undefined1)((uint)unaff_EBX >> 0x18);
      uStack_2d._1_3_ = (undefined3)unaff_ESI;
      iStack_29._0_1_ = (undefined1)((uint)unaff_ESI >> 0x18);
      puStack_1c = (undefined1 *)((int)&uStack_31 + 1);
      uStack_31._1_3_ = (undefined3)unaff_EDI;
      uStack_2d._0_1_ = (undefined1)((uint)unaff_EDI >> 0x18);
      pcStack_18 = (code *)&DAT_00401b68;
      uStack_31._0_1_ = (undefined1)((uint)DAT_0086c084 >> 0x18);
      uVar3 = FUN_00477387();
      bVar1 = (byte)uVar3;
      pcVar4 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)uVar3 >> 0x10),
                                                CONCAT11(bVar1 / 199,bVar1)) >> 8),bVar1 % 199);
      *pcVar4 = *pcVar4 + bVar1 % 199;
                    /* WARNING: Call to offcut address within same function */
      func_0x004a1620();
      iVar2 = iStack_29;
LAB_004a1630:
      iStack_29 = iVar2;
      if (CONCAT31((int3)in_stack_ffffffc4,uStack_40._3_1_) < iStack_29) {
        uVar8 = __vbaAryUnlock(&uStack_31);
        return uVar8;
      }
      puVar5 = (undefined4 *)__vbaDerefAry1(DAT_0086c084,(short)iStack_29);
      uStack_2d = *puVar5;
      __vbaAryLock(&uStack_31,(short)DAT_00872558);
      in_stack_ffffffc4 = uStack_31;
      uStack_35 = __vbaDerefAry1(uStack_31,(short)uStack_2d);
      iVar2 = *(int *)(uStack_35 + 0x140) + 1;
      bVar10 = true;
      if (SCARRY4(*(int *)(uStack_35 + 0x140),1)) goto LAB_004a173f;
      *(int *)(uStack_35 + 0x140) = iVar2;
      puVar5 = (undefined4 *)(uStack_35 + 4);
      uStack_35._1_3_ = (undefined3)(uStack_35 >> 8);
      uStack_35._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
      if ((*(short *)(iVar2 + 8) != 3) && (*(short *)(uStack_35 + 0x120) != 6)) {
        puVar5 = (undefined4 *)(uStack_35 + 4);
        uStack_35._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
        iVar2 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
        if (*(int *)(uStack_35 + 0xf0) < *(int *)(iVar2 + 0xc)) {
          puVar5 = (undefined4 *)(uStack_35 + 4);
          uStack_35._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
          in_stack_ffffffc4 = DAT_0086dac4;
          iVar2 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
          if (*(short *)(iVar2 + 8) != 2) goto LAB_004a1733;
          if (*(short *)(uStack_35 + 0x120) != 2 && *(short *)(uStack_35 + 0x120) != 1)
          goto LAB_004a1733;
          bVar9 = SCARRY4(*(int *)(uStack_35 + 0xf0),1);
          iVar2 = *(int *)(uStack_35 + 0xf0) + 1;
          goto LAB_004a1724;
        }
        *(undefined4 *)(uStack_35 + 0xf0) = 1;
        puVar5 = (undefined4 *)(uStack_35 + 4);
        uStack_35._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
        iVar2 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
        uStack_25 = *(int *)(iVar2 + 4);
        puVar5 = (undefined4 *)(uStack_35 + 4);
        uStack_35._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
        iVar7 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
        if (*(short *)(iVar7 + 8) != 8) {
          if (iVar7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar2 = uStack_25;
          if (*(short *)(iVar7 + 8) != 9) goto code_r0x004a17bf;
        }
        iVar2 = (int)((longlong)uStack_25 * 2);
        bVar10 = true;
        if ((longlong)iVar2 != (longlong)uStack_25 * 2) goto LAB_004a17b6;
        bVar10 = SBORROW4(iVar2,2);
        iVar2 = iVar2 + -2;
        goto LAB_004a17b6;
      }
LAB_004a1621:
      do {
        uVar12 = SUB42(&uStack_31,0);
        uStack_36 = (undefined1)((uint)&uStack_31 >> 0x10);
        uStack_35 = (uint)&uStack_31 >> 0x18;
        in_stack_ffffffc4 = 0x4a181b;
        __vbaAryUnlock(uVar12);
        uVar11 = (undefined1)((uint)in_stack_ffffffc4 >> 0x18);
        bVar9 = SCARRY4(iStack_29,CONCAT13(uStack_36,CONCAT21(uVar12,uVar11)));
        iVar2 = iStack_29 + CONCAT13(uStack_36,CONCAT21(uVar12,uVar11));
        do {
          uStack_40 = 0;
          if (!bVar9) goto LAB_004a1630;
LAB_004a1724:
          bVar10 = true;
          if (bVar9) goto LAB_004a17b6;
          *(int *)(uStack_35 + 0xf0) = iVar2;
LAB_004a1733:
          bVar10 = SCARRY4(*(int *)(uStack_35 + 0xf0),1);
          iVar2 = *(int *)(uStack_35 + 0xf0) + 1;
LAB_004a173f:
          bVar9 = true;
        } while (bVar10);
        *(int *)(uStack_35 + 0xf0) = iVar2;
      } while( true );
    }
    *param_2 = *param_2 + 1;
  }
  else if (iStack_10 == 2) {
    if (SBORROW4(*param_2,1)) goto LAB_004a15cf;
    *param_2 = *param_2 + -1;
  }
LAB_004a15c7:
  return uStack_8 & 0xffff;
LAB_004a17b6:
  if (!bVar10) {
code_r0x004a17bf:
    uStack_25 = iVar2;
    if (uStack_25 <= *(short *)(uStack_35 + 0xee)) {
      puVar5 = (undefined4 *)(uStack_35 + 4);
      uStack_35._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
      if (*(short *)(iVar2 + 8) != 4) {
        *(undefined2 *)(uStack_35 + 0xee) = 1;
      }
      goto LAB_004a1621;
    }
    if (!SCARRY2(*(short *)(uStack_35 + 0xee),1)) {
      *(short *)(uStack_35 + 0xee) = *(short *)(uStack_35 + 0xee) + 1;
      goto LAB_004a1621;
    }
  }
  __vbaErrorOverflow();
  uStack_31._0_1_ = (undefined1)((uint)((int)&uStack_14 + 3) >> 0x18);
  uVar13 = 0;
  iVar2 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
  if (*(char *)(iVar2 + 0x72) == '\0') {
    iVar2 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
    iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
    if (*(short *)(iVar2 + 0xe0) == 0) {
      iVar2 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      if (((undefined1 *)(int)*(short *)(iVar2 + 0x14a) == (undefined1 *)0x0) ||
         ((undefined1 *)(int)*(short *)(iVar2 + 0x14a) == &DAT_00000004)) {
        iVar2 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
        piVar6 = (int *)__vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
        if (*piVar6 != 7) {
          iVar2 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
          if (*(short *)(iVar2 + 0x60) == 0) {
            iVar2 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
            iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
            iVar7 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
            *(undefined4 *)(iVar7 + 0xbc) = *(undefined4 *)(iVar2 + 0x28);
          }
          else {
            iVar2 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
            __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
            if ((in_FPUStatusWord & 0xd) != 0) {
              uVar8 = __vbaFPException();
              return uVar8;
            }
            iVar2 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_29,uStack_2d._1_3_));
            *(float *)(iVar2 + 0xbc) = (float)extraout_ST0;
          }
        }
      }
    }
  }
  return (uint)uVar13;
}



// ==== FUN_004a15d4 @ 0x4a15d4 (size=594) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004a1793) overlaps instruction at (ram,0x004a1791)
    */
/* WARNING: Removing unreachable block (ram,0x004a1799) */

undefined2 FUN_004a15d4(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar9;
  bool bVar10;
  ushort in_FPUStatusWord;
  float10 extraout_ST0;
  undefined4 uStack_30;
  undefined4 in_stack_ffffffd4;
  undefined1 uVar11;
  undefined1 uStack_26;
  uint uStack_25;
  undefined4 uStack_21;
  undefined4 uStack_1d;
  int iStack_19;
  undefined4 uStack_15;
  undefined1 uStack_11;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  char *pcVar4;
  
  puStack_10 = &DAT_0040c026;
  uStack_11 = (undefined1)((uint)ExceptionList >> 0x18);
  uStack_15._1_3_ = SUB43(ExceptionList,0);
  iStack_19 = CONCAT31(0x4a15f4,(undefined1)iStack_19);
  uStack_15._0_1_ = 0;
  ExceptionList = (void *)((int)&uStack_15 + 1);
  __vbaChkstk();
  uStack_15._0_1_ = (undefined1)((uint)unaff_EBX >> 0x18);
  iStack_19._0_1_ = (undefined1)((uint)unaff_ESI >> 0x18);
  iStack_19 = CONCAT31((int3)unaff_EBX,(undefined1)iStack_19);
  puStack_c = (undefined1 *)((int)&uStack_21 + 1);
  uStack_1d._0_1_ = (undefined1)((uint)unaff_EDI >> 0x18);
  uStack_1d = CONCAT31((int3)unaff_ESI,(undefined1)uStack_1d);
  puStack_8 = &DAT_00401b68;
  uStack_21._0_1_ = (undefined1)((uint)DAT_0086c084 >> 0x18);
  uStack_21 = CONCAT31((int3)unaff_EDI,(undefined1)uStack_21);
  uVar3 = FUN_00477387();
  bVar1 = (byte)uVar3;
  pcVar4 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)uVar3 >> 0x10),CONCAT11(bVar1 / 199,bVar1)
                                           ) >> 8),bVar1 % 199);
  *pcVar4 = *pcVar4 + bVar1 % 199;
                    /* WARNING: Call to offcut address within same function */
  func_0x004a1620();
  iVar6 = iStack_19;
LAB_004a1630:
  iStack_19 = iVar6;
  if (CONCAT31((int3)in_stack_ffffffd4,uStack_30._3_1_) < iStack_19) {
    uVar2 = __vbaAryUnlock(&uStack_21);
    return uVar2;
  }
  puVar5 = (undefined4 *)__vbaDerefAry1(DAT_0086c084,(short)iStack_19);
  uStack_1d = *puVar5;
  __vbaAryLock(&uStack_21,(short)DAT_00872558);
  in_stack_ffffffd4 = uStack_21;
  uStack_25 = __vbaDerefAry1(uStack_21,(short)uStack_1d);
  iVar6 = *(int *)(uStack_25 + 0x140) + 1;
  bVar10 = true;
  if (SCARRY4(*(int *)(uStack_25 + 0x140),1)) goto LAB_004a173f;
  *(int *)(uStack_25 + 0x140) = iVar6;
  puVar5 = (undefined4 *)(uStack_25 + 4);
  uStack_25._1_3_ = (undefined3)(uStack_25 >> 8);
  uStack_25._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
  iVar6 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
  if ((*(short *)(iVar6 + 8) != 3) && (*(short *)(uStack_25 + 0x120) != 6)) {
    puVar5 = (undefined4 *)(uStack_25 + 4);
    uStack_25._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
    iVar6 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
    if (*(int *)(uStack_25 + 0xf0) < *(int *)(iVar6 + 0xc)) {
      puVar5 = (undefined4 *)(uStack_25 + 4);
      uStack_25._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
      in_stack_ffffffd4 = DAT_0086dac4;
      iVar6 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
      if (*(short *)(iVar6 + 8) != 2) goto LAB_004a1733;
      if (*(short *)(uStack_25 + 0x120) != 2 && *(short *)(uStack_25 + 0x120) != 1)
      goto LAB_004a1733;
      bVar9 = SCARRY4(*(int *)(uStack_25 + 0xf0),1);
      iVar6 = *(int *)(uStack_25 + 0xf0) + 1;
      goto LAB_004a1724;
    }
    *(undefined4 *)(uStack_25 + 0xf0) = 1;
    puVar5 = (undefined4 *)(uStack_25 + 4);
    uStack_25._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
    iVar6 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
    uStack_15 = *(int *)(iVar6 + 4);
    puVar5 = (undefined4 *)(uStack_25 + 4);
    uStack_25._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
    iVar8 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
    if (*(short *)(iVar8 + 8) != 8) {
      if (iVar8 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar6 = uStack_15;
      if (*(short *)(iVar8 + 8) != 9) goto code_r0x004a17bf;
    }
    iVar6 = (int)((longlong)uStack_15 * 2);
    bVar10 = true;
    if ((longlong)iVar6 != (longlong)uStack_15 * 2) goto LAB_004a17b6;
    bVar10 = SBORROW4(iVar6,2);
    iVar6 = iVar6 + -2;
    goto LAB_004a17b6;
  }
LAB_004a1621:
  do {
    uVar2 = SUB42(&uStack_21,0);
    uStack_26 = (undefined1)((uint)&uStack_21 >> 0x10);
    uStack_25 = (uint)&uStack_21 >> 0x18;
    in_stack_ffffffd4 = 0x4a181b;
    __vbaAryUnlock(uVar2);
    uVar11 = (undefined1)((uint)in_stack_ffffffd4 >> 0x18);
    bVar9 = SCARRY4(iStack_19,CONCAT13(uStack_26,CONCAT21(uVar2,uVar11)));
    iVar6 = iStack_19 + CONCAT13(uStack_26,CONCAT21(uVar2,uVar11));
    do {
      uStack_30 = 0;
      if (!bVar9) goto LAB_004a1630;
LAB_004a1724:
      bVar10 = true;
      if (bVar9) goto LAB_004a17b6;
      *(int *)(uStack_25 + 0xf0) = iVar6;
LAB_004a1733:
      bVar10 = SCARRY4(*(int *)(uStack_25 + 0xf0),1);
      iVar6 = *(int *)(uStack_25 + 0xf0) + 1;
LAB_004a173f:
      bVar9 = true;
    } while (bVar10);
    *(int *)(uStack_25 + 0xf0) = iVar6;
  } while( true );
LAB_004a17b6:
  if (!bVar10) {
code_r0x004a17bf:
    uStack_15 = iVar6;
    if (uStack_15 <= *(short *)(uStack_25 + 0xee)) {
      puVar5 = (undefined4 *)(uStack_25 + 4);
      uStack_25._0_1_ = (undefined1)((uint)*puVar5 >> 0x18);
      iVar6 = __vbaDerefAry1(DAT_0086dac4,(short)*puVar5);
      if (*(short *)(iVar6 + 8) != 4) {
        *(undefined2 *)(uStack_25 + 0xee) = 1;
      }
      goto LAB_004a1621;
    }
    if (!SCARRY2(*(short *)(uStack_25 + 0xee),1)) {
      *(short *)(uStack_25 + 0xee) = *(short *)(uStack_25 + 0xee) + 1;
      goto LAB_004a1621;
    }
  }
  __vbaErrorOverflow();
  uStack_21._0_1_ = (undefined1)((uint)&stack0xffffffff >> 0x18);
  uVar2 = 0;
  iVar6 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
  if (*(char *)(iVar6 + 0x72) == '\0') {
    iVar6 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
    iVar6 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar6 + 4));
    if (*(short *)(iVar6 + 0xe0) == 0) {
      iVar6 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
      iVar6 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar6 + 4));
      if (((undefined1 *)(int)*(short *)(iVar6 + 0x14a) == (undefined1 *)0x0) ||
         ((undefined1 *)(int)*(short *)(iVar6 + 0x14a) == &DAT_00000004)) {
        iVar6 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
        piVar7 = (int *)__vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar6 + 4));
        if (*piVar7 != 7) {
          iVar6 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
          if (*(short *)(iVar6 + 0x60) == 0) {
            iVar6 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
            iVar6 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar6 + 4));
            iVar8 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
            *(undefined4 *)(iVar8 + 0xbc) = *(undefined4 *)(iVar6 + 0x28);
          }
          else {
            iVar6 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
            __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar6 + 4));
            if ((in_FPUStatusWord & 0xd) != 0) {
              uVar2 = __vbaFPException();
              return uVar2;
            }
            iVar6 = __vbaDerefAry1(DAT_00872558,CONCAT13((undefined1)iStack_19,uStack_1d._1_3_));
            *(float *)(iVar6 + 0xbc) = (float)extraout_ST0;
          }
        }
      }
    }
  }
  return uVar2;
}



// ==== FUN_004a1843 @ 0x4a1843 (size=320) ====

uint FUN_004a1843(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort in_FPUStatusWord;
  float10 extraout_ST0;
  
  iVar1 = __vbaDerefAry1(DAT_00872558,param_1);
  piVar2 = (int *)(uint)*(byte *)(iVar1 + 0x72);
  if (piVar2 == (int *)0x0) {
    iVar1 = __vbaDerefAry1(DAT_00872558,param_1);
    iVar1 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar1 + 4));
    piVar2 = (int *)(int)*(short *)(iVar1 + 0xe0);
    if (piVar2 == (int *)0x0) {
      iVar1 = __vbaDerefAry1(DAT_00872558,param_1);
      iVar1 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar1 + 4));
      piVar2 = (int *)(int)*(short *)(iVar1 + 0x14a);
      if ((piVar2 == (int *)0x0) || (piVar2 == (int *)&DAT_00000004)) {
        iVar1 = __vbaDerefAry1(DAT_00872558,param_1);
        piVar2 = (int *)__vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar1 + 4));
        if (*piVar2 != 7) {
          iVar1 = __vbaDerefAry1(DAT_00872558,param_1);
          if (*(short *)(iVar1 + 0x60) == 0) {
            iVar1 = __vbaDerefAry1(DAT_00872558,param_1);
            iVar1 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar1 + 4));
            piVar2 = (int *)__vbaDerefAry1(DAT_00872558,param_1);
            piVar2[0x2f] = *(int *)(iVar1 + 0x28);
          }
          else {
            iVar1 = __vbaDerefAry1(DAT_00872558,param_1);
            __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar1 + 4));
            if ((in_FPUStatusWord & 0xd) != 0) {
              uVar3 = __vbaFPException();
              return uVar3;
            }
            piVar2 = (int *)__vbaDerefAry1(DAT_00872558,param_1);
            piVar2[0x2f] = (int)(float)extraout_ST0;
          }
        }
      }
    }
  }
  return (uint)piVar2 & 0xffff0000;
}



// ==== FUN_004a1985 @ 0x4a1985 (size=100) ====

/* WARNING: Instruction at (ram,0x004a19b0) overlaps instruction at (ram,0x004a19ae)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004a1a05) */

undefined4 FUN_004a1985(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char extraout_CH;
  
  pcVar2 = (char *)__vbaDerefAry1(DAT_00872558,param_1);
  if (0 < *(int *)(pcVar2 + 0xb4)) {
    cVar1 = (char)pcVar2;
    if (pcVar2 == (char *)0x0) {
code_r0x004922b9:
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      *pcVar2 = *pcVar2 + cVar1;
      pcVar2[-0x57] = pcVar2[-0x57] + extraout_CH;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*(int *)(pcVar2 + 0xb4) < 0x166) {
      if (pcVar2 == (char *)0x0) goto code_r0x004922b9;
      iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(pcVar2 + 0xb4));
      iVar4 = __vbaDerefAry1(DAT_00872558,param_1);
      *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar3 + 0x10);
      if (iVar4 == 0) {
        uVar5 = FUN_006553ed(0xab8f94a9);
        return uVar5;
      }
      iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar4 + 0xb4));
      iVar4 = __vbaDerefAry1(DAT_00872558,param_1);
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar3 + 0x14);
    }
  }
  uVar5 = FUN_004a1843(param_1);
  return uVar5;
}



// ==== FUN_004a1a45 @ 0x4a1a45 (size=336) ====

/* WARNING: Instruction at (ram,0x004a1a7b) overlaps instruction at (ram,0x004a1a79)
    */
/* WARNING: Removing unreachable block (ram,0x004a1a81) */
/* WARNING: Removing unreachable block (ram,0x004a1a17) */
/* WARNING: Removing unreachable block (ram,0x004a1a8c) */
/* WARNING: Removing unreachable block (ram,0x004a1a18) */
/* WARNING: Removing unreachable block (ram,0x004a1a8f) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000004 : 0x004a1b0d */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined2 FUN_004a1a45(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iStackY_28;
  int iStackY_20;
  int iStackY_1c;
  undefined2 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  undefined4 in_stack_fffffff0;
  undefined4 in_stack_fffffff4;
  undefined4 in_stack_fffffff8;
  
  __vbaChkstk();
  FUN_004a1843(param_1);
  iVar3 = __vbaDerefAry1(DAT_00872558,param_1);
  if (*(int *)(iVar3 + 0xb4) != 1) {
    return in_stack_ffffffe8;
  }
  if (iVar3 == 0) {
    uVar1 = FUN_006553ed(0xab8f94a9);
    return uVar1;
  }
  if (*(int *)(iVar3 + 4) != 0xf) {
    if (iStackY_28 == 0x27) {
      iStackY_1c = 0xf;
    }
    else if ((iStackY_28 == 0x56) || (iStackY_28 == 200)) {
      iStackY_1c = 0x15;
    }
  }
  if (iStackY_1c == 0) {
    return in_stack_ffffffe8;
  }
  if (DAT_0086c118 != 0) {
    iVar3 = __vbaDerefAry1(DAT_0086c0f8);
    FUN_00536df3((int)*(short *)(iVar3 + 0x156),&stack0xffffffec,&stack0xfffffff8,&stack0xfffffff4);
    sVar2 = FUN_00506909(in_stack_ffffffec,in_stack_fffffff8,in_stack_fffffff4,in_stack_fffffff0,
                         param_1);
    if (sVar2 == 0) {
      iStackY_20 = 0;
    }
    else {
      iStackY_20 = 1;
    }
  }
  if (!SCARRY4(iStackY_20,1)) {
    __vbaDerefAry1(DAT_0086c0f8);
    iVar3 = __vbaDerefAry1(DAT_00872288);
    *(int *)(iVar3 + 0x54) = iStackY_1c;
    return in_stack_ffffffe8;
  }
  __vbaErrorOverflow();
  if (param_2 < 0x8b) {
    if (((param_2 != 0x8a) && (param_2 != 10)) &&
       ((param_2 != 0x21 && ((param_2 != 0x58 && (param_2 != 0x67)))))) {
      return 0;
    }
  }
  else if (param_2 != 0x98) {
    if (param_2 < 0xfb) {
      return 0;
    }
    if (((0xfd < param_2) && (param_2 != 0x102)) && (param_2 != 0x112)) {
      return 0;
    }
  }
  return 0xffff;
}



// ==== FUN_004a1b6f @ 0x4a1b6f (size=127) ====

undefined2 FUN_004a1b6f(int param_1)

{
  if (param_1 < 0x8b) {
    if (((param_1 != 0x8a) && (param_1 != 10)) &&
       ((param_1 != 0x21 && ((param_1 != 0x58 && (param_1 != 0x67)))))) {
      return 0;
    }
  }
  else if (param_1 != 0x98) {
    if (param_1 < 0xfb) {
      return 0;
    }
    if (((0xfd < param_1) && (param_1 != 0x102)) && (param_1 != 0x112)) {
      return 0;
    }
  }
  return 0xffff;
}



// ==== FUN_004a1bee @ 0x4a1bee (size=488) ====
// DECOMPILATION FAILED: Exception while decompiling 004a1bee: process: timeout



// ==== FUN_004a1d88 @ 0x4a1d88 (size=1971) ====

/* WARNING: Instruction at (ram,0x004a51ce) overlaps instruction at (ram,0x004a51cd)
    */
/* WARNING: Removing unreachable block (ram,0x004a5232) */
/* WARNING: Removing unreachable block (ram,0x004a5238) */
/* WARNING: Removing unreachable block (ram,0x004a5254) */
/* WARNING: Removing unreachable block (ram,0x004a5248) */
/* WARNING: Removing unreachable block (ram,0x004a525b) */
/* WARNING: Removing unreachable block (ram,0x004a5280) */
/* WARNING: Removing unreachable block (ram,0x004a5299) */
/* WARNING: Removing unreachable block (ram,0x004a528d) */
/* WARNING: Removing unreachable block (ram,0x004a52a0) */
/* WARNING: Removing unreachable block (ram,0x004a52b4) */
/* WARNING: Removing unreachable block (ram,0x004a52ca) */
/* WARNING: Removing unreachable block (ram,0x004a52f7) */
/* WARNING: Removing unreachable block (ram,0x004a5313) */
/* WARNING: Removing unreachable block (ram,0x004a5307) */
/* WARNING: Removing unreachable block (ram,0x004a531a) */
/* WARNING: Removing unreachable block (ram,0x004a54b0) */
/* WARNING: Removing unreachable block (ram,0x004a54b6) */
/* WARNING: Removing unreachable block (ram,0x004a54d2) */
/* WARNING: Removing unreachable block (ram,0x004a54c6) */
/* WARNING: Removing unreachable block (ram,0x004a54d9) */
/* WARNING: Removing unreachable block (ram,0x004a54fe) */
/* WARNING: Removing unreachable block (ram,0x004a5517) */
/* WARNING: Removing unreachable block (ram,0x004a550b) */
/* WARNING: Removing unreachable block (ram,0x004a551e) */
/* WARNING: Removing unreachable block (ram,0x004a5532) */
/* WARNING: Removing unreachable block (ram,0x004a416b) */
/* WARNING: Removing unreachable block (ram,0x004a4171) */
/* WARNING: Removing unreachable block (ram,0x004a418a) */
/* WARNING: Removing unreachable block (ram,0x004a41c6) */
/* WARNING: Removing unreachable block (ram,0x004a41f5) */
/* WARNING: Removing unreachable block (ram,0x004a41ed) */
/* WARNING: Removing unreachable block (ram,0x004a4206) */
/* WARNING: Removing unreachable block (ram,0x004a2c51) */
/* WARNING: Removing unreachable block (ram,0x004a2c7e) */
/* WARNING: Removing unreachable block (ram,0x004a2c9a) */
/* WARNING: Removing unreachable block (ram,0x004a2c8e) */
/* WARNING: Removing unreachable block (ram,0x004a2ca1) */
/* WARNING: Removing unreachable block (ram,0x004a2cfb) */
/* WARNING: Removing unreachable block (ram,0x004a2d11) */
/* WARNING: Removing unreachable block (ram,0x004a2d3e) */
/* WARNING: Removing unreachable block (ram,0x004a2d4e) */
/* WARNING: Removing unreachable block (ram,0x004a2d65) */
/* WARNING: Removing unreachable block (ram,0x004a2d5c) */
/* WARNING: Removing unreachable block (ram,0x004a2d6f) */
/* WARNING: Removing unreachable block (ram,0x004a2ae2) */
/* WARNING: Removing unreachable block (ram,0x004a2af3) */
/* WARNING: Removing unreachable block (ram,0x004a2b0c) */
/* WARNING: Removing unreachable block (ram,0x004a2b01) */
/* WARNING: Removing unreachable block (ram,0x004a2b11) */
/* WARNING: Removing unreachable block (ram,0x004a533f) */
/* WARNING: Removing unreachable block (ram,0x004a5358) */
/* WARNING: Removing unreachable block (ram,0x004a534c) */
/* WARNING: Removing unreachable block (ram,0x004a535f) */
/* WARNING: Removing unreachable block (ram,0x004a5373) */
/* WARNING: Removing unreachable block (ram,0x004a538c) */
/* WARNING: Removing unreachable block (ram,0x004a53a5) */
/* WARNING: Removing unreachable block (ram,0x004a53b9) */
/* WARNING: Removing unreachable block (ram,0x004a53d2) */
/* WARNING: Removing unreachable block (ram,0x004a53e3) */
/* WARNING: Removing unreachable block (ram,0x004a53f9) */
/* WARNING: Removing unreachable block (ram,0x004a1c51) */
/* WARNING: Removing unreachable block (ram,0x004a1c62) */
/* WARNING: Removing unreachable block (ram,0x004a1c91) */
/* WARNING: Removing unreachable block (ram,0x004a1c88) */
/* WARNING: Removing unreachable block (ram,0x004a1c95) */
/* WARNING: Removing unreachable block (ram,0x004a1cca) */
/* WARNING: Removing unreachable block (ram,0x004a1cc1) */
/* WARNING: Removing unreachable block (ram,0x004a1cce) */
/* WARNING: Removing unreachable block (ram,0x004a1cd8) */
/* WARNING: Removing unreachable block (ram,0x004a1ce0) */
/* WARNING: Removing unreachable block (ram,0x004a1ce5) */
/* WARNING: Removing unreachable block (ram,0x004a1d4f) */
/* WARNING: Removing unreachable block (ram,0x004a1d84) */
/* WARNING: Removing unreachable block (ram,0x004a212e) */
/* WARNING: Removing unreachable block (ram,0x004a213a) */
/* WARNING: Removing unreachable block (ram,0x004a28b3) */
/* WARNING: Removing unreachable block (ram,0x004a28bb) */
/* WARNING: Removing unreachable block (ram,0x004a28c0) */
/* WARNING: Removing unreachable block (ram,0x004a2904) */
/* WARNING: Removing unreachable block (ram,0x004a290d) */
/* WARNING: Removing unreachable block (ram,0x004a28c9) */
/* WARNING: Removing unreachable block (ram,0x004a28de) */
/* WARNING: Removing unreachable block (ram,0x004a28fa) */
/* WARNING: Removing unreachable block (ram,0x004a28ff) */
/* WARNING: Removing unreachable block (ram,0x004a4213) */
/* WARNING: Removing unreachable block (ram,0x004a4233) */
/* WARNING: Removing unreachable block (ram,0x004a422e) */
/* WARNING: Removing unreachable block (ram,0x004a423b) */
/* WARNING: Removing unreachable block (ram,0x004a4248) */
/* WARNING: Removing unreachable block (ram,0x004a5542) */
/* WARNING: Removing unreachable block (ram,0x004a5548) */
/* WARNING: Removing unreachable block (ram,0x004a555c) */
/* WARNING: Removing unreachable block (ram,0x004a5571) */
/* WARNING: Removing unreachable block (ram,0x004a558a) */
/* WARNING: Removing unreachable block (ram,0x004a4ba1) */
/* WARNING: Removing unreachable block (ram,0x004a4bd2) */
/* WARNING: Removing unreachable block (ram,0x004a4bb1) */
/* WARNING: Removing unreachable block (ram,0x004a4bd7) */
/* WARNING: Removing unreachable block (ram,0x004a4c20) */
/* WARNING: Removing unreachable block (ram,0x004a4c34) */
/* WARNING: Removing unreachable block (ram,0x004a4c46) */
/* WARNING: Removing unreachable block (ram,0x004a4d54) */
/* WARNING: Removing unreachable block (ram,0x004a4d9f) */
/* WARNING: Removing unreachable block (ram,0x004a4db3) */
/* WARNING: Removing unreachable block (ram,0x004a4dd3) */
/* WARNING: Removing unreachable block (ram,0x004a4dc7) */
/* WARNING: Removing unreachable block (ram,0x004a4dda) */
/* WARNING: Removing unreachable block (ram,0x004a4df9) */
/* WARNING: Removing unreachable block (ram,0x004a4df4) */
/* WARNING: Removing unreachable block (ram,0x004a2b4b) */
/* WARNING: Removing unreachable block (ram,0x004a2b67) */
/* WARNING: Removing unreachable block (ram,0x004a2b90) */
/* WARNING: Removing unreachable block (ram,0x004a4f2f) */
/* WARNING: Removing unreachable block (ram,0x004a4f4b) */
/* WARNING: Removing unreachable block (ram,0x004a4f5b) */
/* WARNING: Removing unreachable block (ram,0x004a4f7c) */
/* WARNING: Removing unreachable block (ram,0x004a5412) */
/* WARNING: Removing unreachable block (ram,0x004a543f) */
/* WARNING: Removing unreachable block (ram,0x004a544f) */
/* WARNING: Removing unreachable block (ram,0x004a5484) */
/* WARNING: Removing unreachable block (ram,0x004a55a3) */
/* WARNING: Removing unreachable block (ram,0x004a55b7) */
/* WARNING: Removing unreachable block (ram,0x004a4c62) */
/* WARNING: Removing unreachable block (ram,0x004a4c93) */
/* WARNING: Removing unreachable block (ram,0x004a4c72) */
/* WARNING: Removing unreachable block (ram,0x004a4c98) */
/* WARNING: Removing unreachable block (ram,0x004a4cd9) */
/* WARNING: Removing unreachable block (ram,0x004a4cd4) */
/* WARNING: Removing unreachable block (ram,0x004a4ce1) */
/* WARNING: Removing unreachable block (ram,0x004a4cee) */
/* WARNING: Removing unreachable block (ram,0x004a4cfe) */
/* WARNING: Removing unreachable block (ram,0x004a4d1b) */
/* WARNING: Removing unreachable block (ram,0x004a4d16) */
/* WARNING: Removing unreachable block (ram,0x004a4d23) */
/* WARNING: Removing unreachable block (ram,0x004a2d8b) */
/* WARNING: Removing unreachable block (ram,0x004a2da7) */
/* WARNING: Removing unreachable block (ram,0x004a2d9b) */
/* WARNING: Removing unreachable block (ram,0x004a2dae) */
/* WARNING: Removing unreachable block (ram,0x004a2cc1) */
/* WARNING: Removing unreachable block (ram,0x004a2ce9) */
/* WARNING: Removing unreachable block (ram,0x004a2dc3) */
/* WARNING: Removing unreachable block (ram,0x004a425e) */
/* WARNING: Removing unreachable block (ram,0x004a427a) */
/* WARNING: Removing unreachable block (ram,0x004a426e) */
/* WARNING: Removing unreachable block (ram,0x004a4281) */
/* WARNING: Removing unreachable block (ram,0x004a42c7) */
/* WARNING: Removing unreachable block (ram,0x004a42e3) */
/* WARNING: Removing unreachable block (ram,0x004a42d7) */
/* WARNING: Removing unreachable block (ram,0x004a42ea) */
/* WARNING: Removing unreachable block (ram,0x004a42fe) */
/* WARNING: Removing unreachable block (ram,0x004a4320) */
/* WARNING: Removing unreachable block (ram,0x004a4312) */
/* WARNING: Removing unreachable block (ram,0x004a4325) */
/* WARNING: Removing unreachable block (ram,0x004a4336) */
/* WARNING: Removing unreachable block (ram,0x004a434c) */
/* WARNING: Removing unreachable block (ram,0x004a438f) */
/* WARNING: Removing unreachable block (ram,0x004a4484) */
/* WARNING: Removing unreachable block (ram,0x004a44c7) */
/* WARNING: Removing unreachable block (ram,0x004a44e3) */
/* WARNING: Removing unreachable block (ram,0x004a44d7) */
/* WARNING: Removing unreachable block (ram,0x004a44ea) */
/* WARNING: Removing unreachable block (ram,0x004a4528) */
/* WARNING: Removing unreachable block (ram,0x004a451c) */
/* WARNING: Removing unreachable block (ram,0x004a452f) */
/* WARNING: Removing unreachable block (ram,0x004a4543) */
/* WARNING: Removing unreachable block (ram,0x004a43a3) */
/* WARNING: Removing unreachable block (ram,0x004a43c3) */
/* WARNING: Removing unreachable block (ram,0x004a43be) */
/* WARNING: Removing unreachable block (ram,0x004a43cb) */
/* WARNING: Removing unreachable block (ram,0x004a43d5) */
/* WARNING: Removing unreachable block (ram,0x004a43e3) */
/* WARNING: Removing unreachable block (ram,0x004a4419) */
/* WARNING: Removing unreachable block (ram,0x004a4429) */
/* WARNING: Removing unreachable block (ram,0x004a5715) */
/* WARNING: Removing unreachable block (ram,0x004a572e) */
/* WARNING: Removing unreachable block (ram,0x004a5722) */
/* WARNING: Removing unreachable block (ram,0x004a5735) */
/* WARNING: Removing unreachable block (ram,0x004a5749) */
/* WARNING: Removing unreachable block (ram,0x004a46b8) */
/* WARNING: Removing unreachable block (ram,0x004a46f4) */
/* WARNING: Removing unreachable block (ram,0x004a4723) */
/* WARNING: Removing unreachable block (ram,0x004a471b) */
/* WARNING: Removing unreachable block (ram,0x004a4734) */
/* WARNING: Removing unreachable block (ram,0x004a4f74) */
/* WARNING: Removing unreachable block (ram,0x004a4f7a) */
/* WARNING: Removing unreachable block (ram,0x004a4faf) */
/* WARNING: Removing unreachable block (ram,0x004a445a) */
/* WARNING: Removing unreachable block (ram,0x004a457d) */
/* WARNING: Removing unreachable block (ram,0x004a4599) */
/* WARNING: Removing unreachable block (ram,0x004a458d) */
/* WARNING: Removing unreachable block (ram,0x004a45a0) */
/* WARNING: Removing unreachable block (ram,0x004a45d2) */
/* WARNING: Removing unreachable block (ram,0x004a45c6) */
/* WARNING: Removing unreachable block (ram,0x004a45d9) */
/* WARNING: Removing unreachable block (ram,0x004a45e9) */
/* WARNING: Removing unreachable block (ram,0x004a4741) */
/* WARNING: Removing unreachable block (ram,0x004a476d) */
/* WARNING: Removing unreachable block (ram,0x004a4768) */
/* WARNING: Removing unreachable block (ram,0x004a4775) */
/* WARNING: Removing unreachable block (ram,0x004a4fc5) */
/* WARNING: Removing unreachable block (ram,0x004a4fd6) */
/* WARNING: Removing unreachable block (ram,0x004a4fea) */
/* WARNING: Removing unreachable block (ram,0x004a5126) */
/* WARNING: Removing unreachable block (ram,0x004a4ffc) */
/* WARNING: Removing unreachable block (ram,0x004a5049) */
/* WARNING: Removing unreachable block (ram,0x004a5028) */
/* WARNING: Removing unreachable block (ram,0x004a504e) */
/* WARNING: Removing unreachable block (ram,0x004a509e) */
/* WARNING: Removing unreachable block (ram,0x004a5099) */
/* WARNING: Removing unreachable block (ram,0x004a50a6) */
/* WARNING: Removing unreachable block (ram,0x004a4d42) */
/* WARNING: Removing unreachable block (ram,0x004a5145) */
/* WARNING: Removing unreachable block (ram,0x004a5153) */
/* WARNING: Removing unreachable block (ram,0x004a5171) */
/* WARNING: Removing unreachable block (ram,0x004a5185) */
/* WARNING: Removing unreachable block (ram,0x004a51a5) */
/* WARNING: Removing unreachable block (ram,0x004a5199) */
/* WARNING: Removing unreachable block (ram,0x004a51ac) */
/* WARNING: Removing unreachable block (ram,0x004a51c6) */
/* WARNING: Removing unreachable block (ram,0x004a51cb) */
/* WARNING: Removing unreachable block (ram,0x004a50b2) */
/* WARNING: Removing unreachable block (ram,0x004a50c2) */
/* WARNING: Removing unreachable block (ram,0x004a50f4) */
/* WARNING: Removing unreachable block (ram,0x004a50ef) */
/* WARNING: Removing unreachable block (ram,0x004a50fc) */
/* WARNING: Removing unreachable block (ram,0x004a5114) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a1d88(void)

{
  short sVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ushort in_FPUStatusWord;
  ushort uVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  
  if (in_EAX == 0) goto LAB_004a1f7a;
LAB_004a1d90:
  if (*(short *)(unaff_EBP + -0x2c) == 0) {
    if (((DAT_0086d66a == 0) ||
        (piVar2 = (int *)__vbaDerefAry1(DAT_0086dac4,
                                        *(undefined4 *)(*(int *)(unaff_EBP + -0x48) + 4)),
        *piVar2 != 0xb)) || (*(int *)(*(int *)(unaff_EBP + -0x48) + 0xf4) != 1)) goto LAB_004a5942;
    *(undefined2 *)(*(int *)(unaff_EBP + 0xc) + 0x5e) = 0;
  }
  if (DAT_0086c000 != 0) {
    _adj_fdiv_m32(0x40000000);
  }
  bVar5 = (in_FPUStatusWord & 0xd) == 0;
  if (!bVar5) goto LAB_004a3aaa;
  bVar5 = (in_FPUStatusWord & 0xd) == 0;
  if (!bVar5) goto LAB_004a2e56;
  fVar9 = (float10)__vbaFpR8();
  *(double *)(unaff_EBP + -0x70) = (double)fVar9;
  *(double *)(unaff_EBP + -0x78) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
  if (DAT_0086c000 != 0) {
    _adj_fdiv_m64(0,0x40000000);
  }
  bVar5 = (in_FPUStatusWord & 0xd) == 0;
  do {
    if (bVar5) {
      fVar9 = (float10)__vbaFpR8();
      in_FPUStatusWord = 0;
      if (fVar9 <= (float10)*(double *)(unaff_EBP + -0x70)) {
        *(double *)(unaff_EBP + -0x80) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
        *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
             *(double *)(unaff_EBP + -0x80) + *(double *)(*(int *)(unaff_EBP + 0xc) + 8);
        in_FPUStatusWord = 0;
        goto LAB_004a1e6b;
      }
      *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
           (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 8) -
                   *(float *)(*(int *)(unaff_EBP + -0x48) + 0x24));
      bVar5 = true;
      goto LAB_004a1e41;
    }
    bVar5 = false;
LAB_004a3a40:
    bVar7 = false;
    if (bVar5) {
LAB_004a3a46:
      in_FPUStatusWord = 0;
      if (*(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) < *(double *)(unaff_EBP + -0x24)) {
        *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x14) = *(undefined8 *)(unaff_EBP + -0x24);
        *(undefined4 *)(*(int *)(unaff_EBP + -0x48) + 0xbc) = 0;
        FUN_004afba5();
      }
LAB_004a3eff:
      do {
        if (*(short *)(unaff_EBP + -0x14) == 0) goto LAB_004a5942;
        if (*(int *)(unaff_EBP + -0xc) == 4) {
          bVar7 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a3f25:
          if (!bVar7) goto LAB_004a3291;
          fVar9 = (float10)__vbaFpR8();
          *(double *)(unaff_EBP + -0x2ec) = (double)fVar9;
          *(double *)(unaff_EBP + -0x2f4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
          bVar7 = false;
          if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a2710;
          fVar9 = (float10)__vbaFpR8();
          uVar8 = 0;
          if ((float10)*(double *)(unaff_EBP + -0x2ec) < fVar9) {
            if (DAT_0086c000 == 0) {
              fVar9 = (float10)-1.0 / (float10)*(float *)(unaff_EBP + -0x10);
            }
            else {
              fVar9 = (float10)_adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
            }
            *(float *)(*(int *)(unaff_EBP + -0x48) + 0x134) = (float)fVar9;
            bVar6 = false;
            if ((uVar8 & 0xd) != 0) {
LAB_004a340d:
              if (!bVar6) {
                if (!bVar6) goto LAB_004a3671;
                fVar9 = (float10)__vbaFpR8();
                if ((float10)*(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) < fVar9) {
                  *(undefined4 *)(unaff_EBP + -0x18c) = 0;
                }
                else {
                  *(undefined4 *)(unaff_EBP + -0x18c) = 1;
                }
                bVar5 = true;
                goto LAB_004a2e56;
              }
              fVar9 = (float10)__vbaFpR8();
              *(double *)(unaff_EBP + -0x1fc) = (double)fVar9;
              *(double *)(unaff_EBP + -0x204) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
              bVar6 = (uVar8 & 0xd) == 0;
              if (!bVar6) goto LAB_004a37ee;
              fVar9 = (float10)__vbaFpR8();
              in_FPUStatusWord = 0;
              if ((float10)*(double *)(unaff_EBP + -0x1fc) <= fVar9) goto LAB_004a3724;
              if (0.0 <= *(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc)) {
                *(undefined8 *)(unaff_EBP + -0x24) = 0;
              }
              else {
                *(double *)(unaff_EBP + -0x24) =
                     (double)*(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc);
              }
              uVar8 = 0;
              if (0.0 < *(float *)(*(int *)(unaff_EBP + 0xc) + 0x28)) {
                *(double *)(unaff_EBP + -0x24) =
                     (double)((float)*(double *)(unaff_EBP + -0x24) -
                             *(float *)(*(int *)(unaff_EBP + 0xc) + 0x28));
              }
              fVar9 = (float10)__vbaFpR8();
              *(double *)(unaff_EBP + -0x20c) = (double)fVar9;
              *(double *)(unaff_EBP + -0x214) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
              bVar7 = false;
              if ((uVar8 & 0xd) != 0) goto LAB_004a562b;
              fVar9 = (float10)__vbaFpR8();
              in_FPUStatusWord = 0;
              if ((float10)*(double *)(unaff_EBP + -0x20c) < fVar9) goto LAB_004a3724;
              *(undefined8 *)(unaff_EBP + -0x24) = 0;
              if (*(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc) < 0.0) {
                *(double *)(unaff_EBP + -0x24) =
                     (double)(ABS(*(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc)) *
                             *(float *)(unaff_EBP + -0x10));
              }
              in_FPUStatusWord = 0;
              if (*(int *)(unaff_EBP + -0xc) == 5) {
                if (DAT_0086c000 != 0) {
                  _adj_fdiv_m32(0x40000000);
                }
                bVar5 = (in_FPUStatusWord & 0xd) == 0;
                if (!bVar5) goto LAB_004a3921;
                *(double *)(unaff_EBP + -0x21c) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c)
                ;
                bVar5 = false;
                if ((in_FPUStatusWord & 0xd) != 0) {
LAB_004a3d46:
                  if (!bVar5) goto LAB_004a540c;
LAB_004a3d4c:
                  in_FPUStatusWord = 0;
                  if (*(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) <
                      *(double *)(unaff_EBP + -0x24)) {
                    *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                         *(undefined8 *)(unaff_EBP + -0x24);
                    if (*(char *)(*(int *)(unaff_EBP + -0x48) + 0x6f) == '\0') {
                      *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
                    }
                    else {
                      FUN_004afba5();
                    }
                  }
                  goto LAB_004a3eff;
                }
                fVar9 = (float10)__vbaFpR8();
                *(double *)(unaff_EBP + -0x224) = (double)fVar9;
                if ((in_FPUStatusWord & 0xd) != 0) {
                  bVar6 = false;
                  goto LAB_004a3671;
                }
                fVar9 = (float10)__vbaFpR8();
                if ((float10)*(double *)(unaff_EBP + -0x224) < fVar9) {
                  *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
                }
              }
              else {
                if (*(int *)(unaff_EBP + -0xc) == 7) {
                  if (DAT_0086c000 != 0) {
                    _adj_fdiv_m32(0x40000000);
                  }
                  bVar5 = (in_FPUStatusWord & 0xd) == 0;
                  goto LAB_004a35fb;
                }
                if ((*(int *)(unaff_EBP + -0xc) == 4) || (*(int *)(unaff_EBP + -0xc) == 6)) {
                  bVar6 = true;
                  goto LAB_004a3671;
                }
              }
LAB_004a36f4:
              in_FPUStatusWord = 0;
              if (*(short *)(unaff_EBP + -0x14) == 0) goto LAB_004a3724;
              *(double *)(unaff_EBP + -0x244) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
              *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                   *(double *)(unaff_EBP + -0x244) + *(double *)(*(int *)(unaff_EBP + 0xc) + 8);
              bVar5 = true;
LAB_004a371e:
              if (!bVar5) {
                if (!bVar5) goto LAB_004a4917;
                *(double *)(unaff_EBP + -0x3b0) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38)
                ;
                if ((in_FPUStatusWord & 0xd) != 0) {
                  bVar5 = false;
                  goto LAB_004a3631;
                }
                fVar9 = (float10)__vbaFpR8();
                uVar8 = 0;
                if ((float10)*(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) < fVar9) {
                  *(undefined4 *)(unaff_EBP + -0x3b4) = 0;
                }
                else {
                  *(undefined4 *)(unaff_EBP + -0x3b4) = 1;
                }
                fVar9 = (float10)__vbaFpR8();
                *(double *)(unaff_EBP + -0x3bc) = (double)fVar9;
                *(double *)(unaff_EBP + -0x3c4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c)
                ;
                bVar6 = false;
                if ((uVar8 & 0xd) != 0) goto LAB_004a3671;
                fVar9 = (float10)__vbaFpR8();
                if (fVar9 <= (float10)*(double *)(unaff_EBP + -0x3bc)) {
                  *(undefined4 *)(unaff_EBP + -0x3c8) = 0;
                }
                else {
                  *(undefined4 *)(unaff_EBP + -0x3c8) = 1;
                }
                if (*(int *)(unaff_EBP + -0x3b4) != 0 || *(int *)(unaff_EBP + -0x3c8) != 0)
                goto LAB_004a5942;
                if (*(float *)(*(int *)(unaff_EBP + -0x48) + 0xc0) <= 0.0) {
                  *(undefined8 *)(unaff_EBP + -0x24) = 0;
                }
                else {
                  *(double *)(unaff_EBP + -0x24) =
                       (double)*(float *)(*(int *)(unaff_EBP + -0x48) + 0xc0);
                }
                if (*(float *)(*(int *)(unaff_EBP + 0xc) + 0x2c) < 0.0) {
                  *(double *)(unaff_EBP + -0x24) =
                       (double)((float)*(double *)(unaff_EBP + -0x24) -
                               *(float *)(*(int *)(unaff_EBP + 0xc) + 0x2c));
                }
                in_FPUStatusWord = 0;
                if (*(double *)(*(int *)(unaff_EBP + 0xc) + 8) <
                    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14)) {
                  if (DAT_0086c000 != 0) {
                    _adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
                  }
                  bVar5 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a48d3:
                  bVar6 = false;
                  if (!bVar5) goto LAB_004a446c;
                  bVar5 = (in_FPUStatusWord & 0xd) == 0;
                  goto LAB_004a48e1;
                }
                fVar9 = (float10)__vbaFpR8();
                if ((fVar9 <= (float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 8)) ||
                   (in_FPUStatusWord = 0,
                   *(double *)(*(int *)(unaff_EBP + 0xc) + 8) <
                   *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14))) goto LAB_004a5942;
                bVar7 = true;
LAB_004a49ce:
                bVar5 = false;
                if (!bVar7) {
LAB_004a2e56:
                  bVar6 = false;
                  if (!bVar5) goto LAB_004a3ed5;
                  fVar9 = (float10)__vbaFpR8();
                  in_FPUStatusWord = 0;
                  if (fVar9 == (float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) {
                    *(undefined4 *)(unaff_EBP + -400) = 0;
                  }
                  else {
                    *(undefined4 *)(unaff_EBP + -400) = 1;
                  }
                  if ((*(int *)(unaff_EBP + -0x180) == 0 && *(int *)(unaff_EBP + -0x18c) == 0) &&
                      *(int *)(unaff_EBP + -400) == 0) {
                    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
                         (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10) -
                                 *(float *)(*(int *)(unaff_EBP + -0x48) + 0x28));
                    FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),1,
                                 *(undefined4 *)(unaff_EBP + 0x14));
                    return;
                  }
                  *(float *)(unaff_EBP + -0x194) = (float)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c)
                  ;
                  fVar9 = (float10)__vbaFpCSngR4();
                  *(float *)(unaff_EBP + -0x34) = (float)fVar9;
                  *(float *)(unaff_EBP + -0x198) = (float)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38)
                  ;
                  fVar9 = (float10)__vbaFpCSngR4();
                  *(float *)(unaff_EBP + -0x30) = (float)fVar9;
                  sVar1 = FUN_0057b2c8(*(int *)(unaff_EBP + -0x48) + 0x14,
                                       *(int *)(unaff_EBP + -0x48) + 0x1c,
                                       *(int *)(unaff_EBP + -0x48) + 0x24,
                                       *(int *)(unaff_EBP + -0x48) + 0x28,
                                       *(int *)(unaff_EBP + 0xc) + 8,
                                       *(int *)(unaff_EBP + 0xc) + 0x10,unaff_EBP + -0x30,
                                       unaff_EBP + -0x34);
                  if (sVar1 != 0) {
                    sVar1 = FUN_0057acf8(*(undefined4 *)(unaff_EBP + 8),
                                         *(undefined4 *)(unaff_EBP + 0xc),0);
                    if ((sVar1 == 0) && (*(short *)(unaff_EBP + -0x2c) != 0)) {
                      *(undefined4 *)(unaff_EBP + -0x19c) = 0;
                    }
                    else {
                      *(undefined4 *)(unaff_EBP + -0x19c) = 1;
                    }
                    if (DAT_0086c000 != 0) {
                      _adj_fdiv_m32(0x40000000);
                    }
                    bVar5 = false;
                    if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a3aaa;
                    bVar5 = false;
                    if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a3a40;
                    fVar9 = (float10)__vbaFpR8();
                    *(double *)(unaff_EBP + -0x1a4) = (double)fVar9;
                    *(double *)(unaff_EBP + -0x1ac) =
                         (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                    if (DAT_0086c000 != 0) {
                      _adj_fdiv_m64(0,0x40000000);
                    }
                    if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a4577;
                    fVar9 = (float10)__vbaFpR8();
                    in_FPUStatusWord = 0;
                    if ((float10)*(double *)(unaff_EBP + -0x1a4) < fVar9) {
                      *(undefined4 *)(unaff_EBP + -0x1b0) = 0;
                    }
                    else {
                      *(undefined4 *)(unaff_EBP + -0x1b0) = 1;
                    }
                    if (*(int *)(unaff_EBP + -0x19c) == 0 && *(int *)(unaff_EBP + -0x1b0) == 0) {
                      *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
                           (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10) -
                                   *(float *)(*(int *)(unaff_EBP + -0x48) + 0x28));
                      FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),1,
                                   *(undefined4 *)(unaff_EBP + 0x14));
                      return;
                    }
                  }
                  if (*(short *)(unaff_EBP + -0x2c) == 0) {
                    return;
                  }
                  *(double *)(unaff_EBP + -0x1b8) =
                       (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                  *(float *)(unaff_EBP + -0x34) =
                       (float)((float10)*(double *)(unaff_EBP + -0x1b8) + (float10)0.5);
                  bVar5 = (in_FPUStatusWord & 0xd) == 0;
                  if (!bVar5) goto LAB_004a1e7e;
                  *(float *)(unaff_EBP + -0x1bc) = (float)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38)
                  ;
                  fVar9 = (float10)__vbaFpCSngR4();
                  *(float *)(unaff_EBP + -0x30) = (float)fVar9;
                  *(double *)(unaff_EBP + -0x3c) =
                       *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10) - 0.5;
                  bVar5 = (in_FPUStatusWord & 0xd) == 0;
                  if (!bVar5) goto LAB_004a2356;
                  sVar1 = FUN_0057b2c8(*(int *)(unaff_EBP + -0x48) + 0x14,
                                       *(int *)(unaff_EBP + -0x48) + 0x1c,
                                       *(int *)(unaff_EBP + -0x48) + 0x24,
                                       *(int *)(unaff_EBP + -0x48) + 0x28,
                                       *(int *)(unaff_EBP + 0xc) + 8,unaff_EBP + -0x3c,
                                       unaff_EBP + -0x30,unaff_EBP + -0x34);
                  if (sVar1 == 0) goto LAB_004a5942;
                  *(double *)(unaff_EBP + -0x1c4) =
                       (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                  *(double *)(unaff_EBP + -0x1cc) =
                       (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
                  if (DAT_0086c000 == 0) {
                    fVar9 = (float10)*(double *)(unaff_EBP + -0x1c4) /
                            (float10)*(double *)(unaff_EBP + -0x1cc);
                  }
                  else {
                    fVar9 = (float10)_adj_fdiv_m64(*(undefined4 *)(unaff_EBP + -0x1cc),
                                                   *(undefined4 *)(unaff_EBP + -0x1c8));
                  }
                  *(float *)(unaff_EBP + -0x10) = (float)fVar9;
                  if ((in_FPUStatusWord & 0xd) != 0) {
                    bVar5 = false;
                    goto LAB_004a3a0e;
                  }
                  if (*(double *)(*(int *)(unaff_EBP + 0xc) + 8) <=
                      *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14)) goto LAB_004a33fd;
                  if (*(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc) <= 0.0) {
                    *(undefined8 *)(unaff_EBP + -0x24) = 0;
                  }
                  else {
                    *(double *)(unaff_EBP + -0x24) =
                         (double)*(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc);
                  }
                  if (*(float *)(*(int *)(unaff_EBP + 0xc) + 0x28) < 0.0) {
                    *(double *)(unaff_EBP + -0x24) =
                         (double)((float)*(double *)(unaff_EBP + -0x24) -
                                 *(float *)(*(int *)(unaff_EBP + 0xc) + 0x28));
                  }
                  fVar9 = (float10)__vbaFpR8();
                  if ((float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 8) < fVar9)
                  goto LAB_004a33fd;
                  *(undefined8 *)(unaff_EBP + -0x24) = 0;
                  in_FPUStatusWord = 0;
                  if (0.0 < *(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc)) {
                    *(double *)(unaff_EBP + -0x24) =
                         (double)(ABS(*(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc)) *
                                 *(float *)(unaff_EBP + -0x10));
                  }
                  if (*(int *)(unaff_EBP + -0xc) != 4) {
                    if (*(int *)(unaff_EBP + -0xc) == 6) {
                      if (DAT_0086c000 != 0) {
                        _adj_fdiv_m32(0x40000000);
                      }
                      if ((in_FPUStatusWord & 0xd) != 0) {
                        bVar5 = false;
                        goto LAB_004a4917;
                      }
                      bVar5 = false;
                      if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a37d6;
                      fVar9 = (float10)__vbaFpR8();
                      *(double *)(unaff_EBP + -0x1e4) = (double)fVar9;
                      bVar6 = (in_FPUStatusWord & 0xd) == 0;
                      if (!bVar6) goto LAB_004a446c;
                      fVar9 = (float10)__vbaFpR8();
                      if ((float10)*(double *)(unaff_EBP + -0x1e4) < fVar9) {
                        *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
                      }
                    }
                    else if ((*(int *)(unaff_EBP + -0xc) == 5) || (*(int *)(unaff_EBP + -0xc) == 7))
                    {
                      fVar9 = (float10)__vbaFpR8();
                      if ((float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10) < fVar9) {
                        *(undefined4 *)(unaff_EBP + -0x1e8) = 0;
                      }
                      else {
                        *(undefined4 *)(unaff_EBP + -0x1e8) = 1;
                      }
                      iVar3 = *(int *)(unaff_EBP + -0x48);
                      *(double *)(unaff_EBP + -0x1f0) =
                           (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                      fVar9 = (float10)__vbaFpR8();
                      if ((float10)*(double *)(iVar3 + 0x1c) < fVar9) {
                        *(undefined4 *)(unaff_EBP + -500) = 0;
                      }
                      else {
                        *(undefined4 *)(unaff_EBP + -500) = 1;
                      }
                      if (*(int *)(unaff_EBP + -0x1e8) == 0 && *(int *)(unaff_EBP + -500) == 0) {
                        *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
                      }
                    }
                    goto LAB_004a33d9;
                  }
                  if (DAT_0086c000 != 0) {
                    _adj_fdiv_m32(0x40000000);
                  }
                  bVar7 = (in_FPUStatusWord & 0xd) == 0;
                  goto LAB_004a3248;
                }
                fVar9 = (float10)__vbaFpR8();
                *(double *)(unaff_EBP + -1000) = (double)fVar9;
                bVar5 = false;
                if ((in_FPUStatusWord & 0xd) == 0) {
                  fVar9 = (float10)__vbaFpR8();
                  if ((float10)*(double *)(unaff_EBP + -1000) <= fVar9) {
                    *(undefined4 *)(unaff_EBP + -0x3ec) = 0;
                  }
                  else {
                    *(undefined4 *)(unaff_EBP + -0x3ec) = 1;
                  }
                  iVar3 = *(int *)(unaff_EBP + -0x48);
                  fVar9 = (float10)__vbaFpR8();
                  if (fVar9 <= (float10)*(double *)(iVar3 + 0x1c)) {
                    *(undefined4 *)(unaff_EBP + -0x3f0) = 0;
                  }
                  else {
                    *(undefined4 *)(unaff_EBP + -0x3f0) = 1;
                  }
                  if (*(int *)(unaff_EBP + -0x3ec) == 0 && *(int *)(unaff_EBP + -0x3f0) == 0) {
                    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
                         (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10) -
                                 *(float *)(*(int *)(unaff_EBP + -0x48) + 0x28));
                    FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),1,
                                 *(undefined4 *)(unaff_EBP + 0x14));
                  }
                  goto LAB_004a5942;
                }
LAB_004a35fb:
                if (bVar5) goto code_r0x004a3601;
                bVar5 = false;
                goto LAB_004a371e;
              }
LAB_004a3724:
              if (*(short *)(unaff_EBP + -0x14) != 0) {
                FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),0,*(undefined4 *)(unaff_EBP + 0x14));
                return;
              }
              if ((*(int *)(unaff_EBP + -0xc) != 4) && (*(int *)(unaff_EBP + -0xc) != 7)) {
                if ((*(int *)(unaff_EBP + -0xc) != 5) && (*(int *)(unaff_EBP + -0xc) != 6))
                goto LAB_004a3eff;
                if (DAT_0086c000 != 0) {
                  _adj_fdiv_m32(0x40000000);
                }
                if ((in_FPUStatusWord & 0xd) != 0) {
                  bVar7 = false;
                  goto LAB_004a3248;
                }
                bVar5 = false;
                if ((in_FPUStatusWord & 0xd) == 0) {
                  fVar9 = (float10)__vbaFpR8();
                  *(double *)(unaff_EBP + -0x2a0) = (double)fVar9;
                  if (DAT_0086c000 != 0) {
                    _adj_fdiv_m32(0x40000000);
                  }
                  if ((in_FPUStatusWord & 0xd) == 0) {
                    bVar5 = (in_FPUStatusWord & 0xd) == 0;
                    goto LAB_004a3bc9;
                  }
                  bVar7 = false;
                  goto LAB_004a562b;
                }
LAB_004a204f:
                bVar7 = false;
                if (!bVar5) goto LAB_004a3f25;
                FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),1,*(undefined4 *)(unaff_EBP + 0x14));
                DAT_0086dad4 = 0xffffffff;
                goto LAB_004a5942;
              }
              if (DAT_0086c000 != 0) {
                _adj_fdiv_m32(0x40000000);
              }
              bVar7 = false;
              if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a49ce;
              if ((in_FPUStatusWord & 0xd) != 0) {
                bVar6 = false;
                goto LAB_004a3ed5;
              }
              fVar9 = (float10)__vbaFpR8();
              *(double *)(unaff_EBP + -0x24c) = (double)fVar9;
              *(double *)(unaff_EBP + -0x254) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
              if (DAT_0086c000 != 0) {
                _adj_fdiv_m32(0x40000000);
              }
              bVar5 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a37d6:
              bVar7 = false;
              if (!bVar5) goto LAB_004a3270;
              bVar6 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a37ee:
              if (!bVar6) goto LAB_004a3ed5;
              fVar9 = (float10)__vbaFpR8();
              in_FPUStatusWord = 0;
              if ((float10)*(double *)(unaff_EBP + -0x24c) < fVar9) {
                if (*(int *)(unaff_EBP + -0xc) != 4) goto LAB_004a3eff;
                in_FPUStatusWord = 0;
                if (*(float *)(unaff_EBP + -0x10) < 2.0) {
                  *(undefined4 *)(unaff_EBP + -600) = 0;
                }
                else {
                  *(undefined4 *)(unaff_EBP + -600) = 1;
                }
                if (*(int *)(unaff_EBP + -600) != 0 ||
                    *(char *)(*(int *)(unaff_EBP + -0x48) + 0x6f) != '\0') {
                  iVar3 = *(int *)(unaff_EBP + 0xc);
                  *(double *)(unaff_EBP + -0x268) =
                       (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                  if (DAT_0086c000 == 0) {
                    fVar9 = ((((float10)*(double *)(unaff_EBP + -0x268) +
                              (float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) -
                             (float10)*(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c)) -
                            (float10)*(float *)(*(int *)(unaff_EBP + -0x48) + 0x28)) /
                            (float10)*(float *)(unaff_EBP + -0x10);
                  }
                  else {
                    iVar3 = _adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
                    fVar9 = extraout_ST0;
                  }
                  *(double *)(unaff_EBP + -0x24) = (double)(fVar9 + (float10)*(double *)(iVar3 + 8))
                  ;
                  bVar5 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a3921:
                  if (!bVar5) {
                    bVar5 = false;
LAB_004a3e81:
                    if (bVar5) {
                      *(double *)(unaff_EBP + -0x2dc) =
                           (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                      bVar7 = (in_FPUStatusWord & 0xd) == 0;
                      goto LAB_004a3ea3;
                    }
LAB_004a1c4b:
                    bVar6 = false;
LAB_004a22aa:
                    while (bVar5 = false, bVar6) {
                      do {
                        if (0.0 < *(float *)(*(int *)(unaff_EBP + -0x48) + 200)) {
                          *(double *)(unaff_EBP + -0x24) =
                               (double)((float)*(double *)(unaff_EBP + -0x24) -
                                       *(float *)(*(int *)(unaff_EBP + -0x48) + 200));
                        }
                        *(undefined8 *)(unaff_EBP + -0x1c) =
                             *(undefined8 *)(*(int *)(unaff_EBP + 0xc) + 0x10);
                        if (*(float *)(*(int *)(unaff_EBP + 0xc) + 0x2c) < 0.0) {
                          *(double *)(unaff_EBP + -0x1c) =
                               (double)((float)*(double *)(unaff_EBP + -0x1c) -
                                       *(float *)(*(int *)(unaff_EBP + 0xc) + 0x2c));
                        }
                        fVar9 = (float10)__vbaFpR8();
                        in_FPUStatusWord = 0;
                        if ((float10)*(double *)(unaff_EBP + -0x24) <= fVar9) {
                          *(undefined4 *)(unaff_EBP + -0xd4) = 0;
                        }
                        else {
                          *(undefined4 *)(unaff_EBP + -0xd4) = 1;
                        }
                        bVar5 = true;
LAB_004a2356:
                        bVar7 = false;
                        if (!bVar5) goto LAB_004a3ea3;
                        fVar9 = (float10)__vbaFpR4();
                        *(float *)(unaff_EBP + -0xd8) = (float)fVar9;
                        bVar5 = (in_FPUStatusWord & 0xd) == 0;
                        if (!bVar5) goto LAB_004a3bc9;
                        fVar9 = (float10)__vbaFpR4();
                        in_FPUStatusWord = 0;
                        if (fVar9 < (float10)*(float *)(unaff_EBP + -0xd8)) {
                          *(undefined4 *)(unaff_EBP + -0xdc) = 0;
                        }
                        else {
                          *(undefined4 *)(unaff_EBP + -0xdc) = 1;
                        }
                        if (*(int *)(unaff_EBP + -0xd4) != 0 || *(int *)(unaff_EBP + -0xdc) != 0) {
LAB_004a23b5:
                          in_FPUStatusWord = 0;
                          piVar2 = (int *)__vbaDerefAry1(DAT_0086dac4,
                                                         *(undefined4 *)
                                                          (*(int *)(unaff_EBP + -0x48) + 4));
                          if ((*piVar2 == 0xb) &&
                             (*(int *)(*(int *)(unaff_EBP + -0x48) + 0xf4) == 1)) {
                            if (*(short *)(*(int *)(unaff_EBP + 0xc) + 0x5e) != 0) {
                              if (DAT_0086d66a == 0) {
                                return;
                              }
                              *(undefined2 *)(*(int *)(unaff_EBP + 0xc) + 0x5e) = 0;
                            }
                            iVar3 = __vbaDerefAry1(DAT_0086c298,
                                                   *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 4));
                            if ((*(short *)(iVar3 + 0xe) != 0) ||
                               (*(int *)(*(int *)(unaff_EBP + 0xc) + 0x48) != 0)) {
                              FUN_004afba5();
                            }
                          }
                          if (*(short *)(unaff_EBP + -0x2c) == 0) {
                            return;
                          }
                          if (*(int *)(*(int *)(unaff_EBP + -0x48) + 4) == 0x122) goto LAB_004a1d90;
                          iVar3 = __vbaDerefAry1(DAT_0086dac4,
                                                 *(undefined4 *)(*(int *)(unaff_EBP + -0x48) + 4));
                          if (*(short *)(iVar3 + 0xe2) != 0) {
                            if (*(float *)(*(int *)(unaff_EBP + 0xc) + 0x28) == 0.0) {
                              *(undefined4 *)(unaff_EBP + -0xe0) = 1;
                            }
                            else {
                              *(undefined4 *)(unaff_EBP + -0xe0) = 0;
                            }
                            if (*(float *)(*(int *)(unaff_EBP + 0xc) + 0x2c) == 0.0) {
                              *(undefined4 *)(unaff_EBP + -0xe4) = 1;
                            }
                            else {
                              *(undefined4 *)(unaff_EBP + -0xe4) = 0;
                            }
                            if (*(float *)(*(int *)(unaff_EBP + -0x48) + 0xc4) == 0.0) {
                              *(undefined4 *)(unaff_EBP + -0xe8) = 1;
                            }
                            else {
                              *(undefined4 *)(unaff_EBP + -0xe8) = 0;
                            }
                            in_FPUStatusWord = 0;
                            if (*(float *)(*(int *)(unaff_EBP + -0x48) + 200) < 0.0) {
                              *(undefined4 *)(unaff_EBP + -0xec) = 0;
                            }
                            else {
                              *(undefined4 *)(unaff_EBP + -0xec) = 1;
                            }
                            if (((uint)(((uint)((*(uint *)(unaff_EBP + -0xe0) &
                                                *(uint *)(unaff_EBP + -0xe4)) != 0) &
                                        *(uint *)(unaff_EBP + -0xe8)) != 0) &
                                *(uint *)(unaff_EBP + -0xec)) == 0 ||
                                *(short *)(*(int *)(unaff_EBP + -0x48) + 0x120) == 2) {
                              if ((*(int *)(*(int *)(unaff_EBP + -0x48) + 4) == 0x87) ||
                                 (*(int *)(*(int *)(unaff_EBP + -0x48) + 4) == 0x86)) {
                                FUN_004fe7f3(*(undefined4 *)(unaff_EBP + 0x10),0xffffffff,0xffffffff
                                            );
                                return;
                              }
                              *(undefined4 *)(unaff_EBP + -0x30) = 3;
                              FUN_005cd7f0(unaff_EBP + -0x30,0);
                              if (DAT_0086c000 != 0) {
                                _adj_fdiv_m32(0x40000000);
                              }
                              bVar6 = false;
                              if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a446c;
                              bVar7 = (in_FPUStatusWord & 0xd) == 0;
                              if (!bVar7) goto LAB_004a38b3;
                              __vbaFpI4();
                              if (DAT_0086c000 != 0) {
                                _adj_fdiv_m32(0x40000000);
                              }
                              if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a50ac;
                              bVar5 = false;
                              if ((in_FPUStatusWord & 0xd) == 0) {
                                uVar4 = __vbaFpI4();
                                FUN_00527d75(uVar4);
                                FUN_00511f87(*(undefined4 *)(unaff_EBP + 0x10),1,0,0);
                                return;
                              }
                              goto LAB_004a1e41;
                            }
                          }
                          if (*(char *)(*(int *)(unaff_EBP + -0x48) + 0x6d) == '\0') {
                            bVar6 = (in_FPUStatusWord & 0xd) == 0;
                            if (!bVar6) goto LAB_004a3ed5;
                            fVar9 = (float10)__vbaFpR4();
                            if (fVar9 < (float10)0.0) {
                              *(double *)(unaff_EBP + -0xf4) =
                                   (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                              fVar9 = (float10)__vbaFpR8();
                              in_FPUStatusWord = 0;
                              if (fVar9 < (float10)4.0) {
                                *(double *)(unaff_EBP + -0xfc) =
                                     (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                                *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                                     ((*(double *)(unaff_EBP + -0xfc) +
                                      *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) -
                                     *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c)) *
                                     (double)_DAT_0086dacc +
                                     *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14);
                                *(double *)(unaff_EBP + -0x104) =
                                     (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                                *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
                                     *(double *)(unaff_EBP + -0x104) +
                                     *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
                                bVar7 = true;
                                goto LAB_004a2710;
                              }
                            }
                            *(ushort *)(*(int *)(unaff_EBP + -0x48) + 0x60) =
                                 ~*(ushort *)(*(int *)(unaff_EBP + -0x48) + 0x60);
                          }
                          uVar4 = DAT_0086c298;
                          iVar3 = __vbaDerefAry1(DAT_0086c298,
                                                 *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 4));
                          if ((*(byte *)(iVar3 + 0x14) & 0x80) != 0) {
                            FUN_004b211f(uVar4,6);
                          }
                          uVar8 = 0;
                          if ((*(float *)(*(int *)(unaff_EBP + -0x48) + 0x134) != 0.0) &&
                             (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x10e) != 0)) {
                            fVar9 = (float10)__vbaFpR8();
                            *(double *)(unaff_EBP + -0x10c) = (double)fVar9;
                            *(double *)(unaff_EBP + -0x114) =
                                 (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                            bVar5 = (uVar8 & 0xd) == 0;
                            if (!bVar5) goto LAB_004a3acc;
                            fVar9 = (float10)__vbaFpR8();
                            if (fVar9 < (float10)*(double *)(unaff_EBP + -0x10c)) {
                              *(undefined4 *)(unaff_EBP + -0x118) = 0;
                            }
                            else {
                              *(undefined4 *)(unaff_EBP + -0x118) = 1;
                            }
                            fVar9 = (float10)__vbaFpR4();
                            if ((float10)0.0 < fVar9) {
                              *(undefined4 *)(unaff_EBP + -0x11c) = 0;
                            }
                            else {
                              *(undefined4 *)(unaff_EBP + -0x11c) = 1;
                            }
                            if (*(int *)(unaff_EBP + -0x118) == 0 &&
                                *(int *)(unaff_EBP + -0x11c) == 0) {
LAB_004a20aa:
                              in_FPUStatusWord = 0;
                              if (*(short *)(unaff_EBP + -0x2c) == 0) goto LAB_004a20da;
                              *(double *)(unaff_EBP + -0xb0) =
                                   (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                              *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
                                   *(double *)(unaff_EBP + -0xb0) +
                                   *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
                              bVar5 = true;
                              goto LAB_004a20d4;
                            }
                          }
                          in_FPUStatusWord = 0;
                          *(undefined1 *)(*(int *)(unaff_EBP + -0x48) + 0x6d) = 2;
                          if (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x60) == 0) {
                            *(double *)(unaff_EBP + -0x124) =
                                 (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
                            *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                                 *(double *)(unaff_EBP + -0x124) +
                                 *(double *)(*(int *)(unaff_EBP + 0xc) + 8);
                            bVar5 = true;
                            goto LAB_004a2880;
                          }
                          *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                               (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 8) -
                                       *(float *)(*(int *)(unaff_EBP + -0x48) + 0x24));
                          goto LAB_004a28a4;
                        }
LAB_004a1f7a:
                        if (DAT_0086c000 != 0) {
                          _adj_fdiv_m32(0x40000000);
                        }
                        bVar7 = (in_FPUStatusWord & 0xd) == 0;
                        if (!bVar7) goto LAB_004a3270;
                        if ((in_FPUStatusWord & 0xd) != 0) {
                          bVar7 = false;
                          goto LAB_004a3291;
                        }
                        fVar9 = (float10)__vbaFpR8();
                        *(double *)(unaff_EBP + -0x98) = (double)fVar9;
                        *(double *)(unaff_EBP + -0xa0) =
                             (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                        if (DAT_0086c000 != 0) {
                          _adj_fdiv_m64(0,0x40000000);
                        }
                        bVar5 = false;
                        if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a48d3;
                        fVar9 = (float10)__vbaFpR8();
                        in_FPUStatusWord = 0;
                        if ((float10)*(double *)(unaff_EBP + -0x98) < fVar9) {
                          if (*(short *)(unaff_EBP + -0x2c) == 0) goto LAB_004a5942;
                          _DAT_0086dadc =
                               (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10) -
                                       *(float *)(*(int *)(unaff_EBP + -0x48) + 0x28));
                          bVar6 = true;
                          goto LAB_004a2033;
                        }
                        *(double *)(unaff_EBP + -0xa8) =
                             (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                        fVar9 = (float10)__vbaFpR8();
                        if (fVar9 <= (float10)_DAT_0086dadc) goto LAB_004a20aa;
                        *(undefined2 *)(unaff_EBP + -0x28) = 0xffff;
                        in_FPUStatusWord = 0;
                        if (*(char *)(*(int *)(unaff_EBP + -0x48) + 0x70) != '\0') {
                          if (DAT_0086c000 != 0) {
                            _adj_fdiv_m32(0x40000000);
                          }
                          bVar7 = (in_FPUStatusWord & 0xd) == 0;
                          if (!bVar7) goto LAB_004a55ca;
                          bVar5 = (in_FPUStatusWord & 0xd) == 0;
                          if (!bVar5) goto LAB_004a3e25;
                          fVar9 = (float10)__vbaFpR8();
                          *(double *)(unaff_EBP + -0xc0) = (double)fVar9;
                          *(double *)(unaff_EBP + -200) =
                               (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
                          if (DAT_0086c000 != 0) {
                            _adj_fdiv_m64(0,0x40000000);
                          }
                          bVar7 = (in_FPUStatusWord & 0xd) == 0;
                          if (!bVar7) goto LAB_004a55ca;
                          fVar9 = (float10)__vbaFpR8();
                          in_FPUStatusWord = 0;
                          if ((float10)*(double *)(unaff_EBP + -0xc0) < fVar9) {
                            *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                                 (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 8) -
                                         *(float *)(*(int *)(unaff_EBP + -0x48) + 0x24));
                            return;
                          }
                          *(double *)(unaff_EBP + -0xd0) =
                               (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
                          *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                               *(double *)(unaff_EBP + -0xd0) +
                               *(double *)(*(int *)(unaff_EBP + 0xc) + 8);
                          bVar5 = true;
                          goto LAB_004a2232;
                        }
                        if (((*(float *)(*(int *)(unaff_EBP + 0xc) + 0x2c) == 0.0) ||
                            (*(short *)(unaff_EBP + -0x2c) == 0)) ||
                           (*(short *)(unaff_EBP + -0x28) != 0)) goto LAB_004a23b5;
                        *(double *)(unaff_EBP + -0x24) =
                             (double)(*(float *)(*(int *)(unaff_EBP + -0x48) + 0x28) +
                                     (float)*(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c));
                        in_FPUStatusWord = 0;
                      } while (*(float *)(*(int *)(unaff_EBP + -0x48) + 0xc0) <= 0.0);
                      *(double *)(unaff_EBP + -0x24) =
                           (double)((float)*(double *)(unaff_EBP + -0x24) -
                                   *(float *)(*(int *)(unaff_EBP + -0x48) + 0xc0));
                      bVar6 = true;
                    }
                    goto LAB_004a1e41;
                  }
                  if (*(double *)(unaff_EBP + -0x24) < *(double *)(*(int *)(unaff_EBP + 0xc) + 8)) {
                    *(undefined8 *)(unaff_EBP + -0x24) =
                         *(undefined8 *)(*(int *)(unaff_EBP + 0xc) + 8);
                  }
                  *(double *)(unaff_EBP + -0x24) =
                       (double)((float)*(double *)(unaff_EBP + -0x24) -
                               *(float *)(*(int *)(unaff_EBP + -0x48) + 0x24));
                  in_FPUStatusWord = 0;
                  if (*(double *)(unaff_EBP + -0x24) <
                      *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14)) {
                    *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                         *(undefined8 *)(unaff_EBP + -0x24);
                    if (*(char *)(*(int *)(unaff_EBP + -0x48) + 0x6f) == '\0') {
                      *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
                    }
                    else {
                      FUN_004afba5();
                    }
                  }
                  goto LAB_004a3eff;
                }
                *(double *)(unaff_EBP + -0x260) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c)
                ;
                *(double *)(unaff_EBP + -0x24) =
                     (*(double *)(unaff_EBP + -0x260) +
                     *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) -
                     (((double)*(float *)(*(int *)(unaff_EBP + -0x48) + 0x24) +
                      *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14)) -
                     *(double *)(*(int *)(unaff_EBP + 0xc) + 8)) *
                     (double)*(float *)(unaff_EBP + -0x10);
                in_FPUStatusWord = 0;
                if (*(double *)(unaff_EBP + -0x24) < *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10))
                {
                  *(undefined8 *)(unaff_EBP + -0x24) =
                       *(undefined8 *)(*(int *)(unaff_EBP + 0xc) + 0x10);
                }
                *(double *)(unaff_EBP + -0x24) =
                     (double)((float)*(double *)(unaff_EBP + -0x24) -
                             *(float *)(*(int *)(unaff_EBP + -0x48) + 0x28));
                bVar7 = true;
LAB_004a38b3:
                if (!bVar7) goto LAB_004a3f25;
                in_FPUStatusWord = 0;
                if (*(double *)(unaff_EBP + -0x24) <=
                    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c)) {
                  *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
                       *(undefined8 *)(unaff_EBP + -0x24);
                  *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
                }
                goto LAB_004a3eff;
              }
              if (*(int *)(unaff_EBP + -0xc) != 7) goto LAB_004a3eff;
              if (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x10e) != 0) {
                iVar3 = *(int *)(unaff_EBP + 0xc);
                *(double *)(unaff_EBP + -0x270) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c)
                ;
                if (DAT_0086c000 == 0) {
                  fVar9 = (((float10)*(double *)(unaff_EBP + -0x270) +
                           (float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) -
                          (float10)*(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c)) /
                          (float10)*(float *)(unaff_EBP + -0x10);
                }
                else {
                  iVar3 = _adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
                  fVar9 = extraout_ST0_00;
                }
                *(double *)(unaff_EBP + -0x24) = (double)(fVar9 + (float10)*(double *)(iVar3 + 8));
                bVar6 = false;
                if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a3ed5;
                *(double *)(unaff_EBP + -0x278) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38)
                ;
                bVar5 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a3a0e:
                if (bVar5) {
                  fVar9 = (float10)__vbaFpR8();
                  if ((float10)*(double *)(unaff_EBP + -0x24) <= fVar9) goto LAB_004a3a46;
                  *(double *)(unaff_EBP + -0x280) =
                       (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
                  *(double *)(unaff_EBP + -0x24) =
                       *(double *)(unaff_EBP + -0x280) + *(double *)(*(int *)(unaff_EBP + 0xc) + 8);
                  bVar5 = true;
                  goto LAB_004a3a40;
                }
                bVar5 = false;
LAB_004a20d4:
                if (!bVar5) {
LAB_004a50ac:
                  bVar5 = false;
                  goto LAB_004a3a40;
                }
LAB_004a20da:
                FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),2,*(undefined4 *)(unaff_EBP + 0x14));
                DAT_0086dad4 = 0xffffffff;
                if ((*(short *)(unaff_EBP + -0x2c) != 0) ||
                   (*(short *)(*(int *)(unaff_EBP + 0xc) + 0x5e) != 0)) goto LAB_004a5942;
                *(double *)(unaff_EBP + -0xb8) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
                *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
                     *(double *)(unaff_EBP + -0xb8) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
                bVar5 = false;
                if ((in_FPUStatusWord & 0xd) == 0) goto LAB_004a5942;
LAB_004a3e25:
                if (!bVar5) {
                  bVar7 = false;
                  goto LAB_004a3f25;
                }
                in_FPUStatusWord = 0;
                if (*(double *)(unaff_EBP + -0x24) < *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14)
                   ) {
                  *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
                       *(undefined8 *)(unaff_EBP + -0x24);
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x48) + 0xbc) = 0;
                  FUN_004afba5();
                }
                goto LAB_004a3eff;
              }
              *(double *)(unaff_EBP + -0x288) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
              *(double *)(unaff_EBP + -0x24) =
                   (*(double *)(unaff_EBP + -0x288) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10))
                   - (*(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) -
                     *(double *)(*(int *)(unaff_EBP + 0xc) + 8)) *
                     (double)*(float *)(unaff_EBP + -0x10);
              bVar5 = true;
LAB_004a3aaa:
              if (!bVar5) goto LAB_004a4577;
              *(double *)(unaff_EBP + -0x290) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
              bVar5 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a3acc:
              if (!bVar5) {
LAB_004a540c:
                bVar7 = false;
                goto LAB_004a4958;
              }
              fVar9 = (float10)__vbaFpR8();
              if (fVar9 < (float10)*(double *)(unaff_EBP + -0x24)) {
                *(double *)(unaff_EBP + -0x298) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c)
                ;
                *(double *)(unaff_EBP + -0x24) =
                     *(double *)(unaff_EBP + -0x298) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)
                ;
              }
              in_FPUStatusWord = 0;
              if (*(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) < *(double *)(unaff_EBP + -0x24))
              {
                *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
                     *(undefined8 *)(unaff_EBP + -0x24);
                FUN_004afba5();
              }
              goto LAB_004a3eff;
            }
          }
          goto LAB_004a3fdb;
        }
        if ((*(int *)(unaff_EBP + -0xc) != 5) ||
           (in_FPUStatusWord = 0,
           *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) <=
           *(double *)(*(int *)(unaff_EBP + 0xc) + 8))) goto LAB_004a3fdb;
        if (DAT_0086c000 == 0) {
          fVar9 = (float10)1 / (float10)*(float *)(unaff_EBP + -0x10);
        }
        else {
          fVar9 = (float10)_adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
        }
        *(float *)(*(int *)(unaff_EBP + -0x48) + 0x134) = (float)fVar9;
        bVar5 = false;
        if ((in_FPUStatusWord & 0xd) == 0) {
LAB_004a3fdb:
          _DAT_0086dadc = *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c);
          FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),1,*(undefined4 *)(unaff_EBP + 0x14));
          goto LAB_004a5942;
        }
LAB_004a2232:
        if (bVar5) {
          return;
        }
LAB_004a4577:
        bVar5 = false;
LAB_004a48e1:
        bVar6 = false;
        if (bVar5) {
          fVar9 = (float10)__vbaFpR8();
          *(double *)(unaff_EBP + -0x3d0) = (double)fVar9;
          *(double *)(unaff_EBP + -0x3d8) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
          bVar5 = (in_FPUStatusWord & 0xd) == 0;
          goto LAB_004a4917;
        }
LAB_004a3ed5:
        bVar7 = false;
        if (!bVar6) break;
LAB_004a3edb:
        in_FPUStatusWord = 0;
        if (*(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) < *(double *)(unaff_EBP + -0x24)) {
          *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x1c) = *(undefined8 *)(unaff_EBP + -0x24);
          FUN_004afba5();
        }
      } while( true );
    }
LAB_004a55ca:
    if (!bVar7) {
LAB_004a594b:
      __vbaFPException();
      return;
    }
    if (*(float *)(*(int *)(unaff_EBP + 0xc) + 0x28) < 0.0) {
      *(double *)(unaff_EBP + -0x24) =
           (double)(*(float *)(*(int *)(unaff_EBP + 0xc) + 0x28) +
                   (float)*(double *)(unaff_EBP + -0x24));
    }
    uVar8 = 0;
    fVar9 = (float10)__vbaFpR8();
    *(double *)(unaff_EBP + -0x4c0) = (double)fVar9;
    bVar7 = (uVar8 & 0xd) == 0;
LAB_004a562b:
    bVar5 = false;
  } while (!bVar7);
  fVar9 = (float10)__vbaFpR8();
  if ((float10)*(double *)(unaff_EBP + -0x4c0) <= fVar9) {
    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
         (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 8) -
                 *(float *)(*(int *)(unaff_EBP + -0x48) + 0x24));
    if ((2.0 < *(float *)(*(int *)(unaff_EBP + -0x48) + 0xc0)) &&
       (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x10e) == 0)) {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x48) + 0xc4) =
           *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 0x28);
    }
    FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),0,*(undefined4 *)(unaff_EBP + 0x14));
  }
LAB_004a5942:
  *(undefined4 *)(unaff_EBP + -0x48) = 0;
  return;
LAB_004a3671:
  if (!bVar6) goto LAB_004a3ed5;
  fVar9 = (float10)__vbaFpR8();
  if ((float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10) < fVar9) {
    *(undefined4 *)(unaff_EBP + -0x230) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x230) = 1;
  }
  iVar3 = *(int *)(unaff_EBP + -0x48);
  *(double *)(unaff_EBP + -0x238) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
  fVar9 = (float10)__vbaFpR8();
  if ((float10)*(double *)(iVar3 + 0x1c) < fVar9) {
    *(undefined4 *)(unaff_EBP + -0x23c) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x23c) = 1;
  }
  if (*(int *)(unaff_EBP + -0x230) == 0 && *(int *)(unaff_EBP + -0x23c) == 0) {
    *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
  }
  goto LAB_004a36f4;
code_r0x004a3601:
  bVar5 = false;
  if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a5786;
  fVar9 = (float10)__vbaFpR8();
  *(double *)(unaff_EBP + -0x22c) = (double)fVar9;
  bVar5 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a3631:
  bVar7 = false;
  if (!bVar5) {
LAB_004a3248:
    bVar6 = false;
    if (bVar7) {
      *(double *)(unaff_EBP + -0x1d4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
      bVar7 = (in_FPUStatusWord & 0xd) == 0;
      goto LAB_004a3270;
    }
LAB_004a446c:
    bVar5 = false;
    if (!bVar6) goto LAB_004a4917;
    FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),1,*(undefined4 *)(unaff_EBP + 0x14));
    goto LAB_004a5942;
  }
  fVar9 = (float10)__vbaFpR8();
  if ((float10)*(double *)(unaff_EBP + -0x22c) < fVar9) {
    *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
  }
  goto LAB_004a36f4;
LAB_004a3ea3:
  bVar5 = false;
  if (bVar7) {
    fVar9 = (float10)__vbaFpR8();
    if ((float10)*(double *)(unaff_EBP + -0x24) <= fVar9) goto LAB_004a3edb;
    *(double *)(unaff_EBP + -0x2e4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
    *(double *)(unaff_EBP + -0x24) =
         *(double *)(unaff_EBP + -0x2e4) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
    bVar6 = true;
    goto LAB_004a3ed5;
  }
LAB_004a58a1:
  bVar7 = false;
  if (bVar5) {
    fVar9 = (float10)__vbaFpR8();
    *(double *)(unaff_EBP + -0x4f8) = (double)fVar9;
    *(double *)(unaff_EBP + -0x500) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
    if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a594b;
    fVar9 = (float10)__vbaFpR8();
    if (fVar9 <= (float10)*(double *)(unaff_EBP + -0x4f8)) {
      *(double *)(unaff_EBP + -0x508) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
      *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
           *(double *)(unaff_EBP + -0x508) + *(double *)(*(int *)(unaff_EBP + 0xc) + 8);
      if ((2.0 < *(float *)(*(int *)(unaff_EBP + -0x48) + 0xc0)) &&
         (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x10e) == 0)) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x48) + 0xc4) =
             *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 0x28);
      }
      FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),0,*(undefined4 *)(unaff_EBP + 0x14));
    }
    goto LAB_004a5942;
  }
LAB_004a2710:
  bVar5 = false;
  if (bVar7) {
    FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),0,*(undefined4 *)(unaff_EBP + 0x14));
    return;
  }
LAB_004a1e41:
  bVar7 = false;
  if (!bVar5) goto LAB_004a3291;
LAB_004a1e6b:
  bVar5 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a1e7e:
  if (!bVar5) goto LAB_004a371e;
  fVar9 = (float10)__vbaFpR4();
  in_FPUStatusWord = 0;
  if ((float10)0.0 <= fVar9) goto LAB_004a1ef4;
  *(double *)(unaff_EBP + -0x88) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
  bVar5 = true;
  goto LAB_004a1eb6;
LAB_004a3bc9:
  if (!bVar5) {
    bVar6 = false;
    goto LAB_004a446c;
  }
  fVar9 = (float10)__vbaFpR8();
  in_FPUStatusWord = 0;
  if (fVar9 <= (float10)*(double *)(unaff_EBP + -0x2a0)) goto LAB_004a3d87;
  if (*(int *)(unaff_EBP + -0xc) != 5) goto LAB_004a3eff;
  in_FPUStatusWord = 0;
  if (*(float *)(unaff_EBP + -0x10) < 2.0) {
    *(undefined4 *)(unaff_EBP + -0x2a4) = 0;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x2a4) = 1;
  }
  if (*(int *)(unaff_EBP + -0x2a4) == 0 && *(char *)(*(int *)(unaff_EBP + -0x48) + 0x6f) == '\0') {
    *(double *)(unaff_EBP + -0x24) =
         (*(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) -
         *(double *)(*(int *)(unaff_EBP + 0xc) + 8)) * (double)*(float *)(unaff_EBP + -0x10) +
         *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
    if (*(double *)(unaff_EBP + -0x24) < *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) {
      *(undefined8 *)(unaff_EBP + -0x24) = *(undefined8 *)(*(int *)(unaff_EBP + 0xc) + 0x10);
    }
    *(double *)(unaff_EBP + -0x24) =
         (double)((float)*(double *)(unaff_EBP + -0x24) -
                 *(float *)(*(int *)(unaff_EBP + -0x48) + 0x28));
    in_FPUStatusWord = 0;
    if (*(double *)(unaff_EBP + -0x24) <= *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c)) {
      *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x1c) = *(undefined8 *)(unaff_EBP + -0x24);
      *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
    }
    goto LAB_004a3eff;
  }
  *(double *)(unaff_EBP + -0x2ac) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
  fVar9 = (float10)*(double *)(unaff_EBP + -0x2ac) +
          (float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 8);
  *(double *)(unaff_EBP + -0x2b4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
  if (DAT_0086c000 == 0) {
    fVar10 = ((((float10)*(double *)(unaff_EBP + -0x2b4) +
               (float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) -
              (float10)*(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c)) -
             (float10)*(float *)(*(int *)(unaff_EBP + -0x48) + 0x28)) /
             (float10)*(float *)(unaff_EBP + -0x10);
  }
  else {
    fVar10 = (float10)_adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
    fVar9 = extraout_ST1;
  }
  *(double *)(unaff_EBP + -0x24) = (double)(fVar9 - fVar10);
  bVar5 = (in_FPUStatusWord & 0xd) == 0;
  if (!bVar5) {
LAB_004a5786:
    bVar7 = false;
    if (!bVar5) goto LAB_004a3f25;
    fVar9 = (float10)__vbaFpR8();
    if (fVar9 <= (float10)*(double *)(unaff_EBP + -0x4d8)) {
      *(undefined4 *)(unaff_EBP + -0x4e4) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x4e4) = 1;
    }
    iVar3 = *(int *)(unaff_EBP + -0x48);
    *(double *)(unaff_EBP + -0x4ec) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
    fVar9 = (float10)__vbaFpR8();
    if ((float10)*(double *)(iVar3 + 0x14) < fVar9) {
      *(undefined4 *)(unaff_EBP + -0x4f0) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x4f0) = 1;
    }
    if (*(int *)(unaff_EBP + -0x4e4) != 0 || *(int *)(unaff_EBP + -0x4f0) != 0) goto LAB_004a5942;
    *(undefined8 *)(unaff_EBP + -0x24) = 0;
    if (*(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc) < 0.0) {
      *(double *)(unaff_EBP + -0x24) =
           (double)((float)*(double *)(unaff_EBP + -0x24) -
                   *(float *)(*(int *)(unaff_EBP + -0x48) + 0xbc));
    }
    if (*(float *)(*(int *)(unaff_EBP + -0x48) + 0xc4) < 0.0) {
      *(double *)(unaff_EBP + -0x24) =
           (double)((float)*(double *)(unaff_EBP + -0x24) -
                   *(float *)(*(int *)(unaff_EBP + -0x48) + 0xc4));
    }
    in_FPUStatusWord = 0;
    if (0.0 < *(float *)(*(int *)(unaff_EBP + 0xc) + 0x28)) {
      *(double *)(unaff_EBP + -0x24) =
           (double)(*(float *)(*(int *)(unaff_EBP + 0xc) + 0x28) +
                   (float)*(double *)(unaff_EBP + -0x24));
    }
    bVar5 = true;
    goto LAB_004a58a1;
  }
  *(double *)(unaff_EBP + -700) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
  bVar5 = false;
  if ((in_FPUStatusWord & 0xd) == 0) {
    fVar9 = (float10)__vbaFpR8();
    if ((float10)*(double *)(unaff_EBP + -0x24) <= fVar9) goto LAB_004a3d4c;
    *(double *)(unaff_EBP + -0x2c4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
    *(double *)(unaff_EBP + -0x24) =
         *(double *)(unaff_EBP + -0x2c4) + *(double *)(*(int *)(unaff_EBP + 0xc) + 8);
    bVar5 = true;
    goto LAB_004a3d46;
  }
LAB_004a1eb6:
  if (!bVar5) goto LAB_004a1c4b;
  fVar9 = (float10)__vbaFpR8();
  if (fVar9 < (float10)4.0) {
    *(double *)(unaff_EBP + -0x90) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
         *(double *)(unaff_EBP + -0x90) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
  }
LAB_004a1ef4:
  if ((2.0 < *(float *)(*(int *)(unaff_EBP + -0x48) + 0xc0)) &&
     (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x10e) == 0)) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x48) + 0xc4) =
         *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 0x28);
  }
  FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),0,*(undefined4 *)(unaff_EBP + 0x14));
  DAT_0086dad4 = 0xffffffff;
  goto LAB_004a5942;
LAB_004a3d87:
  if (*(int *)(unaff_EBP + -0xc) != 6) goto LAB_004a3eff;
  if (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x10e) != 0) {
    *(double *)(unaff_EBP + -0x2cc) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
    fVar9 = (float10)*(double *)(unaff_EBP + -0x2cc) +
            (float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 8);
    *(double *)(unaff_EBP + -0x2d4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
    if (DAT_0086c000 == 0) {
      fVar10 = (((float10)*(double *)(unaff_EBP + -0x2d4) +
                (float10)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) -
               (float10)*(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c)) /
               (float10)*(float *)(unaff_EBP + -0x10);
    }
    else {
      fVar10 = (float10)_adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
      fVar9 = extraout_ST1_00;
    }
    *(double *)(unaff_EBP + -0x24) = (double)(fVar9 - fVar10);
    bVar5 = false;
    if ((in_FPUStatusWord & 0xd) == 0) {
      in_FPUStatusWord = 0;
      if (*(double *)(unaff_EBP + -0x24) < *(double *)(*(int *)(unaff_EBP + 0xc) + 8)) {
        *(undefined8 *)(unaff_EBP + -0x24) = *(undefined8 *)(*(int *)(unaff_EBP + 0xc) + 8);
      }
      *(double *)(unaff_EBP + -0x24) =
           (double)((float)*(double *)(unaff_EBP + -0x24) -
                   *(float *)(*(int *)(unaff_EBP + -0x48) + 0x24));
      bVar5 = true;
      goto LAB_004a3e25;
    }
LAB_004a2880:
    bVar6 = false;
    if (bVar5) {
LAB_004a28a4:
      FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),0xffffffff,*(undefined4 *)(unaff_EBP + 0x14));
      goto LAB_004a5942;
    }
LAB_004a2033:
    bVar7 = false;
    if (!bVar6) goto LAB_004a3f25;
    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
         (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10) -
                 *(float *)(*(int *)(unaff_EBP + -0x48) + 0x28));
    bVar5 = (in_FPUStatusWord & 0xd) == 0;
    goto LAB_004a204f;
  }
  *(double *)(unaff_EBP + -0x24) =
       (double)(((*(float *)(*(int *)(unaff_EBP + -0x48) + 0x24) +
                 (float)*(double *)(*(int *)(unaff_EBP + -0x48) + 0x14)) -
                (float)*(double *)(*(int *)(unaff_EBP + 0xc) + 8)) * *(float *)(unaff_EBP + -0x10) +
               (float)*(double *)(*(int *)(unaff_EBP + 0xc) + 0x10));
  bVar5 = true;
  goto LAB_004a3e81;
LAB_004a3270:
  bVar6 = false;
  if (bVar7) {
    fVar9 = (float10)__vbaFpR8();
    *(double *)(unaff_EBP + -0x1dc) = (double)fVar9;
    bVar7 = (in_FPUStatusWord & 0xd) == 0;
    goto LAB_004a3291;
  }
  goto LAB_004a22aa;
LAB_004a3291:
  bVar5 = false;
  if (!bVar7) goto LAB_004a4917;
  fVar9 = (float10)__vbaFpR8();
  if ((float10)*(double *)(unaff_EBP + -0x1dc) < fVar9) {
    *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
  }
LAB_004a33d9:
  if (*(short *)(unaff_EBP + -0x14) != 0) {
    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
         (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 8) -
                 *(float *)(*(int *)(unaff_EBP + -0x48) + 0x24));
  }
LAB_004a33fd:
  uVar8 = 0;
  bVar6 = true;
  goto LAB_004a340d;
LAB_004a4917:
  bVar7 = false;
  if (!bVar5) goto LAB_004a55ca;
  fVar9 = (float10)__vbaFpR8();
  if (fVar9 < (float10)*(double *)(unaff_EBP + -0x3d0)) goto LAB_004a5942;
  *(double *)(unaff_EBP + -0x3e0) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
  *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
       ((*(double *)(unaff_EBP + -0x3e0) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) -
       (double)*(float *)(*(int *)(unaff_EBP + -0x48) + 0x28)) + *(double *)(unaff_EBP + -0x1c);
  bVar7 = true;
LAB_004a4958:
  bVar5 = false;
  if (bVar7) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x48) + 0x134) = *(undefined4 *)(unaff_EBP + -0x10);
    FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),1,*(undefined4 *)(unaff_EBP + 0x14));
    goto LAB_004a5942;
  }
  goto LAB_004a4917;
}



// ==== FUN_004a253b @ 0x4a253b (size=11838) ====

/* WARNING: Instruction at (ram,0x004a51ce) overlaps instruction at (ram,0x004a51cd)
    */
/* WARNING: Removing unreachable block (ram,0x004a54b0) */
/* WARNING: Removing unreachable block (ram,0x004a54b6) */
/* WARNING: Removing unreachable block (ram,0x004a54d2) */
/* WARNING: Removing unreachable block (ram,0x004a54c6) */
/* WARNING: Removing unreachable block (ram,0x004a54d9) */
/* WARNING: Removing unreachable block (ram,0x004a54fe) */
/* WARNING: Removing unreachable block (ram,0x004a5517) */
/* WARNING: Removing unreachable block (ram,0x004a550b) */
/* WARNING: Removing unreachable block (ram,0x004a551e) */
/* WARNING: Removing unreachable block (ram,0x004a5532) */
/* WARNING: Removing unreachable block (ram,0x004a5232) */
/* WARNING: Removing unreachable block (ram,0x004a5238) */
/* WARNING: Removing unreachable block (ram,0x004a5254) */
/* WARNING: Removing unreachable block (ram,0x004a5248) */
/* WARNING: Removing unreachable block (ram,0x004a525b) */
/* WARNING: Removing unreachable block (ram,0x004a5280) */
/* WARNING: Removing unreachable block (ram,0x004a5299) */
/* WARNING: Removing unreachable block (ram,0x004a528d) */
/* WARNING: Removing unreachable block (ram,0x004a52a0) */
/* WARNING: Removing unreachable block (ram,0x004a52b4) */
/* WARNING: Removing unreachable block (ram,0x004a52ca) */
/* WARNING: Removing unreachable block (ram,0x004a52f7) */
/* WARNING: Removing unreachable block (ram,0x004a5313) */
/* WARNING: Removing unreachable block (ram,0x004a5307) */
/* WARNING: Removing unreachable block (ram,0x004a531a) */
/* WARNING: Removing unreachable block (ram,0x004a416b) */
/* WARNING: Removing unreachable block (ram,0x004a4171) */
/* WARNING: Removing unreachable block (ram,0x004a418a) */
/* WARNING: Removing unreachable block (ram,0x004a41c6) */
/* WARNING: Removing unreachable block (ram,0x004a41f5) */
/* WARNING: Removing unreachable block (ram,0x004a41ed) */
/* WARNING: Removing unreachable block (ram,0x004a4206) */
/* WARNING: Removing unreachable block (ram,0x004a1c51) */
/* WARNING: Removing unreachable block (ram,0x004a1c62) */
/* WARNING: Removing unreachable block (ram,0x004a1c91) */
/* WARNING: Removing unreachable block (ram,0x004a1c88) */
/* WARNING: Removing unreachable block (ram,0x004a1c95) */
/* WARNING: Removing unreachable block (ram,0x004a1cb4) */
/* WARNING: Removing unreachable block (ram,0x004a1cca) */
/* WARNING: Removing unreachable block (ram,0x004a1cc1) */
/* WARNING: Removing unreachable block (ram,0x004a1cce) */
/* WARNING: Removing unreachable block (ram,0x004a1cd8) */
/* WARNING: Removing unreachable block (ram,0x004a1ce0) */
/* WARNING: Removing unreachable block (ram,0x004a1ce5) */
/* WARNING: Removing unreachable block (ram,0x004a1d4f) */
/* WARNING: Removing unreachable block (ram,0x004a1d84) */
/* WARNING: Removing unreachable block (ram,0x004a212e) */
/* WARNING: Removing unreachable block (ram,0x004a213a) */
/* WARNING: Removing unreachable block (ram,0x004a28b3) */
/* WARNING: Removing unreachable block (ram,0x004a28bb) */
/* WARNING: Removing unreachable block (ram,0x004a28c0) */
/* WARNING: Removing unreachable block (ram,0x004a2904) */
/* WARNING: Removing unreachable block (ram,0x004a290d) */
/* WARNING: Removing unreachable block (ram,0x004a28c9) */
/* WARNING: Removing unreachable block (ram,0x004a28de) */
/* WARNING: Removing unreachable block (ram,0x004a28fa) */
/* WARNING: Removing unreachable block (ram,0x004a28ff) */
/* WARNING: Removing unreachable block (ram,0x004a4f2f) */
/* WARNING: Removing unreachable block (ram,0x004a4f4b) */
/* WARNING: Removing unreachable block (ram,0x004a4f7c) */
/* WARNING: Removing unreachable block (ram,0x004a4f5b) */
/* WARNING: Removing unreachable block (ram,0x004a5548) */
/* WARNING: Removing unreachable block (ram,0x004a555c) */
/* WARNING: Removing unreachable block (ram,0x004a5571) */
/* WARNING: Removing unreachable block (ram,0x004a558a) */
/* WARNING: Removing unreachable block (ram,0x004a4ba1) */
/* WARNING: Removing unreachable block (ram,0x004a4bd2) */
/* WARNING: Removing unreachable block (ram,0x004a4bb1) */
/* WARNING: Removing unreachable block (ram,0x004a4bd7) */
/* WARNING: Removing unreachable block (ram,0x004a4c20) */
/* WARNING: Removing unreachable block (ram,0x004a4c34) */
/* WARNING: Removing unreachable block (ram,0x004a4c46) */
/* WARNING: Removing unreachable block (ram,0x004a4d54) */
/* WARNING: Removing unreachable block (ram,0x004a4d9f) */
/* WARNING: Removing unreachable block (ram,0x004a4db3) */
/* WARNING: Removing unreachable block (ram,0x004a4dd3) */
/* WARNING: Removing unreachable block (ram,0x004a4dc7) */
/* WARNING: Removing unreachable block (ram,0x004a4dda) */
/* WARNING: Removing unreachable block (ram,0x004a4df4) */
/* WARNING: Removing unreachable block (ram,0x004a4df9) */
/* WARNING: Removing unreachable block (ram,0x004a46b8) */
/* WARNING: Removing unreachable block (ram,0x004a46f4) */
/* WARNING: Removing unreachable block (ram,0x004a4723) */
/* WARNING: Removing unreachable block (ram,0x004a471b) */
/* WARNING: Removing unreachable block (ram,0x004a4734) */
/* WARNING: Removing unreachable block (ram,0x004a55a3) */
/* WARNING: Removing unreachable block (ram,0x004a55b7) */
/* WARNING: Removing unreachable block (ram,0x004a4741) */
/* WARNING: Removing unreachable block (ram,0x004a476d) */
/* WARNING: Removing unreachable block (ram,0x004a4768) */
/* WARNING: Removing unreachable block (ram,0x004a4775) */
/* WARNING: Removing unreachable block (ram,0x004a5715) */
/* WARNING: Removing unreachable block (ram,0x004a572e) */
/* WARNING: Removing unreachable block (ram,0x004a5722) */
/* WARNING: Removing unreachable block (ram,0x004a5735) */
/* WARNING: Removing unreachable block (ram,0x004a5749) */
/* WARNING: Removing unreachable block (ram,0x004a4c62) */
/* WARNING: Removing unreachable block (ram,0x004a4c93) */
/* WARNING: Removing unreachable block (ram,0x004a4c72) */
/* WARNING: Removing unreachable block (ram,0x004a4c98) */
/* WARNING: Removing unreachable block (ram,0x004a4cd9) */
/* WARNING: Removing unreachable block (ram,0x004a4cd4) */
/* WARNING: Removing unreachable block (ram,0x004a4ce1) */
/* WARNING: Removing unreachable block (ram,0x004a4cee) */
/* WARNING: Removing unreachable block (ram,0x004a4cfe) */
/* WARNING: Removing unreachable block (ram,0x004a4d1b) */
/* WARNING: Removing unreachable block (ram,0x004a4d16) */
/* WARNING: Removing unreachable block (ram,0x004a4d23) */
/* WARNING: Removing unreachable block (ram,0x004a2c51) */
/* WARNING: Removing unreachable block (ram,0x004a2c7e) */
/* WARNING: Removing unreachable block (ram,0x004a2c9a) */
/* WARNING: Removing unreachable block (ram,0x004a2c8e) */
/* WARNING: Removing unreachable block (ram,0x004a2ca1) */
/* WARNING: Removing unreachable block (ram,0x004a2cfb) */
/* WARNING: Removing unreachable block (ram,0x004a2d11) */
/* WARNING: Removing unreachable block (ram,0x004a2d3e) */
/* WARNING: Removing unreachable block (ram,0x004a2d4e) */
/* WARNING: Removing unreachable block (ram,0x004a2d65) */
/* WARNING: Removing unreachable block (ram,0x004a2d5c) */
/* WARNING: Removing unreachable block (ram,0x004a2d6f) */
/* WARNING: Removing unreachable block (ram,0x004a4f7a) */
/* WARNING: Removing unreachable block (ram,0x004a4faf) */
/* WARNING: Removing unreachable block (ram,0x004a4213) */
/* WARNING: Removing unreachable block (ram,0x004a4233) */
/* WARNING: Removing unreachable block (ram,0x004a422e) */
/* WARNING: Removing unreachable block (ram,0x004a423b) */
/* WARNING: Removing unreachable block (ram,0x004a5542) */
/* WARNING: Removing unreachable block (ram,0x004a4248) */
/* WARNING: Removing unreachable block (ram,0x004a4fc5) */
/* WARNING: Removing unreachable block (ram,0x004a4fd6) */
/* WARNING: Removing unreachable block (ram,0x004a4fea) */
/* WARNING: Removing unreachable block (ram,0x004a5126) */
/* WARNING: Removing unreachable block (ram,0x004a4ffc) */
/* WARNING: Removing unreachable block (ram,0x004a5028) */
/* WARNING: Removing unreachable block (ram,0x004a5049) */
/* WARNING: Removing unreachable block (ram,0x004a504e) */
/* WARNING: Removing unreachable block (ram,0x004a509e) */
/* WARNING: Removing unreachable block (ram,0x004a5099) */
/* WARNING: Removing unreachable block (ram,0x004a50a6) */
/* WARNING: Removing unreachable block (ram,0x004a2ae2) */
/* WARNING: Removing unreachable block (ram,0x004a2af3) */
/* WARNING: Removing unreachable block (ram,0x004a2b0c) */
/* WARNING: Removing unreachable block (ram,0x004a2b01) */
/* WARNING: Removing unreachable block (ram,0x004a2b11) */
/* WARNING: Removing unreachable block (ram,0x004a4782) */
/* WARNING: Removing unreachable block (ram,0x004a2c4b) */
/* WARNING: Removing unreachable block (ram,0x004a47a4) */
/* WARNING: Removing unreachable block (ram,0x004a47c0) */
/* WARNING: Removing unreachable block (ram,0x004a47b4) */
/* WARNING: Removing unreachable block (ram,0x004a47c7) */
/* WARNING: Removing unreachable block (ram,0x004a480d) */
/* WARNING: Removing unreachable block (ram,0x004a4829) */
/* WARNING: Removing unreachable block (ram,0x004a481d) */
/* WARNING: Removing unreachable block (ram,0x004a4830) */
/* WARNING: Removing unreachable block (ram,0x004a4844) */
/* WARNING: Removing unreachable block (ram,0x004a4866) */
/* WARNING: Removing unreachable block (ram,0x004a4858) */
/* WARNING: Removing unreachable block (ram,0x004a486b) */
/* WARNING: Removing unreachable block (ram,0x004a487c) */
/* WARNING: Removing unreachable block (ram,0x004a4892) */
/* WARNING: Removing unreachable block (ram,0x004a497c) */
/* WARNING: Removing unreachable block (ram,0x004a49a6) */
/* WARNING: Removing unreachable block (ram,0x004a49bb) */
/* WARNING: Removing unreachable block (ram,0x004a48a7) */
/* WARNING: Removing unreachable block (ram,0x004a48c7) */
/* WARNING: Removing unreachable block (ram,0x004a48c2) */
/* WARNING: Removing unreachable block (ram,0x004a48cf) */
/* WARNING: Removing unreachable block (ram,0x004a533f) */
/* WARNING: Removing unreachable block (ram,0x004a5358) */
/* WARNING: Removing unreachable block (ram,0x004a534c) */
/* WARNING: Removing unreachable block (ram,0x004a535f) */
/* WARNING: Removing unreachable block (ram,0x004a5373) */
/* WARNING: Removing unreachable block (ram,0x004a538c) */
/* WARNING: Removing unreachable block (ram,0x004a53a5) */
/* WARNING: Removing unreachable block (ram,0x004a53b9) */
/* WARNING: Removing unreachable block (ram,0x004a53d2) */
/* WARNING: Removing unreachable block (ram,0x004a53e3) */
/* WARNING: Removing unreachable block (ram,0x004a53f9) */
/* WARNING: Removing unreachable block (ram,0x004a2d8b) */
/* WARNING: Removing unreachable block (ram,0x004a2da7) */
/* WARNING: Removing unreachable block (ram,0x004a2d9b) */
/* WARNING: Removing unreachable block (ram,0x004a2dae) */
/* WARNING: Removing unreachable block (ram,0x004a2dc3) */
/* WARNING: Removing unreachable block (ram,0x004a2cc1) */
/* WARNING: Removing unreachable block (ram,0x004a2ce9) */
/* WARNING: Removing unreachable block (ram,0x004a5412) */
/* WARNING: Removing unreachable block (ram,0x004a543f) */
/* WARNING: Removing unreachable block (ram,0x004a544f) */
/* WARNING: Removing unreachable block (ram,0x004a5484) */
/* WARNING: Removing unreachable block (ram,0x004a49d4) */
/* WARNING: Removing unreachable block (ram,0x004a49f5) */
/* WARNING: Removing unreachable block (ram,0x004a4a11) */
/* WARNING: Removing unreachable block (ram,0x004a4a05) */
/* WARNING: Removing unreachable block (ram,0x004a4a18) */
/* WARNING: Removing unreachable block (ram,0x004a4a4a) */
/* WARNING: Removing unreachable block (ram,0x004a4a3e) */
/* WARNING: Removing unreachable block (ram,0x004a4a51) */
/* WARNING: Removing unreachable block (ram,0x004a4a61) */
/* WARNING: Removing unreachable block (ram,0x004a5145) */
/* WARNING: Removing unreachable block (ram,0x004a5153) */
/* WARNING: Removing unreachable block (ram,0x004a5171) */
/* WARNING: Removing unreachable block (ram,0x004a5185) */
/* WARNING: Removing unreachable block (ram,0x004a51a5) */
/* WARNING: Removing unreachable block (ram,0x004a5199) */
/* WARNING: Removing unreachable block (ram,0x004a51ac) */
/* WARNING: Removing unreachable block (ram,0x004a51c6) */
/* WARNING: Removing unreachable block (ram,0x004a51cb) */
/* WARNING: Removing unreachable block (ram,0x004a4d42) */
/* WARNING: Removing unreachable block (ram,0x004a425e) */
/* WARNING: Removing unreachable block (ram,0x004a427a) */
/* WARNING: Removing unreachable block (ram,0x004a426e) */
/* WARNING: Removing unreachable block (ram,0x004a4281) */
/* WARNING: Removing unreachable block (ram,0x004a42c7) */
/* WARNING: Removing unreachable block (ram,0x004a42e3) */
/* WARNING: Removing unreachable block (ram,0x004a42d7) */
/* WARNING: Removing unreachable block (ram,0x004a42ea) */
/* WARNING: Removing unreachable block (ram,0x004a42fe) */
/* WARNING: Removing unreachable block (ram,0x004a4320) */
/* WARNING: Removing unreachable block (ram,0x004a4312) */
/* WARNING: Removing unreachable block (ram,0x004a4325) */
/* WARNING: Removing unreachable block (ram,0x004a4336) */
/* WARNING: Removing unreachable block (ram,0x004a434c) */
/* WARNING: Removing unreachable block (ram,0x004a438f) */
/* WARNING: Removing unreachable block (ram,0x004a4484) */
/* WARNING: Removing unreachable block (ram,0x004a44c7) */
/* WARNING: Removing unreachable block (ram,0x004a44e3) */
/* WARNING: Removing unreachable block (ram,0x004a44d7) */
/* WARNING: Removing unreachable block (ram,0x004a44ea) */
/* WARNING: Removing unreachable block (ram,0x004a4528) */
/* WARNING: Removing unreachable block (ram,0x004a451c) */
/* WARNING: Removing unreachable block (ram,0x004a452f) */
/* WARNING: Removing unreachable block (ram,0x004a4543) */
/* WARNING: Removing unreachable block (ram,0x004a43a3) */
/* WARNING: Removing unreachable block (ram,0x004a43c3) */
/* WARNING: Removing unreachable block (ram,0x004a43be) */
/* WARNING: Removing unreachable block (ram,0x004a43cb) */
/* WARNING: Removing unreachable block (ram,0x004a43d5) */
/* WARNING: Removing unreachable block (ram,0x004a43e3) */
/* WARNING: Removing unreachable block (ram,0x004a4419) */
/* WARNING: Removing unreachable block (ram,0x004a4429) */
/* WARNING: Removing unreachable block (ram,0x004a2b4b) */
/* WARNING: Removing unreachable block (ram,0x004a2b67) */
/* WARNING: Removing unreachable block (ram,0x004a2b90) */
/* WARNING: Removing unreachable block (ram,0x004a2e23) */
/* WARNING: Removing unreachable block (ram,0x004a2e3f) */
/* WARNING: Removing unreachable block (ram,0x004a2e33) */
/* WARNING: Removing unreachable block (ram,0x004a2e46) */
/* WARNING: Removing unreachable block (ram,0x004a445a) */
/* WARNING: Removing unreachable block (ram,0x004a4f74) */
/* WARNING: Removing unreachable block (ram,0x004a2e5c) */
/* WARNING: Removing unreachable block (ram,0x004a2e78) */
/* WARNING: Removing unreachable block (ram,0x004a2e6c) */
/* WARNING: Removing unreachable block (ram,0x004a2e7f) */
/* WARNING: Removing unreachable block (ram,0x004a2e9b) */
/* WARNING: Removing unreachable block (ram,0x004a2ec9) */
/* WARNING: Removing unreachable block (ram,0x004a2f3f) */
/* WARNING: Removing unreachable block (ram,0x004a2f53) */
/* WARNING: Removing unreachable block (ram,0x004a2f64) */
/* WARNING: Removing unreachable block (ram,0x004a2f5b) */
/* WARNING: Removing unreachable block (ram,0x004a2f6e) */
/* WARNING: Removing unreachable block (ram,0x004a2f88) */
/* WARNING: Removing unreachable block (ram,0x004a2f80) */
/* WARNING: Removing unreachable block (ram,0x004a2f93) */
/* WARNING: Removing unreachable block (ram,0x004a2f9d) */
/* WARNING: Removing unreachable block (ram,0x004a2faa) */
/* WARNING: Removing unreachable block (ram,0x004a2fdb) */
/* WARNING: Removing unreachable block (ram,0x004a2fd3) */
/* WARNING: Removing unreachable block (ram,0x004a2fec) */
/* WARNING: Removing unreachable block (ram,0x004a2ff9) */
/* WARNING: Removing unreachable block (ram,0x004a3015) */
/* WARNING: Removing unreachable block (ram,0x004a3009) */
/* WARNING: Removing unreachable block (ram,0x004a301c) */
/* WARNING: Removing unreachable block (ram,0x004a302c) */
/* WARNING: Removing unreachable block (ram,0x004a305a) */
/* WARNING: Removing unreachable block (ram,0x004a3062) */
/* WARNING: Removing unreachable block (ram,0x004a3067) */
/* WARNING: Removing unreachable block (ram,0x004a308c) */
/* WARNING: Removing unreachable block (ram,0x004a30bf) */
/* WARNING: Removing unreachable block (ram,0x004a30fe) */
/* WARNING: Removing unreachable block (ram,0x004a312d) */
/* WARNING: Removing unreachable block (ram,0x004a3125) */
/* WARNING: Removing unreachable block (ram,0x004a313e) */
/* WARNING: Removing unreachable block (ram,0x004a473b) */
/* WARNING: Removing unreachable block (ram,0x004a314b) */
/* WARNING: Removing unreachable block (ram,0x004a3160) */
/* WARNING: Removing unreachable block (ram,0x004a3182) */
/* WARNING: Removing unreachable block (ram,0x004a3174) */
/* WARNING: Removing unreachable block (ram,0x004a3187) */
/* WARNING: Removing unreachable block (ram,0x004a3198) */
/* WARNING: Removing unreachable block (ram,0x004a31ae) */
/* WARNING: Removing unreachable block (ram,0x004a31db) */
/* WARNING: Removing unreachable block (ram,0x004a31f4) */
/* WARNING: Removing unreachable block (ram,0x004a320f) */
/* WARNING: Removing unreachable block (ram,0x004a3219) */
/* WARNING: Removing unreachable block (ram,0x004a3239) */
/* WARNING: Removing unreachable block (ram,0x004a3231) */
/* WARNING: Removing unreachable block (ram,0x004a3244) */
/* WARNING: Removing unreachable block (ram,0x004a32b1) */
/* WARNING: Removing unreachable block (ram,0x004a3336) */
/* WARNING: Removing unreachable block (ram,0x004a333c) */
/* WARNING: Removing unreachable block (ram,0x004a3346) */
/* WARNING: Removing unreachable block (ram,0x004a3378) */
/* WARNING: Removing unreachable block (ram,0x004a336c) */
/* WARNING: Removing unreachable block (ram,0x004a337f) */
/* WARNING: Removing unreachable block (ram,0x004a33bd) */
/* WARNING: Removing unreachable block (ram,0x004a33b1) */
/* WARNING: Removing unreachable block (ram,0x004a33c4) */
/* WARNING: Removing unreachable block (ram,0x004a33d4) */
/* WARNING: Removing unreachable block (ram,0x004a32b7) */
/* WARNING: Removing unreachable block (ram,0x004a32d1) */
/* WARNING: Removing unreachable block (ram,0x004a32c9) */
/* WARNING: Removing unreachable block (ram,0x004a32dc) */
/* WARNING: Removing unreachable block (ram,0x004a4b9b) */
/* WARNING: Removing unreachable block (ram,0x004a32e6) */
/* WARNING: Removing unreachable block (ram,0x004a32fb) */
/* WARNING: Removing unreachable block (ram,0x004a331c) */
/* WARNING: Removing unreachable block (ram,0x004a332c) */
/* WARNING: Removing unreachable block (ram,0x004a3331) */
/* WARNING: Removing unreachable block (ram,0x004a4472) */
/* WARNING: Removing unreachable block (ram,0x004a324e) */
/* WARNING: Removing unreachable block (ram,0x004a457d) */
/* WARNING: Removing unreachable block (ram,0x004a4599) */
/* WARNING: Removing unreachable block (ram,0x004a458d) */
/* WARNING: Removing unreachable block (ram,0x004a45a0) */
/* WARNING: Removing unreachable block (ram,0x004a45d2) */
/* WARNING: Removing unreachable block (ram,0x004a45c6) */
/* WARNING: Removing unreachable block (ram,0x004a45d9) */
/* WARNING: Removing unreachable block (ram,0x004a45e9) */
/* WARNING: Removing unreachable block (ram,0x004a4612) */
/* WARNING: Removing unreachable block (ram,0x004a48d9) */
/* WARNING: Removing unreachable block (ram,0x004a3276) */
/* WARNING: Removing unreachable block (ram,0x004a3297) */
/* WARNING: Removing unreachable block (ram,0x004a32a7) */
/* WARNING: Removing unreachable block (ram,0x004a32ac) */
/* WARNING: Removing unreachable block (ram,0x004a33e1) */
/* WARNING: Removing unreachable block (ram,0x004a33fd) */
/* WARNING: Removing unreachable block (ram,0x004a48e7) */
/* WARNING: Removing unreachable block (ram,0x004a491d) */
/* WARNING: Removing unreachable block (ram,0x004a492d) */
/* WARNING: Removing unreachable block (ram,0x004a3413) */
/* WARNING: Removing unreachable block (ram,0x004a3440) */
/* WARNING: Removing unreachable block (ram,0x004a3454) */
/* WARNING: Removing unreachable block (ram,0x004a3476) */
/* WARNING: Removing unreachable block (ram,0x004a3468) */
/* WARNING: Removing unreachable block (ram,0x004a347b) */
/* WARNING: Removing unreachable block (ram,0x004a348c) */
/* WARNING: Removing unreachable block (ram,0x004a34a2) */
/* WARNING: Removing unreachable block (ram,0x004a34e2) */
/* WARNING: Removing unreachable block (ram,0x004a34f6) */
/* WARNING: Removing unreachable block (ram,0x004a350f) */
/* WARNING: Removing unreachable block (ram,0x004a352a) */
/* WARNING: Removing unreachable block (ram,0x004a3534) */
/* WARNING: Removing unreachable block (ram,0x004a3554) */
/* WARNING: Removing unreachable block (ram,0x004a354c) */
/* WARNING: Removing unreachable block (ram,0x004a355f) */
/* WARNING: Removing unreachable block (ram,0x004a3569) */
/* WARNING: Removing unreachable block (ram,0x004a3591) */
/* WARNING: Removing unreachable block (ram,0x004a46b2) */
/* WARNING: Removing unreachable block (ram,0x004a35b2) */
/* WARNING: Removing unreachable block (ram,0x004a35c2) */
/* WARNING: Removing unreachable block (ram,0x004a35c7) */
/* WARNING: Removing unreachable block (ram,0x004a35cc) */
/* WARNING: Removing unreachable block (ram,0x004a3651) */
/* WARNING: Removing unreachable block (ram,0x004a3657) */
/* WARNING: Removing unreachable block (ram,0x004a3661) */
/* WARNING: Removing unreachable block (ram,0x004a35d2) */
/* WARNING: Removing unreachable block (ram,0x004a35ec) */
/* WARNING: Removing unreachable block (ram,0x004a35e4) */
/* WARNING: Removing unreachable block (ram,0x004a35f7) */
/* WARNING: Removing unreachable block (ram,0x004a5339) */
/* WARNING: Removing unreachable block (ram,0x004a3601) */
/* WARNING: Removing unreachable block (ram,0x004a3616) */
/* WARNING: Removing unreachable block (ram,0x004a3637) */
/* WARNING: Removing unreachable block (ram,0x004a3647) */
/* WARNING: Removing unreachable block (ram,0x004a364c) */
/* WARNING: Removing unreachable block (ram,0x004a3677) */
/* WARNING: Removing unreachable block (ram,0x004a3693) */
/* WARNING: Removing unreachable block (ram,0x004a3687) */
/* WARNING: Removing unreachable block (ram,0x004a369a) */
/* WARNING: Removing unreachable block (ram,0x004a36d8) */
/* WARNING: Removing unreachable block (ram,0x004a36cc) */
/* WARNING: Removing unreachable block (ram,0x004a36df) */
/* WARNING: Removing unreachable block (ram,0x004a36ef) */
/* WARNING: Removing unreachable block (ram,0x004a36f4) */
/* WARNING: Removing unreachable block (ram,0x004a36fc) */
/* WARNING: Removing unreachable block (ram,0x004a55d0) */
/* WARNING: Removing unreachable block (ram,0x004a55e1) */
/* WARNING: Removing unreachable block (ram,0x004a55f7) */
/* WARNING: Removing unreachable block (ram,0x004a495e) */
/* WARNING: Removing unreachable block (ram,0x004a3724) */
/* WARNING: Removing unreachable block (ram,0x004a372c) */
/* WARNING: Removing unreachable block (ram,0x004a373e) */
/* WARNING: Removing unreachable block (ram,0x004a3744) */
/* WARNING: Removing unreachable block (ram,0x004a374e) */
/* WARNING: Removing unreachable block (ram,0x004a3768) */
/* WARNING: Removing unreachable block (ram,0x004a3760) */
/* WARNING: Removing unreachable block (ram,0x004a3773) */
/* WARNING: Removing unreachable block (ram,0x004a49ce) */
/* WARNING: Removing unreachable block (ram,0x004a377d) */
/* WARNING: Removing unreachable block (ram,0x004a4fbf) */
/* WARNING: Removing unreachable block (ram,0x004a378a) */
/* WARNING: Removing unreachable block (ram,0x004a37c7) */
/* WARNING: Removing unreachable block (ram,0x004a37bf) */
/* WARNING: Removing unreachable block (ram,0x004a37d2) */
/* WARNING: Removing unreachable block (ram,0x004a37dc) */
/* WARNING: Removing unreachable block (ram,0x004a37f4) */
/* WARNING: Removing unreachable block (ram,0x004a3808) */
/* WARNING: Removing unreachable block (ram,0x004a3812) */
/* WARNING: Removing unreachable block (ram,0x004a382c) */
/* WARNING: Removing unreachable block (ram,0x004a3820) */
/* WARNING: Removing unreachable block (ram,0x004a3833) */
/* WARNING: Removing unreachable block (ram,0x004a3850) */
/* WARNING: Removing unreachable block (ram,0x004a389a) */
/* WARNING: Removing unreachable block (ram,0x004a38a3) */
/* WARNING: Removing unreachable block (ram,0x004a38da) */
/* WARNING: Removing unreachable block (ram,0x004a390f) */
/* WARNING: Removing unreachable block (ram,0x004a390a) */
/* WARNING: Removing unreachable block (ram,0x004a3917) */
/* WARNING: Removing unreachable block (ram,0x004a2b45) */
/* WARNING: Removing unreachable block (ram,0x004a3927) */
/* WARNING: Removing unreachable block (ram,0x004a3935) */
/* WARNING: Removing unreachable block (ram,0x004a393e) */
/* WARNING: Removing unreachable block (ram,0x004a3962) */
/* WARNING: Removing unreachable block (ram,0x004a3985) */
/* WARNING: Removing unreachable block (ram,0x004a3976) */
/* WARNING: Removing unreachable block (ram,0x004a398f) */
/* WARNING: Removing unreachable block (ram,0x004a3999) */
/* WARNING: Removing unreachable block (ram,0x004a39ab) */
/* WARNING: Removing unreachable block (ram,0x004a39da) */
/* WARNING: Removing unreachable block (ram,0x004a39d5) */
/* WARNING: Removing unreachable block (ram,0x004a39e2) */
/* WARNING: Removing unreachable block (ram,0x004a39f2) */
/* WARNING: Removing unreachable block (ram,0x004a3a7a) */
/* WARNING: Removing unreachable block (ram,0x004a3b2d) */
/* WARNING: Removing unreachable block (ram,0x004a3b33) */
/* WARNING: Removing unreachable block (ram,0x004a3b3d) */
/* WARNING: Removing unreachable block (ram,0x004a3b57) */
/* WARNING: Removing unreachable block (ram,0x004a3b4f) */
/* WARNING: Removing unreachable block (ram,0x004a3b62) */
/* WARNING: Removing unreachable block (ram,0x004a3248) */
/* WARNING: Removing unreachable block (ram,0x004a3b6c) */
/* WARNING: Removing unreachable block (ram,0x004a3b79) */
/* WARNING: Removing unreachable block (ram,0x004a3ba1) */
/* WARNING: Removing unreachable block (ram,0x004a3b99) */
/* WARNING: Removing unreachable block (ram,0x004a3bac) */
/* WARNING: Removing unreachable block (ram,0x004a3bb6) */
/* WARNING: Removing unreachable block (ram,0x004a420d) */
/* WARNING: Removing unreachable block (ram,0x004a578c) */
/* WARNING: Removing unreachable block (ram,0x004a57a8) */
/* WARNING: Removing unreachable block (ram,0x004a579c) */
/* WARNING: Removing unreachable block (ram,0x004a57af) */
/* WARNING: Removing unreachable block (ram,0x004a57ed) */
/* WARNING: Removing unreachable block (ram,0x004a57e1) */
/* WARNING: Removing unreachable block (ram,0x004a57f4) */
/* WARNING: Removing unreachable block (ram,0x004a5808) */
/* WARNING: Removing unreachable block (ram,0x004a5821) */
/* WARNING: Removing unreachable block (ram,0x004a583a) */
/* WARNING: Removing unreachable block (ram,0x004a584e) */
/* WARNING: Removing unreachable block (ram,0x004a5867) */
/* WARNING: Removing unreachable block (ram,0x004a5878) */
/* WARNING: Removing unreachable block (ram,0x004a588e) */
/* WARNING: Removing unreachable block (ram,0x004a5631) */
/* WARNING: Removing unreachable block (ram,0x004a5641) */
/* WARNING: Removing unreachable block (ram,0x004a5671) */
/* WARNING: Removing unreachable block (ram,0x004a567f) */
/* WARNING: Removing unreachable block (ram,0x004a568e) */
/* WARNING: Removing unreachable block (ram,0x004a569b) */
/* WARNING: Removing unreachable block (ram,0x004a3a14) */
/* WARNING: Removing unreachable block (ram,0x004a3a21) */
/* WARNING: Removing unreachable block (ram,0x004a3bcf) */
/* WARNING: Removing unreachable block (ram,0x004a3d87) */
/* WARNING: Removing unreachable block (ram,0x004a3d91) */
/* WARNING: Removing unreachable block (ram,0x004a3e5f) */
/* WARNING: Removing unreachable block (ram,0x004a3e87) */
/* WARNING: Removing unreachable block (ram,0x004a3ea9) */
/* WARNING: Removing unreachable block (ram,0x004a3eb6) */
/* WARNING: Removing unreachable block (ram,0x004a58a1) */
/* WARNING: Removing unreachable block (ram,0x004a58a7) */
/* WARNING: Removing unreachable block (ram,0x004a58d0) */
/* WARNING: Removing unreachable block (ram,0x004a58e0) */
/* WARNING: Removing unreachable block (ram,0x004a5918) */
/* WARNING: Removing unreachable block (ram,0x004a5926) */
/* WARNING: Removing unreachable block (ram,0x004a5935) */
/* WARNING: Removing unreachable block (ram,0x004a3da3) */
/* WARNING: Removing unreachable block (ram,0x004a3de7) */
/* WARNING: Removing unreachable block (ram,0x004a3de2) */
/* WARNING: Removing unreachable block (ram,0x004a3def) */
/* WARNING: Removing unreachable block (ram,0x004a3dfe) */
/* WARNING: Removing unreachable block (ram,0x004a3e0c) */
/* WARNING: Removing unreachable block (ram,0x004a3e15) */
/* WARNING: Removing unreachable block (ram,0x004a3be3) */
/* WARNING: Removing unreachable block (ram,0x004a3bed) */
/* WARNING: Removing unreachable block (ram,0x004a3c07) */
/* WARNING: Removing unreachable block (ram,0x004a3bfb) */
/* WARNING: Removing unreachable block (ram,0x004a3c0e) */
/* WARNING: Removing unreachable block (ram,0x004a3c97) */
/* WARNING: Removing unreachable block (ram,0x004a3ce1) */
/* WARNING: Removing unreachable block (ram,0x004a3cdc) */
/* WARNING: Removing unreachable block (ram,0x004a3ce9) */
/* WARNING: Removing unreachable block (ram,0x004a5786) */
/* WARNING: Removing unreachable block (ram,0x004a3cf8) */
/* WARNING: Removing unreachable block (ram,0x004a3d1a) */
/* WARNING: Removing unreachable block (ram,0x004a3d27) */
/* WARNING: Removing unreachable block (ram,0x004a3d4c) */
/* WARNING: Removing unreachable block (ram,0x004a3d5a) */
/* WARNING: Removing unreachable block (ram,0x004a3d7d) */
/* WARNING: Removing unreachable block (ram,0x004a3d6e) */
/* WARNING: Removing unreachable block (ram,0x004a3c27) */
/* WARNING: Removing unreachable block (ram,0x004a3c57) */
/* WARNING: Removing unreachable block (ram,0x004a3c60) */
/* WARNING: Removing unreachable block (ram,0x004a3c84) */
/* WARNING: Removing unreachable block (ram,0x004a3c92) */
/* WARNING: Removing unreachable block (ram,0x004a3d82) */
/* WARNING: Removing unreachable block (ram,0x004a3ab0) */
/* WARNING: Removing unreachable block (ram,0x004a50b2) */
/* WARNING: Removing unreachable block (ram,0x004a50c2) */
/* WARNING: Removing unreachable block (ram,0x004a50f4) */
/* WARNING: Removing unreachable block (ram,0x004a50ef) */
/* WARNING: Removing unreachable block (ram,0x004a50fc) */
/* WARNING: Removing unreachable block (ram,0x004a5114) */
/* WARNING: Removing unreachable block (ram,0x004a5121) */
/* WARNING: Removing unreachable block (ram,0x004a3a0e) */
/* WARNING: Removing unreachable block (ram,0x004a38b9) */
/* WARNING: Removing unreachable block (ram,0x004a38c7) */
/* WARNING: Removing unreachable block (ram,0x004a38d5) */
/* WARNING: Removing unreachable block (ram,0x004a1c4b) */
/* WARNING: Removing unreachable block (ram,0x004a22aa) */
/* WARNING: Removing unreachable block (ram,0x004a22b0) */
/* WARNING: Removing unreachable block (ram,0x004a22c4) */
/* WARNING: Removing unreachable block (ram,0x004a22dd) */
/* WARNING: Removing unreachable block (ram,0x004a22f7) */
/* WARNING: Removing unreachable block (ram,0x004a230d) */
/* WARNING: Removing unreachable block (ram,0x004a2339) */
/* WARNING: Removing unreachable block (ram,0x004a232d) */
/* WARNING: Removing unreachable block (ram,0x004a2340) */
/* WARNING: Removing unreachable block (ram,0x004a2d85) */
/* WARNING: Removing unreachable block (ram,0x004a237d) */
/* WARNING: Removing unreachable block (ram,0x004a2399) */
/* WARNING: Removing unreachable block (ram,0x004a238d) */
/* WARNING: Removing unreachable block (ram,0x004a23a0) */
/* WARNING: Removing unreachable block (ram,0x004a1f7a) */
/* WARNING: Removing unreachable block (ram,0x004a1f94) */
/* WARNING: Removing unreachable block (ram,0x004a1f8c) */
/* WARNING: Removing unreachable block (ram,0x004a1f9f) */
/* WARNING: Removing unreachable block (ram,0x004a3270) */
/* WARNING: Removing unreachable block (ram,0x004a1fa9) */
/* WARNING: Removing unreachable block (ram,0x004a4c5c) */
/* WARNING: Removing unreachable block (ram,0x004a1fb6) */
/* WARNING: Removing unreachable block (ram,0x004a1fe7) */
/* WARNING: Removing unreachable block (ram,0x004a1fdf) */
/* WARNING: Removing unreachable block (ram,0x004a1ff8) */
/* WARNING: Removing unreachable block (ram,0x004a48d3) */
/* WARNING: Removing unreachable block (ram,0x004a2005) */
/* WARNING: Removing unreachable block (ram,0x004a2015) */
/* WARNING: Removing unreachable block (ram,0x004a201d) */
/* WARNING: Removing unreachable block (ram,0x004a2033) */
/* WARNING: Removing unreachable block (ram,0x004a2039) */
/* WARNING: Removing unreachable block (ram,0x004a2055) */
/* WARNING: Removing unreachable block (ram,0x004a2069) */
/* WARNING: Removing unreachable block (ram,0x004a206e) */
/* WARNING: Removing unreachable block (ram,0x004a20a0) */
/* WARNING: Removing unreachable block (ram,0x004a2157) */
/* WARNING: Removing unreachable block (ram,0x004a2171) */
/* WARNING: Removing unreachable block (ram,0x004a2169) */
/* WARNING: Removing unreachable block (ram,0x004a217c) */
/* WARNING: Removing unreachable block (ram,0x004a2186) */
/* WARNING: Removing unreachable block (ram,0x004a2193) */
/* WARNING: Removing unreachable block (ram,0x004a21c4) */
/* WARNING: Removing unreachable block (ram,0x004a21bc) */
/* WARNING: Removing unreachable block (ram,0x004a21d5) */
/* WARNING: Removing unreachable block (ram,0x004a21e2) */
/* WARNING: Removing unreachable block (ram,0x004a2210) */
/* WARNING: Removing unreachable block (ram,0x004a21f2) */
/* WARNING: Removing unreachable block (ram,0x004a223d) */
/* WARNING: Removing unreachable block (ram,0x004a2252) */
/* WARNING: Removing unreachable block (ram,0x004a225e) */
/* WARNING: Removing unreachable block (ram,0x004a23b5) */
/* WARNING: Removing unreachable block (ram,0x004a23cb) */
/* WARNING: Removing unreachable block (ram,0x004a23d7) */
/* WARNING: Removing unreachable block (ram,0x004a23e2) */
/* WARNING: Removing unreachable block (ram,0x004a23f7) */
/* WARNING: Removing unreachable block (ram,0x004a23ed) */
/* WARNING: Removing unreachable block (ram,0x004a23fc) */
/* WARNING: Removing unreachable block (ram,0x004a2415) */
/* WARNING: Removing unreachable block (ram,0x004a241e) */
/* WARNING: Removing unreachable block (ram,0x004a242b) */
/* WARNING: Removing unreachable block (ram,0x004a2433) */
/* WARNING: Removing unreachable block (ram,0x004a2438) */
/* WARNING: Removing unreachable block (ram,0x004a2449) */
/* WARNING: Removing unreachable block (ram,0x004a2469) */
/* WARNING: Removing unreachable block (ram,0x004a2486) */
/* WARNING: Removing unreachable block (ram,0x004a247a) */
/* WARNING: Removing unreachable block (ram,0x004a248d) */
/* WARNING: Removing unreachable block (ram,0x004a24aa) */
/* WARNING: Removing unreachable block (ram,0x004a249e) */
/* WARNING: Removing unreachable block (ram,0x004a24b1) */
/* WARNING: Removing unreachable block (ram,0x004a24d1) */
/* WARNING: Removing unreachable block (ram,0x004a24c5) */
/* WARNING: Removing unreachable block (ram,0x004a24d8) */
/* WARNING: Removing unreachable block (ram,0x004a24f8) */
/* WARNING: Removing unreachable block (ram,0x004a24ec) */
/* WARNING: Removing unreachable block (ram,0x004a24ff) */
/* WARNING: Removing unreachable block (ram,0x004a1d90) */
/* WARNING: Removing unreachable block (ram,0x004a1f3b) */
/* WARNING: Removing unreachable block (ram,0x004a1f46) */
/* WARNING: Removing unreachable block (ram,0x004a1f5c) */
/* WARNING: Removing unreachable block (ram,0x004a1f68) */
/* WARNING: Removing unreachable block (ram,0x004a1d9c) */
/* WARNING: Removing unreachable block (ram,0x004a1db6) */
/* WARNING: Removing unreachable block (ram,0x004a1dae) */
/* WARNING: Removing unreachable block (ram,0x004a1dc1) */
/* WARNING: Removing unreachable block (ram,0x004a3aaa) */
/* WARNING: Removing unreachable block (ram,0x004a1dcb) */
/* WARNING: Removing unreachable block (ram,0x004a2e56) */
/* WARNING: Removing unreachable block (ram,0x004a1dd8) */
/* WARNING: Removing unreachable block (ram,0x004a1e00) */
/* WARNING: Removing unreachable block (ram,0x004a1df8) */
/* WARNING: Removing unreachable block (ram,0x004a1e11) */
/* WARNING: Removing unreachable block (ram,0x004a2adc) */
/* WARNING: Removing unreachable block (ram,0x004a1e1e) */
/* WARNING: Removing unreachable block (ram,0x004a1e2b) */
/* WARNING: Removing unreachable block (ram,0x004a1e49) */
/* WARNING: Removing unreachable block (ram,0x004a226a) */
/* WARNING: Removing unreachable block (ram,0x004a2297) */
/* WARNING: Removing unreachable block (ram,0x004a3a46) */
/* WARNING: Removing unreachable block (ram,0x004a3a54) */
/* WARNING: Removing unreachable block (ram,0x004a3a75) */
/* WARNING: Removing unreachable block (ram,0x004a2238) */
/* WARNING: Removing unreachable block (ram,0x004a3e2b) */
/* WARNING: Removing unreachable block (ram,0x004a3e39) */
/* WARNING: Removing unreachable block (ram,0x004a3e5a) */
/* WARNING: Removing unreachable block (ram,0x004a3ad2) */
/* WARNING: Removing unreachable block (ram,0x004a3adf) */
/* WARNING: Removing unreachable block (ram,0x004a3b04) */
/* WARNING: Removing unreachable block (ram,0x004a3b12) */
/* WARNING: Removing unreachable block (ram,0x004a3b28) */
/* WARNING: Removing unreachable block (ram,0x004a1e47) */
/* WARNING: Removing unreachable block (ram,0x004a1e84) */
/* WARNING: Removing unreachable block (ram,0x004a1e94) */
/* WARNING: Removing unreachable block (ram,0x004a1ecc) */
/* WARNING: Removing unreachable block (ram,0x004a1ef4) */
/* WARNING: Removing unreachable block (ram,0x004a1f08) */
/* WARNING: Removing unreachable block (ram,0x004a1f16) */
/* WARNING: Removing unreachable block (ram,0x004a1f25) */
/* WARNING: Removing unreachable block (ram,0x004a371e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a253b(void)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  uint in_EDX;
  int unaff_EBP;
  bool bVar3;
  ushort in_FPUStatusWord;
  ushort uVar4;
  float10 fVar5;
  
  if ((in_EAX & in_EDX) == 0) {
    if ((*(int *)(*(int *)(unaff_EBP + -0x48) + 4) == 0x87) ||
       (*(int *)(*(int *)(unaff_EBP + -0x48) + 4) == 0x86)) {
      FUN_004fe7f3(*(undefined4 *)(unaff_EBP + 0x10),0xffffffff,0xffffffff);
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x30) = 3;
    FUN_005cd7f0(unaff_EBP + -0x30,0);
    if (DAT_0086c000 != 0) {
      _adj_fdiv_m32(0x40000000);
    }
    if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a55ca;
    if ((in_FPUStatusWord & 0xd) == 0) {
      __vbaFpI4();
      if (DAT_0086c000 != 0) {
        _adj_fdiv_m32(0x40000000);
      }
      if (((in_FPUStatusWord & 0xd) == 0) && ((in_FPUStatusWord & 0xd) == 0)) {
        uVar1 = __vbaFpI4();
        FUN_00527d75(uVar1);
        FUN_00511f87(*(undefined4 *)(unaff_EBP + 0x10),1,0,0);
        return;
      }
      goto LAB_004a55ca;
    }
    bVar3 = false;
LAB_004a3f25:
    while (bVar3) {
      fVar5 = (float10)__vbaFpR8();
      *(double *)(unaff_EBP + -0x2ec) = (double)fVar5;
      *(double *)(unaff_EBP + -0x2f4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
      bVar3 = false;
      if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a2710;
      fVar5 = (float10)__vbaFpR8();
      uVar4 = 0;
      if (fVar5 <= (float10)*(double *)(unaff_EBP + -0x2ec)) {
LAB_004a3fdb:
        _DAT_0086dadc = *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x1c);
        FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),1,*(undefined4 *)(unaff_EBP + 0x14));
        goto LAB_004a5942;
      }
      if (DAT_0086c000 == 0) {
        fVar5 = (float10)-1.0 / (float10)*(float *)(unaff_EBP + -0x10);
      }
      else {
        fVar5 = (float10)_adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
      }
      *(float *)(*(int *)(unaff_EBP + -0x48) + 0x134) = (float)fVar5;
      if ((uVar4 & 0xd) == 0) goto LAB_004a3fdb;
      bVar3 = false;
LAB_004a3ed5:
      while( true ) {
        if (!bVar3) goto LAB_004a55ca;
        in_FPUStatusWord = 0;
        if (*(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) < *(double *)(unaff_EBP + -0x24)) {
          *(undefined8 *)(*(int *)(unaff_EBP + -0x48) + 0x1c) = *(undefined8 *)(unaff_EBP + -0x24);
          FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),2,*(undefined4 *)(unaff_EBP + 0x14));
        }
        if (*(short *)(unaff_EBP + -0x14) == 0) goto LAB_004a5942;
        if (*(int *)(unaff_EBP + -0xc) == 4) break;
        if ((*(int *)(unaff_EBP + -0xc) != 5) ||
           (uVar4 = 0,
           *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) <=
           *(double *)(*(int *)(unaff_EBP + 0xc) + 8))) goto LAB_004a3fdb;
        if (DAT_0086c000 == 0) {
          fVar5 = (float10)1 / (float10)*(float *)(unaff_EBP + -0x10);
        }
        else {
          fVar5 = (float10)_adj_fdiv_m32(*(undefined4 *)(unaff_EBP + -0x10));
        }
        *(float *)(*(int *)(unaff_EBP + -0x48) + 0x134) = (float)fVar5;
        if ((uVar4 & 0xd) == 0) goto LAB_004a3fdb;
        bVar3 = false;
      }
      bVar3 = (in_FPUStatusWord & 0xd) == 0;
    }
LAB_004a55ca:
    __vbaFPException();
    return;
  }
  if (*(char *)(*(int *)(unaff_EBP + -0x48) + 0x6d) == '\0') {
    bVar3 = (in_FPUStatusWord & 0xd) == 0;
    if (!bVar3) goto LAB_004a3ed5;
    fVar5 = (float10)__vbaFpR4();
    if (fVar5 < (float10)0.0) {
      *(double *)(unaff_EBP + -0xf4) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
      fVar5 = (float10)__vbaFpR8();
      if (fVar5 < (float10)4.0) {
        *(double *)(unaff_EBP + -0xfc) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
        *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
             ((*(double *)(unaff_EBP + -0xfc) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10)) -
             *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c)) * (double)_DAT_0086dacc +
             *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14);
        *(double *)(unaff_EBP + -0x104) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
        *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
             *(double *)(unaff_EBP + -0x104) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
        bVar3 = true;
LAB_004a2710:
        if (bVar3) {
          FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),0,*(undefined4 *)(unaff_EBP + 0x14));
          return;
        }
        goto LAB_004a55ca;
      }
    }
    *(ushort *)(*(int *)(unaff_EBP + -0x48) + 0x60) =
         ~*(ushort *)(*(int *)(unaff_EBP + -0x48) + 0x60);
  }
  iVar2 = __vbaDerefAry1(DAT_0086c298,*(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 4));
  if ((*(byte *)(iVar2 + 0x14) & 0x80) != 0) {
    FUN_004b211f(*(undefined4 *)(unaff_EBP + 0x10),6);
  }
  uVar4 = 0;
  if ((*(float *)(*(int *)(unaff_EBP + -0x48) + 0x134) != 0.0) &&
     (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x10e) != 0)) {
    fVar5 = (float10)__vbaFpR8();
    *(double *)(unaff_EBP + -0x10c) = (double)fVar5;
    *(double *)(unaff_EBP + -0x114) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
    if ((uVar4 & 0xd) != 0) goto LAB_004a55ca;
    fVar5 = (float10)__vbaFpR8();
    if (fVar5 < (float10)*(double *)(unaff_EBP + -0x10c)) {
      *(undefined4 *)(unaff_EBP + -0x118) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x118) = 1;
    }
    fVar5 = (float10)__vbaFpR4();
    if ((float10)0.0 < fVar5) {
      *(undefined4 *)(unaff_EBP + -0x11c) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x11c) = 1;
    }
    if (*(int *)(unaff_EBP + -0x118) == 0 && *(int *)(unaff_EBP + -0x11c) == 0) {
      if (*(short *)(unaff_EBP + -0x2c) != 0) {
        *(double *)(unaff_EBP + -0xb0) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
        *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
             *(double *)(unaff_EBP + -0xb0) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
      }
      in_FPUStatusWord = 0;
      FUN_004afba5();
      DAT_0086dad4 = 0xffffffff;
      if ((*(short *)(unaff_EBP + -0x2c) != 0) ||
         (*(short *)(*(int *)(unaff_EBP + 0xc) + 0x5e) != 0)) goto LAB_004a5942;
      *(double *)(unaff_EBP + -0xb8) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x3c);
      *(double *)(*(int *)(unaff_EBP + -0x48) + 0x1c) =
           *(double *)(unaff_EBP + -0xb8) + *(double *)(*(int *)(unaff_EBP + 0xc) + 0x10);
      if ((in_FPUStatusWord & 0xd) == 0) goto LAB_004a5942;
      bVar3 = false;
      goto LAB_004a3f25;
    }
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -0x48) + 0x6d) = 2;
  if (*(short *)(*(int *)(unaff_EBP + -0x48) + 0x60) == 0) {
    *(double *)(unaff_EBP + -0x124) = (double)*(int *)(*(int *)(unaff_EBP + 0xc) + 0x38);
    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
         *(double *)(unaff_EBP + -0x124) + *(double *)(*(int *)(unaff_EBP + 0xc) + 8);
  }
  else {
    *(double *)(*(int *)(unaff_EBP + -0x48) + 0x14) =
         (double)((float)*(double *)(*(int *)(unaff_EBP + 0xc) + 8) -
                 *(float *)(*(int *)(unaff_EBP + -0x48) + 0x24));
  }
  FUN_004afba5(*(undefined4 *)(unaff_EBP + 0x10),0xffffffff,*(undefined4 *)(unaff_EBP + 0x14));
LAB_004a5942:
  *(undefined4 *)(unaff_EBP + -0x48) = 0;
  return;
}



// ==== FUN_004a5955 @ 0x4a5955 (size=4376) ====

/* WARNING: Instruction at (ram,0x004a6ba3) overlaps instruction at (ram,0x004a6ba1)
    */
/* WARNING: Removing unreachable block (ram,0x004a6ba9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 **
FUN_004a5955(undefined8 **param_1,undefined8 **param_2,uint param_3,undefined8 **param_4,
            undefined8 **param_5,double *param_6,undefined8 **param_7,undefined8 **param_8,
            int param_9)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar8;
  undefined8 *puVar6;
  undefined8 **ppuVar7;
  undefined8 **extraout_ECX;
  undefined8 **extraout_ECX_00;
  undefined8 **extraout_ECX_01;
  undefined8 **extraout_ECX_02;
  undefined8 **extraout_ECX_03;
  undefined8 **extraout_ECX_04;
  undefined8 **extraout_ECX_05;
  undefined8 **extraout_ECX_06;
  uint unaff_ESI;
  bool bVar9;
  bool bVar10;
  ushort in_FPUStatusWord;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar12;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar13;
  float10 extraout_ST1;
  undefined4 unaff_retaddr;
  double dStack_a4;
  double dStack_9c;
  double dStack_8c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 *puStack_30;
  undefined8 **ppuStack_28;
  undefined8 **ppuStack_24;
  undefined8 **ppuStack_20;
  undefined8 uStack_1c;
  undefined8 uStack_14;
  undefined8 **ppuStack_c;
  
  __vbaChkstk();
  if (499 < param_9) {
    if (param_9 < 0x1f6) {
      in_FPUStatusWord = 0;
      if (((float)*param_7 != 0.0 && (float)*param_8 != 0.0) &&
         (*(short *)((int)param_2 + 0x76) == 0)) {
        if (*(short *)(param_2 + 0x48) != 0) {
          if (*(short *)(param_2 + 0x48) == 3) {
            ppuStack_c = (undefined8 **)param_1[1];
            uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a5a23);
            __vbaDerefAry1();
          }
          else {
            if (((*(short *)(param_2 + 0x48) == 6 || *(short *)(param_2 + 0x48) == 10) ||
                *(short *)(param_2 + 0x48) == 5) || *(short *)(param_2 + 0x48) == 8) {
              return ppuStack_20;
            }
            if (*(short *)(param_2 + 0x48) == 2) {
              ppuStack_c = (undefined8 **)param_2[1];
              uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a5abc);
              iVar5 = __vbaDerefAry1();
              if (*(short *)(iVar5 + 0xb0) != 0) {
                return ppuStack_20;
              }
            }
          }
        }
        unaff_ESI = (uint)(ushort)-(ushort)(param_9 == 0x1f5);
        ppuStack_c = (undefined8 **)param_2[1];
        uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a5aef);
        iVar5 = __vbaDerefAry1();
        if (*(short *)(iVar5 + 0x44) == 0) {
          ppuStack_c = (undefined8 **)param_2[1];
          uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a5b08);
          iVar5 = __vbaDerefAry1();
          if ((*(short *)(iVar5 + 0x48) == 0) && ((ushort)-(ushort)(param_9 == 0x1f5) == 0)) {
            return ppuStack_20;
          }
        }
        ppuStack_c = (undefined8 **)param_1[1];
        uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a5b2d);
        iVar5 = __vbaDerefAry1();
        if (*(short *)(iVar5 + 0x68) == 0) {
          uStack_1c = 0.5;
        }
        else {
          uStack_1c = 0.0;
        }
        puStack_30 = (undefined8 *)((float)*param_8 + (float)uStack_1c);
        bVar10 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a5b54:
        do {
          if (!bVar10) goto LAB_004a649c;
          uStack_3c = *param_6 - uStack_1c;
          bVar9 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a5b69:
          if (!bVar9) goto LAB_004a6187;
          ppuStack_c = &puStack_30;
          uStack_14 = (double)CONCAT44(param_7,&uStack_3c);
          uStack_1c = (double)CONCAT44(param_5,param_1 + 10);
          ppuStack_20 = param_1 + 9;
          ppuStack_24 = param_1 + 7;
          ppuStack_28 = param_1 + 5;
          sVar1 = FUN_0057b2c8();
          if (sVar1 == 0) goto LAB_004a621a;
          if (param_9 != 0x1f5) {
LAB_004a5e24:
            ppuStack_c = param_4;
            uStack_14 = (double)CONCAT44(param_3,0xffffffff);
            uStack_1c = (double)CONCAT44(0x4a5e31,(undefined8 *)uStack_1c);
            sVar1 = FUN_0049297a();
            if (sVar1 != 0) {
              return ppuStack_20;
            }
            if (DAT_0086dad8 != 0) {
              DAT_0086dad8 = 0;
              ppuStack_28 = (undefined8 **)0x0;
            }
            if (*(short *)(param_2 + 0x55) != 0) {
              return ppuStack_20;
            }
            if (*(short *)(param_2 + 0x39) != 0) {
              return ppuStack_20;
            }
            if (*(short *)(param_1 + 0x48) == 1) {
              return ppuStack_20;
            }
            bVar9 = (in_FPUStatusWord & 0xd) == 0;
            goto LAB_004a5ea1;
          }
          ppuStack_28 = (undefined8 **)0xffff;
          if (*(short *)(param_1 + 0x42) != 0) {
            return ppuStack_20;
          }
          if (*(short *)(param_1 + 0x48) != 1) {
            if (*(short *)(param_1 + 0x48) == 2) {
              ppuStack_c = (undefined8 **)param_1[1];
              uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a5d78);
              iVar5 = __vbaDerefAry1();
              if (*(short *)(iVar5 + 0xb0) != 0) goto LAB_004a5e24;
            }
LAB_004a5d88:
            ppuStack_c = (undefined8 **)0x0;
            uStack_14 = (double)CONCAT44(param_3,0x4a5d92);
            iVar5 = FUN_006ac4cc();
            if (iVar5 != 0) {
              ppuStack_c = (undefined8 **)param_2[0x52];
              uStack_14 = (double)CONCAT44(param_1[0x52],2);
              uStack_1c = (double)CONCAT44(iVar5,&DAT_004a5dbd);
                    /* WARNING: Could not recover jumptable at 0x004a5db7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              ppuVar7 = (undefined8 **)(*_DAT_00872a94)();
              return ppuVar7;
            }
            ppuStack_c = (undefined8 **)param_1[1];
            uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a5df9);
            iVar5 = __vbaDerefAry1();
            if (*(code **)(iVar5 + 0xe8) == (code *)0x0) {
              return ppuStack_20;
            }
            ppuStack_c = param_4;
            uStack_14 = (double)CONCAT44(param_3,&DAT_004a5e16);
                    /* WARNING: Could not recover jumptable at 0x004a5e13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            ppuVar7 = (undefined8 **)(**(code **)(iVar5 + 0xe8))();
            return ppuVar7;
          }
          ppuStack_c = (undefined8 **)param_2[1];
          uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a5bf2);
          iVar5 = __vbaDerefAry1();
          if (*(short *)(iVar5 + 0xb4) != 0) {
            return ppuStack_20;
          }
          ppuStack_c = (undefined8 **)(int)*(short *)((int)param_1 + 0x122);
          uStack_14 = (double)CONCAT44(DAT_0086c0f8,0x4a5c18);
          iVar5 = __vbaDerefAry1();
          ppuStack_c = (undefined8 **)(int)*(short *)((int)param_1 + 0x122);
          uStack_14 = (double)CONCAT44(DAT_0086c0f8,0x4a5c30);
          iVar3 = __vbaDerefAry1();
          uStack_1c = ((double)*(int *)(iVar3 + 0x30) + *(double *)(iVar5 + 0x10)) -
                      *(double *)(param_2 + 7);
          bVar9 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a5c49:
          bVar10 = false;
          if (bVar9) {
            ppuStack_c = (undefined8 **)param_2[0x30];
            uStack_14 = 2.40773949912542e-317;
            fVar12 = (float10)FUN_00636a4a();
            puStack_30 = (undefined8 *)(float)fVar12;
            in_FPUStatusWord = 0;
            bVar10 = 0.0 < uStack_1c;
            ppuStack_c = (undefined8 **)(int)*(short *)((int)param_1 + 0x122);
            uStack_14 = (double)CONCAT44(DAT_0086c0f8,0x4a5c9b);
            iVar5 = __vbaDerefAry1();
            fVar12 = (float10)*(float *)(iVar5 + 0x38) - (float10)(float)puStack_30;
            bVar9 = false;
            ppuVar7 = extraout_ECX;
            if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a68b4;
            ppuStack_c = (undefined8 **)0x4a5cb0;
            fVar12 = (float10)__vbaFpR4();
            ppuStack_c = (undefined8 **)0x4a5cc1;
            fVar11 = (float10)__vbaFpR4();
            in_FPUStatusWord = 0;
            ppuStack_c = (undefined8 **)(int)*(short *)((int)param_1 + 0x122);
            uStack_14 = (double)CONCAT44(DAT_0086c0f8,0x4a5cf9);
            iVar5 = __vbaDerefAry1();
            if ((ushort)(-(ushort)(bVar10 && fVar11 <= (float10)(float)fVar12) &
                        ~*(ushort *)(iVar5 + 0x5c)) != 0) {
              uStack_3c = *(double *)(param_1 + 7) - uStack_1c;
              bVar10 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a5d1a:
              bVar9 = false;
              if (!bVar10) {
LAB_004a6187:
                if (!bVar9) {
                  ppuVar7 = (undefined8 **)__vbaFPException();
                  return ppuVar7;
                }
                ppuStack_c = (undefined8 **)0x4a6192;
                puVar6 = (undefined8 *)__vbaFpI4();
                param_1[0x3d] = puVar6;
                bVar9 = false;
                if ((in_FPUStatusWord & 0xd) == 0) {
                  ppuStack_c = (undefined8 **)0x4a61c5;
                  puVar6 = (undefined8 *)__vbaFpI4();
                  param_1[0x3e] = puVar6;
                  goto LAB_004a621a;
                }
LAB_004a63ba:
                if (!bVar9) goto LAB_004a66ab;
                ppuStack_c = (undefined8 **)0x4a63c5;
                fVar12 = (float10)__vbaFpR8();
                in_FPUStatusWord = 0;
                if (fVar12 <= (float10)dStack_9c) {
                  ppuStack_c = (undefined8 **)param_2[1];
                  uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a6480);
                  iVar5 = __vbaDerefAry1();
                  if (*(short *)(iVar5 + 0x46) == 0) goto LAB_004a64a2;
                  *(double *)(param_1 + 5) = (double)((float)*param_7 + (float)*(double *)param_5);
                  bVar10 = (in_FPUStatusWord & 0xd) == 0;
                  goto LAB_004a649c;
                }
                ppuStack_c = (undefined8 **)param_2[1];
                uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a63e5);
                iVar5 = __vbaDerefAry1();
                if (*(short *)(iVar5 + 0x46) == 0) {
LAB_004a6408:
                  ppuStack_c = (undefined8 **)param_2[1];
                  uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a6419);
                  iVar5 = __vbaDerefAry1();
                  if (*(short *)(iVar5 + 0x44) != 0) {
                    ppuStack_c = (undefined8 **)param_1[1];
                    uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a6432);
                    iVar5 = __vbaDerefAry1();
                    if (*(short *)(iVar5 + 0x44) != 0) goto LAB_004a6453;
                  }
                  ppuStack_c = (undefined8 **)param_2[1];
                  uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a644b);
                  iVar5 = __vbaDerefAry1();
                  if (*(short *)(iVar5 + 0x46) == 0) goto LAB_004a66ca;
LAB_004a6453:
                  ppuStack_c = (undefined8 **)-(int)param_4;
                  uStack_14 = (double)((ulonglong)uStack_14 & 0xffffffff);
                  uStack_1c = (double)CONCAT44(0x4a6463,(undefined8 *)uStack_1c);
                  FUN_004afba5();
                  ppuStack_20 = (undefined8 **)&DAT_00000004;
                  unaff_ESI = param_3;
                  goto LAB_004a66ca;
                }
                *(double *)(param_1 + 5) = (double)((float)*(double *)param_5 - (float)param_1[9]);
                bVar10 = false;
                fVar12 = extraout_ST0_03;
                if ((in_FPUStatusWord & 0xd) == 0) goto LAB_004a6408;
LAB_004a69e5:
                if (!bVar10) {
LAB_004a6655:
                  bVar9 = false;
                  if (!bVar10) goto LAB_004a5ea1;
                  fVar12 = fVar12 + (float10)*(double *)param_5;
                  bVar9 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a6664:
                  if (!bVar9) goto LAB_004a677d;
                  ppuStack_c = (undefined8 **)0x4a666f;
                  fVar12 = (float10)__vbaFpR8();
                  in_FPUStatusWord = 0;
                  if ((float10)dStack_a4 < fVar12) {
                    *(double *)(param_1 + 5) =
                         (double)((float)*(double *)param_5 - (float)param_1[9]);
                    goto LAB_004a66b1;
                  }
                  *(double *)(param_1 + 5) = (double)((float)*param_7 + (float)*(double *)param_5);
                  bVar9 = true;
LAB_004a66ab:
                  bVar10 = false;
                  if (bVar9) goto LAB_004a66b1;
LAB_004a649c:
                  bVar9 = false;
                  if (bVar10) {
LAB_004a64a2:
                    ppuStack_c = (undefined8 **)param_2[1];
                    uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a64b3);
                    iVar5 = __vbaDerefAry1();
                    if (*(short *)(iVar5 + 0x44) == 0) {
LAB_004a64d4:
                      ppuStack_c = (undefined8 **)param_2[1];
                      uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a64e5);
                      iVar5 = __vbaDerefAry1();
                      if (*(short *)(iVar5 + 0x46) == 0) goto LAB_004a66ca;
                    }
                    else {
                      ppuStack_c = (undefined8 **)param_1[1];
                      uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a64cc);
                      iVar5 = __vbaDerefAry1();
                      if (*(short *)(iVar5 + 0x44) == 0) goto LAB_004a64d4;
                    }
                    ppuStack_c = (undefined8 **)-(int)param_4;
                    uStack_14 = (double)(ulonglong)param_3;
                    uStack_1c = (double)CONCAT44(0x4a64fd,(undefined8 *)uStack_1c);
                    FUN_004afba5();
                    ppuStack_20 = (undefined8 **)&DAT_00000003;
LAB_004a66ca:
                    ppuStack_c = (undefined8 **)param_1[1];
                    uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a66db);
                    iVar5 = __vbaDerefAry1();
                    if (*(short *)(iVar5 + 0x3a) == 0) {
                      return ppuStack_20;
                    }
                    if (ppuStack_20 == (undefined8 **)&DAT_00000001) {
                      ppuStack_24 = (undefined8 **)0xffff;
                      goto LAB_004a681d;
                    }
                    if (ppuStack_20 != (undefined8 **)0x0) goto LAB_004a681d;
                    in_FPUStatusWord = 0;
                    if ((float)param_1[0x4d] == 0.0) goto LAB_004a681d;
                    ppuStack_c = (undefined8 **)param_1[0x4d];
                    uStack_14 = (double)CONCAT44(0x4a672b,(undefined8 *)uStack_14);
                    sVar1 = __vbaR4Sgn();
                    ppuStack_c = (undefined8 **)param_1[0x2f];
                    uStack_14 = (double)CONCAT44(0x4a6740,(undefined8 *)uStack_14);
                    sVar2 = __vbaR4Sgn();
                    if (sVar1 != sVar2) goto LAB_004a681d;
                    fVar12 = extraout_ST0_04;
                    if (DAT_0086c000 != 0) {
                      ppuStack_c = param_1;
                      uStack_14 = (double)CONCAT44(0x4a6775,(undefined8 *)uStack_14);
                      _adj_fdiv_r();
                      fVar12 = extraout_ST1;
                    }
                    bVar9 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a677d:
                    bVar10 = false;
                    if (bVar9) {
                      puStack_30 = (undefined8 *)0x40800000;
                      uStack_44 = (double)(((float)param_1[10] + (float)*(double *)(param_1 + 7)) -
                                          2.0);
                      bVar9 = (in_FPUStatusWord & 0xd) == 0;
                      if (!bVar9) goto LAB_004a62df;
                      if (DAT_0086c000 == 0) {
                        fVar12 = (float10)(float)param_1[9] / (float10)2.0;
                        ppuVar7 = param_1;
                      }
                      else {
                        ppuStack_c = (undefined8 **)0x40000000;
                        uStack_14 = (double)CONCAT44(0x4a67d0,(undefined8 *)uStack_14);
                        fVar12 = (float10)_adj_fdiv_m32();
                        ppuVar7 = extraout_ECX_05;
                      }
                      bVar9 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a67d4:
                      if (!bVar9) goto LAB_004a6082;
                      uStack_3c = (double)((fVar12 + (float10)*(double *)(ppuVar7 + 5)) -
                                          (float10)2.0);
                      bVar10 = (in_FPUStatusWord & 0xd) == 0;
                      if (!bVar10) {
LAB_004a6368:
                        bVar9 = false;
                        if (!bVar10) goto LAB_004a5c49;
                        bVar10 = false;
                        if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a5b54;
                        ppuStack_c = (undefined8 **)0x4a6380;
                        fVar12 = (float10)__vbaFpR8();
                        dStack_9c = (double)fVar12;
                        if (DAT_0086c000 == 0) {
                          fVar12 = (float10)(float)*param_7 / (float10)2.0;
                        }
                        else {
                          ppuStack_c = (undefined8 **)0x40000000;
                          uStack_14 = (double)CONCAT44(0x4a63a7,(undefined8 *)uStack_14);
                          fVar12 = (float10)_adj_fdiv_m32();
                        }
                        bVar9 = (in_FPUStatusWord & 0xd) == 0;
                        if (!bVar9) goto LAB_004a6664;
                        bVar9 = (in_FPUStatusWord & 0xd) == 0;
                        goto LAB_004a63ba;
                      }
                      ppuStack_c = param_8;
                      uStack_14 = (double)CONCAT44(param_7,param_6);
                      uStack_1c = (double)CONCAT44(param_5,&stack0xffffffcc);
                      ppuStack_20 = &puStack_30;
                      ppuStack_24 = (undefined8 **)&uStack_44;
                      ppuStack_28 = (undefined8 **)&uStack_3c;
                      sVar1 = FUN_0057b2c8();
                      if (sVar1 != 0) {
                        ppuStack_24 = (undefined8 **)0xffff;
                      }
LAB_004a681d:
                      if ((short)ppuStack_24 == 0) {
                        return ppuStack_20;
                      }
                      if (param_1[0x47] == (undefined8 *)0x1869f) {
                        return ppuStack_20;
                      }
                      ppuStack_c = (undefined8 **)0x4a684a;
                      sVar1 = __vbaI4Sgn();
                      uVar8 = (undefined2)((uint)param_1 >> 0x10);
                      ppuStack_c = (undefined8 **)CONCAT22(uVar8,*(undefined2 *)(param_1 + 0x18));
                      uStack_14 = (double)CONCAT44(0x4a685a,(undefined8 *)uStack_14);
                      puVar6 = (undefined8 *)FUN_00636b1b();
                      if ((undefined8 *)(int)sVar1 == puVar6) {
                        if (*(short *)(param_1 + 0x18) != 0) {
                          ppuStack_c = (undefined8 **)0x4a687e;
                          ppuStack_c = (undefined8 **)__vbaI4Abs();
                          uStack_14 = (double)CONCAT44(DAT_00872558,0x4a688a);
                          iVar5 = __vbaDerefAry1();
                          if (*(double *)(param_2 + 5) < *(double *)(iVar5 + 0x14)) {
                            param_1[0x47] = (undefined8 *)-(int)param_4;
                          }
LAB_004a6907:
                          in_FPUStatusWord = 0;
                          goto LAB_004a6929;
                        }
                        fVar12 = (float10)(float)*param_7 + (float10)*(double *)(param_2 + 5);
                        bVar9 = (in_FPUStatusWord & 0xd) == 0;
                        ppuVar7 = param_7;
LAB_004a68b4:
                        if (!bVar9) goto LAB_004a5f9e;
                        ppuStack_c = (undefined8 **)0x4a68bf;
                        fVar12 = (float10)__vbaFpR8();
                        ppuStack_c = (undefined8 **)param_1[0x47];
                        uStack_14 = (double)CONCAT44(DAT_00872558,0x4a68d9);
                        __vbaDerefAry1();
                        bVar10 = false;
                        if ((in_FPUStatusWord & 0xd) == 0) {
                          ppuStack_c = (undefined8 **)0x4a68f0;
                          fVar11 = (float10)__vbaFpR8();
                          if (fVar11 < (float10)(double)fVar12) {
                            param_1[0x47] = (undefined8 *)param_4;
                          }
                          goto LAB_004a6907;
                        }
LAB_004a65b5:
                        bVar9 = false;
                        if (bVar10) {
                          uStack_1c = (double)CONCAT44(0x4a65c0,(undefined8 *)uStack_1c);
                          fVar12 = (float10)__vbaFpR4();
                          in_FPUStatusWord = 0;
                          if ((float10)-1.0 <= fVar12) {
                            uStack_1c = (double)CONCAT44(param_1[1],DAT_0086dac4);
                            ppuStack_20 = (undefined8 **)0x4a65dc;
                            iVar5 = __vbaDerefAry1();
                            if (*(short *)(iVar5 + 0x6c) == 0) goto LAB_004a609c;
                          }
LAB_004a65e9:
                          if (DAT_0086c000 == 0) {
                            fVar12 = (float10)(float)param_1[9] / (float10)2.0;
                            ppuVar7 = param_1;
                          }
                          else {
                            uStack_1c = 2.0000000021652857;
                            fVar12 = (float10)_adj_fdiv_m32();
                            ppuVar7 = extraout_ECX_04;
                          }
                          bVar10 = false;
                          if ((in_FPUStatusWord & 0xd) != 0) {
LAB_004a6073:
                            bVar9 = false;
                            if (bVar10) {
                              bVar9 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a6082:
                              do {
                                if (!bVar9) goto LAB_004a66ab;
                                uStack_1c = (double)CONCAT44(0x4a608d,(undefined8 *)uStack_1c);
                                fVar12 = (float10)__vbaFpR8();
                                in_FPUStatusWord = 0;
                                if ((float10)dStack_8c < fVar12) goto LAB_004a609c;
                                uStack_1c = (double)CONCAT44(param_2[1],DAT_0086dac4);
                                ppuStack_20 = (undefined8 **)0x4a61e1;
                                iVar5 = __vbaDerefAry1();
                                if (*(short *)(iVar5 + 0x46) == 0) goto LAB_004a621a;
                                *(double *)(param_1 + 7) =
                                     (double)((float)*param_8 + (float)*param_6);
                                bVar9 = false;
                              } while ((in_FPUStatusWord & 0xd) != 0);
                              uStack_1c = (double)CONCAT44(-(int)param_4,2);
                              uStack_14 = (double)CONCAT44(uStack_14._4_4_,param_3);
                              FUN_004afba5();
LAB_004a621a:
                              do {
                                uStack_1c = (double)CONCAT44(param_1[1],DAT_0086dac4);
                                ppuStack_20 = (undefined8 **)0x4a622b;
                                piVar4 = (int *)__vbaDerefAry1();
                                if (*piVar4 == 0x1a) {
                                  if (param_1[1] == (undefined8 *)0x4e) {
                                    return ppuStack_20;
                                  }
                                  uStack_1c = (double)CONCAT44(param_2[1],DAT_0086dac4);
                                  ppuStack_20 = (undefined8 **)0x4a624f;
                                  piVar4 = (int *)__vbaDerefAry1();
                                  if ((*piVar4 == 0x1a) && (param_2[1] != (undefined8 *)0x4e)) {
                                    return ppuStack_20;
                                  }
                                }
                                if ((short)ppuStack_28 != 0) {
                                  uStack_1c = (double)CONCAT44(param_2[1],DAT_0086dac4);
                                  ppuStack_20 = (undefined8 **)0x4a627b;
                                  iVar5 = __vbaDerefAry1();
                                  if (*(short *)(iVar5 + 0x46) == 0) {
                                    return ppuStack_20;
                                  }
                                }
LAB_004a6288:
                                ppuStack_c = param_8;
                                uStack_14 = (double)CONCAT44(param_7,param_6);
                                uStack_1c = (double)CONCAT44(param_5,param_1 + 10);
                                ppuStack_20 = param_1 + 9;
                                ppuStack_24 = param_1 + 7;
                                ppuStack_28 = param_1 + 5;
                                sVar1 = FUN_0057b2c8();
                                if (sVar1 == 0) goto LAB_004a66ca;
                                uStack_1c = (double)(((float)*(double *)(param_1 + 5) -
                                                     (float)param_1[0x2f]) - (float)param_1[0x31]);
                                bVar9 = (in_FPUStatusWord & 0xd) == 0;
                                fVar12 = extraout_ST0_02;
LAB_004a62df:
                                bVar10 = false;
                                if (!bVar9) goto LAB_004a5b54;
                                uStack_14 = (double)(((float)*(double *)param_5 -
                                                     (float)param_2[0x2f]) - (float)param_2[0x31]);
                                bVar9 = (in_FPUStatusWord & 0xd) == 0;
                                ppuVar7 = param_1;
                                if (!bVar9) {
LAB_004a5ee1:
                                  if (!bVar9) goto LAB_004a6030;
                                  uStack_1c = (double)CONCAT44(0x4a5eec,(undefined8 *)uStack_1c);
                                  fVar12 = (float10)__vbaFpR4();
                                  in_FPUStatusWord = 0;
                                  if (fVar12 < (float10)-1.0) goto LAB_004a5f15;
                                  uStack_1c = (double)CONCAT44(param_1[1],DAT_0086dac4);
                                  ppuStack_20 = (undefined8 **)0x4a5f08;
                                  iVar5 = __vbaDerefAry1();
                                  if (*(short *)(iVar5 + 0x68) != 0) goto LAB_004a5f15;
LAB_004a609c:
                                  ppuStack_c = (undefined8 **)param_2[1];
                                  uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a60ad);
                                  iVar5 = __vbaDerefAry1();
                                  ppuVar7 = extraout_ECX_02;
                                  fVar12 = extraout_ST0_00;
                                  if (*(short *)(iVar5 + 0x46) == 0) goto code_r0x004a60b5;
                                  goto LAB_004a60d2;
                                }
                                ppuStack_c = param_8;
                                uStack_14 = (double)CONCAT44(param_7,param_6);
                                uStack_1c = (double)CONCAT44(&uStack_14,param_1 + 10);
                                ppuStack_20 = param_1 + 9;
                                ppuStack_24 = param_1 + 7;
                                ppuStack_28 = (undefined8 **)&uStack_1c;
                                sVar1 = FUN_0057b2c8();
                                if (sVar1 == 0) {
                                  if (DAT_0086c000 != 0) {
                                    ppuStack_c = (undefined8 **)0x40000000;
                                    uStack_14 = (double)CONCAT44(0x4a6364,(undefined8 *)uStack_14);
                                    _adj_fdiv_m32();
                                  }
                                  bVar10 = (in_FPUStatusWord & 0xd) == 0;
                                  goto LAB_004a6368;
                                }
                                ppuStack_c = (undefined8 **)param_2[1];
                                uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a651a);
                                iVar5 = __vbaDerefAry1();
                                if (*(short *)(iVar5 + 0x46) == 0) goto LAB_004a66b1;
                                ppuStack_c = (undefined8 **)param_2[1];
                                uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a6537);
                                piVar4 = (int *)__vbaDerefAry1();
                                if (*piVar4 == 0x1a) {
                                  ppuStack_c = (undefined8 **)param_1[1];
                                  uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a654d);
                                  piVar4 = (int *)__vbaDerefAry1();
                                  if (*piVar4 == 0x1a) goto LAB_004a66b1;
                                }
                                bVar9 = false;
                                if ((in_FPUStatusWord & 0xd) == 0) {
                                  ppuStack_c = (undefined8 **)0x4a6578;
                                  fVar12 = (float10)__vbaFpR8();
                                  in_FPUStatusWord = 0;
                                  if (((float10)1.0 < fVar12) || ((short)unaff_ESI == 0))
                                  goto LAB_004a65e9;
                                  bVar10 = true;
                                  goto LAB_004a65b5;
                                }
LAB_004a5ea1:
                                bVar10 = false;
                                if (!bVar9) goto LAB_004a649c;
                                ppuStack_c = (undefined8 **)0x4a5eac;
                                fVar12 = (float10)__vbaFpR8();
                                in_FPUStatusWord = 0;
                                if (fVar12 <= (float10)1.0) {
                                  fVar12 = ((float10)(float)param_1[0x30] +
                                           (float10)(float)param_1[0x32]) -
                                           ((float10)(float)param_2[0x30] +
                                           (float10)(float)param_2[0x32]);
                                  bVar9 = true;
                                  ppuVar7 = param_2;
                                  goto LAB_004a5ee1;
                                }
LAB_004a5f15:
                                uStack_1c = (double)CONCAT44(param_2[1],DAT_0086dac4);
                                ppuStack_20 = (undefined8 **)0x4a5f2f;
                                piVar4 = (int *)__vbaDerefAry1();
                                if (*piVar4 == 8) {
                                  uStack_14 = *param_6;
                                }
                                else {
                                  uStack_14 = *(double *)(param_2 + 0xd);
                                }
                                ppuVar7 = extraout_ECX_00;
                                fVar12 = extraout_ST0;
                                if (*(char *)((int)param_2 + 0x71) == '\0') goto LAB_004a5f77;
                                uStack_14 = uStack_14 + (double)*(byte *)((int)param_2 + 0x71);
                                bVar9 = (in_FPUStatusWord & 0xd) == 0;
                                while( true ) {
                                  bVar10 = false;
                                  if (!bVar9) goto LAB_004a649c;
LAB_004a5f77:
                                  in_FPUStatusWord = 0;
                                  if ((float)param_2[0x30] < 0.0) {
                                    uStack_14 = (double)((float)uStack_14 - (float)param_2[0x30]);
                                    bVar9 = true;
LAB_004a5f9e:
                                    if (!bVar9) goto LAB_004a67d4;
                                  }
                                  in_FPUStatusWord = 0;
                                  if ((float)param_2[0x32] < 0.0) {
                                    uStack_14 = (double)((float)uStack_14 - (float)param_2[0x32]);
                                  }
                                  uStack_1c = (double)CONCAT44(param_8,param_7);
                                  ppuStack_20 = (undefined8 **)&uStack_14;
                                  ppuStack_24 = param_5;
                                  ppuStack_28 = param_1 + 10;
                                  puStack_30 = &uStack_1c;
                                  uStack_3c = (double)CONCAT44(0x4a5ffc,(undefined8 *)uStack_3c);
                                  sVar1 = FUN_0057b2c8();
                                  if (sVar1 != 0) break;
                                  if (DAT_0086c000 == 0) {
                                    fVar12 = (float10)(float)param_1[10] / (float10)2.0;
                                    ppuVar7 = param_1;
                                  }
                                  else {
                                    uStack_1c = 2.000000002164617;
                                    fVar12 = (float10)_adj_fdiv_m32();
                                    ppuVar7 = extraout_ECX_01;
                                  }
                                  bVar9 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a6030:
                                  if (!bVar9) goto LAB_004a67d4;
                                  fVar12 = fVar12 + (float10)*(double *)(ppuVar7 + 7);
                                  bVar9 = false;
                                  if ((in_FPUStatusWord & 0xd) == 0) {
                                    uStack_1c = (double)CONCAT44(0x4a6048,(undefined8 *)uStack_1c);
                                    fVar12 = (float10)__vbaFpR8();
                                    dStack_8c = (double)fVar12;
                                    if (DAT_0086c000 != 0) {
                                      uStack_1c = 2.0000000021646467;
                                      _adj_fdiv_m32();
                                    }
                                    bVar10 = (in_FPUStatusWord & 0xd) == 0;
                                    goto LAB_004a6073;
                                  }
                                }
                              } while( true );
                            }
                            goto LAB_004a5b69;
                          }
                          fVar12 = fVar12 + (float10)*(double *)(ppuVar7 + 5);
                          bVar10 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a661f:
                          bVar9 = false;
                          if (!bVar10) goto LAB_004a6952;
                          ppuStack_c = (undefined8 **)0x4a662a;
                          fVar12 = (float10)__vbaFpR8();
                          dStack_a4 = (double)fVar12;
                          if (DAT_0086c000 == 0) {
                            fVar12 = (float10)(float)*param_7 / (float10)2.0;
                          }
                          else {
                            ppuStack_c = (undefined8 **)0x40000000;
                            uStack_14 = (double)CONCAT44(0x4a6651,(undefined8 *)uStack_14);
                            fVar12 = (float10)_adj_fdiv_m32();
                          }
                          bVar10 = (in_FPUStatusWord & 0xd) == 0;
                          goto LAB_004a6655;
                        }
                        goto LAB_004a5b69;
                      }
                      ppuStack_c = (undefined8 **)CONCAT22(uVar8,*(undefined2 *)(param_1 + 0x18));
                      uStack_14 = (double)CONCAT44(0x4a6916,(undefined8 *)uStack_14);
                      iVar5 = FUN_00636b1b();
                      puVar6 = (undefined8 *)((longlong)iVar5 * (longlong)(int)param_3);
                      if ((longlong)(int)puVar6 != (longlong)iVar5 * (longlong)(int)param_3) {
                        ppuStack_c = (undefined8 **)FUN_004a6acd;
                        __vbaErrorOverflow();
                        uStack_1c = (double)(ZEXT48(ExceptionList) << 0x20);
                        ppuStack_20 = (undefined8 **)0x0;
                        uStack_14 = (double)CONCAT44(&stack0xffffffcc,&DAT_0040c026);
                        ppuStack_c = (undefined8 **)&DAT_00401b90;
                        uStack_3c = (double)CONCAT44(DAT_00872558,&ppuStack_20);
                        uStack_44 = (double)CONCAT44(0x4a6b09,(undefined8 *)uStack_44);
                        ExceptionList = (void *)((int)&uStack_1c + 4);
                        puStack_30 = (undefined8 *)(int)sVar1;
                        __vbaAryLock();
                        uStack_3c = (double)CONCAT44(unaff_retaddr,ppuStack_20);
                        uStack_44 = (double)CONCAT44(0x4a6b14,(undefined8 *)uStack_44);
                        iVar5 = __vbaDerefAry1();
                        uStack_3c = (double)CONCAT44(param_1,DAT_00872558);
                        uStack_44 = (double)CONCAT44(0x4a6b25,(undefined8 *)uStack_44);
                        iVar3 = __vbaDerefAry1();
                        uStack_3c = (double)CONCAT44(*(undefined4 *)(iVar3 + 4),DAT_0086dac4);
                        uStack_44 = (double)CONCAT44(0x4a6b33,(undefined8 *)uStack_44);
                        iVar3 = __vbaDerefAry1();
                        if (*(short *)(iVar3 + 0xe4) != 0) goto LAB_004a6c7f;
                        uStack_3c = (double)CONCAT44(param_1,DAT_00872558);
                        uStack_44 = (double)CONCAT44(0x4a6b50,(undefined8 *)uStack_44);
                        iVar3 = __vbaDerefAry1();
                        uStack_3c = (double)CONCAT44(*(undefined4 *)(iVar3 + 4),DAT_0086dac4);
                        uStack_44 = (double)CONCAT44(0x4a6b5e,(undefined8 *)uStack_44);
                        iVar3 = __vbaDerefAry1();
                        if (*(short *)(iVar3 + 0xe2) != 0) {
                          uStack_3c = (double)CONCAT44(param_1,DAT_00872558);
                          uStack_44 = (double)CONCAT44(0x4a6b77,(undefined8 *)uStack_44);
                          iVar3 = __vbaDerefAry1();
                          if (*(int *)(iVar3 + 0x84) != 3) goto LAB_004a6c7f;
                        }
                        uStack_3c = (double)CONCAT44(param_1,DAT_00872558);
                        uStack_44 = (double)CONCAT44(0x4a6b92,(undefined8 *)uStack_44);
                        iVar3 = __vbaDerefAry1();
                        if (*(int *)(iVar3 + 4) == 0x86) goto LAB_004a6c7f;
                        if (iVar3 == 0) {
                          uStack_3c = (double)CONCAT44(unaff_retaddr,0x49749a);
                          FUN_00493e0f();
                          ppuVar7 = (undefined8 **)FUN_004974b5();
                          return ppuVar7;
                        }
                        if (*(int *)(iVar3 + 4) == 0x87) goto LAB_004a6c7f;
                        *(undefined2 *)param_2 = 0xffff;
                        if (*(short *)(iVar5 + 0x120) == 0 || *(short *)(iVar5 + 0x120) == 2) {
                          uStack_3c = (double)CONCAT44(param_1,DAT_00872558);
                          uStack_44 = (double)CONCAT44(0x4a6bfb,(undefined8 *)uStack_44);
                          iVar5 = __vbaDerefAry1();
                          uStack_3c = (double)CONCAT44(*(undefined4 *)(iVar5 + 4),DAT_0086dac4);
                          uStack_44 = (double)CONCAT44(0x4a6c09,(undefined8 *)uStack_44);
                          iVar5 = __vbaDerefAry1();
                          if (*(short *)(iVar5 + 0x46) == 0) {
                            uStack_3c = (double)CONCAT44(param_1,DAT_00872558);
                            uStack_44 = (double)CONCAT44(0x4a6c1f,(undefined8 *)uStack_44);
                            iVar5 = __vbaDerefAry1();
                            uStack_3c = (double)CONCAT44(*(undefined4 *)(iVar5 + 4),DAT_0086dac4);
                            uStack_44 = (double)CONCAT44(0x4a6c2d,(undefined8 *)uStack_44);
                            iVar5 = __vbaDerefAry1();
                            if (*(short *)(iVar5 + 0x48) == 0) goto LAB_004a6c7a;
                          }
                          uStack_3c = (double)CONCAT44(param_1,DAT_00872558);
                          uStack_44 = (double)CONCAT44(0x4a6c43,(undefined8 *)uStack_44);
                          iVar5 = __vbaDerefAry1();
                          sVar1 = *(short *)(iVar5 + 0x120);
                          uStack_3c = (double)CONCAT44(param_1,DAT_00872558);
                          uStack_44 = (double)CONCAT44(0x4a6c5e,(undefined8 *)uStack_44);
                          iVar5 = __vbaDerefAry1();
                          if (sVar1 == 0 || *(short *)(iVar5 + 0x120) == 2) {
                            *(undefined2 *)param_2 = 0;
                          }
                        }
LAB_004a6c7a:
                        uStack_1c = (double)CONCAT62(uStack_1c._2_6_,0xffff);
LAB_004a6c7f:
                        uStack_3c = (double)CONCAT44(&ppuStack_20,0x4a6c8c);
                        __vbaAryUnlock();
                        uStack_3c = (double)CONCAT44(&DAT_004a6c9b,&ppuStack_20);
                        uStack_44 = (double)CONCAT44(0x4a6c9a,(undefined8 *)uStack_44);
                        ppuVar7 = (undefined8 **)__vbaAryUnlock();
                        return ppuVar7;
                      }
                      param_1[0x47] = puVar6;
LAB_004a6929:
                      if (DAT_0086c000 == 0) {
                        fVar12 = (float10)(float)param_1[9] / (float10)2.0;
                        ppuVar7 = param_1;
                      }
                      else {
                        ppuStack_c = (undefined8 **)0x40000000;
                        uStack_14 = (double)CONCAT44(0x4a694e,(undefined8 *)uStack_14);
                        fVar12 = (float10)_adj_fdiv_m32();
                        ppuVar7 = extraout_ECX_06;
                      }
                      bVar9 = (in_FPUStatusWord & 0xd) == 0;
LAB_004a6952:
                      if (!bVar9) goto LAB_004a5b69;
                      uStack_1c = (double)(fVar12 + (float10)*(double *)(ppuVar7 + 5));
                      bVar10 = (in_FPUStatusWord & 0xd) == 0;
                      if (!bVar10) goto LAB_004a5d1a;
                      if (*(short *)(param_1 + 0x18) != 0) {
                        if (*(double *)(param_2 + 5) <= uStack_1c) {
                          param_1[0x47] = (undefined8 *)0x1869f;
                        }
                        ppuStack_c = (undefined8 **)0x4a69ab;
                        fVar12 = (float10)__vbaFpR8();
                        if (fVar12 <= (float10)*(double *)(param_1 + 5)) {
                          return ppuStack_20;
                        }
                        if (*(double *)(param_1 + 5) <= *(double *)(param_2 + 5)) {
                          return ppuStack_20;
                        }
                        param_1[0x47] = (undefined8 *)0x1869f;
                        return ppuStack_20;
                      }
                      fVar12 = (float10)(float)*param_7 + (float10)*(double *)(param_2 + 5);
                      bVar10 = (in_FPUStatusWord & 0xd) == 0;
                      goto LAB_004a69e5;
                    }
                    goto LAB_004a649c;
                  }
                  goto LAB_004a6187;
                }
                ppuStack_c = (undefined8 **)0x4a69f0;
                fVar12 = (float10)__vbaFpR8();
                in_FPUStatusWord = 0;
                if ((float10)uStack_1c <= fVar12) {
                  param_1[0x47] = (undefined8 *)0x1869f;
                }
                ppuStack_c = (undefined8 **)0x4a6a20;
                fVar12 = (float10)__vbaFpR8();
                bVar10 = false;
                if ((in_FPUStatusWord & 0xd) == 0) {
                  ppuStack_c = (undefined8 **)0x4a6a40;
                  fVar11 = (float10)__vbaFpR8();
                  ppuStack_c = (undefined8 **)0x4a6a75;
                  fVar13 = (float10)__vbaFpR8();
                  if (fVar11 <= (float10)(double)fVar12 ||
                      fVar13 <= (float10)*(double *)(param_2 + 5)) {
                    return ppuStack_20;
                  }
                  param_1[0x47] = (undefined8 *)0x1869f;
                  return ppuStack_20;
                }
                goto LAB_004a5d1a;
              }
              ppuStack_c = param_8;
              uStack_14 = (double)CONCAT44(param_7,param_6);
              uStack_1c = (double)CONCAT44(param_5,param_1 + 10);
              ppuStack_20 = param_1 + 9;
              sVar1 = FUN_0057b2c8();
              if (sVar1 == 0) {
                return ppuStack_20;
              }
            }
            goto LAB_004a5d88;
          }
        } while( true );
      }
    }
    else if (param_9 == 0x1f6) goto LAB_004a6288;
  }
  return ppuStack_20;
LAB_004a66b1:
  ppuStack_c = param_4;
  uStack_14 = (double)CONCAT44(param_3,0xfffffffe);
  uStack_1c = (double)CONCAT44(0x4a66be,(undefined8 *)uStack_1c);
  sVar1 = FUN_0049297a();
  if (sVar1 != 0) {
    return ppuStack_20;
  }
  goto LAB_004a66ca;
code_r0x004a60b5:
  ppuStack_c = (undefined8 **)param_2[1];
  uStack_14 = (double)CONCAT44(DAT_0086dac4,0x4a60c6);
  iVar5 = __vbaDerefAry1();
  ppuVar7 = extraout_ECX_03;
  fVar12 = extraout_ST0_01;
  if (*(short *)(iVar5 + 0x48) != 0) {
LAB_004a60d2:
    uStack_1c = (double)((float)*param_6 - (float)param_1[10]);
    bVar10 = false;
    if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004a661f;
    if (*(short *)((int)param_1 + 0x10e) == 0) {
      *(double *)(param_1 + 7) = uStack_1c;
    }
    else {
      in_FPUStatusWord = 0;
      if (uStack_1c < *(double *)(param_1 + 7)) {
        *(double *)(param_1 + 7) = uStack_1c;
      }
    }
    ppuStack_c = (undefined8 **)-(int)param_4;
    uStack_14 = (double)CONCAT44(1,param_3);
    uStack_1c = (double)CONCAT44(0x4a612a,(undefined8 *)uStack_1c);
    FUN_004afba5();
    if ((short)ppuStack_c == 1) {
      *(undefined2 *)(param_1 + 0x48) = *(undefined2 *)(param_2 + 0x48);
      *(undefined2 *)((int)param_1 + 0x122) = *(undefined2 *)((int)param_2 + 0x122);
      uStack_1c = (double)CONCAT44((int)*(short *)((int)param_1 + 0x122),DAT_0086c0f8);
      ppuStack_20 = (undefined8 **)0x4a617d;
      __vbaDerefAry1();
      bVar9 = (in_FPUStatusWord & 0xd) == 0;
      goto LAB_004a6187;
    }
  }
  goto LAB_004a621a;
}



// ==== FUN_004a6acd @ 0x4a6acd (size=462) ====

/* WARNING: Instruction at (ram,0x004a6ba3) overlaps instruction at (ram,0x004a6ba1)
    */
/* WARNING: Removing unreachable block (ram,0x004a6ba9) */

void FUN_004a6acd(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  uStack_18 = 0;
  uStack_1c = 0;
  puStack_c = &stack0xffffffd0;
  puStack_8 = &DAT_00401b90;
  ExceptionList = &pvStack_14;
  __vbaAryLock(&uStack_1c,DAT_00872558);
  iVar2 = __vbaDerefAry1(uStack_1c,param_1);
  iVar3 = __vbaDerefAry1(DAT_00872558,param_2);
  iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar3 + 4));
  if (*(short *)(iVar3 + 0xe4) != 0) goto LAB_004a6c7f;
  iVar3 = __vbaDerefAry1(DAT_00872558,param_2);
  iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar3 + 4));
  if (((*(short *)(iVar3 + 0xe2) != 0) &&
      (iVar3 = __vbaDerefAry1(DAT_00872558,param_2), *(int *)(iVar3 + 0x84) != 3)) ||
     (iVar3 = __vbaDerefAry1(DAT_00872558,param_2), *(int *)(iVar3 + 4) == 0x86)) goto LAB_004a6c7f;
  if (iVar3 == 0) {
    FUN_00493e0f(param_1);
    FUN_004974b5();
    return;
  }
  if (*(int *)(iVar3 + 4) == 0x87) goto LAB_004a6c7f;
  *param_3 = 0xffff;
  if (*(short *)(iVar2 + 0x120) == 0 || *(short *)(iVar2 + 0x120) == 2) {
    iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
    iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
    if (*(short *)(iVar2 + 0x46) == 0) {
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      if (*(short *)(iVar2 + 0x48) == 0) goto LAB_004a6c7a;
    }
    iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
    sVar1 = *(short *)(iVar2 + 0x120);
    iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
    if (sVar1 == 0 || *(short *)(iVar2 + 0x120) == 2) {
      *param_3 = 0;
    }
  }
LAB_004a6c7a:
  uStack_18 = CONCAT22(uStack_18._2_2_,0xffff);
LAB_004a6c7f:
  __vbaAryUnlock(&uStack_1c);
  __vbaAryUnlock(&uStack_1c);
  return;
}



// ==== FUN_004a6cb0 @ 0x4a6cb0 (size=81) ====

undefined4 FUN_004a6cb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uStack_8;
  
  uStack_8 = 0;
  iVar1 = __vbaDerefAry1(DAT_00872558,param_1);
  iVar2 = 0;
  if (*(short *)(iVar1 + 0x108) != 0) {
    iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
    iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
    iVar2 = (int)*(short *)(iVar2 + 0x6c);
    if (iVar2 == 0) {
      uStack_8 = 0xffff;
    }
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),uStack_8);
}



// ==== FUN_004a6d05 @ 0x4a6d05 (size=58) ====
// DECOMPILATION FAILED: Exception while decompiling 004a6d05: process: timeout



// ==== FUN_004a6dcd @ 0x4a6dcd (size=223) ====
// DECOMPILATION FAILED: Exception while decompiling 004a6dcd: process: timeout



// ==== FUN_004a6eae @ 0x4a6eae (size=122) ====

undefined2 FUN_004a6eae(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  iVar3 = __vbaDerefAry1(DAT_00872558,param_2);
  sVar1 = *(short *)(iVar3 + 0x120);
  iVar3 = __vbaDerefAry1(DAT_00872558,param_2);
  if (sVar1 == 0 || *(short *)(iVar3 + 0x120) == 2) {
    iVar3 = __vbaDerefAry1(DAT_00872558,param_1);
    iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar3 + 4));
    if (*(char *)(iVar3 + 0xbd) != '\0') {
      FUN_004b1b1a(param_2,0);
      FUN_00511f87(param_1,0,0,0);
      FUN_005284e0(param_1,10,0,0xffffffff,4,0,0,0xf,0);
      uStack_c = 3;
      FUN_005cd7f0(&uStack_c,0);
      *param_3 = 0xffff;
      return 0xffff;
    }
  }
  uVar2 = FUN_004a6acd(param_1,param_2,param_3);
  return uVar2;
}



// ==== FUN_004a6f92 @ 0x4a6f92 (size=233) ====
// DECOMPILATION FAILED: Exception while decompiling 004a6f92: process: timeout



// ==== FUN_004a70ee @ 0x4a70ee (size=685) ====
// DECOMPILATION FAILED: Exception while decompiling 004a70ee: process: timeout



// ==== FUN_004a7498 @ 0x4a7498 (size=230) ====
// DECOMPILATION FAILED: Exception while decompiling 004a7498: process: timeout



// ==== FUN_004a759a @ 0x4a759a (size=210) ====
// DECOMPILATION FAILED: Exception while decompiling 004a759a: process: timeout



// ==== FUN_004a76a6 @ 0x4a76a6 (size=328) ====

/* WARNING: Instruction at (ram,0x004a771b) overlaps instruction at (ram,0x004a771a)
    */

ushort FUN_004a76a6(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  char *in_EAX;
  int iVar5;
  int *piVar6;
  undefined4 in_ECX;
  uint uVar7;
  int in_EDX;
  int unaff_EBP;
  bool bVar8;
  undefined *puStack_18;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *(char *)(in_EDX + 1) = *(char *)(in_EDX + 1) + (char)((uint)in_ECX >> 8);
  uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
  FUN_00511f87();
  puStack_18 = (undefined *)0x4a76c6;
  iVar5 = __vbaDerefAry1();
  if (*(short *)(iVar5 + 0x108) != 0) {
    puStack_18 = *(undefined **)(unaff_EBP + 0xc);
    iVar5 = __vbaDerefAry1(DAT_00872558);
    puStack_18 = *(undefined **)(iVar5 + 4);
    iVar5 = __vbaDerefAry1(DAT_0086dac4);
    uVar7 = (uint)*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x74);
    bVar8 = SCARRY4(*(int *)(iVar5 + 0x3c),uVar7);
    puStack_18 = (undefined *)(*(int *)(iVar5 + 0x3c) + uVar7);
    if (!bVar8) {
      FUN_0050caf8();
      if (8 < *(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x74)) {
        *(undefined1 *)(*(int *)(unaff_EBP + -0x2c) + 0x74) = 8;
        goto LAB_004a7746;
      }
      bVar8 = SCARRY2((ushort)*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x74),1);
    }
    if (bVar8) {
      puStack_18 = (undefined *)0x4a785e;
      __vbaErrorOverflow();
      puStack_18 = (undefined *)0x0;
      sVar4 = FUN_00492a40(uVar1,1,&puStack_18);
      if (sVar4 == 0) {
        uVar3 = FUN_004a7498(uVar1,1);
      }
      else {
        iVar5 = __vbaDerefAry1(DAT_00872558,uVar1);
        iVar5 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar5 + 4));
        uVar3 = (ushort)puStack_18 | *(ushort *)(iVar5 + 0x6c);
        iVar5 = __vbaDerefAry1(DAT_00872558,1);
        piVar6 = (int *)__vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar5 + 4));
        uVar3 = uVar3 | -(ushort)(*piVar6 == 4);
      }
      return uVar3;
    }
    puStack_18 = (undefined *)0x4a7740;
    uVar2 = __vbaUI1I2();
    *(undefined1 *)(*(int *)(unaff_EBP + -0x2c) + 0x74) = uVar2;
  }
LAB_004a7746:
  *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
  puStack_18 = &DAT_004a7844;
  __vbaAryUnlock(unaff_EBP + -0x20);
  uVar3 = __vbaAryUnlock(unaff_EBP + -0x24);
  return uVar3;
}



// ==== FUN_004a78eb @ 0x4a78eb (size=1887) ====
// DECOMPILATION FAILED: Exception while decompiling 004a78eb: process: timeout



// ==== FUN_004a8214 @ 0x4a8214 (size=124) ====

void FUN_004a8214(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 unaff_EDI;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401bd0;
  sVar1 = FUN_00492a40(param_1,param_2,&stack0xffffffe8);
  if (sVar1 == 0) {
    __vbaAryLock(&stack0xffffffe0,DAT_00872558);
    iVar2 = __vbaDerefAry1(unaff_EDI,param_1);
    if (*(short *)(iVar2 + 0x120) == 2 || *(short *)(iVar2 + 0x120) == 1) {
      FUN_004a70ee(param_1,param_2);
    }
    else {
      FUN_004a7498(param_1,param_2);
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      if (*(short *)(iVar2 + 0xa4) != 0) {
        iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
        iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
        if (*(short *)(iVar2 + 0x46) == 0) {
          FUN_00511f87(param_1,1,1,0);
        }
      }
    }
    __vbaAryUnlock(&stack0xffffffe0);
  }
  else {
    iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
    __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
  }
  __vbaAryUnlock(&stack0xffffffe0);
  return;
}



// ==== FUN_004a8374 @ 0x4a8374 (size=55) ====
// DECOMPILATION FAILED: Exception while decompiling 004a8374: process: timeout



// ==== FUN_004a83cb @ 0x4a83cb (size=286) ====

/* WARNING: Instruction at (ram,0x004a847e) overlaps instruction at (ram,0x004a847c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004a8484) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000004 : 0x004a849a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ushort FUN_004a83cb(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort in_FPUStatusWord;
  ushort uStack_8;
  
  uStack_8 = 0;
  sVar1 = FUN_00492a40();
  if (sVar1 == 0) {
    iVar3 = __vbaDerefAry1();
    if (*(short *)(iVar3 + 0x120) == 0) {
      __vbaDerefAry1();
      __vbaFpI4();
      iVar3 = __vbaDerefAry1(DAT_00872558);
      if (iVar3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if ((in_FPUStatusWord & 0xd) != 0) {
        uVar2 = __vbaFPException();
        return uVar2;
      }
      uVar4 = __vbaFpI4();
      __vbaDerefAry1(DAT_00872558,param_1);
      uVar4 = __vbaFpI4(uVar4);
      sVar1 = FUN_00506909(uVar4);
      if (sVar1 != 0) {
        uStack_8 = FUN_004a7498(param_1,param_2);
      }
    }
    else {
      uStack_8 = FUN_004a7498();
    }
  }
  else {
    __vbaDerefAry1();
    iVar3 = __vbaDerefAry1();
    uStack_8 = *(ushort *)(iVar3 + 0x6c);
    iVar3 = __vbaDerefAry1();
    uStack_8 = uStack_8 | *(ushort *)(iVar3 + 0xe4);
  }
  return uStack_8;
}



// ==== FUN_004a91bf @ 0x4a91bf (size=60) ====

undefined2 FUN_004a91bf(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
  if (*(int *)(iVar2 + 4) == 0xc2) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = FUN_004a8214(param_1,param_2,uVar3);
  }
  return uVar1;
}



// ==== FUN_004a91ff @ 0x4a91ff (size=440) ====

void FUN_004a91ff(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 unaff_EDI;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401c18;
  sVar1 = FUN_00492a40(param_1,param_2,&stack0xffffffe8);
  if (sVar1 != 0) {
    __vbaDerefAry1(DAT_00872558,param_1);
    goto LAB_004a93a8;
  }
  __vbaAryLock(&stack0xffffffe0,DAT_00872558);
  iVar2 = __vbaDerefAry1(unaff_EDI,param_1);
  if (*(short *)(iVar2 + 0x120) == 2 || *(short *)(iVar2 + 0x120) == 1) {
    FUN_004a70ee(param_1,param_2);
  }
  else {
    FUN_004a7498(param_1);
    iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
    iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
    if (*(short *)(iVar2 + 0xa4) != 0) {
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 < 0xd1) {
        if ((iVar2 == 0xd0) || (((iVar2 == 0xf || (iVar2 == 0x56)) || (iVar2 == 200)))) {
LAB_004a9368:
          iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
          *(undefined2 *)(iVar2 + 0x13c) = 1;
        }
      }
      else if ((0x10a < iVar2) && ((iVar2 < 0x10d || ((0x117 < iVar2 && (iVar2 < 0x11a))))))
      goto LAB_004a9368;
      FUN_00511f87(param_1,1,0,0);
    }
  }
  __vbaAryUnlock(&stack0xffffffe0);
LAB_004a93a8:
  __vbaAryUnlock(&stack0xffffffe0);
  return;
}



// ==== FUN_004a93cc @ 0x4a93cc (size=368) ====

/* WARNING: Instruction at (ram,0x004a9586) overlaps instruction at (ram,0x004a9585)
    */

void FUN_004a93cc(undefined4 ***param_1,undefined4 ***param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 **ppuStack_84;
  undefined4 ***pppuStack_80;
  undefined4 **ppuStack_7c;
  void *pvStack_6c;
  undefined *puStack_68;
  undefined4 ***pppuStack_64;
  undefined4 ***pppuStack_60;
  undefined4 **ppuStack_5c;
  undefined4 **ppuStack_58;
  undefined1 **ppuStack_54;
  undefined4 **ppuStack_50;
  undefined4 **ppuStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 **ppuStack_30;
  undefined4 **ppuStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 ***pppuStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401c28;
  pppuStack_24 = (undefined4 ***)&stack0xffffffe8;
  pppuStack_28 = param_2;
  ppuStack_2c = param_1;
  ppuStack_30 = (undefined4 **)0x4a9408;
  sVar2 = FUN_00492a40();
  if (sVar2 != 0) {
    pppuStack_24 = param_1;
    pppuStack_28 = DAT_00872558;
    ppuStack_2c = (undefined4 **)0x4a941d;
    iVar3 = __vbaDerefAry1();
    pppuStack_24 = *(undefined4 ****)(iVar3 + 4);
    pppuStack_28 = DAT_0086dac4;
    ppuStack_2c = (undefined4 ***)0x4a942b;
    __vbaDerefAry1();
    goto code_r0x004a95ca;
  }
  pppuStack_24 = DAT_0086dac4;
  pppuStack_28 = &pppuStack_24;
  ppuStack_2c = (undefined4 **)0x4a944b;
  __vbaAryLock();
  pppuStack_24 = param_2;
  pppuStack_28 = DAT_00872558;
  ppuStack_2c = (undefined4 **)0x4a9459;
  iVar3 = __vbaDerefAry1();
  pppuStack_28 = *(undefined4 ****)(iVar3 + 4);
  ppuStack_2c = (undefined4 **)0x4a9464;
  pppuStack_24 = pppuStack_28;
  ppuStack_2c = (undefined4 **)__vbaDerefAry1();
  if ((((*(short *)(ppuStack_2c + 0x39) != 0) && (*(short *)(ppuStack_2c + 0x16) != 0)) &&
      (*(short *)((int)ppuStack_2c + 0xe2) == 0)) &&
     (((*(short *)(ppuStack_2c + 0x11) == 0 && (*(short *)((int)ppuStack_2c + 0x46) == 0)) &&
      (*(short *)(ppuStack_2c + 0x12) == 0)))) goto code_r0x004a95ca;
  ppuStack_2c = (undefined4 **)0x0;
  pppuStack_24 = &pppuStack_24;
  pppuStack_28 = (undefined4 ***)0x4a94c6;
  __vbaAryUnlock();
  pppuStack_24 = DAT_00872558;
  pppuStack_28 = &pppuStack_28;
  ppuStack_2c = (undefined4 **)0x4a94d5;
  __vbaAryLock();
  pppuStack_24 = param_1;
  ppuStack_2c = (undefined4 **)0x4a94e0;
  ppuStack_30 = (undefined4 **)__vbaDerefAry1();
  pppuStack_24 = (undefined4 ***)0x21;
  pppuStack_28 = param_2;
  ppuStack_2c = (undefined4 **)0x4a94ed;
  FUN_004b211f();
  ppuStack_2c = param_2;
  ppuStack_30 = DAT_00872558;
  uStack_34 = 0x4a94fb;
  iVar3 = __vbaDerefAry1();
  if (*(short *)(iVar3 + 0x108) != 0) {
    ppuStack_2c = (undefined4 ***)0x0;
    ppuStack_30 = (undefined4 **)0x7;
    uStack_34 = 0;
    uStack_38 = 0;
    uStack_3c = 2;
    uStack_40 = 0xffffffff;
    uStack_44 = 0;
    uStack_48 = 0x4b;
    ppuStack_4c = param_1;
    ppuStack_50 = (undefined4 **)0x4a952a;
    FUN_005284e0();
    ppuStack_50 = (undefined4 ***)0x0;
    ppuStack_54 = (undefined1 **)&stack0xffffffe0;
    ppuStack_58 = (undefined4 **)0x4a953c;
    FUN_005cd7f0();
    ppuStack_58 = param_2;
    ppuStack_5c = (undefined4 **)0xffffffff;
    pppuStack_60 = param_2;
    pppuStack_64 = DAT_00872558;
    puStack_68 = (undefined *)0x4a954f;
    iVar3 = __vbaDerefAry1();
    pppuStack_60 = *(undefined4 ****)(iVar3 + 4);
    pppuStack_64 = DAT_0086dac4;
    puStack_68 = (undefined *)0x4a955d;
    iVar3 = __vbaDerefAry1();
    pppuStack_60 = (undefined4 ***)
                   (*(int *)(iVar3 + 0x3c) + (uint)*(byte *)((int)ppuStack_30 + 0x74));
    if (SCARRY4(*(int *)(iVar3 + 0x3c),(uint)*(byte *)((int)ppuStack_30 + 0x74))) {
LAB_004a95f7:
      pppuStack_60 = (undefined4 ***)0x4a95fc;
      __vbaErrorOverflow();
      puStack_68 = &DAT_0040c026;
      pvStack_6c = ExceptionList;
      ExceptionList = &pvStack_6c;
      ppuStack_5c = (undefined4 **)&stack0xfffffffc;
      __vbaChkstk();
      pppuStack_64 = (undefined4 ***)&stack0xffffff88;
      pppuStack_60 = (undefined4 ***)&DAT_00401c38;
      ppuStack_7c = ppuStack_50;
      pppuStack_80 = DAT_00872558;
      ppuStack_84 = (undefined4 **)0x4a9637;
      iVar3 = __vbaDerefAry1();
      iVar3 = *(int *)(iVar3 + 4);
      ppuStack_7c = (undefined4 **)&stack0xffffff88;
      pppuStack_80 = (undefined4 ***)ppuStack_50;
      ppuStack_84 = (undefined4 **)ppuStack_54;
      sVar2 = FUN_00492a40();
      if (sVar2 == 0) {
        ppuStack_7c = DAT_00872558;
        pppuStack_80 = &pppuStack_80;
        ppuStack_84 = (undefined4 **)0x4a96b8;
        __vbaAryLock();
        ppuStack_7c = (undefined4 **)ppuStack_54;
        ppuStack_84 = (undefined4 **)0x4a96c3;
        iVar3 = __vbaDerefAry1();
        ppuStack_7c = ppuStack_50;
        pppuStack_80 = DAT_00872558;
        ppuStack_84 = (undefined4 **)0x4a96d4;
        iVar4 = __vbaDerefAry1();
        if (*(char *)(iVar4 + 0x13a) == '\0') {
          ppuStack_7c = ppuStack_50;
          pppuStack_80 = DAT_00872558;
          ppuStack_84 = (undefined4 **)0x4a96f1;
          iVar4 = __vbaDerefAry1();
          ppuStack_7c = *(undefined4 ***)(iVar4 + 4);
          pppuStack_80 = DAT_0086dac4;
          ppuStack_84 = (undefined4 **)0x4a96ff;
          iVar4 = __vbaDerefAry1();
          if (*(short *)(iVar4 + 0x58) == 0) {
            if ((*(int *)(iVar3 + 0xb4) == 4) && (*(int *)(iVar3 + 4) == 0xd)) {
              ppuStack_7c = (undefined4 **)0x15;
              pppuStack_80 = (undefined4 ***)ppuStack_50;
              ppuStack_84 = (undefined4 **)0x4a97ae;
              FUN_004b211f();
            }
            else {
              ppuStack_7c = (undefined4 **)0xb;
              pppuStack_80 = (undefined4 ***)ppuStack_50;
              ppuStack_84 = (undefined4 **)0x4a97ba;
              FUN_004b211f();
            }
            ppuStack_84 = (undefined4 **)0x0;
            iVar4 = 7;
            FUN_005284e0(ppuStack_54,0x4b,0,0xffffffff,2,0,0);
            iVar3 = __vbaDerefAry1(DAT_00872558,ppuStack_50);
            if (*(short *)(iVar3 + 0x108) != 0) {
              iVar3 = -(uint)(*(int *)(iVar4 + 0xb4) == 4);
              FUN_004bfed9(ppuStack_50,
                           CONCAT22((short)((uint)iVar3 >> 0x10),
                                    (ushort)iVar3 & -(ushort)(*(int *)(iVar4 + 4) == 0xd)));
            }
          }
          else {
            ppuStack_7c = DAT_0086dac4;
            pppuStack_80 = &ppuStack_84;
            ppuStack_84 = (undefined4 **)0x4a971a;
            __vbaAryLock();
            ppuStack_7c = ppuStack_50;
            pppuStack_80 = DAT_00872558;
            ppuStack_84 = (undefined4 ***)0x4a9728;
            iVar3 = __vbaDerefAry1();
            ppuStack_7c = *(undefined4 ***)(iVar3 + 4);
            pppuStack_80 = (undefined4 ***)ppuStack_84;
            ppuStack_84 = (undefined4 **)0x4a9733;
            iVar3 = __vbaDerefAry1();
            if ((((*(short *)(iVar3 + 0xe4) != 0) && (*(short *)(iVar3 + 0xe2) == 0)) &&
                (*(short *)(iVar3 + 0x44) == 0)) &&
               ((*(short *)(iVar3 + 0x46) == 0 && (*(short *)(iVar3 + 0x48) == 0))))
            goto code_r0x004a9851;
            ppuStack_7c = &ppuStack_84;
            pppuStack_80 = (undefined4 ***)0x4a978a;
            __vbaAryUnlock();
          }
          ppuStack_7c = (undefined4 **)&DAT_00000003;
          FUN_005cd7f0(&ppuStack_7c,0);
          FUN_00511f87(ppuStack_54,1,1,0);
        }
        __vbaAryUnlock(&pppuStack_80);
      }
      else {
        if (iVar3 == 0x11b) {
          ppuStack_7c = (undefined4 **)0x0;
          pppuStack_80 = (undefined4 ***)0x0;
          ppuStack_84 = (undefined4 **)&DAT_00000001;
          FUN_00511f87(ppuStack_54);
          ppuStack_7c = (undefined4 **)&DAT_00000003;
          FUN_005cd7f0(&ppuStack_7c,0);
        }
        iVar3 = __vbaDerefAry1(DAT_00872558,ppuStack_54);
        __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar3 + 4));
      }
code_r0x004a9851:
      __vbaAryUnlock(&pppuStack_80);
      __vbaAryUnlock(&ppuStack_84);
      return;
    }
    pppuStack_64 = (undefined4 ***)0x4a9575;
    FUN_0050caf8();
    if (*(byte *)((int)ppuStack_30 + 0x74) < 9) {
      if (SCARRY2((ushort)*(byte *)((int)ppuStack_30 + 0x74),1)) goto LAB_004a95f7;
      ppuStack_58 = (undefined4 **)0x4a95a7;
      uVar1 = __vbaUI1I2();
      *(undefined1 *)((int)ppuStack_30 + 0x74) = uVar1;
    }
    else {
      *(undefined1 *)((int)ppuStack_30 + 0x74) = 8;
    }
    ppuStack_58 = (undefined4 **)0x0;
    ppuStack_5c = param_2;
    pppuStack_60 = (undefined4 ***)0x4a95b7;
    FUN_004bfed9();
  }
  ppuStack_30 = (undefined4 **)0x0;
  pppuStack_60 = &pppuStack_28;
  pppuStack_64 = (undefined4 ***)0x4a95c4;
  __vbaAryUnlock();
code_r0x004a95ca:
  pppuStack_60 = (undefined4 ***)&DAT_004a95e2;
  pppuStack_64 = &pppuStack_24;
  puStack_68 = (undefined *)0x4a95d8;
  __vbaAryUnlock();
  pppuStack_64 = &pppuStack_28;
  puStack_68 = (undefined *)0x4a95e1;
  __vbaAryUnlock();
  return;
}



// ==== FUN_004a987e @ 0x4a987e (size=600) ====

void FUN_004a987e(undefined4 ***param_1,undefined4 ***param_2)

{
  short sVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 ***pppuVar3;
  undefined4 ***pppuStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401c48;
  pppuStack_24 = (undefined4 ***)&stack0xffffffe8;
  sVar1 = FUN_00492a40(param_1,param_2);
  if (sVar1 == 0) {
    pppuStack_24 = DAT_00872558;
    __vbaAryLock(&stack0xffffffe0);
    pppuStack_24 = param_1;
    __vbaDerefAry1(unaff_EDI);
    pppuStack_24 = param_2;
    iVar2 = __vbaDerefAry1(DAT_00872558);
    if (*(char *)(iVar2 + 0x13a) == '\0') {
      pppuStack_24 = DAT_0086dac4;
      __vbaAryLock(&pppuStack_24);
      pppuStack_24 = param_2;
      iVar2 = __vbaDerefAry1(DAT_00872558);
      pppuStack_24 = *(undefined4 ****)(iVar2 + 4);
      iVar2 = __vbaDerefAry1(pppuStack_24);
      if ((*(short *)(iVar2 + 0xe4) == 0) || (*(short *)(iVar2 + 0x5e) == 0)) {
        if (*(short *)(iVar2 + 0x5e) != 0) {
          pppuStack_24 = param_2;
          iVar2 = __vbaDerefAry1(DAT_00872558);
          if (*(int *)(iVar2 + 4) == 0xb3) goto code_r0x004a9abe;
        }
      }
      else if ((((*(short *)(iVar2 + 0xe2) == 0) && (*(short *)(iVar2 + 0x44) == 0)) &&
               (*(short *)(iVar2 + 0x46) == 0)) && (*(short *)(iVar2 + 0x48) == 0))
      goto code_r0x004a9abe;
      pppuStack_24 = &pppuStack_24;
      __vbaAryUnlock();
      pppuStack_24 = param_2;
      pppuVar3 = DAT_00872558;
      iVar2 = __vbaDerefAry1(DAT_00872558);
      if (*(short *)(iVar2 + 0x13c) == 0) {
        pppuStack_24 = (undefined4 ***)0x0;
        pppuVar3 = (undefined4 ***)0x7;
        FUN_005284e0(param_1,0x4b,0,0xffffffff,2,0,0);
      }
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      if (*(short *)(iVar2 + 0x5e) != 0) {
        iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
        *(undefined2 *)(iVar2 + 0x13c) = 10;
        goto code_r0x004a9abe;
      }
      if (pppuVar3[1] == (undefined4 **)0x10a) {
        FUN_004b211f(param_2,0xc);
      }
      else {
        FUN_004b211f(param_2,2);
      }
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      if (*(short *)(iVar2 + 0x108) != 0) {
        FUN_004bfed9(param_2,-(uint)(pppuVar3[1] == (undefined4 **)0x10a));
      }
    }
    __vbaAryUnlock(&stack0xffffffe0);
  }
  else {
    pppuStack_24 = param_1;
    iVar2 = __vbaDerefAry1(DAT_00872558);
    pppuStack_24 = *(undefined4 ****)(iVar2 + 4);
    __vbaDerefAry1(DAT_0086dac4);
  }
code_r0x004a9abe:
  __vbaAryUnlock(&stack0xffffffe0);
  __vbaAryUnlock(&pppuStack_24);
  return;
}



// ==== FUN_004a9aeb @ 0x4a9aeb (size=351) ====

/* WARNING: Instruction at (ram,0x004a9c1e) overlaps instruction at (ram,0x004a9c1d)
    */
/* WARNING: Removing unreachable block (ram,0x004a9d50) */
/* WARNING: Removing unreachable block (ram,0x004a9d6f) */

void FUN_004a9aeb(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  void *pvStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401c58;
  puStack_24 = &stack0xffffffe4;
  puStack_28 = (undefined1 *)param_2;
  puStack_2c = (undefined1 *)param_1;
  puStack_30 = (undefined *)0x4a9b27;
  sVar1 = FUN_00492a40();
  if (sVar1 == 0) {
    puStack_24 = (undefined1 *)DAT_00872558;
    puStack_28 = &stack0xffffffe0;
    puStack_2c = (undefined1 *)0x4a9b6a;
    __vbaAryLock();
    puStack_24 = (undefined1 *)param_1;
    puStack_2c = (undefined1 *)0x4a9b75;
    __vbaDerefAry1();
    puStack_24 = (undefined1 *)0x17;
    puStack_28 = (undefined1 *)param_2;
    puStack_2c = (undefined1 *)0x4a9b82;
    FUN_004b211f();
    if (*(short *)((int)puStack_24 + 0x120) == 1) {
      puStack_2c = (undefined1 *)(int)*(short *)((int)puStack_24 + 0x122);
      puStack_30 = (undefined *)DAT_0086c0f8;
      puStack_34 = (undefined *)0x4a9bab;
      iVar2 = __vbaDerefAry1();
      *(undefined2 *)(iVar2 + 0x70) = 0;
      puStack_2c = (undefined1 *)(int)*(short *)((int)puStack_24 + 0x122);
      puStack_30 = (undefined *)DAT_0086c0f8;
      puStack_34 = (undefined *)0x4a9bc6;
      iVar2 = __vbaDerefAry1();
      *(undefined2 *)(iVar2 + 0x80) = 0;
      puStack_2c = (undefined1 *)
                   CONCAT22((short)((uint)puStack_24 >> 0x10),
                            *(undefined2 *)((int)puStack_24 + 0x60));
      puStack_30 = (undefined *)0x4a9bdb;
      iVar2 = FUN_00636b1b();
      iVar3 = (int)((longlong)iVar2 * 6);
      if ((longlong)iVar3 != (longlong)iVar2 * 6) {
        puStack_2c = (undefined1 *)0x4a9c87;
        __vbaErrorOverflow();
        puStack_34 = &DAT_0040c026;
        pvStack_38 = ExceptionList;
        ExceptionList = &pvStack_38;
        puStack_28 = &stack0xfffffffc;
        __vbaChkstk();
        puStack_30 = &stack0xffffffbc;
        puStack_2c = &DAT_00401c68;
        sVar1 = FUN_00492a40(unaff_EDI,unaff_ESI,&stack0xffffffc0);
        if (sVar1 == 0) {
          __vbaAryLock(&stack0xffffffbc,DAT_00872558);
          iVar2 = __vbaDerefAry1(unaff_EDI,unaff_EDI);
          *(undefined4 *)(iVar2 + 0xf4) = 2;
          if (*(short *)(iVar2 + 0x120) == 1) {
            iVar2 = (int)*(short *)(iVar2 + 0x122);
            iVar3 = __vbaDerefAry1(DAT_0086c0f8,iVar2);
            *(undefined2 *)(iVar3 + 0x70) = 0;
            iVar2 = (int)*(short *)(iVar2 + 0x122);
            iVar3 = __vbaDerefAry1(DAT_0086c0f8,iVar2);
            *(undefined2 *)(iVar3 + 0x80) = 0;
          }
          *(undefined2 *)(iVar2 + 0x120) = 0;
          *(undefined2 *)(iVar2 + 0x122) = 0;
          __vbaAryUnlock(&stack0xffffffbc);
        }
        else {
          iVar2 = __vbaDerefAry1(DAT_00872558,unaff_EDI);
          __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
        }
        __vbaAryUnlock(&stack0xffffffbc);
        return;
      }
      *(float *)((int)puStack_24 + 0xbc) = (float)iVar3;
      *(undefined4 *)((int)puStack_24 + 0xc0) = 0xc0800000;
      *(undefined2 *)((int)puStack_24 + 0x10e) = 0;
      *(undefined4 *)((int)puStack_24 + 0x84) = 0xffffffa3;
      *(undefined2 *)((int)puStack_24 + 0x120) = 2;
    }
    else {
      *(undefined2 *)((int)puStack_24 + 0x120) = 10;
    }
    *(undefined2 *)((int)puStack_24 + 0x122) = 0;
    puStack_24 = (undefined1 *)0x0;
    puStack_2c = &stack0xffffffe0;
    puStack_30 = &UNK_004a9c58;
    __vbaAryUnlock();
  }
  else {
    puStack_24 = (undefined1 *)param_1;
    puStack_28 = (undefined1 *)DAT_00872558;
    puStack_2c = (undefined1 *)0x4a9b3c;
    iVar2 = __vbaDerefAry1();
    puStack_24 = *(undefined1 **)(iVar2 + 4);
    puStack_28 = (undefined1 *)DAT_0086dac4;
    puStack_2c = (undefined1 *)0x4a9b4a;
    __vbaDerefAry1();
  }
  puStack_2c = &DAT_004a9c6d;
  puStack_30 = &stack0xffffffe0;
  puStack_34 = (undefined *)0x4a9c6c;
  __vbaAryUnlock();
  return;
}



// ==== FUN_004a9dbb @ 0x4a9dbb (size=80) ====

undefined4 FUN_004a9dbb(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  sVar1 = FUN_00492a40(param_1,param_2,&uStack_c);
  if (sVar1 == 0) {
    iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
    *(undefined4 *)(iVar2 + 0xb4) = 0x2d;
    FUN_004fe7f3(param_1,0,0);
  }
  return 0xffff;
}



// ==== FUN_004a9e0d @ 0x4a9e0d (size=55) ====

undefined4 FUN_004a9e0d(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  sVar1 = FUN_00492a40(param_1,param_2,&uStack_c);
  if (sVar1 == 0) {
    FUN_004a7498(param_1,param_2);
  }
  return 0xffff;
}



// ==== FUN_004a9f26 @ 0x4a9f26 (size=55) ====

void FUN_004a9f26(undefined1 *param_1,undefined1 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined1 *puStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401c88;
  puStack_24 = &stack0xffffffe8;
  sVar1 = FUN_00492a40(param_1,param_2);
  if (sVar1 == 0) {
    puStack_24 = DAT_0086dac4;
    __vbaAryLock(&stack0xffffffe0);
    puStack_24 = param_2;
    iVar2 = __vbaDerefAry1(DAT_00872558);
    puStack_24 = *(undefined1 **)(iVar2 + 4);
    iVar2 = __vbaDerefAry1(unaff_EDI);
    if ((((*(short *)(iVar2 + 0xe4) == 0) || (*(short *)(iVar2 + 0xe2) != 0)) ||
        (*(short *)(iVar2 + 0x44) != 0)) ||
       ((*(short *)(iVar2 + 0x46) != 0 || (*(short *)(iVar2 + 0x48) != 0)))) {
      puStack_24 = &stack0xffffffe0;
      __vbaAryUnlock();
      puStack_24 = DAT_00872558;
      __vbaAryLock(&puStack_24);
      puStack_24 = param_1;
      __vbaDerefAry1(param_1);
      puStack_24 = (undefined1 *)0xffffffff;
      FUN_004fe7f3(param_1,0xffffffff);
      if (*(short *)(param_1 + 0x120) == 1) {
        iVar2 = __vbaDerefAry1(DAT_0086c0f8,(int)*(short *)(param_1 + 0x122));
        *(undefined2 *)(iVar2 + 0x70) = 0;
        iVar2 = __vbaDerefAry1(DAT_0086c0f8,(int)*(short *)(param_1 + 0x122));
        *(undefined2 *)(iVar2 + 0x80) = 0;
      }
      __vbaAryUnlock(&puStack_24);
    }
  }
  else {
    puStack_24 = param_1;
    iVar2 = __vbaDerefAry1(DAT_00872558);
    puStack_24 = *(undefined1 **)(iVar2 + 4);
    __vbaDerefAry1(DAT_0086dac4);
  }
  __vbaAryUnlock(&stack0xffffffe0);
  __vbaAryUnlock(&puStack_24);
  return;
}



// ==== FUN_004aa0c5 @ 0x4aa0c5 (size=134) ====

/* WARNING: Instruction at (ram,0x004aa208) overlaps instruction at (ram,0x004aa207)
    */

void FUN_004aa0c5(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 unaff_EDI;
  float10 fVar3;
  int iVar4;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401c98;
  sVar1 = FUN_00492a40(param_1,param_2,&stack0xffffffe4);
  if (sVar1 != 0) {
    iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
    __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
    goto code_r0x004aa28f;
  }
  __vbaAryLock(&stack0xffffffe0,DAT_00872558);
  __vbaDerefAry1(unaff_EDI,param_1);
  iVar4 = 0x17;
  FUN_004b211f(param_2);
  iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
  if (*(short *)(iVar2 + 0x108) == 0) {
    if (*(short *)(iVar4 + 0x120) != 1) {
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      if (*(short *)(iVar2 + 0x46) != 0) goto code_r0x004aa28f;
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      if (*(short *)(iVar2 + 0x48) != 0) goto code_r0x004aa28f;
    }
  }
  else if (*(short *)(iVar4 + 0x120) == 1) {
    iVar2 = __vbaDerefAry1(DAT_0086c0f8,(int)*(short *)(iVar4 + 0x122));
    *(undefined2 *)(iVar2 + 0x70) = 0;
    iVar2 = __vbaDerefAry1(DAT_0086c0f8,(int)*(short *)(iVar4 + 0x122));
    *(undefined2 *)(iVar2 + 0x80) = 0;
    fVar3 = (float10)FUN_0052c579(0x40800000);
    *(float *)(iVar4 + 0xbc) = (float)fVar3;
    *(undefined4 *)(iVar4 + 0xc0) = 0xc0800000;
    *(undefined2 *)(iVar4 + 0x10e) = 0;
    *(undefined4 *)(iVar4 + 0x84) = 0xffffffa3;
    *(undefined2 *)(iVar4 + 0x120) = 2;
    *(undefined2 *)(iVar4 + 0x122) = 0;
  }
  __vbaAryUnlock(&stack0xffffffe0);
code_r0x004aa28f:
  __vbaAryUnlock(&stack0xffffffe0);
  return;
}



// ==== FUN_004aa2b3 @ 0x4aa2b3 (size=225) ====

ushort FUN_004aa2b3(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
  if (*(int *)(iVar2 + 4) == 0x4e) {
    return 0xffff;
  }
  sVar1 = FUN_00492a40(param_1,param_2,&uStack_c);
  if (sVar1 != 0) {
    iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
    iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
    return (ushort)uStack_c | *(ushort *)(iVar2 + 0x6c);
  }
  FUN_004b211f(param_2,0x2b);
  iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
  if (*(short *)(iVar2 + 0x108) == 0) {
    iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
    iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
    if (*(short *)(iVar2 + 0x46) == 0) {
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      if (*(short *)(iVar2 + 0x48) == 0) goto LAB_004aa389;
    }
  }
  else {
LAB_004aa389:
    uStack_8._0_2_ = 0xffff;
  }
  return (ushort)uStack_8;
}



// ==== FUN_004aa61e @ 0x4aa61e (size=223) ====

ushort FUN_004aa61e(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
  if (*(short *)(iVar2 + 0x120) == 0) {
    sVar1 = FUN_00492a40(param_1,param_2,&uStack_c);
    if (sVar1 == 0) {
      iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      if (*(short *)(iVar2 + 0xe2) != 0) {
        iVar2 = __vbaDerefAry1(DAT_00872558,param_2);
        iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
        if (*(short *)(iVar2 + 0x6a) == 0) {
          FUN_00511f87(param_1,1,1,1);
          return 0xffff;
        }
      }
    }
    else {
      iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
      iVar2 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      uStack_8._0_2_ = (ushort)uStack_c | *(ushort *)(iVar2 + 0x6c);
    }
  }
  else {
    uStack_