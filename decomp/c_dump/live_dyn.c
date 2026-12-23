// ==== LIVE TARGET 0x35fb5f0 ====

/* WARNING: Instruction at (ram,0x035fb631) overlaps instruction at (ram,0x035fb630)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

void FUN_035fb5f0(void)

{
  code *pcVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int unaff_EDI;
  undefined2 in_SS;
  undefined4 *unaff_FS_OFFSET;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 auStack_6d [80];
  undefined4 uStack_1d;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined *puStack_10;
  
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_18 = 0x35fb610;
  piVar2 = (int *)func_0x035e5c56();
  pcVar3 = (char *)((int)piVar2 + *piVar2);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(int *)(unaff_EBX + 0x25) = *(int *)(unaff_EBX + 0x25) + 1;
  uRamfefca2e4 = in_SS;
  *(char *)(unaff_EDI + 1) = (char)pcVar3;
  puRamfefca2e0 = auStack_6d;
  uRamfefca2dc = uStack_1d;
  puVar5 = (undefined4 *)0xfefca2d8;
  uRamfefca2d8 = 0x35fb639;
  uVar4 = func_0x035f9937();
  piVar2 = (int *)((uVar4 & 0xffffffb7) - 0x73);
  *piVar2 = *piVar2 + -0x13;
  puVar5[-1] = puVar5;
  puVar5[1] = 0;
  *puVar5 = 0x40;
  puVar6 = puVar5 + -1;
  puVar5[-1] = 0x35fb64e;
  func_0x035e0090();
  uRam0086d76a = 0;
  *(uint *)((int)puVar6 + -4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40 |
       (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  puVar7 = (undefined1 *)((int)puVar6 + -4);
  *(undefined4 *)((int)puVar6 + -4) = 0x35fb668;
  func_0x035fb4ee();
  *(undefined4 *)(puVar7 + -4) = 0x35fb67f;
  func_0x035f5bab();
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



// ==== LIVE TARGET 0x35e8a6f ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_035e8a6f(void)

{
  undefined **ppuVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 *puStack_14;
  undefined *apuStack_10 [3];
  
  apuStack_10[0] = &DAT_0040c026;
  ppuVar1 = (undefined **)*unaff_FS_OFFSET;
  piVar4 = (int *)&stack0xfffffffc;
  do {
    piVar3 = piVar4;
    *unaff_FS_OFFSET = &puStack_14;
    puStack_14 = (undefined1 *)ppuVar1;
    func_0x035eb259();
    piVar4 = (int *)*piVar3;
    ppuVar1 = apuStack_10;
  } while (((uint)apuStack_10 & 0xffe04589) != 0);
  *piVar3 = (int)(piVar4 + -0xe);
  piVar2 = piVar3 + -1;
  piVar3[-1] = 0x35e8aa4;
  func_0x035e0090();
  *(int **)((int)piVar2 + -5) = piVar4 + -5;
  *(undefined4 *)((int)piVar2 + -9) = 0;
  *(undefined4 *)((int)piVar2 + -0xd) = 0x35e8ab4;
  func_0x035f9937();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35ebbfd ====

/* WARNING: Instruction at (ram,0x035ebc08) overlaps instruction at (ram,0x035ebc02)
    */

void FUN_035ebbfd(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  undefined1 **unaff_EBP;
  undefined1 *puStack_4;
  
  while( true ) {
    puStack_4 = (undefined1 *)unaff_EBP;
    uVar1 = func_0x035fd993(0);
    out(0x93,uVar1);
    if (extraout_ECX == 1) break;
    puStack_4 = (undefined1 *)0x35ebc0d;
    func_0x047c41f5();
    unaff_EBP = &puStack_4;
  }
  puStack_4 = (undefined1 *)0x35ebc17;
  func_0x035eb659();
  return;
}



// ==== LIVE TARGET 0x35f6ee9 ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_035f6ee9(void)

