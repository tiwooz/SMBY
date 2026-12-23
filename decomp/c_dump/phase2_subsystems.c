// SMBX-38A Decompilation Dump: phase2_subsystems.c

// ==== FUN_00483a85 @ 0x483a85 (size=4992) ====
// DECOMPILATION FAILED: Exception while decompiling 00483a85: process: timeout



// ==== FUN_0056196d @ 0x56196d (size=169) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x005619f6) overlaps instruction at (ram,0x005619f3)
    */
/* WARNING: Removing unreachable block (ram,0x00561918) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056196d(void)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  double dVar4;
  code *pcVar5;
  byte bVar6;
  int iVar7;
  char *pcVar8;
  int extraout_ECX;
  char cVar9;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  char *unaff_EDI;
  bool bVar10;
  ushort in_FPUStatusWord;
  float10 fVar11;
  float10 extraout_ST0;
  float10 fVar12;
  float10 extraout_ST1;
  undefined6 uVar13;
  undefined4 uVar14;
  int aiStack_c [3];
  
  aiStack_c[2] = 0x74;
  aiStack_c[1] = 0x162832;
  aiStack_c[0] = 0x1f;
  iVar7 = FUN_004772f5();
  if (iVar7 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar13 = FUN_006345a1();
  pcVar8 = (char *)uVar13;
  if (pcVar8 == (char *)0x0) {
    uVar14 = 0x56198d;
    iVar7 = func_0x0055dd00();
    if (iVar7 == 0) {
      FUN_004d6d1d();
      uVar14 = DAT_0086c0f8;
    }
    __vbaAryLock(unaff_EBP + -0x24,uVar14);
    uVar14 = __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x24),*(undefined4 *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -0x28) = uVar14;
    bVar10 = *(short *)(unaff_EBP + 0x10) == 0;
code_r0x005619bd:
    if (!bVar10) {
      bVar10 = *(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 0xb;
      goto LAB_005619ca;
    }
    if (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x130) == -4) {
      __vbaDerefAry1(DAT_0086dac4,0x38);
      uVar14 = __vbaFpI4();
      *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c) = uVar14;
      __vbaDerefAry1(DAT_0086dac4,0x38);
      uVar14 = __vbaFpI4();
      *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = uVar14;
      goto code_r0x0056202b;
    }
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30);
    *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
    *(ushort *)(unaff_EBP + -0x1c) =
         -(ushort)(*(int *)(*(int *)(unaff_EBP + -0x28) + 0x130) == 0 ||
                  *(int *)(*(int *)(unaff_EBP + -0x28) + 0x130) < -10 &&
                  -0x15 < *(int *)(*(int *)(unaff_EBP + -0x28) + 0x130));
    if ((*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 0xb) && (*(short *)(unaff_EBP + -0x1c) != 0))
    {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c) = 0xc;
    }
    else {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c) = 0x18;
    }
    *(undefined2 *)(unaff_EBP + -0x30) = **(undefined2 **)(unaff_EBP + -0x28);
    *(int *)(unaff_EBP + -100) = (int)*(short *)(unaff_EBP + -0x30);
    if (*(int *)(unaff_EBP + -100) == 0) {
      if (*(short *)(unaff_EBP + 0xc) == 0) {
        if ((*(short *)(unaff_EBP + -0x1c) == 0) ||
           (((*(int *)(*(int *)(unaff_EBP + -0x28) + 4) != 1 &&
             (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) != 8)) &&
            (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) != 0xc)))) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x36;
        }
        else if (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 1) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1c;
        }
        else {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x30;
        }
      }
      else if ((*(int *)(*(int *)(unaff_EBP + -0x28) + 0x130) < 0) &&
              (-4 < *(int *)(*(int *)(unaff_EBP + -0x28) + 0x130))) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1e;
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1c;
      }
    }
    else if (*(int *)(unaff_EBP + -100) == 1) {
      if (*(short *)(unaff_EBP + 0xc) == 0) {
        if ((*(short *)(unaff_EBP + -0x1c) == 0) ||
           (((*(int *)(*(int *)(unaff_EBP + -0x28) + 4) != 1 &&
             (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) != 8)) &&
            (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) != 0xc)))) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x3c;
        }
        else if (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 1) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1e;
        }
        else {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x30;
        }
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1e;
      }
    }
    else if (*(int *)(unaff_EBP + -100) == 2) {
      if (*(short *)(unaff_EBP + 0xc) == 0) {
        if ((*(short *)(unaff_EBP + -0x1c) == 0) || (1 < *(int *)(*(int *)(unaff_EBP + -0x28) + 4)))
        {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x3c;
        }
        else {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x24;
        }
        if ((*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 8) && (*(short *)(unaff_EBP + -0x1c) != 0)
           ) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x2c;
        }
      }
      else {
        if ((*(short *)(unaff_EBP + -0x1c) == 0) || (1 < *(int *)(*(int *)(unaff_EBP + -0x28) + 4)))
        {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1e;
        }
        else {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x18;
        }
        if ((*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 0xc) &&
           (*(short *)(*(int *)(unaff_EBP + -0x28) + 0xae) != 0)) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c) = 0x36;
        }
      }
    }
    else if (*(int *)(unaff_EBP + -100) == 3) {
      if (*(short *)(unaff_EBP + 0xc) == 0) {
        if ((*(short *)(unaff_EBP + -0x1c) == 0) || (1 < *(int *)(*(int *)(unaff_EBP + -0x28) + 4)))
        {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x30;
        }
        else {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1e;
        }
        if (((*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 0xc) ||
            (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 8)) &&
           (*(short *)(unaff_EBP + -0x1c) != 0)) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x2c;
        }
      }
      else if ((*(short *)(unaff_EBP + -0x1c) == 0) ||
              (1 < *(int *)(*(int *)(unaff_EBP + -0x28) + 4))) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1e;
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x18;
      }
    }
    else if (*(int *)(unaff_EBP + -100) == 4) {
      if (*(short *)(unaff_EBP + 0xc) == 0) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x36;
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1c;
      }
    }
    if (*(int *)(*(int *)(unaff_EBP + -0x28) + 4) == 0xb) {
      if (*(short *)(unaff_EBP + -0x1c) == 0) {
        if (((-4 < *(int *)(*(int *)(unaff_EBP + -0x28) + 0x130)) &&
            (*(int *)(*(int *)(unaff_EBP + -0x28) + 0x130) < 0)) &&
           (*(short *)(unaff_EBP + 0xc) == 0)) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x30;
        }
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x10;
      }
    }
    if (*(int *)(unaff_EBP + -0x14) != *(int *)(*(int *)(unaff_EBP + -0x28) + 0x2c)) {
      iVar7 = *(int *)(unaff_EBP + -0x28);
      *(double *)(unaff_EBP + -0x6c) = (double)*(int *)(unaff_EBP + -0x14);
      if (DAT_0086c000 == 0) {
        fVar11 = (float10)*(double *)(unaff_EBP + -0x6c) / (float10)2.0;
      }
      else {
        iVar7 = _adj_fdiv_m64(0,0x40000000);
        fVar11 = extraout_ST0;
      }
      fVar11 = fVar11 + (float10)*(double *)(iVar7 + 8);
      *(double *)(unaff_EBP + -0x74) = (double)*(int *)(*(int *)(unaff_EBP + -0x28) + 0x2c);
      if (DAT_0086c000 == 0) {
        fVar12 = (float10)*(double *)(unaff_EBP + -0x74) / (float10)2.0;
      }
      else {
        fVar12 = (float10)_adj_fdiv_m64(0,0x40000000);
        fVar11 = extraout_ST1;
      }
      *(double *)(*(int *)(unaff_EBP + -0x28) + 8) = (double)(fVar11 - fVar12);
      if ((in_FPUStatusWord & 0xd) != 0) goto MSVBVM60_DLL___vbaFPException;
    }
    if (*(int *)(unaff_EBP + -0x18) != *(int *)(*(int *)(unaff_EBP + -0x28) + 0x30)) {
      *(double *)(unaff_EBP + -0x7c) = (double)*(int *)(unaff_EBP + -0x18);
      dVar4 = *(double *)(*(int *)(unaff_EBP + -0x28) + 0x10);
      *(double *)(unaff_EBP + -0x84) = (double)*(int *)(*(int *)(unaff_EBP + -0x28) + 0x30);
      *(double *)(*(int *)(unaff_EBP + -0x28) + 0x10) =
           (*(double *)(unaff_EBP + -0x7c) + dVar4) - *(double *)(unaff_EBP + -0x84);
      if ((in_FPUStatusWord & 0xd) != 0) {
MSVBVM60_DLL___vbaFPException:
                    /* WARNING: Could not recover jumptable at 0x0040c02c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        __vbaFPException();
        return;
      }
    }
  }
  else {
    pcVar2 = (char *)(extraout_ECX + -0x7d + unaff_EBP);
    cVar3 = *pcVar2;
    cVar9 = (char)((uint6)uVar13 >> 0x28);
    *pcVar2 = *pcVar2 + cVar9;
    if (SCARRY1(cVar3,cVar9) == *pcVar2 < '\0') {
      out(*unaff_ESI,(short)((uint6)uVar13 >> 0x20));
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar1 = (int *)((int)unaff_EDI * 3 + -0x7d);
    iVar7 = *piVar1;
    *piVar1 = (int)(unaff_ESI + *piVar1);
    bVar10 = *piVar1 == 0;
    if (SCARRY4(iVar7,(int)unaff_ESI) == *piVar1 < 0) goto code_r0x005619bd;
    cVar3 = *unaff_EDI;
    *pcVar8 = *pcVar8 + (char)uVar13;
    *(char *)(unaff_EBX + 0xf03b47d) = *(char *)(unaff_EBX + 0xf03b47d) + (char)uVar13;
    bVar6 = DAT_83000001 & (byte)unaff_EBX;
    bVar10 = bVar6 == 0;
    if ((char)bVar6 < '\0') {
      aiStack_c[0] = (int)aiStack_c + aiStack_c[0];
      *(char *)(unaff_EBX + 0x408bd845) =
           *(char *)(unaff_EBX + 0x408bd845) +
           (char)extraout_ECX + cVar3 + (char)((uint)extraout_ECX >> 8);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
LAB_005619ca:
    if (bVar10) {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c) = 0xc;
    }
    else {
      *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x2c) = 0x18;
    }
    *(undefined2 *)(unaff_EBP + -0x2c) = **(undefined2 **)(unaff_EBP + -0x28);
    *(int *)(unaff_EBP + -0x4c) = (int)*(short *)(unaff_EBP + -0x2c);
    if (*(int *)(unaff_EBP + -0x4c) == 0) {
      *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 4);
      *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + -0x34);
      if (*(int *)(unaff_EBP + -0x50) == 1) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1c;
      }
      else if (*(int *)(unaff_EBP + -0x50) == 8) {
code_r0x00561a57:
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x30;
      }
      else if (*(int *)(unaff_EBP + -0x50) == 0xb) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x10;
      }
      else {
        if (*(int *)(unaff_EBP + -0x50) == 0xc) goto code_r0x00561a57;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x36;
      }
    }
    else if (*(int *)(unaff_EBP + -0x4c) == 1) {
      *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 4);
      *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x38);
      if (*(int *)(unaff_EBP + -0x54) == 1) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1e;
      }
      else if (*(int *)(unaff_EBP + -0x54) == 8) {
code_r0x00561ab3:
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x30;
      }
      else if (*(int *)(unaff_EBP + -0x54) == 0xb) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x10;
      }
      else {
        if (*(int *)(unaff_EBP + -0x54) == 0xc) goto code_r0x00561ab3;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x3c;
      }
    }
    else if (*(int *)(unaff_EBP + -0x4c) == 2) {
      *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 4);
      *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(unaff_EBP + -0x3c);
      if (*(int *)(unaff_EBP + -0x58) == 1) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x24;
      }
      else if (*(int *)(unaff_EBP + -0x58) == 8) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x2c;
      }
      else if (*(int *)(unaff_EBP + -0x58) == 0xb) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x10;
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x3c;
      }
    }
    else if (*(int *)(unaff_EBP + -0x4c) == 3) {
      *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 4);
      *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x40);
      if (*(int *)(unaff_EBP + -0x5c) == 1) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x1e;
      }
      else if (*(int *)(unaff_EBP + -0x5c) == 8) {
code_r0x00561b65:
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x2c;
      }
      else if (*(int *)(unaff_EBP + -0x5c) == 0xb) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x10;
      }
      else {
        if (*(int *)(unaff_EBP + -0x5c) == 0xc) goto code_r0x00561b65;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x30;
      }
    }
    else if (*(int *)(unaff_EBP + -0x4c) == 4) {
      *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 4);
      *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x44);
      if (*(int *)(unaff_EBP + -0x60) == 0xb) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x10;
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 0x30) = 0x36;
      }
    }
  }
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  __vbaAryUnlock(unaff_EBP + -0x24);
  if ((DAT_0086d088 == 0) && (DAT_0086e14a == 0)) {
    uVar14 = FUN_006ac5ce(*(undefined4 *)(unaff_EBP + 8),0x29);
    *(undefined4 *)(unaff_EBP + -0x20) = uVar14;
    if (*(int *)(unaff_EBP + -0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00562024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_00872a94)(*(undefined4 *)(unaff_EBP + -0x20),2,*(undefined4 *)(unaff_EBP + 8),
                       (int)*(short *)(unaff_EBP + 0xc));
      return;
    }
  }
code_r0x0056202b:
  __vbaAryUnlock(unaff_EBP + -0x24);
  return;
}



// ==== FUN_005d9ca5 @ 0x5d9ca5 (size=5) ====

void FUN_005d9ca5(void)

{
  FUN_005ef0db(0);
  FUN_004790d8();
  return;
}



// ==== FUN_005f285d @ 0x5f285d (size=265) ====

/* WARNING: Instruction at (ram,0x005f295e) overlaps instruction at (ram,0x005f295d)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005f2965) */
/* WARNING: Removing unreachable block (ram,0x005f2dd6) */
/* WARNING: Removing unreachable block (ram,0x005f2ba1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f285d(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 uVar8;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  uVar12 = 0xa0;
  uVar11 = 0x1f646c;
  uVar10 = 0x1e;
  iVar5 = FUN_004772f5(0x1e,0x1f646c,0xa0);
  if (iVar5 == 0) {
    uVar9 = 0x5f2877;
    bVar1 = func_0x00585fe0();
    *(uint *)(unaff_EDI + -0x540da786) = *(uint *)(unaff_EDI + -0x540da786) | 0x259a892b;
    do {
      bVar1 = bVar1 - (char)*(undefined4 *)(unaff_EBP + 0x45) | 0xa5;
    } while ((char)bVar1 < '\0');
    __vbaStrCopy(in_stack_ffffffe4,in_stack_ffffffe8);
    __vbaStrCopy(in_stack_ffffffec,uVar9);
    if (*(short *)(unaff_EBP + 0x14) != 0) goto LAB_005f28c4;
  }
  __vbaStrCopy(uVar10,uVar11);
  __vbaStrCopy(uVar12);
LAB_005f28c4:
  uVar10 = 0x5f28d1;
  FUN_0048a83c(0xffffffff,*(undefined4 *)(unaff_EBP + 0x10));
  if ((*(short *)(unaff_EBP + 0x10) != 0) || (DAT_0086d77c == 1)) {
    uVar10 = 0;
    FUN_005f6028(0);
  }
  __vbaStrCat(DAT_008728e0,DAT_008728e8);
  uVar11 = __vbaStrMove();
  str_867_lvl(uVar11);
  __vbaStrCat(uVar11,uVar10);
  __vbaStrMove();
  iVar5 = unaff_EBP + -0x3c;
  uVar2 = FUN_0062c077(iVar5,unaff_EBP + -0x24);
  *(ushort *)(unaff_EBP + -0x7c) = ~uVar2;
  __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
  if (*(short *)(unaff_EBP + -0x7c) != 0) {
    uVar10 = FUN_005f2b17();
    return uVar10;
  }
  *(undefined4 *)(unaff_EBP + -0x78) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(unaff_EBP + -0x7c) = 0;
  *(undefined4 *)(unaff_EBP + -0x9c) = 0;
  if (*(int *)(unaff_EBP + -0x78) != 0) {
    puVar6 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x24),0);
    uVar10 = *puVar6;
    uVar11 = FUN_005f2583(uVar10);
    *(undefined4 *)(unaff_EBP + -0x28) = uVar11;
    if (*(int *)(unaff_EBP + -0x28) < 0) {
      puVar6 = &DAT_008728e8;
      FUN_0060c94a(&DAT_008728e8);
      __vbaStrCat(DAT_008728e0,DAT_008728e8);
      uVar10 = __vbaStrMove();
      str_1227_unnamed(uVar10);
      __vbaStrCat(uVar10,puVar6);
      __vbaStrMove();
      FUN_0060c94a(unaff_EBP + -0x3c);
      __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
      iVar5 = unaff_EBP + -0x24;
      FUN_006031b2(iVar5,0);
      __vbaStrMove();
      iVar7 = __vbaStrCmp(0,*(undefined4 *)(unaff_EBP + -0x18));
      if (iVar7 == 0) {
        uVar10 = FUN_005f2b17();
        return uVar10;
      }
      __vbaStrCat(DAT_008728e0,DAT_008728e8);
      uVar10 = __vbaStrMove();
      str_867_lvl(uVar10);
      __vbaStrCat(uVar10,iVar5);
      __vbaStrMove();
      iVar5 = unaff_EBP + -0x3c;
      FUN_0062c2ab(iVar5,unaff_EBP + -0x18,0);
      __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
      str_888_unnamed();
      *(int *)(unaff_EBP + -0x68) = iVar5;
      *(undefined4 *)(unaff_EBP + -0x70) = 8;
      __vbaVarDup();
      rtcSplit(unaff_EBP + -0x60,*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x50,0xffffffff,0);
      uVar10 = __vbaAryVar(0x2008,unaff_EBP + -0x60);
      *(undefined4 *)(unaff_EBP + -0x78) = uVar10;
      __vbaAryCopy(unaff_EBP + -0x24,unaff_EBP + -0x78);
      __vbaFreeVarList(2,unaff_EBP + -0x50,unaff_EBP + -0x60);
      _DAT_008728f0 = 0x40;
      uVar10 = FUN_005f2b23();
      return uVar10;
    }
    if (0 < *(int *)(unaff_EBP + -0x28)) {
      if (*(int *)(unaff_EBP + -0x28) < 0x46) {
        _DAT_008728f0 = *(undefined4 *)(unaff_EBP + -0x28);
        sVar3 = func_0x005f2678(unaff_EBP + -0x24);
        if (sVar3 == 0) {
          if ((*(short *)(unaff_EBP + 0x14) == 0) && (DAT_0086d0a8 == 0)) {
            if ((*(short *)(unaff_EBP + 0x10) != 0) || (DAT_0086d77c == 1)) {
              FUN_005e851f(0xffffffff);
              __vbaStrCat(DAT_008728e0,DAT_008728e8);
              uVar11 = __vbaStrMove();
              str_1227_unnamed(uVar11);
              __vbaStrCat(uVar11,uVar10);
              __vbaStrMove();
              iVar7 = unaff_EBP + -0x3c;
              FUN_0060c94a(iVar7);
              __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
              while( true ) {
                puVar6 = &DAT_008728e8;
                FUN_0060c94a(&DAT_008728e8);
                uVar8 = DAT_00874c38 == 0;
                if (!(bool)uVar8) break;
                puVar6 = &DAT_00874c38;
                FUN_004772d4(10,0x1d3b7f);
                FUN_005ee97a(puVar6);
                if ((bool)uVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
              }
              *(int **)(unaff_EBP + -0xa0) = &DAT_00874c38;
              *(undefined4 *)(unaff_EBP + -0x7c) = **(undefined4 **)(unaff_EBP + -0xa0);
              uVar10 = (**(code **)(**(int **)(unaff_EBP + -0x7c) + 0x14))
                                 (*(undefined4 *)(unaff_EBP + -0x7c),unaff_EBP + -0x40);
              *(undefined4 *)(unaff_EBP + -0x80) = uVar10;
              if (*(int *)(unaff_EBP + -0x80) < 0) {
                uVar10 = __vbaHresultCheckObj
                                   (*(undefined4 *)(unaff_EBP + -0x80),
                                    *(undefined4 *)(unaff_EBP + -0x7c),&DAT_00422c3c,0x14);
                *(undefined4 *)(unaff_EBP + -0xa4) = uVar10;
              }
              else {
                *(undefined4 *)(unaff_EBP + -0xa4) = 0;
              }
              *(undefined4 *)(unaff_EBP + -0x84) = *(undefined4 *)(unaff_EBP + -0x40);
              uVar10 = (**(code **)(**(int **)(unaff_EBP + -0x84) + 0x50))
                                 (*(undefined4 *)(unaff_EBP + -0x84),unaff_EBP + -0x38);
              *(undefined4 *)(unaff_EBP + -0x88) = uVar10;
              if (*(int *)(unaff_EBP + -0x88) < 0) {
                uVar10 = __vbaHresultCheckObj
                                   (*(undefined4 *)(unaff_EBP + -0x88),
                                    *(undefined4 *)(unaff_EBP + -0x84),&DAT_00424d4c,0x50);
                *(undefined4 *)(unaff_EBP + -0xa8) = uVar10;
              }
              else {
                *(undefined4 *)(unaff_EBP + -0xa8) = 0;
              }
              str_1227_unnamed(*(undefined4 *)(unaff_EBP + -0x38),DAT_008728e8);
              __vbaStrCat(puVar6,iVar7);
              uVar10 = __vbaStrMove();
              iVar5 = __vbaStrCmp(uVar10,iVar5);
              *(ushort *)(unaff_EBP + -0x8c) = -(ushort)(iVar5 != 0);
              __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
              iVar5 = 0x5f2cc5;
              __vbaFreeObj();
              if (*(short *)(unaff_EBP + -0x8c) != 0) {
                iVar5 = -1;
                FUN_005e5b27(DAT_008728e8,0xffffffff);
              }
            }
            __vbaStrCat(DAT_008728e0,DAT_008728e8);
            __vbaStrMove();
            iVar7 = unaff_EBP + -0x38;
            uVar4 = FUN_0062b727();
            *(undefined2 *)(unaff_EBP + -0x7c) = uVar4;
            __vbaFreeStr();
            if (*(short *)(unaff_EBP + -0x7c) == 0) {
              if (*(short *)(unaff_EBP + 0x10) != 0) goto code_r0x005f2dc6;
              if (DAT_0086d77c == 1) goto code_r0x005f2dc6;
            }
            else {
              uVar11 = 0;
              __vbaStrCat(DAT_008728e0,DAT_008728e8);
              uVar10 = __vbaStrMove(uVar11);
              str_1227_unnamed(uVar10);
              __vbaStrCat(uVar10,uVar11);
              uVar10 = __vbaStrMove();
              FUN_005e5b27(uVar10);
              __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
              uVar10 = *(undefined4 *)(unaff_EBP + 0x10);
              __vbaStrCat(DAT_008728e0,DAT_008728e8);
              uVar10 = __vbaStrMove(uVar10);
              str_1227_unnamed(uVar10);
              __vbaStrCat(iVar7,iVar5);
              uVar10 = __vbaStrMove();
              FUN_005e5eca(0xffffffff,uVar10);
              __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
            }
          }
          do {
            DAT_0086d0a8 = 0;
            if (*(short *)(unaff_EBP + 0x10) == 0) {
LAB_005f2e65:
              FUN_00477387(*(undefined4 *)(unaff_EBP + -0x24));
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar8 = DAT_00872210 == 0;
            if (!(bool)uVar8) {
              *(int **)(unaff_EBP + -0xac) = &DAT_00872210;
              *(undefined4 *)(unaff_EBP + -0x7c) = **(undefined4 **)(unaff_EBP + -0xac);
              uVar10 = (**(code **)(**(int **)(unaff_EBP + -0x7c) + 0x718))
                                 (*(undefined4 *)(unaff_EBP + -0x7c),unaff_EBP + -0x74);
              *(undefined4 *)(unaff_EBP + -0x80) = uVar10;
              if (*(int *)(unaff_EBP + -0x80) < 0) {
                uVar10 = __vbaHresultCheckObj
                                   (*(undefined4 *)(unaff_EBP + -0x80),
                                    *(undefined4 *)(unaff_EBP + -0x7c),&DAT_00425120,0x718);
                *(undefined4 *)(unaff_EBP + -0xb0) = uVar10;
              }
              else {
                *(undefined4 *)(unaff_EBP + -0xb0) = 0;
              }
              *(undefined2 *)(unaff_EBP + -0x2c) = *(undefined2 *)(unaff_EBP + -0x74);
              goto LAB_005f2e65;
            }
            puVar6 = &DAT_00872210;
            FUN_004772d4(10,0x1e8797);
            func_0x005ab196(puVar6);
            if (!(bool)uVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x005f2dc6:
            FUN_005e5eca();
          } while( true );
        }
        *(undefined4 *)(unaff_EBP + -0x1c) = 3;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x1c) = 1;
      }
      __vbaFreeStr(&DAT_005f2f6f);
      __vbaFreeStr();
      __vbaAryDestruct(0,unaff_EBP + -0x24);
      uVar10 = __vbaFreeStr();
      return uVar10;
    }
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = 2;
  uVar10 = FUN_005f2f0e();
  return uVar10;
}



// ==== FUN_005f2f88 @ 0x5f2f88 (size=1405) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x005f31ed) overlaps instruction at (ram,0x005f31ec)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_005f2f88(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int extraout_ECX;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  byte bVar8;
  undefined8 uVar9;
  undefined4 unaff_retaddr;
  undefined4 *puStackY_34;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  iVar3 = FUN_004772f5();
  if (iVar3 == 0) {
    puVar11 = (undefined4 *)&stack0xfffffff0;
    cVar1 = '\x01';
    do {
      unaff_EBP = unaff_EBP + -1;
      puVar11 = puVar11 + -1;
      *puVar11 = *unaff_EBP;
      cVar1 = cVar1 + -1;
    } while ('\0' < cVar1);
code_r0x005f2f28:
    __vbaFreeStrList();
    __vbaFreeObj();
    uVar2 = __vbaFreeVarList();
    return uVar2;
  }
  iVar3 = FUN_005604a6();
  bVar8 = 0;
  if (iVar3 != 0) goto code_r0x005f2f28;
  iVar3 = FUN_005d9833();
  unaff_EBP[0x1d] = (unaff_EDI - *(int *)(iVar3 + -0x5a)) - (uint)bVar8;
  func_0x08458b9a();
  __vbaAryLock();
  iVar3 = __vbaDerefAry1();
  if (iVar3 != 0) {
    unaff_EBP[-0x11] = iVar3;
  }
  __vbaAryUnlock();
  unaff_EBP[-10] = unaff_EBP[-0x11];
  iVar3 = FUN_00477387();
  if (SCARRY4(iVar3,1)) {
    __vbaErrorOverflow();
    uVar4 = 0x1f;
    iVar3 = FUN_004772f5(0x1f);
    puVar11 = unaff_EBP;
    if (iVar3 != 0) {
      FUN_0064196f(uVar4);
      iVar3 = func_0x0059d4d3();
      if (iVar3 != 0) {
        ExceptionList = (void *)unaff_EBP[-4];
        return *(undefined2 *)(unaff_EBP + -9);
      }
      uVar9 = func_0x0054e6f2();
      if ((int)uVar9 == 0) {
        *(undefined4 *)((int)unaff_EBP + 0x26) = *(undefined4 *)((int)unaff_EBP + 0x26);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar11 = (undefined4 *)((int)unaff_EBP + -1);
      if (extraout_ECX != 1) {
                    /* WARNING: Could not recover jumptable at 0x005f31ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)*(undefined4 *)((ulonglong)uVar9 >> 0x20))();
        return uVar2;
      }
      rtcSplit((int)unaff_EBP + -0x51,**(undefined4 **)((int)unaff_EBP + 7),(int)unaff_EBP + -0x41,
               0xffffffff);
      uVar4 = 0x2008;
    }
    uVar4 = __vbaAryVar(uVar4);
    puVar11[-0x1d] = uVar4;
    __vbaAryCopy(puVar11 + -6);
    __vbaFreeVarList(2,puVar11 + -0x10);
    puVar5 = (undefined4 *)__vbaDerefAry1(puVar11[-6]);
    uVar4 = *puVar5;
    uVar6 = FUN_005f2583();
    puVar11[-5] = uVar6;
    if ((int)puVar11[-5] < 0) {
      uVar6 = 0;
      FUN_006031b2(puVar11 + -6);
      __vbaStrMove();
      iVar3 = FUN_00477292();
      if (iVar3 == 0) {
        puVar11[-8] = 0xffffffff;
        goto LAB_005f34ed;
      }
      str_888_unnamed();
      puVar11[-0x16] = uVar6;
      puVar11[-0x18] = 8;
      __vbaVarDup();
      rtcSplit(puVar11 + -0x14,*(undefined4 *)puVar11[2],puVar11 + -0x10,0xffffffff,0);
      uVar6 = __vbaAryVar(0x2008,puVar11 + -0x14);
      puVar11[-0x1d] = uVar6;
      __vbaAryCopy(puVar11 + -6,puVar11 + -0x1d);
      __vbaFreeVarList(2,puVar11 + -0x10,puVar11 + -0x14);
      puVar11[-8] = 0;
    }
    else {
      if (puVar11[-5] == 0) {
        puVar11[-8] = 0xffffffff;
        goto LAB_005f34ed;
      }
      puVar11[-8] = 1;
    }
    str_1287_unnamed();
    puVar11[-0x16] = uVar4;
    puVar11[-0x18] = 8;
    __vbaVarDup();
    uVar4 = 0xffffffff;
    puVar5 = puVar11 + -0x10;
    puVar7 = (undefined4 *)__vbaDerefAry1(puVar11[-6],1);
    puVar12 = puVar11 + -0x14;
    uVar10 = 0x5f332f;
    rtcSplit(puVar12,*puVar7,puVar5,uVar4);
    uVar4 = __vbaAryVar(0x2008);
    puVar11[-0x1d] = uVar4;
    __vbaAryCopy(puVar11 + -7);
    uVar13 = 0x5f335c;
    __vbaFreeVarList(2,puVar11 + -0x10);
    __vbaAryLock(puVar11 + -9);
    uVar4 = __vbaDerefAry1(puVar11[-9]);
    uVar6 = FUN_00603048();
    puVar11[-0x1d] = uVar6;
    __vbaAryUnlock(puVar11 + -9);
    puVar11[-5] = puVar11[-0x1d];
    if (puVar11[-5] == 0x41) {
      uVar13 = 0x5f339d;
      puVar5 = (undefined4 *)__vbaDerefAry1(puVar11[-7],1);
      uVar6 = __vbaI4Str(*puVar5);
      *(undefined4 *)puVar11[4] = uVar6;
    }
    else {
      *(undefined4 *)puVar11[4] = 0;
    }
    iVar3 = FUN_00477292();
    if (iVar3 < 1) {
      str_888_unnamed();
      puVar11[-0x1a] = uVar4;
      puVar11[-0x1c] = 8;
      __vbaVarDup();
      puVar11[-0x16] = puVar11 + -6;
      puVar11[-0x18] = 0x6008;
      rtcJoin(puVar11 + -0x18);
      __vbaStrMove();
      str_888_unnamed();
      __vbaStrCat(uVar10,puVar12);
      __vbaStrMove();
      __vbaFreeStr();
      __vbaFreeVar(uVar13);
    }
    else {
      uVar4 = 0x5f33cd;
      __vbaDerefAry1(puVar11[-6],0);
      __vbaStrCopy();
      __vbaDerefAry1();
      __vbaStrCopy();
      str_888_unnamed();
      puVar11[-0x1a] = unaff_retaddr;
      puVar11[-0x1c] = 8;
      __vbaVarDup();
      puVar11[-0x16] = puVar11 + -6;
      puVar11[-0x18] = 0x6008;
      str_888_unnamed();
      __vbaStrCat();
      __vbaStrMove();
      rtcJoin();
      __vbaStrMove();
      __vbaStrCat();
      __vbaStrMove();
      str_888_unnamed();
      __vbaStrCat(uVar10,puVar12);
      __vbaStrMove();
      __vbaFreeStrList(3,puVar11 + -10,puVar11 + -0xb,puVar11 + -0xc);
      __vbaFreeVar(uVar4);
    }
LAB_005f34ed:
    __vbaAryDestruct(0,puVar11 + -6);
    uVar2 = __vbaAryDestruct(0,puVar11 + -7);
    return uVar2;
  }
  unaff_EBP[-6] = iVar3 + 1;
  unaff_EBP[-0xc] = 0;
  uVar2 = FUN_00602fa2(unaff_EBP[-10],unaff_EBP[-6],unaff_EBP + -0xc);
  *(undefined2 *)(unaff_EBP + -0xb) = uVar2;
  uVar4 = FUN_005f2583();
  unaff_EBP[-8] = uVar4;
  if ((0 < (int)unaff_EBP[-8]) && ((int)unaff_EBP[-8] < 0x46)) {
    _DAT_008728f0 = unaff_EBP[-8];
    FUN_0048a83c(0xffffffff,-(uint)(unaff_EBP[3] != 0),0);
    if ((unaff_EBP[3] == 2) && (DAT_0086e148 != 0)) {
      if (DAT_00872210 == 0) {
        puVar11 = &DAT_00872210;
        FUN_004772d4(7,0x1e9917);
                    /* WARNING: Call to offcut address within same function */
        func_0x005f2f32(puVar11);
        unaff_EBP = puStackY_34;
      }
      unaff_EBP[-0x16] = &DAT_00872210;
      unaff_EBP[-0x12] = *(undefined4 *)unaff_EBP[-0x16];
      uVar4 = (**(code **)(*(int *)unaff_EBP[-0x12] + 0x718))(unaff_EBP[-0x12],unaff_EBP + -0x10);
      unaff_EBP[-0x13] = uVar4;
      if ((int)unaff_EBP[-0x13] < 0) {
        uVar4 = __vbaHresultCheckObj(unaff_EBP[-0x13],unaff_EBP[-0x12],&DAT_00425120,0x718);
        unaff_EBP[-0x17] = uVar4;
      }
      else {
        unaff_EBP[-0x17] = 0;
      }
      if (*(short *)(unaff_EBP + -0x10) == 0) {
        *(undefined2 *)(unaff_EBP + -7) = 0xffff;
      }
    }
    while (*(short *)(unaff_EBP + -0xb) != 0) {
      uVar2 = FUN_00602fa2(unaff_EBP[-10],unaff_EBP[-6],unaff_EBP + -0xc,unaff_EBP + -5);
      *(undefined2 *)(unaff_EBP + -0xb) = uVar2;
      rtcTrimBstr(unaff_EBP[-5]);
      __vbaStrMove();
      unaff_EBP[-0x15] = unaff_EBP[-0xf];
      unaff_EBP[-0xf] = 0;
      __vbaStrMove();
      FUN_005fbff1();
      __vbaFreeStrList(2,unaff_EBP + -0xe,unaff_EBP + -0xf);
    }
    iVar3 = FUN_005f1d8f(-(uint)(unaff_EBP[3] == 2));
    if (iVar3 == 0) goto LAB_005f3162;
  }
  *(undefined2 *)(unaff_EBP + -9) = 0xffff;