{
  byte bVar1;
  undefined2 extraout_DX;
  undefined4 *unaff_FS_OFFSET;
  undefined6 uVar2;
  undefined4 uStack_14;
  undefined *puStack_10;
  
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  bVar1 = func_0x035e3f3f();
  out(extraout_DX,bVar1 | 0x59);
  uVar2 = func_0x035ef86b();
  out((short)((uint6)uVar2 >> 0x20),(int)uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35fba66 ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_035fba66(void)

{
  int iVar1;
  int *extraout_EDX;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [156];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined *puStack_10;
  
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_18 = 0x35fba86;
  iVar1 = func_0x035ec9fe();
  puStack_24 = (undefined1 *)CONCAT22(puStack_24._2_2_,-(ushort)(iVar1 == 0));
  uStack_18 = 0x35fba9f;
  func_0x035f591f();
  LOCK();
  *(char *)(unaff_EBX + 0x5e1b3877) = (char)((uint)unaff_EBX >> 8);
  UNLOCK();
  uStack_18 = 0x35fbaaa;
  func_0x035fd993();
  uStack_18 = 0;
  puStack_20 = (undefined1 *)0x35fbab7;
  func_0x035ef86b();
  *extraout_EDX = (int)(auStack_1c + *extraout_EDX);
  out(*unaff_ESI,(short)extraout_EDX);
  puStack_20 = auStack_cc;
  puStack_24 = auStack_c8;
  uStack_28 = 2;
  uStack_2c = 0x35fbad0;
  func_0x035fb0dd();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x3600f41 ====

/* WARNING: Instruction at (ram,0x03600fa2) overlaps instruction at (ram,0x03600fa1)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_03600f41(void)

{
  char cVar1;
  code cVar2;
  code *pcVar3;
  int iVar4;
  char extraout_CH;
  char *extraout_ECX;
  undefined2 extraout_DX;
  uint *unaff_EBX;
  code *unaff_ESI;
  uint unaff_EDI;
  code *pcVar5;
  undefined2 in_CS;
  undefined2 in_DS;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar6;
  bool bVar7;
  undefined4 *in_stack_00000010;
  undefined1 auStack_38 [12];
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_18 = 0x3600f61;
  pcVar3 = (code *)func_0x035f281a();
  pcVar5 = (code *)(unaff_EDI | *unaff_EBX);
  if (-1 < (int)pcVar5) {
                    /* WARNING: Could not recover jumptable at 0x03600f83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRamf7d085dc)();
    return;
  }
  if ((POPCOUNT((uint)pcVar5 & 0xff) & 1U) == 0) {
    uVar6 = pcStack_28 == pcVar3;
    uStack_18 = 0x3600fd7;
    func_0x035eb659();
    uStack_18 = CONCAT22(uStack_18._2_2_,in_CS);
    uStack_1c = 0x3600fde;
    func_0x7b40af38();
    if ((bool)uVar6) {
      puStack_20 = (undefined1 *)0x3600fe9;
      func_0x035ef86b();
      *(undefined2 *)pcVar5 = in_DS;
      pcStack_28 = pcVar5 + 1;
      pcStack_24 = unaff_ESI + 1;
      *pcVar5 = *unaff_ESI;
      puStack_20 = (undefined1 *)0x53;
      puStack_c = (undefined1 *)&pcStack_28;
      puStack_8 = &UNK_00403d88;
      bVar7 = false;
      iVar4 = func_0x035eb259();
      if (!bVar7) {
        cRamf371fffe = (char)iVar4 + extraout_CH;
        iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),cRamf371fffe);
      }
      puStack_c = (undefined1 *)&pcStack_28;
      *(char *)(iVar4 + 0x7c) = *(char *)(iVar4 + 0x7c) + '\x18';
      in((short)iVar4);
      puStack_8 = &UNK_00406060;
      func_0x035f5332();
      func_0x035e3f3f();
      return;
    }
  }
  else {
    cVar1 = (char)pcVar3 + '=';
    LOCK();
    *(char *)CONCAT31((int3)((uint)pcVar3 >> 8),cVar1) = cVar1;
    UNLOCK();
    uStack_18 = 0;
    uStack_1c = 0x3600f72;
    func_0x035e0897();
    uStack_1c = CONCAT22(uStack_1c._2_2_,in_CS);
    puStack_20 = (undefined1 *)0x3600f74;
    (*pcVar5)();
    out(*(undefined4 *)unaff_ESI,extraout_DX);
    uStack_1c = *in_stack_00000010;
    puStack_20 = &stack0xffffffd4;
    pcStack_24 = (code *)0x3600f84;
    func_0x035e0090();
    pcStack_28 = DAT_00874c38;
    pcStack_24 = (code *)auStack_38;
    (**(code **)(*(int *)DAT_00874c38 + 0x14))();
    func_0x035f5bab();
    *extraout_ECX = *extraout_ECX + '\x01';
    puStack_10 = (undefined *)0x3600fc9;
    cVar2 = (code)func_0x035f281a();
    *pcVar5 = cVar2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35f9bc8 ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x035f9c0f) overlaps instruction at (ram,0x035f9c0b)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_035f9bc8(void)

{
  ushort *puVar1;
  char cVar2;
  short sVar3;
  byte extraout_CL;
  int unaff_EBX;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  char in_CF;
  undefined1 *apuStack_84 [12];
  undefined1 auStack_54 [52];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 **ppuStack_18;
  undefined4 uStack_14;
  undefined *puStack_10;
  
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  ppuStack_18 = (undefined1 **)0x35f9bea;
  func_0x035f5332();
  if (!(bool)in_CF) {
    ppuStack_18 = (undefined1 **)0x35f9bfb;
    _DAT_00000000 = func_0x035e0090();
    do {
    } while (unaff_EDI != 1);
    apuStack_84[0] = auStack_54;
    ppuStack_18 = apuStack_84;
    uStack_1c = 0;
    uStack_20 = 0x35f9c10;
    func_0x035e3f3f();
    puVar1 = (ushort *)(unaff_EBX + -0x6a97cded);
    sVar3 = 2 - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
    cVar2 = (char)unaff_EBX - cRamd08b018e;
    uStack_20 = 0x35f9c25;
    func_0x035e3f3f();
    DAT_00000004 = DAT_00000004 |
                   extraout_CL |
                   (byte)*(undefined4 *)
                          (CONCAT31((int3)((uint)unaff_EBX >> 8),cVar2 - in_CF) + 0x458bcf8e);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x035f9c0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_EBX + -0x4d))();
  return;
}



// ==== LIVE TARGET 0x35f3d90 ====

undefined4 FUN_035f3d90(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  byte in_AF;
  undefined4 uStack_14;
  undefined *puStack_10;
  
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  uVar1 = func_0x035e160d();
  in_AF = 9 < ((byte)uVar1 & 0xf) | in_AF;
  uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),(byte)uVar1 + in_AF * -6) & 0xffffff0f;
  return CONCAT22((short)(uVar2 >> 0x10),CONCAT11((char)((uint)uVar1 >> 8) - in_AF,(char)uVar2));
}



// ==== LIVE TARGET 0x35fa8c9 ====

/* WARNING: Instruction at (ram,0x035fa93a) overlaps instruction at (ram,0x035fa939)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x035fa8eb: Changing call to branch */
/* WARNING: Possible PIC construction at 0x035fa91d: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x035fa8f0) */
/* WARNING: Removing unreachable block (ram,0x035fa928) */
/* WARNING: Removing unreachable block (ram,0x035fa922) */

void FUN_035fa8c9(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 extraout_CX;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined2 uVar3;
  undefined4 *unaff_ESI;
  undefined2 in_ES;
  undefined6 uVar4;
  
  uVar3 = (undefined2)((uint)unaff_EBP >> 0x10);
  func_0x035e5c56();
  LOCK();
  *(byte *)(unaff_EBX + -0x2c) = *(byte *)(unaff_EBX + -0x2c) | (byte)((ushort)extraout_CX >> 8);
  UNLOCK();
  *(char *)((int)unaff_ESI + -0x51) =
       *(char *)((int)unaff_ESI + -0x51) >> ((byte)extraout_CX & 0x1f);
  func_0x035f934c(0x880,0x10,0x6a0006,0,1,CONCAT22(uVar3,in_ES));
  uVar2 = func_0x035fb0dd(0xba47b270);
  uVar4 = func_0x035eb259(0x6a0056,uVar2);
  out(0x4a,(int)uVar4);
  out(*unaff_ESI,(short)((uint6)uVar4 >> 0x20));
  func_0x035f5bab();
  cVar1 = func_0x035eb2c7(0x88084d8a);
  cRamb035e92a = cRamb035e92a + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35f9a75 ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_035f9a75(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStackY_98;
  undefined4 uStackY_44;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_c = &stack0xffffffd0;
  puStack_8 = &UNK_004047c0;
  func_0x035e0090();
  func_0x035f5bab(uStackY_98,uStackY_44,&DAT_0042c204,0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35e8da6 ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x035e8e48) overlaps instruction at (ram,0x035e8e47)
    */

void FUN_035e8da6(void)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  ushort extraout_CX;
  int extraout_EDX;
  undefined1 *unaff_ESI;
  undefined2 in_ES;
  undefined2 uVar6;
  undefined4 *unaff_FS_OFFSET;
  bool bVar7;
  int iStack_48;
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  undefined1 uStack_5;
  
  puStack_10 = &DAT_0040c026;
  puStack_14 = (undefined1 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &puStack_14;
  uStack_18 = 0x35e8dc6;
  uVar4 = func_0x035e0897();
  puVar1 = (ushort *)(extraout_EDX + (int)&stack0xfffffffc * 2);
  sVar3 = (extraout_CX & 3) - (*puVar1 & 3);
  bVar7 = 0 < sVar3;
  *puVar1 = *puVar1 + (ushort)bVar7 * sVar3;
  *(undefined1 *)(iStack_48 + 1) = uVar4;
  uStack_18 = 0x35e8dd9;
  uVar6 = puStack_14._0_2_;
  puStack_14 = auStack_2c;
  func_0x035ec9fe();
  if (!bVar7) {
    uStack_18 = CONCAT22(uStack_18._2_2_,in_ES);
                    /* WARNING: Call to offcut address within same function */
    uStack_1c = 0x35e8de2;
    uVar5 = func_0x035e8de5();
    uStack_1c = CONCAT31((int3)((uint)uVar5 >> 8),*unaff_ESI);
    uStack_20 = 0x35e8def;
    func_0x035fd993();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2 = (uint *)segment(uVar6,(short)&stack0xfffffffc + -0x72c2);
  *puVar2 = *puVar2 << 0xd | *puVar2 >> 0x13;
  if ((POPCOUNT((uint)&uStack_5 & 0xff) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35f7a5d ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_035f7a5d(void)

{
  undefined4 uVar1;
  undefined2 extraout_DX;
  undefined4 *unaff_EDI;
  undefined4 unaff_FS_OFFSET;
  
  *(undefined1 **)unaff_FS_OFFSET = &stack0xffffffec;
  func_0x035e5c56();
  in(extraout_DX);
  func_0x035e0090();
  uVar1 = in(0xafca);
  *unaff_EDI = uVar1;
  uVar1 = func_0x035eb259();
  out(0x8d,uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35f7cd3 ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_035f7cd3(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined2 in_DS;
  undefined4 *unaff_FS_OFFSET;
  undefined1 in_CF;
  undefined6 uVar3;
  undefined1 auStack_47 [16];
  undefined1 auStack_37 [3];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined *puStack_10;
  
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_18 = 0x35f7cf5;
  uVar2 = func_0x035fb4ee();
  uStack_18 = CONCAT22(uStack_18._2_2_,in_DS);
  if ((bool)in_CF) {
    uStack_1c = 0xffffff8d;
    uStack_20 = CONCAT31((int3)((uint)uVar2 >> 8),*unaff_ESI);
    puStack_24 = auStack_47;
    puStack_28 = auStack_37;
    uStack_2c = 3;
    iStack_30 = 0x35f7d0c;
    func_0x035fd993();
    iStack_30 = (int)&uStack_18 + 2;
    uStack_34 = 0x35f7d1e;
    uVar3 = func_0x035e314a();
    out(unaff_ESI[1],(short)((uint6)uVar3 >> 0x20));
    pbVar1 = (byte *)((int)uVar3 + -0x18);
    *pbVar1 = *pbVar1 & (byte)((uint6)uVar3 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x035f7c9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_ESI + unaff_EBX + 9))();
  return;
}



// ==== LIVE TARGET 0x35fb77d ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_035fb77d(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  int iVar5;
  byte extraout_CL;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined2 extraout_DX;
  int unaff_EBX;
  int unaff_ESI;
  uint *unaff_EDI;
  undefined1 uVar6;
  undefined1 auStack_bc [168];
  undefined4 uStack_14;
  int iStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  puStack_c = (undefined1 *)0x35fb78e;
  func_0x035fb0dd();
  uVar6 = false;
  pcVar3 = (code *)swi(4);
  if (SBORROW4(extraout_ECX,1)) {
    (*pcVar3)();
  }
  if ((bool)uVar6) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = 0;
  puStack_c = (undefined1 *)0x35fb7ae;
  iVar5 = func_0x035fb0dd();
  pbVar1 = (byte *)(unaff_ESI * 9 + -0x3ba7479);
  bVar4 = (extraout_CL & 0x1f) % 9;
  bVar2 = *pbVar1;
  *pbVar1 = bVar2 << bVar4 | (byte)(CONCAT11(uVar6,bVar2) >> 9 - bVar4);
  *(undefined2 *)(iVar5 + 6) = 0;
  puStack_c = (undefined1 *)0x35fb7ca;
  func_0x035e314a();
  *(int *)(extraout_ECX_00 + 0x1a) =
       *(int *)(extraout_ECX_00 + 0x1a) >> ((byte)extraout_ECX_00 & 0x1f);
  puStack_c = auStack_bc;
  iStack_10 = param_1 + 200;
  uStack_14 = 0x35fb7e3;
  uVar6 = func_0x035ec9fe();
  out(extraout_DX,uVar6);
  *unaff_EDI = *unaff_EDI >> 1 | (uint)((*unaff_EDI & 1) != 0) << 0x1f;
  uStack_14 = 0x35fb7f7;
  func_0x035f281a();
  *(byte *)(unaff_EBX + 0x47) = *(byte *)(unaff_EBX + 0x47) >> 1;
  return;
}



// ==== LIVE TARGET 0x35ed44a ====

/* WARNING: Instruction at (ram,0x035ed466) overlaps instruction at (ram,0x035ed465)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_035ed44a(void)

{
  int iVar1;
  char extraout_DL;
  undefined1 in_XMM6 [16];
  undefined1 in_stack_00000068 [20];
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined1 *puStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0x35ed45b;
  uStack_c = func_0x035e160d();
  uStack_c = uStack_c ^ 0x6cb609a0;
  puStack_10 = auStack_1c;
  uStack_18 = 0x35ed46e;
  func_0x035f591f();
  rcpps(in_XMM6,in_stack_00000068._1_16_);
  uStack_18 = 0x35ed477;
  iVar1 = func_0x035fd39c();
  *(char *)(iVar1 + -0x18) = *(char *)(iVar1 + -0x18) + extraout_DL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35e24a7 ====

/* WARNING: Instruction at (ram,0x035e24f1) overlaps instruction at (ram,0x035e24f0)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_035e24a7(void)

{
  byte *pbVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  byte extraout_CL;
  byte extraout_CH;
  byte extraout_CH_00;
  int extraout_ECX;
  char cVar5;
  char extraout_DL;
  uint *puVar6;
  byte bVar8;
  undefined4 unaff_EBX;
  int iVar7;
  undefined1 *puVar9;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  char cVar10;
  undefined8 uVar11;
  char cStack_63;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puVar9 = &stack0xfffffffc;
  puStack_10 = &DAT_0040c026;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  func_0x035eb2c7();
  func_0x035e0897();
  if (extraout_ECX == 1) {
    func_0x035eb259();
    puStack_c = &stack0xffffffd8;
    puStack_8 = &UNK_00403d98;
    func_0x035fb0dd();
    uVar11 = func_0x035eb659();
    cVar5 = (char)((ulonglong)uVar11 >> 0x20);
    piVar4 = (int *)uVar11;
    *(int *)((int)piVar4 + 0x75ffa05d) = *(int *)((int)piVar4 + 0x75ffa05d) + 1;
    uVar3 = in((short)((ulonglong)uVar11 >> 0x20));
    *unaff_EDI = uVar3;
    *piVar4 = *piVar4 + (int)piVar4;
    unaff_EDI = unaff_EDI + 1;
    bVar8 = extraout_CH;
  }
  else {
    *(char *)(extraout_ECX + 0x5589f9f6) = *(char *)(extraout_ECX + 0x5589f9f6) + (byte)unaff_EBX;
    func_0x3f4a6ab2();
    puVar9 = &stack0xfffffffd;
    func_0x03ef5115();
    bVar8 = (byte)((uint)unaff_EBX >> 8);
    unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),(ushort)(byte)unaff_EBX);
    if ((bool)(cStack_63 + '\x01') != CARRY1(bVar8,bVar8)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x035f5bab();
    bVar8 = extraout_CH_00;
    cVar5 = extraout_DL;
  }
  cVar10 = '\0';
  iVar7 = CONCAT31((int3)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                   CONCAT11(-(cVar5 < '\0'),(byte)unaff_EBX)) >> 8),
                   (byte)unaff_EBX ^ bVar8);
  uVar11 = func_0x035e0090();
  puVar6 = (uint *)((ulonglong)uVar11 >> 0x20);
  *(char *)((int)unaff_EDI + -0x56) = *(char *)((int)unaff_EDI + -0x56) + -0x75 + cVar10;
  pbVar1 = puVar9 + -0x2b174fb3;
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
  pcVar2 = (char *)((int)uVar11 + 0x5d36033a);
  *pcVar2 = *pcVar2 << (extraout_CL & 0x1f);
  in((short)((ulonglong)uVar11 >> 0x20));
  while( true ) {
    *puVar6 = *puVar6 ^ (uint)puVar6;
    uVar11 = func_0x035ecf63();
    puVar6 = (uint *)((ulonglong)uVar11 >> 0x20);
    if ((&UNK_006a4aca)[(int)unaff_EDI * 2 + unaff_ESI] == '\0') break;
    iVar7 = iVar7 + *(int *)(iVar7 + -0x17ff139b + (int)uVar11 * 4);
  }
  func_0x035eb259();
  LOCK();
  *(char *)unaff_EDI = (char)iVar7;
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== LIVE TARGET 0x35ea286 ====

/* WARNING: Instruction at (ram,0x035ea317) overlaps instruction at (ram,0x035ea316)
    */

void FUN_035ea286(void)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  byte extraout_CL;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  ushort uVar7;
  undefined4 *puVar9;
  int *unaff_FS_OFFSET;
  bool bVar10;
  undefined8 uVar11;
  byte in_stack_e8516efc;
  int iStack_14;
  undefined *puStack_10;
  undefined4 *puStack_c;
  int *piVar8;
  
  puStack_10 = &DAT_0040c026;
  iStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_14;
  func_0x035f5bab();
  puVar4 = puStack_10;
  iVar6 = iStack_14;
  do {
    uVar5 = func_0x035f5bab();
    puStack_c[-0x17] = uVar5;
    puStack_c[-0x16] = 1;
    puStack_c[-5] = 0;
    func_0x035ec9fe();
    func_0x035ecf63();
    puVar9 = (undefined4 *)&stack0x0000d6b7;
    cVar2 = '\a';
    do {
      puStack_c = puStack_c + -1;
      puVar9 = puVar9 + -1;
      *puVar9 = *puStack_c;
      cVar2 = cVar2 + -1;
    } while ('\0' < cVar2);
    bVar10 = CARRY1(bRam8bfd1eef,(byte)extraout_ECX);
    bRam8bfd1eef = bRam8bfd1eef + (byte)extraout_ECX;
    puStack_c = (undefined4 *)&stack0x0000d6b7;
  } while (extraout_ECX != 1);
  pcVar3 = (code *)swi(4);
  if (SCARRY4(iVar6,*(int *)(iVar6 + 0x70)) != SCARRY4(iVar6 + *(int *)(iVar6 + 0x70),(uint)bVar10))
  {
    (*pcVar3)();
  }
  uVar11 = func_0x035f5bab();
  uVar7 = (ushort)(byte)((ulonglong)uVar11 >> 0x20);
  piVar8 = (int *)CONCAT22((short)((ulonglong)uVar11 >> 0x30),uVar7);
  iVar6 = (int)(int *)uVar11 + (uint)CARRY1(in_stack_e8516efc,extraout_CL) + *(int *)uVar11;
  *piVar8 = *piVar8 - (int)piVar8;
  out(uVar7,CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + '('));
  func_0x035e0897();
  LOCK();
  *(undefined4 *)(*(int *)(puVar4 + -1) + -0x56) = extraout_ECX_00;
  UNLOCK();
  func_0x035e0090();
  pcVar1 = puVar4 + -0x7421cbd8;
  *pcVar1 = *pcVar1 + (char)((uint)extraout_ECX_01 >> 8);
  *(byte *)(extraout_ECX_01 + 0x458bf445) =
       *(byte *)(extraout_ECX_01 + 0x458bf445) | (byte)extraout_ECX_01;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// ==== LIVE TARGET 0x35e58b0 ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x035e596c) overlaps instruction at (ram,0x035e5969)
    */

void FUN_035e58b0(void)

{
  char *pcVar1;
  byte bVar2;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int extraout_ECX;
  char extraout_DL;
  char extraout_DH;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  byte in_CF;
  byte in_AF;
  undefined4 uStack_14;
  undefined *puStack_10;
  undefined4 uStack_8;
  byte bVar3;
  byte *pbVar8;
  char *pcVar9;
  
  do {
    puStack_10 = &DAT_0040c026;
    uStack_14 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &uStack_14;
    iVar7 = func_0x035ecf63();
    *(byte *)(extraout_ECX + -0x79) = ~*(byte *)(extraout_ECX + -0x79);
    pbVar8 = (byte *)(iVar7 + -0x18);
    bVar2 = *pbVar8;
    bVar3 = *pbVar8;
    *pbVar8 = bVar3 + 0x91 + in_CF;
    bVar5 = (byte)iVar7;
    pbVar8 = (byte *)CONCAT22((short)((uint)iVar7 >> 0x10),
                              CONCAT11(((char)*pbVar8 < '\0') << 7 | (*pbVar8 == 0) << 6 |
                                       in_AF << 4 | ((POPCOUNT(*pbVar8) & 1U) == 0) << 2 | 2 |
                                       (0x6e < bVar2 || CARRY1(bVar3 + 0x91,in_CF)),bVar5));
    in_CF = CARRY1(*pbVar8,bVar5);
    bVar2 = *pbVar8;
    *pbVar8 = *pbVar8 + bVar5;
    bVar3 = *pbVar8;
    bVar4 = *pbVar8;
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  } while (bVar4 == 0 || SCARRY1(bVar2,bVar5) != (char)bVar3 < '\0');
  cVar6 = bVar5 + (9 < (bVar5 & 0xf) | in_AF) * -6 + (0x99 < bVar5 || (bool)in_CF) * -0x60;
  pcVar9 = (char *)CONCAT31((int3)((uint)pbVar8 >> 8),cVar6);
  pcVar1 = pcVar9 + -0x18;
  *pcVar1 = *pcVar1 + extraout_DL;
  if (-1 < *pcVar1) {
    *pcVar9 = *pcVar9 + cVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_8 = 0x35e596e;
  func_0x035e0090();
  if (SBORROW1(extraout_DH,extraout_DH)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