LAB_005f3162:
  uVar2 = __vbaFreeStr(0x5f318e);
  return uVar2;
}



// ==== FUN_005f14e3 @ 0x5f14e3 (size=193) ====
// DECOMPILATION FAILED: Exception while decompiling 005f14e3: process: timeout



// ==== FUN_006031b2 @ 0x6031b2 (size=9676) ====
// DECOMPILATION FAILED: Exception while decompiling 006031b2: process: timeout



// ==== FUN_006897c6 @ 0x6897c6 (size=808) ====

void FUN_006897c6(void)

{
  short sVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  char in_CL;
  int unaff_EBX;
  int unaff_EBP;
  char in_CF;
  undefined4 uVar4;
  undefined4 in_stack_ffffffd0;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  
  *(char *)(unaff_EBX + -0x1f7cf7c0) = *(char *)(unaff_EBX + -0x1f7cf7c0) + in_CL + in_CF;
  if (in_EAX == 5) {
    sVar1 = FUN_00695cba(*(undefined4 *)(unaff_EBP + 0x10),2);
    if (sVar1 == 0) goto code_r0x00689aa6;
    if (*(int *)(unaff_EBP + 0x18) != 0) {
      __vbaRecDestruct(&DAT_004203a8,unaff_EBP + -0x60);
      *(double *)(unaff_EBP + -0xb4) = (double)*(int *)(unaff_EBP + 0x18);
      FUN_006a10ef(unaff_EBP + -0x60,3,*(undefined8 *)(unaff_EBP + -0xb4));
      sVar1 = FUN_006a3b58(0x96,unaff_EBP + -0x60,0);
      if (sVar1 == 0) goto code_r0x00689aa6;
    }
    if ((*(uint *)(*(int *)(unaff_EBP + 0x10) + 8) & 0x1f) == 5) {
      *(undefined4 *)(unaff_EBP + -0x14) = 8;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x14) = 4;
    }
    __vbaRecDestruct(&DAT_004203a8,unaff_EBP + -0x80);
    in_stack_ffffffd0 = 0xffffffef;
    FUN_006a105a();
    sVar1 = FUN_006a1e0c(1,unaff_EBP + -0x80,*(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0x10));
    if (sVar1 == 0) goto code_r0x00689aa6;
    __vbaRecDestruct(&DAT_004203a8,unaff_EBP + -0xa0);
    uVar4 = 0;
    FUN_006a0fbc(unaff_EBP + -0xa0,0xffffffef,0,*(uint *)(*(int *)(unaff_EBP + 0x10) + 8) & 0xf);
    uVar7 = 0x1c;
    sVar1 = FUN_006a431a(uVar4,unaff_EBP + -0xa0);
  }
  else {
    sVar1 = FUN_00695cba(*(undefined4 *)(unaff_EBP + 0x10),2);
    if (sVar1 == 0) goto code_r0x00689aa6;
    if (*(int *)(unaff_EBP + 0x18) != 0) {
      __vbaRecDestruct(&DAT_004203a8,unaff_EBP + -0x40);
      *(double *)(unaff_EBP + -0xac) = (double)*(int *)(unaff_EBP + 0x18);
      FUN_006a10ef(unaff_EBP + -0x40,3,*(undefined8 *)(unaff_EBP + -0xac));
      sVar1 = FUN_006a3b58(0x96,unaff_EBP + -0x40,0);
      if (sVar1 == 0) goto code_r0x00689aa6;
    }
    uVar7 = 0x96;
    sVar1 = FUN_006a3b58(0x96,*(undefined4 *)(unaff_EBP + 0x10),0);
  }
  if (sVar1 != 0) {
    uVar4 = *(undefined4 *)(unaff_EBP + 0x10);
    FUN_00687419(uVar4,uVar7);
    uVar5 = 0xffffffff;
    uVar7 = *(undefined4 *)(unaff_EBP + 8);
    sVar1 = FUN_00689155();
    if (sVar1 != 0) {
      if ((*(uint *)(unaff_EBP + 0xc) & 0x3f) == 0) {
        *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0xc) = 0x8001;
      }
      else if (((*(uint *)(unaff_EBP + 0xc) & 0x3f) == 4) ||
              ((*(uint *)(unaff_EBP + 0xc) & 0x3f) == 5)) {
        *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0xc) = 0xfffffffb;
        *(undefined4 *)(unaff_EBP + -0x20) = 5;
        if (*(uint *)(unaff_EBP + -0x20) < 10) {
          *(undefined4 *)(unaff_EBP + -0xb8) = 0;
        }
        else {
          uVar3 = __vbaGenerateBoundsError();
          *(undefined4 *)(unaff_EBP + -0xb8) = uVar3;
        }
        iVar2 = __vbaDerefAry1(DAT_0086c5b8,DAT_0086c5bc);
        *(undefined4 *)(iVar2 + 0x28 + *(int *)(unaff_EBP + -0x20) * 4) =
             *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0x18);
      }
      else {
        *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0xc) = 0xffffffff;
        *(undefined4 *)(unaff_EBP + -0x20) = 9;
        if (*(uint *)(unaff_EBP + -0x20) < 10) {
          *(undefined4 *)(unaff_EBP + -0xbc) = 0;
        }
        else {
          uVar3 = __vbaGenerateBoundsError();
          *(undefined4 *)(unaff_EBP + -0xbc) = uVar3;
        }
        iVar2 = __vbaDerefAry1(DAT_0086c5b8,DAT_0086c5bc);
        *(undefined4 *)(iVar2 + 0x28 + *(int *)(unaff_EBP + -0x20) * 4) =
             *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0x18);
      }
      *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 8) = *(undefined4 *)(unaff_EBP + 0xc);
      uVar3 = FUN_0067d72d(*(int *)(unaff_EBP + 0x10) + 8);
      *(undefined4 *)(*(int *)(unaff_EBP + 0x10) + 0x10) = uVar3;
      __vbaStrCopy(in_stack_ffffffd0,uVar5);
      if ((*(uint *)(*(int *)(unaff_EBP + 0x10) + 8) & 0xf) == 7) {
        __vbaStrCopy(uVar4,uVar7);
      }
      *(undefined2 *)(unaff_EBP + -0x18) = 0xffff;
    }
  }
code_r0x00689aa6:
  puVar6 = &DAT_00689aef;
  __vbaRecDestruct(&DAT_004203a8,unaff_EBP + -0x40);
  __vbaRecDestruct(&DAT_004203a8,unaff_EBP + -0x60);
  __vbaRecDestruct(&DAT_004203a8,unaff_EBP + -0x80);
  __vbaRecDestruct(&DAT_004203a8,unaff_EBP + -0xa0);
  __vbaFreeStr(puVar6);
  return;
}



// ==== FUN_00772767 @ 0x772767 (size=92) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00773ea5) overlaps instruction at (ram,0x00773ea2)
    */
/* WARNING: Removing unreachable block (ram,0x00774156) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00772767(void)

{
  byte *pbVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte extraout_CL;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar11;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined2 extraout_var_11;
  undefined2 extraout_var_12;
  undefined2 extraout_var_13;
  undefined2 extraout_var_14;
  undefined2 extraout_var_15;
  undefined2 extraout_var_16;
  undefined2 extraout_var_17;
  undefined2 extraout_var_18;
  int extraout_ECX;
  int unaff_EBP;
  byte *unaff_EDI;
  byte bVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  
  str_3042_Test_Level_2up();
  (**(code **)(**(int **)(unaff_EBP + 8) + 0x838))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 100))
                    (*(undefined4 *)(unaff_EBP + -0x74),*(undefined4 *)(unaff_EBP + -0x38));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,100);
    *(undefined4 *)(unaff_EBP + -0xf4) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0xf4) = 0;
  }
  __vbaFreeStr();
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x34c))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),2,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x110) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x110) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x5c))
                    (*(undefined4 *)(unaff_EBP + -0x74),
                     CONCAT22((short)(-(uint)(DAT_0086d304 == 2) >> 0x10),
                              ~(ushort)-(uint)(DAT_0086d304 == 2)));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x5c);
    *(undefined4 *)(unaff_EBP + -0x114) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x114) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x34c))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),3,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x118) = uVar3;
    uVar11 = extraout_var_00;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x118) = 0;
    uVar11 = extraout_var;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x5c))
                    (*(undefined4 *)(unaff_EBP + -0x74),
                     CONCAT22(uVar11,*(ushort *)(unaff_EBP + -0x2c) & ~-(ushort)(DAT_0086d304 == 2))
                    );
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x5c);
    *(undefined4 *)(unaff_EBP + -0x11c) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x11c) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x34c))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),2,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x120) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x120) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar2 = FUN_005dc10a(0x20);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))
                    (*(undefined4 *)(unaff_EBP + -0x74),uVar2 | ~*(ushort *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -0x124) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x124) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x34c))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),3,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x128) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x128) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar2 = FUN_005dc10a(0x10);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))
                    (*(undefined4 *)(unaff_EBP + -0x74),uVar2 | ~*(ushort *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -300) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -300) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x308))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),3,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x130) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x130) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))
                    (*(undefined4 *)(unaff_EBP + -0x74),
                     CONCAT22((short)((uint)*(undefined4 *)(unaff_EBP + -0x40) >> 0x10),
                              ~(*(ushort *)(unaff_EBP + -0x34) | *(ushort *)(unaff_EBP + -0x20) |
                                *(ushort *)(unaff_EBP + -0x28) | *(ushort *)(unaff_EBP + -0x30) |
                                *(ushort *)(unaff_EBP + -0x1c) & -(ushort)(DAT_0086d304 == 2) |
                               ~*(ushort *)(unaff_EBP + -0x24) & -(ushort)(DAT_0086d304 == 1))));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -0x134) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x134) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x350))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),0,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x138) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x138) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar2 = FUN_005dc10a(2);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))
                    (*(undefined4 *)(unaff_EBP + -0x74),
                     (uVar2 & -(ushort)(*(short *)(unaff_EBP + -0x24) == 0) |
                     ~*(ushort *)(unaff_EBP + -0x18)) & ~*(ushort *)(unaff_EBP + -0x1c));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -0x13c) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x13c) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x350))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),1,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x140) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x140) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar2 = FUN_005dc10a(2);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))
                    (*(undefined4 *)(unaff_EBP + -0x74),
                     (uVar2 & -(ushort)(*(short *)(unaff_EBP + -0x24) == 0) |
                     ~*(ushort *)(unaff_EBP + -0x18)) & ~*(ushort *)(unaff_EBP + -0x1c));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -0x144) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x144) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x350))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),2,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x148) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x148) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar2 = FUN_005dc10a(1);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))
                    (*(undefined4 *)(unaff_EBP + -0x74),
                     (uVar2 & -(ushort)(*(short *)(unaff_EBP + -0x24) == 0) |
                     ~*(ushort *)(unaff_EBP + -0x18)) & ~*(ushort *)(unaff_EBP + -0x1c));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -0x14c) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x14c) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x350))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),3,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x150) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x150) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar2 = FUN_005dc10a(1);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))
                    (*(undefined4 *)(unaff_EBP + -0x74),
                     (uVar2 & -(ushort)(*(short *)(unaff_EBP + -0x24) == 0) |
                     ~*(ushort *)(unaff_EBP + -0x18)) & ~*(ushort *)(unaff_EBP + -0x1c));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -0x154) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x154) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x350))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),4,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x158) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x158) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x5c))
                    (*(undefined4 *)(unaff_EBP + -0x74),
                     CONCAT22((short)((uint)*(undefined4 *)(unaff_EBP + -0x40) >> 0x10),
                              ~(*(ushort *)(unaff_EBP + -0x20) | *(ushort *)(unaff_EBP + -0x28) |
                                *(ushort *)(unaff_EBP + -0x18) | *(ushort *)(unaff_EBP + -0x24) |
                               *(ushort *)(unaff_EBP + -0x34))));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x5c);
    *(undefined4 *)(unaff_EBP + -0x15c) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x15c) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x350))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),5,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x160) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x160) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x5c))
                    (*(undefined4 *)(unaff_EBP + -0x74),*(undefined4 *)(unaff_EBP + -0x2c));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x5c);
    *(undefined4 *)(unaff_EBP + -0x164) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x164) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x350))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),6,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x168) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x168) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x5c))
                    (*(undefined4 *)(unaff_EBP + -0x74),*(undefined4 *)(unaff_EBP + -0x2c));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar3;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x5c);
    *(undefined4 *)(unaff_EBP + -0x16c) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x16c) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x308))(*(undefined4 *)(unaff_EBP + 8));
  uVar3 = __vbaObjSet(unaff_EBP + -0x3c,uVar3);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))
                    (*(undefined4 *)(unaff_EBP + -0x6c),5,unaff_EBP + -0x40);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x170) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x170) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar3 = *(undefined4 *)(unaff_EBP + -0x74);
  uVar4 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))
                    (uVar3,CONCAT22((short)((uint)*(undefined4 *)(unaff_EBP + -0x40) >> 0x10),
                                    ~*(ushort *)(unaff_EBP + -0x30)));
  *(undefined4 *)(unaff_EBP + -0x78) = uVar4;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar4 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -0x174) = uVar4;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x174) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  uVar4 = *(undefined4 *)(unaff_EBP + 8);
  uVar5 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x35c))(uVar4);
  uVar5 = __vbaObjSet(unaff_EBP + -0x3c,uVar5);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar5;
  iVar19 = unaff_EBP + -0x40;
  uVar18 = 4;
  uVar5 = *(undefined4 *)(unaff_EBP + -0x6c);
  uVar6 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x40))(uVar5,4,iVar19);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar6;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar6 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a64c,0x40);
    *(undefined4 *)(unaff_EBP + -0x178) = uVar6;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x178) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x40);
  uVar9 = CONCAT22((short)((uint)*(undefined4 *)(unaff_EBP + -0x40) >> 0x10),
                   ~(*(ushort *)(unaff_EBP + -0x34) | *(ushort *)(unaff_EBP + -0x24) |
                     *(ushort *)(unaff_EBP + -0x20) | *(ushort *)(unaff_EBP + -0x28) |
                    -(ushort)(DAT_0086d304 == 1)));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x74);
  uVar7 = (**(code **)(**(int **)(unaff_EBP + -0x74) + 0x74))(uVar6,uVar9);
  *(undefined4 *)(unaff_EBP + -0x78) = uVar7;
  if (*(int *)(unaff_EBP + -0x78) < 0) {
    uVar7 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x78),*(undefined4 *)(unaff_EBP + -0x74),
                       &DAT_0042a65c,0x74);
    *(undefined4 *)(unaff_EBP + -0x17c) = uVar7;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x17c) = 0;
  }
  __vbaFreeObjList(2,unaff_EBP + -0x3c,unaff_EBP + -0x40);
  *(ushort *)(unaff_EBP + -0x48) =
       ~(*(ushort *)(unaff_EBP + -0x34) | *(ushort *)(unaff_EBP + -0x28) |
         *(ushort *)(unaff_EBP + -0x30) | *(ushort *)(unaff_EBP + -0x1c));
  *(undefined4 *)(unaff_EBP + -0x50) = 0xb;
  FUN_00477271();
  uVar17 = 0x68030007;
  uVar7 = *(undefined4 *)(unaff_EBP + 8);
  uVar8 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x300))(uVar7,0x68030007);
  uVar8 = __vbaObjSet(unaff_EBP + -0x3c,uVar8);
  __vbaLateIdSt(uVar8,uVar7,uVar17,uVar6,uVar9,uVar5);
  __vbaFreeObj();
  __vbaFreeVar(uVar18);
  *(undefined4 *)(unaff_EBP + -0x48) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x50) = 0xb;
  FUN_00477271();
  uVar18 = 0x68030001;
  uVar5 = *(undefined4 *)(unaff_EBP + 8);
  uVar6 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x300))(uVar5,0x68030001);
  uVar6 = __vbaObjSet(unaff_EBP + -0x3c,uVar6);
  __vbaLateIdSt(uVar6,uVar5,uVar18,iVar19,uVar4,uVar3);
  __vbaFreeObj();
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),3,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x180) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x180) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),4,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x184) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x184) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),7,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x188) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x188) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),5,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x18c) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x18c) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),6,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -400) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -400) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),9,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x194) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x194) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),10,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x198) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x198) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),0xb,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x19c) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x19c) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),0xc,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x1a0) = uVar3;
    uVar11 = extraout_var_02;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1a0) = 0;
    uVar11 = extraout_var_01;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),2,
                     CONCAT22(uVar11,*(ushort *)(unaff_EBP + -0x2c) &
                                     ~(*(ushort *)(unaff_EBP + -0x24) |
                                      *(ushort *)(unaff_EBP + -0x20))));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x1a4) = uVar3;
    uVar11 = extraout_var_04;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1a4) = 0;
    uVar11 = extraout_var_03;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))
                    (*(undefined4 *)(unaff_EBP + 8),8,
                     CONCAT22(uVar11,*(ushort *)(unaff_EBP + -0x2c) &
                                     ~(*(ushort *)(unaff_EBP + -0x24) |
                                      *(ushort *)(unaff_EBP + -0x20))));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x1a8) = uVar3;
    uVar11 = extraout_var_06;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1a8) = 0;
    uVar11 = extraout_var_05;
  }
  uVar5 = CONCAT22(uVar11,*(ushort *)(unaff_EBP + -0x2c) &
                          ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x20)));
  uVar6 = 0x13;
  uVar3 = *(undefined4 *)(unaff_EBP + 8);
  uVar4 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))(uVar3,0x13,uVar5);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar4;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar4 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x1ac) = uVar4;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1ac) = 0;
  }
  uVar4 = *(undefined4 *)(unaff_EBP + -0x2c);
  uVar7 = 0x10;
  uVar18 = *(undefined4 *)(unaff_EBP + 8);
  uVar9 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x80c))(uVar18,0x10,uVar4);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar9;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar9 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x80c);
    *(undefined4 *)(unaff_EBP + -0x1b0) = uVar9;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1b0) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x48) = 0;
  *(undefined4 *)(unaff_EBP + -0x50) = 0xb;
  FUN_00477271();
  uVar17 = 0x68030001;
  uVar9 = *(undefined4 *)(unaff_EBP + 8);
  uVar8 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x300))(uVar9,0x68030001);
  uVar8 = __vbaObjSet(unaff_EBP + -0x3c,uVar8);
  __vbaLateIdSt(uVar8,uVar9,uVar17,uVar18,uVar7,uVar4);
  __vbaFreeObj();
  *(undefined4 *)(unaff_EBP + -0x48) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x50) = 0xb;
  FUN_00477271();
  uVar9 = 0x68030001;
  uVar4 = *(undefined4 *)(unaff_EBP + 8);
  uVar18 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x2fc))(uVar4,0x68030001);
  uVar18 = __vbaObjSet(unaff_EBP + -0x3c,uVar18);
  __vbaLateIdSt(uVar18,uVar4,uVar9,uVar3,uVar6,uVar5);
  __vbaFreeObj();
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),3,
                     ~(*(ushort *)(unaff_EBP + -0x28) | *(ushort *)(unaff_EBP + -0x30) |
                      *(ushort *)(unaff_EBP + -0x1c)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1b4) = uVar3;
    uVar11 = extraout_var_08;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1b4) = 0;
    uVar11 = extraout_var_07;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),4,
                     CONCAT22(uVar11,~(*(ushort *)(unaff_EBP + -0x20) |
                                       ~*(ushort *)(unaff_EBP + -0x2c) &
                                       *(ushort *)(unaff_EBP + -0x24) |
                                       *(ushort *)(unaff_EBP + -0x28) |
                                       *(ushort *)(unaff_EBP + -0x34) |
                                       *(ushort *)(unaff_EBP + -0x18) |
                                       *(ushort *)(unaff_EBP + -0x30) |
                                      *(ushort *)(unaff_EBP + -0x1c))));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1b8) = uVar3;
    uVar11 = extraout_var_10;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1b8) = 0;
    uVar11 = extraout_var_09;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),10,
                     CONCAT22(uVar11,~(*(ushort *)(unaff_EBP + -0x20) |
                                       ~*(ushort *)(unaff_EBP + -0x2c) &
                                       *(ushort *)(unaff_EBP + -0x24) |
                                       *(ushort *)(unaff_EBP + -0x28) |
                                       *(ushort *)(unaff_EBP + -0x34) |
                                      *(ushort *)(unaff_EBP + -0x30))));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1bc) = uVar3;
    uVar11 = extraout_var_12;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1bc) = 0;
    uVar11 = extraout_var_11;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),0xb,
                     CONCAT22(uVar11,~(*(ushort *)(unaff_EBP + -0x20) |
                                       ~*(ushort *)(unaff_EBP + -0x2c) &
                                       *(ushort *)(unaff_EBP + -0x24) |
                                       *(ushort *)(unaff_EBP + -0x28) |
                                       *(ushort *)(unaff_EBP + -0x34) |
                                      *(ushort *)(unaff_EBP + -0x30))));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1c0) = uVar3;
    uVar11 = extraout_var_14;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1c0) = 0;
    uVar11 = extraout_var_13;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),0xc,
                     CONCAT22(uVar11,~(*(ushort *)(unaff_EBP + -0x20) |
                                       ~*(ushort *)(unaff_EBP + -0x2c) &
                                       *(ushort *)(unaff_EBP + -0x24) |
                                       *(ushort *)(unaff_EBP + -0x28) |
                                       *(ushort *)(unaff_EBP + -0x34) |
                                      *(ushort *)(unaff_EBP + -0x30))));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1c4) = uVar3;
    uVar11 = extraout_var_16;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1c4) = 0;
    uVar11 = extraout_var_15;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),0xd,
                     CONCAT22(uVar11,~(*(ushort *)(unaff_EBP + -0x20) |
                                       ~*(ushort *)(unaff_EBP + -0x2c) &
                                       *(ushort *)(unaff_EBP + -0x24) |
                                       *(ushort *)(unaff_EBP + -0x28) |
                                       *(ushort *)(unaff_EBP + -0x34) |
                                      *(ushort *)(unaff_EBP + -0x30))));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1c8) = uVar3;
    uVar11 = extraout_var_18;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1c8) = 0;
    uVar11 = extraout_var_17;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),0xe,
                     CONCAT22(uVar11,~(*(ushort *)(unaff_EBP + -0x20) |
                                       ~*(ushort *)(unaff_EBP + -0x2c) &
                                       *(ushort *)(unaff_EBP + -0x24) |
                                       *(ushort *)(unaff_EBP + -0x28) |
                                       *(ushort *)(unaff_EBP + -0x34) |
                                      *(ushort *)(unaff_EBP + -0x30))));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1cc) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1cc) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),8,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x18) |
                       *(ushort *)(unaff_EBP + -0x34) | *(ushort *)(unaff_EBP + -0x30) |
                      *(ushort *)(unaff_EBP + -0x1c)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1d0) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1d0) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),9,
                     ~(*(ushort *)(unaff_EBP + -0x24) | *(ushort *)(unaff_EBP + -0x18) |
                       *(ushort *)(unaff_EBP + -0x34) | *(ushort *)(unaff_EBP + -0x30) |
                      *(ushort *)(unaff_EBP + -0x1c)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1d4) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1d4) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),5,
                     ~(*(ushort *)(unaff_EBP + -0x34) | *(ushort *)(unaff_EBP + -0x18) |
                       *(ushort *)(unaff_EBP + -0x30) | *(ushort *)(unaff_EBP + -0x1c)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1d8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1d8) = 0;
  }
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))
                    (*(undefined4 *)(unaff_EBP + 8),6,
                     ~(*(ushort *)(unaff_EBP + -0x34) | *(ushort *)(unaff_EBP + -0x18) |
                       *(ushort *)(unaff_EBP + -0x30) | *(ushort *)(unaff_EBP + -0x1c)));
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1dc) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1dc) = 0;
  }
  uVar10 = (uint)(ushort)~(*(ushort *)(unaff_EBP + -0x34) | *(ushort *)(unaff_EBP + -0x18) |
                           *(ushort *)(unaff_EBP + -0x30) | *(ushort *)(unaff_EBP + -0x1c));
  uVar5 = 7;
  uVar3 = *(undefined4 *)(unaff_EBP + 8);
  uVar4 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x81c))(uVar3,7,uVar10);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar4;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar4 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x81c);
    *(undefined4 *)(unaff_EBP + -0x1e0) = uVar4;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1e0) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x48) = 0;
  *(undefined4 *)(unaff_EBP + -0x50) = 0xb;
  pbVar1 = (byte *)(unaff_EBP + -0x50);
  FUN_00477271();
  uVar18 = 0x68030001;
  uVar4 = *(undefined4 *)(unaff_EBP + 8);
  uVar6 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x2fc))(uVar4,0x68030001);
  uVar6 = __vbaObjSet(unaff_EBP + -0x3c,uVar6);
  __vbaLateIdSt(uVar6,uVar4,uVar18,uVar3,uVar5,uVar10);
  __vbaFreeObj();
  if (((((*(short *)(unaff_EBP + -0x34) == 0) && (*(short *)(unaff_EBP + -0x24) == 0)) &&
       (*(short *)(unaff_EBP + -0x20) == 0)) &&
      ((*(short *)(unaff_EBP + -0x18) == 0 && (*(short *)(unaff_EBP + -0x30) == 0)))) &&
     (*(short *)(unaff_EBP + -0x1c) == 0)) goto LAB_00774270;
  if (DAT_00872b28 == 0) {
    puVar16 = &DAT_00872b28;
    uVar4 = 0x360219;
    uVar3 = 10;
    uVar13 = 1;
    do {
      FUN_004772d4(uVar3,uVar4);
      uVar4 = 0x773ea0;
      func_0x007662cc(puVar16);
    } while (!(bool)uVar13);
    *(undefined1 *)(unaff_EBP + 0x1c85c71d) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while( true ) {
    *(int **)(unaff_EBP + -0x1e4) = &DAT_00872b28;
    *(undefined4 *)(unaff_EBP + -0x6c) = **(undefined4 **)(unaff_EBP + -0x1e4);
    uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x2b4))(*(undefined4 *)(unaff_EBP + -0x6c))
    ;
    *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
    if (*(int *)(unaff_EBP + -0x70) < 0) {
      uVar3 = __vbaHresultCheckObj
                        (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                         &DAT_0042a24c,0x2b4);
      *(undefined4 *)(unaff_EBP + -0x1e8) = uVar3;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1e8) = 0;
    }
    if (((*(short *)(unaff_EBP + -0x24) != 0) && (*(short *)(unaff_EBP + -0x18) == 0)) &&
       ((*(short *)(unaff_EBP + -0x30) == 0 &&
        ((*(short *)(unaff_EBP + -0x1c) == 0 && (*(short *)(unaff_EBP + -0x34) == 0))))))
    goto LAB_0077400f;
    uVar13 = DAT_00872b3c == 0;
    if (!(bool)uVar13) break;
    puVar16 = &DAT_00872b3c;
    FUN_004772d4(10,0x37d7c3);
    func_0x00779a9f(puVar16);
    if (!(bool)uVar13) break;
    unaff_EBP = unaff_EBP + 1;
  }
  while( true ) {
    *(int **)(unaff_EBP + -0x1ec) = &DAT_00872b3c;
    *(undefined4 *)(unaff_EBP + -0x6c) = **(undefined4 **)(unaff_EBP + -0x1ec);
    uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x2b4))(*(undefined4 *)(unaff_EBP + -0x6c))
    ;
    *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
    if (*(int *)(unaff_EBP + -0x70) < 0) {
      uVar3 = __vbaHresultCheckObj
                        (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                         &DAT_0042a42c,0x2b4);
      *(undefined4 *)(unaff_EBP + -0x1f0) = uVar3;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1f0) = 0;
    }
    uVar13 = DAT_00872b14 == 0;
    if (!(bool)uVar13) break;
    puVar16 = &DAT_00872b14;
    FUN_004772d4(10,0x37ce55);
    FUN_0076cc85(puVar16);
    if ((bool)uVar13) {
      return;
    }
  }
  *(int **)(unaff_EBP + -500) = &DAT_00872b14;
  *(undefined4 *)(unaff_EBP + -0x6c) = **(undefined4 **)(unaff_EBP + -500);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x2b4))(*(undefined4 *)(unaff_EBP + -0x6c));
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a154,0x2b4);
    *(undefined4 *)(unaff_EBP + -0x1f8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1f8) = 0;
  }
LAB_0077400f:
  if (DAT_00872b50 == 0) {
    puVar16 = &DAT_00872b50;
    FUN_004772d4(10,0x3669ab);
    FUN_00782397(puVar16);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(unaff_EBP + -0x1fc) = &DAT_00872b50;
  *(undefined4 *)(unaff_EBP + -0x6c) = **(undefined4 **)(unaff_EBP + -0x1fc);
  *(undefined2 *)(unaff_EBP + -100) = 0xffff;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x730))
                    (*(undefined4 *)(unaff_EBP + -0x6c),unaff_EBP + -100);
  *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
  if (*(int *)(unaff_EBP + -0x70) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                       &DAT_0042a518,0x730);
    *(undefined4 *)(unaff_EBP + -0x200) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x200) = 0;
  }
  if ((*(short *)(unaff_EBP + -0x30) != 0) || (DAT_0086d304 == 2)) {
    if (DAT_00872a38 == 0) {
      FUN_004772d4(10,0x36d6dc);
      *pbVar1 = *pbVar1 & 0x9e;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(int **)(unaff_EBP + -0x204) = &DAT_00872a38;
    *(undefined4 *)(unaff_EBP + -0x6c) = **(undefined4 **)(unaff_EBP + -0x204);
    uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x878))
                      (*(undefined4 *)(unaff_EBP + -0x6c),unaff_EBP + -100);
    *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
    if (*(int *)(unaff_EBP + -0x70) < 0) {
      uVar3 = __vbaHresultCheckObj
                        (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                         &DAT_0042660c,0x878);
      *(undefined4 *)(unaff_EBP + -0x208) = uVar3;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x208) = 0;
    }
    if (*(short *)(unaff_EBP + -100) != 0) {
      bVar12 = 0;
      uVar13 = DAT_00874c38 == 0;
      if ((bool)uVar13) {
        puVar16 = &DAT_00874c38;
        uVar3 = 10;
        uVar4 = 0x774144;
        FUN_004772d4(10,0x3551e2);
        puVar15 = (undefined *)0x774149;
        FUN_00766010(puVar16);
        if (!(bool)uVar13) {
          *(int *)(extraout_ECX + 0x10) =
               (int)(unaff_EDI + (uint)bVar12 + *(int *)(extraout_ECX + 0x10));
          goto LAB_0077414e;
        }
code_r0x007741c6:
        uVar3 = __vbaHresultCheckObj(uVar4,uVar3,puVar15,puVar16);
        *(undefined4 *)(unaff_EBP + -0x214) = uVar3;
      }
      else {
LAB_0077414e:
        *(int **)(unaff_EBP + -0x20c) = &DAT_00874c38;
        *(undefined4 *)(unaff_EBP + -0x6c) = **(undefined4 **)(unaff_EBP + -0x20c);
        if (DAT_008730cc == 0) {
          puVar16 = &DAT_008730cc;
          FUN_004772d4(10,0x37ac83);
          FUN_007bee5a(puVar16);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(int **)(unaff_EBP + -0x210) = &DAT_008730cc;
        uVar3 = __vbaObjSetAddref(unaff_EBP + -0x3c,**(undefined4 **)(unaff_EBP + -0x210));
        uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x10))
                          (*(undefined4 *)(unaff_EBP + -0x6c),uVar3);
        *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
        if (*(int *)(unaff_EBP + -0x70) < 0) {
          puVar16 = (undefined4 *)0x10;
          puVar15 = &DAT_00422c3c;
          uVar3 = *(undefined4 *)(unaff_EBP + -0x6c);
          uVar4 = *(undefined4 *)(unaff_EBP + -0x70);
          goto code_r0x007741c6;
        }
        *(undefined4 *)(unaff_EBP + -0x214) = 0;
      }
      __vbaFreeObj();
    }
  }
  if (*(short *)(unaff_EBP + -0x1c) != 0) goto LAB_007741fa;
  if (*(short *)(unaff_EBP + -0x30) != 0) goto LAB_007741fa;
  bVar14 = *(short *)(unaff_EBP + -0x34) == 0;
  while (!bVar14) {
LAB_007741fa:
    bVar14 = ram0x00872b64 == 0;
    if ((!bVar14) || (FUN_004772d4(10,0x379bea), !bVar14)) {
      *(undefined4 *)(unaff_EBP + -0x218) = 0x872b64;
      *(undefined4 *)(unaff_EBP + -0x6c) = **(undefined4 **)(unaff_EBP + -0x218);
      uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x6c) + 0x2b4))
                        (*(undefined4 *)(unaff_EBP + -0x6c));
      *(undefined4 *)(unaff_EBP + -0x70) = uVar3;
      if (*(int *)(unaff_EBP + -0x70) < 0) {
        uVar3 = __vbaHresultCheckObj
                          (*(undefined4 *)(unaff_EBP + -0x70),*(undefined4 *)(unaff_EBP + -0x6c),
                           &DAT_0042a69c,0x2b4);
        *(undefined4 *)(unaff_EBP + -0x21c) = uVar3;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x21c) = 0;
      }
      break;
    }
    *unaff_EDI = *unaff_EDI | extraout_CL;
    bVar12 = *unaff_EDI;
    unaff_EDI = (byte *)0xc085cc45;
    bVar14 = bVar12 == 0;
  }
LAB_00774270:
  if ((*(short *)(unaff_EBP + -0x30) != 0) ||
     ((*(short *)(unaff_EBP + -0x1c) != 0 && (DAT_0086d304 == 2)))) {
    uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x9f8))
                      (*(undefined4 *)(unaff_EBP + 8),3,0xffffffff);
    *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
    if (*(int *)(unaff_EBP + -0x6c) < 0) {
      uVar3 = __vbaHresultCheckObj
                        (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                         &DAT_00425120,0x9f8);
      *(undefined4 *)(unaff_EBP + -0x220) = uVar3;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x220) = 0;
    }
  }
  *(undefined4 *)(unaff_EBP + -0x68) = 0xc;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x7d4))
                    (*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x68);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x7d4);
    *(undefined4 *)(unaff_EBP + -0x224) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x224) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x68) = 0xb;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x7d4))
                    (*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x68);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x7d4);
    *(undefined4 *)(unaff_EBP + -0x228) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x228) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x68) = 0x18;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x7d4))
                    (*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x68);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x7d4);
    *(undefined4 *)(unaff_EBP + -0x22c) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x22c) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x68) = 0x17;
  uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x7d4))
                    (*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x68);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar3;
  if (*(int *)(unaff_EBP + -0x6c) < 0) {
    uVar3 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x7d4);
    *(undefined4 *)(unaff_EBP + -0x230) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x230) = 0;
  }
  return;
}



// ==== FUN_007afd51 @ 0x7afd51 (size=908) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x007afd73) overlaps instruction at (ram,0x007afd70)
    */
/* WARNING: Removing unreachable block (ram,0x007aff32) */
/* WARNING: Removing unreachable block (ram,0x007afdc3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007afd51(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  byte extraout_CL;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_EDI;
  char in_AF;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iStack_8;
  undefined *puStack_4;
  
  if ((*(int *)(unaff_EBP + 0xc) != 1) && (*(int *)(unaff_EBP + 0xc) != 4)) {
    puStack_4 = (undefined *)0x0;
    iStack_8 = unaff_EBP + -0x70;
    __vbaObjSetAddref();
    puStack_4 = &DAT_007aff40;
    iStack_8 = 0x7aff3f;
    __vbaFreeObj();
    return;
  }
  pcVar2 = (char *)(*(int *)(unaff_EBP + 0xc) + 1);
  if (!SCARRY4(*(int *)(unaff_EBP + 0xc),1)) {
    while( true ) {
      *(char **)(unaff_EBP + -0x2c) = pcVar2;
      *(undefined4 *)(unaff_EBP + -0x34) = 3;
      *(undefined8 *)(unaff_EBP + -0x4c) = 0;
      *(undefined4 *)(unaff_EBP + -0x54) = 5;
      pcVar2 = _DAT_00000000;
      puStack_4 = (undefined *)0x7afd8b;
      FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
      puStack_4 = (undefined *)0x7afd93;
      iVar3 = func_0x007afd99();
      if (iVar3 != 0) break;
      *_DAT_00000000 = *_DAT_00000000 + (char)_DAT_00000000;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack_4 = (undefined *)0x7aff58;
  __vbaErrorOverflow();
  puStack_4 = (undefined *)0x3a5bb7;
  iStack_8 = 0x1e;
  iVar3 = FUN_004772f5();
  if (iVar3 != 0) {
    uVar5 = func_0x008a190f();
    if ((int)uVar5 != 0) {
      swi(4);
      return;
    }
    piVar1 = (int *)((int)((ulonglong)uVar5 >> 0x20) + 0x52);
    *piVar1 = (*piVar1 - (int)&iStack_8) - (uint)(DAT_3666f004 < *unaff_EDI);
    *(int *)(unaff_EDI + -0x74) = *(int *)(unaff_EDI + -0x74) << (extraout_CL & 0x1f);
    *(byte *)(unaff_EBX + 0x875ff00) = *(byte *)(unaff_EBX + 0x875ff00) | extraout_CL;
    uVar4 = (**(code **)((CONCAT11(in_AF,in_AF * '\x06') & 0xff0f ^ 0xd0033757) + 0x304))();
    __vbaObjSet(unaff_EBP + -0xd7,uVar4);
    str_412_Commons(1,0xffffffff,0,unaff_EBP + -0xcb);
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))(*(undefined4 *)(unaff_EBP + 9),0);
    *(undefined4 *)(unaff_EBP + -0x1b) = *(undefined4 *)(unaff_EBP + -0xcb);
    str_2341_Your_placements_will_automatic_align_to_the_edit(unaff_EBP + -0xcb);
    str_1014_Auto_Align(0x11,*(undefined4 *)(unaff_EBP + -0x1b));
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))(*(undefined4 *)(unaff_EBP + 9),1);
    *(undefined4 *)(unaff_EBP + -0x1f) = *(undefined4 *)(unaff_EBP + -0xcb);
    str_337_You_can_place_objects_without_overlapping_check_(unaff_EBP + -0xcb);
    str_394_Overlap(0x11,*(undefined4 *)(unaff_EBP + -0x1b));
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))(*(undefined4 *)(unaff_EBP + 9),2);
    *(undefined4 *)(unaff_EBP + -0x1f) = *(undefined4 *)(unaff_EBP + -0xcb);
    str_2696_The_editor_grid_will_become_16_16_instead_of_32_(unaff_EBP + -0xcb);
    str_1765_16_16_Alignment_Mode(0x11,*(undefined4 *)(unaff_EBP + -0x1b));
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))(*(undefined4 *)(unaff_EBP + 9),3);
    *(undefined4 *)(unaff_EBP + -0x1f) = *(undefined4 *)(unaff_EBP + -0xcb);
    str_927_You_can_t_select_any_object_if_checked_usually_u(unaff_EBP + -0xcb);
    str_2121_Disable_Editing(0x11,*(undefined4 *)(unaff_EBP + -0x1b));
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))(*(undefined4 *)(unaff_EBP + 9),4);
    *(undefined4 *)(unaff_EBP + -0x1f) = *(undefined4 *)(unaff_EBP + -0xcb);
    str_3236_Show_real_coordinates_instead_of_relative_coordi(unaff_EBP + -0xcb);
    str_1753_Real_Coordinates(0x11,*(undefined4 *)(unaff_EBP + -0x1b));
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))(*(undefined4 *)(unaff_EBP + 9),5);
    *(undefined4 *)(unaff_EBP + -0x1f) = *(undefined4 *)(unaff_EBP + -0xcb);
    str_2254_Show_GFX_Expansion_UI_in_editor_if_checked(unaff_EBP + -0xcb);
    str_3102_Show_GFX_Expansion_UI(0x11,*(undefined4 *)(unaff_EBP + -0x1b));
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))(*(undefined4 *)(unaff_EBP + 9),6);
    *(undefined4 *)(unaff_EBP + -0x1f) = *(undefined4 *)(unaff_EBP + -0xcb);
    str_697_Object_Info_UI_will_be_hidden_if_checked(unaff_EBP + -0xcb);
    str_2286_Hide_Object_Info_UI(0x11,*(undefined4 *)(unaff_EBP + -0x1b));
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))(*(undefined4 *)(unaff_EBP + 9),7);
    *(undefined4 *)(unaff_EBP + -0x1f) = *(undefined4 *)(unaff_EBP + -0xcb);
    str_841_Normal_Window_Editor_window_has_border_and_is_re(unaff_EBP + -0xcb);
    uVar7 = 5;
    str_2728_Window_Style(5,*(undefined4 *)(unaff_EBP + -0x1b));
    uVar6 = 8;
    uVar4 = *(undefined4 *)(unaff_EBP + 9);
    (**(code **)(**(int **)(unaff_EBP + 9) + 0x8dc))();
    *(undefined4 *)(unaff_EBP + -0x1f) = *(undefined4 *)(unaff_EBP + -0xcb);
    __vbaRedim(0x880,0x10,unaff_EBP + -99,0,1,2,0);
    str_2387_Normal_Window();
    *(undefined4 *)(unaff_EBP + -0x6b) = uVar4;
    *(undefined4 *)(unaff_EBP + -0x73) = 8;
    __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -99),0);
    __vbaVarCopy();
    str_1110_Parallax_BGP();
    *(undefined4 *)(unaff_EBP + -0x7b) = uVar6;
    *(undefined4 *)(unaff_EBP + -0x83) = 8;
    __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -99),1);
    __vbaVarCopy();
    str_1966_Maximum_Level_Window();
    *(undefined4 *)(unaff_EBP + -0x8b) = uVar7;
    *(undefined4 *)(unaff_EBP + -0x93) = 8;
    __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -99),2);
    __vbaVarCopy();
    rtcArray(unaff_EBP + -0x4f,unaff_EBP + -99);
    __vbaErase(0,unaff_EBP + -99);
    __vbaVarMove();
    FUN_0065e588(unaff_EBP + -0x2f);
    *(int *)(unaff_EBP + -0x6b) = unaff_EBP + -0x1f;
    *(undefined4 *)(unaff_EBP + -0x73) = 0x4003;
    *(int *)(unaff_EBP + -0x7b) = unaff_EBP + -0x2f;
    *(undefined4 *)(unaff_EBP + -0x83) = 0x400c;
    FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
    iVar3 = func_0x007b023d();
    if (iVar3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



