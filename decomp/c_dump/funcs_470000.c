// SMBX-38A Decompilation Bucket 0x470000..0x47ffff

// ==== RealSubMain @ 0x4771bc (size=145) ====

void RealSubMain(void)

{
  if (DAT_0086c2f0 != 0) {
    FUN_00655d8f();
    return;
  }
  __vbaRedim(0x80,1,&DAT_0086c3c0,0x11,1,0xf,0,0);
  FUN_004773c9(FUN_004773a8);
  return;
}



// ==== FUN_004772f5 @ 0x4772f5 (size=49) ====

void FUN_004772f5(void)

{
  code *UNRECOVERED_JUMPTABLE;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  __vbaChkstk();
                    /* WARNING: Could not recover jumptable at 0x00477324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// ==== FUN_0047733e @ 0x47733e (size=51) ====

void FUN_0047733e(void)

{
  code *UNRECOVERED_JUMPTABLE;
  void *pvStack_8;
  undefined *puStack_4;
  
  puStack_4 = &DAT_0040c026;
  pvStack_8 = ExceptionList;
  ExceptionList = &pvStack_8;
  __vbaChkstk();
                    /* WARNING: Could not recover jumptable at 0x0047736f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// ==== FUN_004773a8 @ 0x4773a8 (size=25) ====

undefined4 FUN_004773a8(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = __vbaGenerateBoundsError();
    return uVar1;
  }
  return *(undefined4 *)(param_1 + 0x14);
}



// ==== FUN_004773c9 @ 0x4773c9 (size=99) ====

/* WARNING: Instruction at (ram,0x004773dd) overlaps instruction at (ram,0x004773dc)
    */

void FUN_004773c9(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char extraout_CH;
  int extraout_ECX;
  int unaff_EBX;
  undefined4 *puVar4;
  undefined4 *unaff_EBP;
  int *unaff_EDI;
  bool bVar5;
  undefined1 auStack_38 [36];
  undefined4 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xe0;
  uStack_8 = 0x76680;
  uStack_c = 0x1e;
  iVar2 = FUN_004772f5();
  if (iVar2 == 0) {
    __vbaGenerateBoundsError();
    return;
  }
  while( true ) {
    bVar5 = iVar2 < 0;
    iVar2 = func_0x003ea2df();
    if (!bVar5) break;
    iVar2 = iVar2 - *unaff_EDI;
    unaff_EDI = unaff_EDI + 1;
  }
  if (extraout_ECX != 0) {
    puVar4 = (undefined4 *)&stack0xfffffff0;
    cVar1 = '\x13';
    do {
      unaff_EBP = unaff_EBP + -1;
      puVar4 = puVar4 + -1;
      *puVar4 = *unaff_EBP;
      cVar1 = cVar1 + -1;
    } while ('\0' < cVar1);
    pcVar3 = (char *)FUN_00654f5c(0x547fd072);
    cVar1 = (char)pcVar3;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    *pcVar3 = *pcVar3 + cVar1;
    pcVar3[-0x73] = pcVar3[-0x73] + extraout_CH;
    *(undefined1 *)(unaff_EBX + 0x1dcb63e8) = *(undefined1 *)(unaff_EBX + 0x1dcb63e8);
    __vbaFreeStr(&UNK_004786d4);
    __vbaFreeStr();
    __vbaAryDestruct(0,auStack_38);
    return;
  }
  return;
}



// ==== FUN_00478c50 @ 0x478c50 (size=148) ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_00478c50(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  int in_EDX;
  int unaff_EBP;
  int unaff_ESI;
  
  puVar1 = (uint *)(unaff_ESI + -0x69899800);
  *puVar1 = *puVar1 << 0x18 | *puVar1 >> 8;
  *(char *)(in_EDX + 2) = *(char *)(in_EDX + 2) + (char)((uint)in_ECX >> 8);
  __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x14));
  __vbaI4Str();
  DAT_0086c144 = FUN_00636ab3(0);
  str_1241_unnamed();
  *(undefined4 *)(unaff_EBP + -0x48) = param_2;
  *(undefined4 *)(unaff_EBP + -0x50) = 8;
  __vbaVarDup();
  puVar2 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x18),2);
  rtcSplit(unaff_EBP + -0x40,*puVar2);
  uVar3 = __vbaAryVar();
  *(undefined4 *)(unaff_EBP + -0x54) = uVar3;
  __vbaAryCopy();
  __vbaFreeVarList();
  FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_004790d8 @ 0x4790d8 (size=34) ====

void FUN_004790d8(void)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  undefined2 in_DX;
  int unaff_EBP;
  void *pvStack_10;
  undefined *puStack_c;
  
  cVar1 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *in_EAX = *in_EAX + cVar1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)in_DX;
  in(in_DX);
  puStack_c = &DAT_0040c026;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  __vbaChkstk();
  *(undefined1 **)(unaff_EBP + -8) = &stack0xffffffe4;
  *(undefined **)(unaff_EBP + -4) = &UNK_004015d8;
  pcVar2 = (char *)FUN_00654f5c(0x547f3120);
  cVar1 = (char)pcVar2;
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
  func_0x006551dc(0xab80cedf);
  return;
}



// ==== FUN_004794b0 @ 0x4794b0 (size=82) ====

undefined4 FUN_004794b0(short *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xc))(DAT_0086d0e0,0,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    if ((*param_1 != 0) && (iVar1 == -0x7789f797)) {
      FUN_005d69d2(0,2);
    }
  }
  return uVar2;
}



// ==== FUN_00479504 @ 0x479504 (size=152) ====

void FUN_00479504(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puStack_1c = &DAT_0040c026;
  pvStack_20 = ExceptionList;
  ExceptionList = &pvStack_20;
  __vbaChkstk();
  puStack_18 = &stack0xffffffd4;
  puStack_14 = &DAT_004015e8;
  uStack_10 = 0;
  uStack_c = 0;
  __vbaOnError(1);
  uVar4 = 0;
  piVar3 = DAT_0086d0e0;
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0x44))(DAT_0086d0e0,0,0,0,0);
  if (iVar1 < 0) {
    uVar2 = __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x44);
  }
  else {
    uVar2 = 0;
  }
  __vbaExitProc(piVar3,uVar4,uVar2);
  ExceptionList = pvStack_20;
  return;
}



// ==== FUN_0047959c @ 0x47959c (size=226) ====

void FUN_0047959c(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xa4))(DAT_0086d0e0,0,0,0,0);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xa4);
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xac))(DAT_0086d0e0,0,0,3,0xff404040,0x3f800000,0);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xac);
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xa8))(DAT_0086d0e0);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xa8);
  }
  FUN_00479504();
  return;
}



// ==== FUN_0047967e @ 0x47967e (size=25) ====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047967e(void)

{
  _DAT_0086d6b4 = FUN_005cecaf();
  DAT_0086d690 = FUN_005cecaf();
  return;
}



// ==== FUN_00479697 @ 0x479697 (size=78) ====

/* WARNING: Instruction at (ram,0x0047978e) overlaps instruction at (ram,0x0047978c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00479697(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puStack_8;
  
  puStack_8 = (undefined1 *)0x0;
  iVar2 = FUN_005ce8d4(&DAT_0086d6b4);
  if (1000 < iVar2) {
    _DAT_0086d6b4 = FUN_005cecaf();
    iVar2 = DAT_0086d6a0 - _DAT_0086d6b0;
    if (SBORROW4(DAT_0086d6a0,_DAT_0086d6b0)) {
      __vbaErrorOverflow();
      uVar3 = (uint)DAT_0086d60e;
      uVar5 = DAT_0086d690;
      if (uVar3 == 0) {
        puStack_8 = &stack0xfffffffc;
        iVar2 = FUN_005cecaf();
        uVar3 = iVar2 - 10;
        uVar5 = uVar3;
        if (SBORROW4(iVar2,10)) {
          __vbaErrorOverflow();
          uVar5 = 0;
          puStack_8 = (undefined1 *)&puStack_8;
          iVar2 = FUN_005cecaf(0,0);
          iVar4 = iVar2 - DAT_0086d690;
          if (SBORROW4(iVar2,DAT_0086d690)) goto LAB_004797b5;
          sVar1 = FUN_005d23fd(8);
          if (((sVar1 != 0) && (DAT_0086d764 != 0)) || (0xe < iVar4)) {
            if (DAT_0086d60e == 0) {
              if ((iVar4 < 0x1a) || (999 < iVar4)) {
                uVar3 = FUN_005cecaf();
              }
              else {
                uVar3 = DAT_0086d690 + 0x10;
                if (SCARRY4(DAT_0086d690,0x10)) goto LAB_004797b5;
              }
            }
            else {
              uVar3 = FUN_005cecaf();
            }
            while ((DAT_0086d690 = uVar3, iVar2 = DAT_0086d6a0 + 1, SCARRY4(DAT_0086d6a0,1) ||
                   (DAT_0086d6a0 = iVar2, SCARRY4(DAT_0086d6a4,1)))) {
LAB_004797b5:
              __vbaErrorOverflow(uVar5);
              uVar5 = 0x3c;
              iVar2 = FUN_004772f5(0x1f,0x781f7);
              if (iVar2 != 0) {
                uVar5 = func_0x003a5b05();
                return uVar5;
              }
              LOCK();
              DAT_00000000 = 0;
              UNLOCK();
              uVar3 = DAT_0086d690;
            }
            uVar5 = 0xffff;
            DAT_0086d6a4 = DAT_0086d6a4 + 1;
          }
          return uVar5 & 0xffff;
        }
      }
      DAT_0086d690 = uVar5;
      return uVar3;
    }
    _DAT_0086d6b0 = DAT_0086d6a0;
    puStack_8 = (undefined1 *)0xffff;
    DAT_0086d6b8 = iVar2;
  }
  return (uint)puStack_8 & 0xffff;
}



// ==== FUN_004796e9 @ 0x4796e9 (size=231) ====

/* WARNING: Instruction at (ram,0x0047978e) overlaps instruction at (ram,0x0047978c)
    */

int FUN_004796e9(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = (int)DAT_0086d60e;
  iVar4 = DAT_0086d690;
  if (iVar2 == 0) {
    iVar3 = FUN_005cecaf();
    iVar2 = iVar3 + -10;
    iVar4 = iVar2;
    if (SBORROW4(iVar3,10)) {
      __vbaErrorOverflow();
      uVar5 = 0;
      iVar4 = FUN_005cecaf(0,0);
      iVar2 = iVar4 - DAT_0086d690;
      if (SBORROW4(iVar4,DAT_0086d690)) goto LAB_004797b5;
      sVar1 = FUN_005d23fd(8);
      if (((sVar1 != 0) && (DAT_0086d764 != 0)) || (iVar4 = 0, 0xe < iVar2)) {
        if (DAT_0086d60e == 0) {
          if ((iVar2 < 0x1a) || (999 < iVar2)) {
            iVar4 = FUN_005cecaf();
          }
          else {
            iVar4 = DAT_0086d690 + 0x10;
            if (SCARRY4(DAT_0086d690,0x10)) goto LAB_004797b5;
          }
        }
        else {
          iVar4 = FUN_005cecaf();
        }
        while ((DAT_0086d690 = iVar4, iVar2 = DAT_0086d6a0 + 1, SCARRY4(DAT_0086d6a0,1) ||
               (iVar4 = DAT_0086d6a4 + 1, DAT_0086d6a0 = iVar2, SCARRY4(DAT_0086d6a4,1)))) {
LAB_004797b5:
          __vbaErrorOverflow(uVar5);
          uVar5 = 0x3c;
          iVar4 = FUN_004772f5(0x1f,0x781f7);
          if (iVar4 != 0) {
            iVar4 = func_0x003a5b05();
            return iVar4;
          }
          LOCK();
          DAT_00000000 = 0;
          UNLOCK();
          iVar4 = DAT_0086d690;
        }
        uVar5 = 0xffff;
        DAT_0086d6a4 = iVar4;
      }
      return CONCAT22((short)((uint)iVar4 >> 0x10),(short)uVar5);
    }
  }
  DAT_0086d690 = iVar4;
  return iVar2;
}



// ==== FUN_00479b02 @ 0x479b02 (size=106) ====

void FUN_00479b02(void)

{
  code *pcVar1;
  short sVar2;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  sVar2 = FUN_0063ed2b(&uStack_8,0,0,0);
  if ((sVar2 == 0) &&
     (((DAT_0086e148 != 0 || (sVar2 = FUN_0047c608(), sVar2 == 0)) &&
      (sVar2 = FUN_00479f91(), sVar2 == 0)))) {
    FUN_005cf68e();
    FUN_005cff92();
    FUN_00477387(DAT_0086c77c);
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
  return;
}



// ==== FUN_00479c83 @ 0x479c83 (size=216) ====

void FUN_00479c83(void)

{
  short sVar1;
  char extraout_CH;
  int extraout_EDX;
  char unaff_BH;
  undefined4 unaff_EBP;
  undefined1 *unaff_ESI;
  
  if (((DAT_0086e148 != 0) || (sVar1 = FUN_0047c608(), sVar1 == 0)) &&
     (sVar1 = FUN_00479f91(), sVar1 == 0)) {
    FUN_005cf68e();
    FUN_0053a70e();
    FUN_00584914();
    if (DAT_0086c75c != 0) {
      FUN_005c302c();
    }
    if (DAT_0086c75c == 0) {
      FUN_005cff92();
      FUN_00477387(DAT_0086c77c);
      out(*unaff_ESI,(short)extraout_EDX);
      *(char *)(extraout_EDX + -1) = *(char *)(extraout_EDX + -1) + extraout_CH;
      FUN_005c1d75();
      FUN_00477387(DAT_0086c77c);
      xabort(0x85);
      unaff_ESI[6] = unaff_ESI[6] + unaff_BH;
      sVar1 = FUN_005c15f6();
      if (sVar1 == 0) {
        FUN_0058e744();
        FUN_00482443();
        FUN_0047f65c(0);
        FUN_00512312();
        FUN_0054b9ca(unaff_EBP);
        FUN_0047cea5(0);
        return;
      }
    }
    FUN_0047cea5(0xffffffff);
  }
  return;
}



// ==== FUN_00479e4c @ 0x479e4c (size=126) ====

void FUN_00479e4c(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401620;
  if ((DAT_0086c9d2 == 0) || (DAT_0086c9d8 == 1)) {
    if (DAT_0086c9d8 == -1) {
      uVar4 = 0x479efd;
      uVar2 = DAT_008728e0;
      uVar5 = DAT_0086c9c8;
      str_867_lvl(DAT_008728e0,DAT_0086c9c8);
      __vbaStrCat(uVar4,uVar2);
      uVar2 = __vbaStrMove();
      iVar3 = __vbaStrCmp(uVar2,uVar5);
      DAT_0086d6c2 = -(ushort)(iVar3 == 0);
      __vbaFreeStr();
    }
    else if (DAT_0086c9d8 == 0) {
      DAT_0086d6c2 = DAT_0086e14a;
      puStack_c = &stack0xffffffe0;
    }
    else {
      puStack_c = &stack0xffffffe0;
      if (DAT_0086c9d8 == 1) {
        DAT_0086d6c2 = -1;
        puStack_c = &stack0xffffffe0;
      }
    }
  }
  else {
    uVar4 = 0x479e9e;
    uVar2 = DAT_008728e0;
    uVar5 = DAT_0086c9c8;
    puStack_c = &stack0xffffffe0;
    str_867_lvl(DAT_008728e0,DAT_0086c9c8);
    __vbaStrCat(uVar4,uVar2);
    uVar2 = __vbaStrMove();
    iVar3 = __vbaStrCmp(uVar2,uVar5);
    DAT_0086d6c2 = -(ushort)(iVar3 == 0);
    __vbaFreeStr();
  }
  sVar1 = FUN_005d23fd(0x20000000);
  if ((sVar1 != 0) || (DAT_0086d680 != 0)) {
    DAT_0086d6c2 = 0;
  }
  return;
}



// ==== FUN_00479ecb @ 0x479ecb (size=170) ====

void FUN_00479ecb(void)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *in_EAX;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 uVar5;
  undefined4 uVar6;
  
  LOCK();
  uVar1 = *in_EAX;
  *in_EAX = (char)in_EAX;
  UNLOCK();
  *(uint *)(unaff_EBP + -0x1c) = CONCAT31((int3)((uint)in_EAX >> 8),uVar1);
  *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) == -1) {
    uVar5 = 0x479efd;
    uVar3 = DAT_008728e0;
    uVar6 = DAT_0086c9c8;
    str_867_lvl(DAT_008728e0,DAT_0086c9c8);
    __vbaStrCat(uVar5,uVar3);
    uVar3 = __vbaStrMove();
    iVar4 = __vbaStrCmp(uVar3,uVar6);
    DAT_0086d6c2 = -(ushort)(iVar4 == 0);
    __vbaFreeStr();
  }
  else if (*(int *)(unaff_EBP + -0x24) == 0) {
    DAT_0086d6c2 = DAT_0086e14a;
  }
  else if (*(int *)(unaff_EBP + -0x24) == 1) {
    DAT_0086d6c2 = -1;
  }
  sVar2 = FUN_005d23fd(0x20000000);
  if ((sVar2 != 0) || (DAT_0086d680 != 0)) {
    DAT_0086d6c2 = 0;
  }
  *(short *)(unaff_EBP + -0x14) = DAT_0086d6c2;
  return;
}



// ==== FUN_00479f91 @ 0x479f91 (size=2513) ====
// DECOMPILATION FAILED: Exception while decompiling 00479f91: process: timeout



// ==== FUN_0047acf5 @ 0x47acf5 (size=976) ====

/* WARNING: Instruction at (ram,0x0047b0ed) overlaps instruction at (ram,0x0047b0e9)
    */
/* WARNING: Control flow encountered bad instruction data */

char * FUN_0047acf5(void)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short extraout_CX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint *unaff_EBX;
  int unaff_EBP;
  bool bVar7;
  bool bVar8;
  int in_stack_ffffffdc;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  
  iVar14 = 0x40;
  iVar13 = 0x7bb62;
  iVar11 = 0x1f;
  iVar2 = FUN_004772f5(0x1f,0x7bb62,0x40);
  if (iVar2 != 0) {
    iVar14 = str_3222_ALT_JUMP();
    do {
    } while (iVar14 != 0);
    pcVar3 = (char *)FUN_00572ed4(iVar11,iVar13);
    *unaff_EBX = *unaff_EBX & 0x819a2036;
    return pcVar3;
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = 200;
  iVar10 = -0x1000000;
  iVar2 = *(int *)(unaff_EBP + -0x1c) + 200;
  bVar8 = true;
  if (SCARRY4(*(int *)(unaff_EBP + -0x1c),200)) {
LAB_0047af9a:
    while (!bVar8) {
      bVar8 = SBORROW2(DAT_0086d880,1);
      sVar1 = DAT_0086d880 + -1;
      if (!bVar8) {
        iVar4 = (int)sVar1;
        sVar1 = (short)(iVar4 * 0x23);
        bVar8 = (int)sVar1 != iVar4 * 0x23;
      }
LAB_0047afb5:
      if (!bVar8) {
        bVar8 = SCARRY4(iVar2,(int)sVar1);
        iVar2 = iVar2 + sVar1;
        if (!bVar8) {
          bVar8 = SCARRY4(*(int *)(unaff_EBP + -0x20),0x2a);
          iVar4 = *(int *)(unaff_EBP + -0x20) + 0x2a;
          iVar9 = iVar2;
LAB_0047afcd:
          iVar2 = iVar4;
          if (!bVar8) {
            pcVar3 = (char *)FUN_0063c86d(iVar2,iVar9,iVar10,iVar11,iVar13,iVar14);
            return pcVar3;
          }
        }
      }
    }
  }
  else {
    bVar7 = SCARRY4(*(int *)(unaff_EBP + -0x20),0x17c);
    iVar4 = *(int *)(unaff_EBP + -0x20) + 0x17c;
    iVar6 = iVar2;
    if (!bVar7) {
      in_stack_ffffffdc = 0x47ad5e;
      FUN_005eae72(*(undefined4 *)(unaff_EBP + -0x20),*(undefined4 *)(unaff_EBP + -0x1c),iVar4,iVar2
                   ,0xff000000,iVar11,iVar13);
      sVar1 = __vbaI2Abs();
      if (sVar1 != 1) {
        if (DAT_0086d602 == 2) {
          str_2248_Password();
          __vbaStrCopy();
          uVar15 = 0xffffffff;
          bVar7 = SCARRY4(*(int *)(unaff_EBP + -0x1c),0x4c);
          iVar6 = *(int *)(unaff_EBP + -0x1c) + 0x4c;
          uVar5 = extraout_ECX;
          if (!bVar7) {
            FUN_004818be(0,iVar6,unaff_EBP + -0x2c);
            __vbaFreeStr();
            str_1035_unnamed();
            __vbaStrCopy(uVar15);
            iVar14 = -1;
            iVar13 = -0x10000;
            iVar2 = *(int *)(unaff_EBP + -0x1c) + 0x6f;
            bVar8 = true;
            sVar1 = extraout_CX;
            iVar10 = -1;
            iVar11 = -1;
            if (SCARRY4(*(int *)(unaff_EBP + -0x1c),0x6f)) goto LAB_0047afb5;
            FUN_004818be(0,iVar2,unaff_EBP + -0x2c,0xffffffff,0xffffffff,0xffff0000,0xffffffff);
            __vbaFreeStr();
            iVar14 = FUN_00477292();
            if (0 < iVar14) {
              FUN_00488e66(0xffffffff);
            }
            goto LAB_0047b0ae;
          }
LAB_0047afff:
          iVar13 = unaff_EBP + -0x2c;
          iVar14 = -1;
          if (!bVar7) {
            iVar4 = *(int *)(unaff_EBP + -0x20) + 0x78;
            bVar8 = true;
            iVar9 = iVar2;
            iVar11 = iVar6;
            if (SCARRY4(*(int *)(unaff_EBP + -0x20),0x78)) goto LAB_0047afcd;
            FUN_004818be(iVar4,iVar6,iVar13,0xffffffff);
            __vbaFreeStr();
            str_3048_QUIT();
            __vbaStrCopy(iVar14);
            iVar14 = -1;
            iVar13 = -1;
            iVar11 = 0;
            iVar10 = -1;
            iVar2 = *(int *)(unaff_EBP + -0x1c) + 0x6f;
            bVar8 = true;
            if (SCARRY4(*(int *)(unaff_EBP + -0x1c),0x6f)) goto LAB_0047af9a;
            bVar7 = SCARRY4(*(int *)(unaff_EBP + -0x20),0x78);
            iVar4 = *(int *)(unaff_EBP + -0x20) + 0x78;
            iVar6 = iVar2;
            goto LAB_0047b04e;
          }
        }
        else {
          if (**(short **)(unaff_EBP + 8) == 0) {
            str_2445_CONTINUE();
            __vbaStrCopy();
            bVar7 = SCARRY4(*(int *)(unaff_EBP + -0x1c),0x4c);
            iVar6 = *(int *)(unaff_EBP + -0x1c) + 0x4c;
            uVar5 = extraout_ECX_03;
            goto LAB_0047afff;
          }
          str_2445_CONTINUE();
          __vbaStrCopy();
          bVar7 = SCARRY4(*(int *)(unaff_EBP + -0x1c),0x39);
          iVar6 = *(int *)(unaff_EBP + -0x1c) + 0x39;
          uVar5 = extraout_ECX_00;
        }
        iVar13 = unaff_EBP + -0x2c;
        iVar14 = -1;
        iVar9 = iVar6;
        iVar4 = iVar10;
        iVar12 = iVar11;
        if (!bVar7) {
          iVar4 = *(int *)(unaff_EBP + -0x20) + 0x40;
          bVar7 = true;
          iVar11 = iVar6;
          if (SCARRY4(*(int *)(unaff_EBP + -0x20),0x40)) goto LAB_0047adf5;
          FUN_004818be(iVar4,iVar6,iVar13,0xffffffff);
          __vbaFreeStr();
          str_2893_SAVE_CONTINUE();
          __vbaStrCopy();
          iVar14 = -1;
          bVar7 = SCARRY4(*(int *)(unaff_EBP + -0x1c),0x5c);
          iVar9 = *(int *)(unaff_EBP + -0x1c) + 0x5c;
          uVar5 = extraout_ECX_01;
          iVar12 = iVar6;
          iVar13 = unaff_EBP + -0x2c;
        }
        do {
          do {
            iVar2 = iVar9;
            sVar1 = (short)uVar5;
            bVar8 = true;
            iVar10 = iVar4;
            iVar11 = iVar12;
            if (bVar7) goto LAB_0047afb5;
            iVar10 = *(int *)(unaff_EBP + -0x20) + 0x40;
            bVar7 = true;
            iVar9 = iVar10;
            iVar13 = iVar2;
          } while (SCARRY4(*(int *)(unaff_EBP + -0x20),0x40));
          FUN_004818be(iVar10,iVar12,iVar2,iVar14);
          __vbaFreeStr();
          str_950_SAVE_QUIT();
          iVar13 = iVar2;
          __vbaStrCopy();
          sVar1 = (short)extraout_ECX_02;
          iVar14 = unaff_EBP + -0x2c;
          iVar2 = *(int *)(unaff_EBP + -0x1c) + 0x7f;
          bVar8 = true;
          iVar11 = iVar12;
          if (SCARRY4(*(int *)(unaff_EBP + -0x1c),0x7f)) goto LAB_0047afb5;
          iVar11 = *(int *)(unaff_EBP + -0x20) + 0x40;
          bVar7 = true;
          iVar9 = iVar11;
          uVar5 = extraout_ECX_02;
          iVar4 = iVar10;
          iVar13 = iVar2;
        } while (SCARRY4(*(int *)(unaff_EBP + -0x20),0x40));
        FUN_004818be(iVar11,iVar2);
        __vbaFreeStr();
        in_stack_ffffffdc = 5;
        iVar13 = iVar2;
        FUN_005d5873(unaff_EBP + -0x3c,5,6,0,0,0,0);
        iVar10 = -1;
        bVar8 = SCARRY4(*(int *)(unaff_EBP + -0x1c),0x39);
        iVar2 = *(int *)(unaff_EBP + -0x1c) + 0x39;
        goto LAB_0047af9a;
      }
      FUN_005cf57b(&DAT_0086d87c);
      str_2248_Password();
      __vbaStrCopy(iVar14);
      iVar14 = -1;
      iVar13 = -1;
      iVar11 = -1;
      iVar10 = -1;
      iVar4 = *(int *)(unaff_EBP + -0x1c) + 0x4c;
      bVar7 = true;
      iVar6 = unaff_EBP + -0x2c;
      if (SCARRY4(*(int *)(unaff_EBP + -0x1c),0x4c)) goto LAB_0047b04e;
      FUN_004818be(0,iVar4,unaff_EBP + -0x2c,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
      __vbaFreeStr();
      str_2453_unnamed();
      __vbaStrCopy(iVar14);
      uVar15 = 1;
      uVar5 = FUN_00477292(1);
      __vbaMidStmtBstr(0,DAT_0086d87c,uVar5,uVar15);
      iVar13 = -1;
      iVar10 = -1;
      iVar2 = unaff_EBP + -0x24;
      bVar7 = SCARRY4(*(int *)(unaff_EBP + -0x1c),0x6f);
      iVar4 = *(int *)(unaff_EBP + -0x1c) + 0x6f;
      iVar11 = -1;
LAB_0047adf5:
      iVar14 = -1;
      iVar6 = iVar2;
      if (!bVar7) {
        pcVar3 = (char *)FUN_004818be(0,iVar4);
        return pcVar3;
      }
    }
LAB_0047b04e:
    iVar2 = iVar4;
    bVar8 = true;
    if (bVar7) goto LAB_0047af9a;
    FUN_004818be(iVar2,iVar6);
    __vbaFreeStr();
    in_stack_ffffffdc = 0;
    FUN_005d5873(unaff_EBP + -0x4c,5,6,0,0,0,0);
    iVar14 = *(int *)(unaff_EBP + -0x1c) + 0x4c;
    if ((((!SCARRY4(*(int *)(unaff_EBP + -0x1c),0x4c)) && (!SBORROW2(DAT_0086d880,1))) &&
        (iVar11 = (short)(DAT_0086d880 + -1) * 0x23, sVar1 = (short)iVar11, sVar1 == iVar11)) &&
       ((iVar11 = iVar14 + sVar1, !SCARRY4(iVar14,(int)sVar1) &&
        (in_stack_ffffffdc = iVar11, !SCARRY4(*(int *)(unaff_EBP + -0x20),0x62))))) {
      FUN_0063c86d(*(int *)(unaff_EBP + -0x20) + 0x62,iVar11,unaff_EBP + -0x4c,0xffffffff);
      goto LAB_0047b0ae;
    }
  }
  __vbaErrorOverflow(in_stack_ffffffdc);
  iVar14 = FUN_004772f5(0x1e,0x7a75c,0x8c);
  if (iVar14 != 0) {
    func_0x003bdcf2();
    iVar14 = func_0x004e69b7();
    if (iVar14 != 0) {
      *(int *)(unaff_EBP + -0x17438b40) = *(int *)(unaff_EBP + -0x17438b40) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar3 = (char *)func_0x004fbfea();
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = *pcVar3 + (char)pcVar3;
      *pcVar3 = *pcVar3 + (char)pcVar3;
      return pcVar3;
    }
    return (char *)0x0;
  }
LAB_0047b0ae:
  pcVar3 = (char *)__vbaFreeStr(&DAT_0047b0c7);
  return pcVar3;
}



// ==== FUN_0047b0dd @ 0x47b0dd (size=45) ====

/* WARNING: Instruction at (ram,0x0047b0ed) overlaps instruction at (ram,0x0047b0e9)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0047b0dd(void)

{
  int iVar1;
  char *pcVar2;
  int unaff_EBP;
  
  iVar1 = FUN_004772f5(0x1e,0x7a75c,0x8c);
  if (iVar1 == 0) {
    __vbaFreeStr(&DAT_0047b0c7);
    return;
  }
  func_0x003bdcf2();
  iVar1 = func_0x004e69b7();
  if (iVar1 == 0) {
    pcVar2 = (char *)func_0x004fbfea();
    if (pcVar2 == (char *)0x0) {
      return;
    }
    *pcVar2 = *pcVar2 + (char)pcVar2;
    *pcVar2 = *pcVar2 + (char)pcVar2;
    return;
  }
  *(int *)(unaff_EBP + -0x17438b40) = *(int *)(unaff_EBP + -0x17438b40) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_0047b761 @ 0x47b761 (size=1007) ====

/* WARNING: Instruction at (ram,0x0047bd53) overlaps instruction at (ram,0x0047bd52)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0047c017) */
/* WARNING: Removing unreachable block (ram,0x0047bfdd) */
/* WARNING: Removing unreachable block (ram,0x0047bb97) */
/* WARNING: Removing unreachable block (ram,0x0047be6b) */
/* WARNING: Removing unreachable block (ram,0x0047be8e) */
/* WARNING: Removing unreachable block (ram,0x0047be9f) */
/* WARNING: Removing unreachable block (ram,0x0047beb0) */
/* WARNING: Removing unreachable block (ram,0x0047beca) */
/* WARNING: Removing unreachable block (ram,0x0047c2df) */
/* WARNING: Removing unreachable block (ram,0x0047c18d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0047b761(int *param_1)

{
  byte *pbVar1;
  short sVar2;
  undefined2 uVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char extraout_CH;
  uint extraout_ECX;
  char extraout_CH_00;
  char *extraout_ECX_00;
  char *pcVar9;
  undefined1 *unaff_EBX;
  int *piVar10;
  int *piVar11;
  short *unaff_ESI;
  uint *unaff_EDI;
  byte bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  ushort in_FPUStatusWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0_02;
  float10 fVar18;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  undefined8 uVar19;
  int aiStack_50 [2];
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int **ppiStack_3c;
  uint uStack_38;
  char **ppcStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined *puStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  code *pcStack_c;
  
  piVar11 = (int *)&stack0xfffffffc;
  __vbaChkstk();
  pcStack_c = (code *)0xb;
  piStack_10 = (int *)&DAT_004265c4;
  piStack_14 = aiStack_50;
  piStack_18 = (int *)0x47b77f;
  __vbaAryConstruct2();
  pcStack_c = (code *)*param_1;
  piStack_10 = DAT_0086c0f8;
  piStack_14 = (int *)0x47b78f;
  psVar4 = (short *)__vbaDerefAry1();
  piStack_10 = (int *)(int)*psVar4;
  puStack_28 = (undefined *)0x5;
  piStack_24 = (int *)&DAT_00000001;
LAB_0047b7bb:
  if (piVar11[-1] <= piVar11[-9]) {
    piVar11[-6] = piVar11[-1] + -1;
    if ((uint)piVar11[-6] < 5) {
      piVar11[-0x15] = 0;
    }
    else {
      pcStack_c = (code *)0x47b7db;
      iVar6 = __vbaGenerateBoundsError();
      piVar11[-0x15] = iVar6;
    }
    if (*(short *)(&DAT_0086c9b0 + piVar11[-6] * 2) == 0) {
      uVar8 = piVar11[-4];
      bVar12 = 0xfffffffe < uVar8;
      piVar5 = (int *)(uVar8 + 1);
      bVar15 = true;
      piVar10 = piVar11;
      if (SCARRY4(uVar8,1)) goto LAB_0047bb67;
      piVar11[-4] = (int)piVar5;
      piVar5 = (int *)(piVar11[-1] + -1);
      bVar15 = true;
      if (SBORROW4(piVar11[-1],1)) goto LAB_0047b886;
      piVar11[-2] = (int)piVar5;
    }
    bVar13 = SCARRY4(piVar11[-1],piVar11[-8]);
    piVar5 = (int *)(piVar11[-1] + piVar11[-8]);
    goto LAB_0047b7b2;
  }
  if (piVar11[-4] == 0) {
    uVar8 = FUN_0047bd4d();
    return uVar8;
  }
  if (piVar11[-4] == 1) {
    if (piVar11[-3] != piVar11[-2]) {
      bVar15 = SCARRY4(piVar11[-3],1);
      piVar5 = (int *)(piVar11[-3] + 1);
      goto LAB_0047b835;
    }
    uVar8 = FUN_0047bd4d();
    return uVar8;
  }
  if ((piVar11[-4] != 2) || (DAT_0086c118 == 0)) {
LAB_0047baea:
    piVar11[-2] = piVar11[-3];
    piVar11[-0xb] = 5;
    piVar11[-10] = 1;
    piVar11[-1] = 1;
    uVar8 = FUN_0047bb16();
    return uVar8;
  }
  pcStack_c = (code *)0x1;
  piStack_10 = DAT_0086c0f8;
  piStack_14 = (int *)0x47b93b;
  psVar4 = (short *)__vbaDerefAry1();
  sVar2 = *psVar4 + 1;
  piVar5 = (int *)CONCAT22((short)((uint)psVar4 >> 0x10),sVar2);
  bVar13 = true;
  if (SCARRY2(*psVar4,1)) goto LAB_0047bc22;
  piVar11[-6] = sVar2 + -1;
  if ((uint)piVar11[-6] < 5) {
    piVar11[-0x19] = 0;
  }
  else {
    pcStack_c = (code *)0x47b960;
    iVar6 = __vbaGenerateBoundsError();
    piVar11[-0x19] = iVar6;
  }
  if (*(short *)(&DAT_0086c9b0 + piVar11[-6] * 2) == 0) {
    pcStack_c = (code *)0x1;
    piStack_10 = DAT_0086c0f8;
    piStack_14 = (int *)0x47b97f;
    unaff_ESI = (short *)__vbaDerefAry1();
    pcStack_c = (code *)0x2;
    piStack_10 = DAT_0086c0f8;
    piStack_14 = (int *)0x47b98e;
    psVar4 = (short *)__vbaDerefAry1();
    if (*unaff_ESI != *psVar4) {
      piVar11[-0x1a] = 0;
      goto LAB_0047b9a3;
    }
  }
  piVar11[-0x1a] = 1;
LAB_0047b9a3:
  pcStack_c = (code *)0x2;
  piStack_10 = DAT_0086c0f8;
  piStack_14 = (int *)0x47b9b0;
  psVar4 = (short *)__vbaDerefAry1();
  bVar13 = SCARRY2(*psVar4,1);
  piVar5 = (int *)(uint)(ushort)(*psVar4 + 1);
LAB_0047b9b7:
  do {
    if (bVar13) goto LAB_0047bd52;
    piVar11[-7] = (short)piVar5 + -1;
    if ((uint)piVar11[-7] < 5) {
      piVar11[-0x1b] = 0;
    }
    else {
      pcStack_c = (code *)0x47b9d5;
      iVar6 = __vbaGenerateBoundsError();
      piVar11[-0x1b] = iVar6;
    }
    if (((piVar11[-0x1a] != 0 || *(short *)(&DAT_0086c9b0 + piVar11[-7] * 2) != 0) ||
        *(int *)piVar11[2] < 1) || 2 < *(int *)piVar11[2]) goto LAB_0047baea;
    iVar6 = piVar11[-3];
    piVar5 = (int *)(iVar6 + 1);
    bVar13 = true;
    if (!SCARRY4(iVar6,1)) goto code_r0x0047ba28;
LAB_0047bc22:
    bVar15 = true;
    if (bVar13) {
LAB_0047b886:
      do {
        bVar13 = true;
        if (bVar15) goto LAB_0047b9b7;
        piVar11[-6] = (int)piVar5 + -1;
        if ((uint)piVar11[-6] < 5) {
          piVar11[-0x17] = 0;
        }
        else {
          pcStack_c = (code *)0x47b8a1;
          iVar6 = __vbaGenerateBoundsError();
          piVar11[-0x17] = iVar6;
        }
        pcStack_c = (code *)0x47b8ac;
        uVar3 = __vbaI2I4();
        *(undefined2 *)(DAT_0086c10c + piVar11[-6] * 0x18c) = uVar3;
        iVar6 = piVar11[-2];
        bVar15 = SCARRY4(iVar6,1);
        piVar5 = (int *)(iVar6 + 1);
        if (!bVar15) {
          piVar11[-6] = iVar6;
          if ((uint)piVar11[-6] < 5) {
            piVar11[-0x18] = 0;
          }
          else {
            iVar6 = __vbaGenerateBoundsError();
            piVar11[-0x18] = iVar6;
          }
          pcStack_c = *(code **)piVar11[2];
          piStack_10 = DAT_0086c0f8;
          piStack_14 = (int *)0x47b905;
          pcStack_c = (code *)__vbaDerefAry1();
          piStack_10 = (int *)&DAT_0041ee20;
          piStack_14 = (int *)0x47b910;
          __vbaRecAssign();
          goto LAB_0047bcfd;
        }
      } while( true );
    }
    piVar11[-6] = (int)piVar5 + -1;
    if ((uint)piVar11[-6] < 5) {
      piVar11[-0x1e] = 0;
    }
    else {
      pcStack_c = (code *)0x47bc3d;
      iVar6 = __vbaGenerateBoundsError();
      piVar11[-0x1e] = iVar6;
    }
    pcStack_c = *(code **)piVar11[2];
    piStack_10 = DAT_0086c0f8;
    piStack_14 = (int *)0x47bc50;
    pcStack_c = (code *)__vbaDerefAry1();
    piStack_10 = (int *)(DAT_0086c10c + piVar11[-6] * 0x18c);
    piStack_14 = (int *)&DAT_0041ee20;
    piStack_18 = (int *)0x47bc6d;
    __vbaRecAssign();
    iVar6 = piVar11[-2];
    piVar5 = (int *)(iVar6 + 1);
    bVar15 = true;
    if (SCARRY4(iVar6,1)) goto LAB_0047b886;
    piVar11[-6] = iVar6;
    if ((uint)piVar11[-6] < 5) {
      piVar11[-0x1f] = 0;
    }
    else {
      pcStack_c = (code *)0x47bc8e;
      iVar6 = __vbaGenerateBoundsError();
      piVar11[-0x1f] = iVar6;
    }
    pcStack_c = (code *)0x47bc99;
    uVar3 = __vbaI2I4();
    *(undefined2 *)(DAT_0086c10c + piVar11[-6] * 0x18c) = uVar3;
    iVar6 = piVar11[-2];
    bVar13 = SCARRY4(iVar6,1);
    piVar5 = (int *)(iVar6 + 1);
    if (!bVar13) {
      piVar11[-6] = iVar6;
      if ((uint)piVar11[-6] < 5) {
        piVar11[-0x20] = 0;
      }
      else {
        iVar6 = __vbaGenerateBoundsError();
        piVar11[-0x20] = iVar6;
      }
      pcStack_c = *(code **)piVar11[2];
      piStack_10 = DAT_0086c0f8;
      piStack_14 = (int *)0x47bcf2;
      pcStack_c = (code *)__vbaDerefAry1();
      piStack_10 = (int *)&DAT_0041ee20;
      piStack_14 = (int *)0x47bcfd;
      __vbaRecAssign();
      goto LAB_0047bcfd;
    }
  } while( true );
LAB_0047b7b2:
  bVar14 = true;
  if (!bVar13) {
    piVar11[-1] = (int)piVar5;
    goto LAB_0047b7bb;
  }
  goto LAB_0047bb32;
code_r0x0047c053:
  piVar11[-0x2c] = (int)piVar5;
  *(double *)(piVar11 + -0x2e) = (double)piVar11[-0x2c];
  piStack_14 = (int *)piVar11[-5];
  piStack_18 = DAT_0086dac4;
  piStack_1c = (int *)0x47c073;
  iVar6 = __vbaDerefAry1();
  *(double *)(piVar11 + -0x30) = (double)*(int *)(iVar6 + 0x1c);
  fVar18 = (float10)*(double *)(piVar11 + -0x2e) -
           (float10)(float)piVar11[-6] * (float10)*(double *)(piVar11 + -0x30);
  bVar15 = (in_FPUStatusWord & 0xd) == 0;
  fVar17 = extraout_ST0_02;
  goto code_r0x0047c08f;
code_r0x0047c0b3:
  piVar11[-0x32] = (int)piVar5;
  *(double *)(piVar11 + -0x34) = (double)piVar11[-0x32];
  piStack_18 = (int *)piVar11[-5];
  piStack_1c = DAT_0086dac4;
  piStack_20 = (int *)0x47c0d3;
  iVar6 = __vbaDerefAry1();
  *(double *)(piVar11 + -0x36) = (double)*(int *)(iVar6 + 0x18);
  if (DAT_0086c000 == 0) {
    fVar18 = ((float10)(float)piVar11[-7] * (float10)*(double *)(piVar11 + -0x36)) / (float10)2.0;
  }
  else {
    piStack_18 = (int *)0x40000000;
    piStack_1c = (int *)0x0;
    piStack_20 = (int *)0x47c107;
    fVar18 = (float10)_adj_fdiv_m64();
  }
  fVar18 = (float10)*(double *)(piVar11 + -0x34) - fVar18;
  bVar13 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c111:
  bVar15 = false;
  if (bVar13) {
    piVar11[-0x37] = (int)(float)fVar18;
    piStack_18 = (int *)piVar11[-0x37];
    piStack_1c = (int *)0x47c12c;
    uVar19 = FUN_005d579a();
    *(undefined8 *)(piVar11 + -0x14) = uVar19;
    piStack_14 = DAT_0086d4cc;
    piStack_18 = piVar11 + -10;
    piStack_1c = (int *)0x47c141;
    __vbaAryLock();
    piStack_14 = *(int **)(piVar11[-0xc] + 0x20);
    piStack_18 = piVar11 + -0x14;
    piStack_1c = piVar11 + -0x12;
    piStack_20 = piVar11 + -0x10;
    piStack_24 = (int *)piVar11[-5];
    puStack_28 = (undefined *)piVar11[-10];
    piStack_2c = (int *)0x47c15e;
    piStack_24 = (int *)__vbaDerefAry1();
    puStack_28 = (undefined *)0x47c164;
    FUN_005eadef();
    piStack_14 = piVar11 + -10;
    piStack_18 = (int *)0x47c16d;
    __vbaAryUnlock();
    goto LAB_0047c45b;
  }
  goto LAB_0047c227;
code_r0x0047ba28:
  piVar11[-6] = iVar6;
  if ((uint)piVar11[-6] < 5) {
    piVar11[-0x1c] = 0;
  }
  else {
    pcStack_c = (code *)0x47ba3d;
    iVar6 = __vbaGenerateBoundsError();
    piVar11[-0x1c] = iVar6;
  }
  pcStack_c = *(code **)piVar11[2];
  piStack_10 = DAT_0086c0f8;
  piStack_14 = (int *)0x47ba50;
  pcStack_c = (code *)__vbaDerefAry1();
  piStack_10 = (int *)(DAT_0086c10c + piVar11[-6] * 0x18c);
  piStack_14 = (int *)&DAT_0041ee20;
  piStack_18 = (int *)0x47ba6d;
  __vbaRecAssign();
  piVar5 = (int *)piVar11[2];
  pcStack_c = (code *)0x3;
  bVar15 = SBORROW4(3,*piVar5);
  iVar6 = 3 - *piVar5;
  if (!bVar15) {
    piStack_10 = DAT_0086c0f8;
    piStack_14 = (int *)0x47ba87;
    pcStack_c = (code *)iVar6;
    pcStack_c = (code *)__vbaDerefAry1();
    piStack_10 = *(int **)piVar11[2];
    piStack_14 = DAT_0086c0f8;
    piStack_18 = (int *)0x47ba98;
    piStack_10 = (int *)__vbaDerefAry1();
    piStack_14 = (int *)&DAT_0041ee20;
    piStack_18 = (int *)0x47baa3;
    __vbaRecAssign();
    bVar15 = SCARRY4(piVar11[-3],1);
    piVar5 = (int *)(piVar11[-3] + 1);
LAB_0047baa9:
    if (bVar15) {
      bVar14 = true;
LAB_0047bb32:
      bVar13 = true;
      if (!bVar14) {
        piVar11[-2] = (int)piVar5;
        piVar10 = piVar11;
        do {
          bVar12 = false;
          if (piVar10[-2] < 0) {
            piVar10[-0x10] = (int)&DAT_0086c9b0;
            pcStack_c = (code *)0x47bb62;
            iVar6 = FUN_00477387();
            bVar12 = iVar6 == 0;
            bVar15 = SBORROW4(iVar6,1);
            piVar5 = (int *)(iVar6 + -1);
LAB_0047bb67:
            bVar13 = true;
            piVar11 = piVar10;
            if (bVar15) goto LAB_0047b7b2;
            piVar10[-2] = (int)piVar5;
          }
          piVar10[-0x10] = (int)&DAT_0086c9b0;
          pcStack_c = (code *)0x47bb80;
          FUN_00477387();
          unaff_ESI = (short *)((int)unaff_ESI +
                               (uint)bVar12 + *(int *)((int)unaff_EDI + 0x7cf84539));
          unaff_EBX[-0x3f7c07bb] = unaff_EBX[-0x3f7c07bb] + (char)extraout_ECX;
          uVar8 = *unaff_EDI;
          *unaff_EDI = *unaff_EDI + extraout_ECX;
          pbVar1 = unaff_EBX + 0x48ffffff;
          bVar15 = *pbVar1 < 0x89 || (byte)(*pbVar1 + 0x77) < CARRY4(uVar8,extraout_ECX);
          *pbVar1 = (*pbVar1 + 0x77) - CARRY4(uVar8,extraout_ECX);
          piVar11 = (int *)((int)piVar10 + 1);
          pcStack_c = (code *)0x47bb9f;
          func_0x06303922();
          if (bVar15) {
            *(undefined4 *)((int)piVar10 + -0x73) = 0;
          }
          else {
            pcStack_c = (code *)0x47bbac;
            uVar7 = __vbaGenerateBoundsError();
            *(undefined4 *)((int)piVar10 + -0x73) = uVar7;
          }
          if (*(short *)(&DAT_0086c9b0 + *(int *)((int)piVar10 + -0x17) * 2) != 0)
          goto LAB_0047bb07;
          if (DAT_0086c118 == 0) {
LAB_0047bc10:
            if (*(int *)((int)piVar10 + -7) == *(int *)((int)piVar10 + -0xb)) goto LAB_0047bcfd;
            bVar13 = SCARRY4(*(int *)((int)piVar10 + -0xb),1);
            piVar5 = (int *)(*(int *)((int)piVar10 + -0xb) + 1);
            goto LAB_0047bc22;
          }
          if (**(int **)((int)piVar10 + 9) < 1 || 2 < **(int **)((int)piVar10 + 9)) {
LAB_0047bb07:
            piVar5 = (int *)(*(int *)((int)piVar10 + -3) + *(int *)((int)piVar10 + -0x27));
            bVar15 = true;
            if (SCARRY4(*(int *)((int)piVar10 + -3),*(int *)((int)piVar10 + -0x27)))
            goto LAB_0047baa9;
            *(int **)((int)piVar10 + -3) = piVar5;
            if (*(int *)((int)piVar10 + -0x2b) < *(int *)((int)piVar10 + -3)) goto LAB_0047bc10;
            if (**(short **)((int)piVar10 + 0xd) != 0) {
              bVar14 = SCARRY4(*(int *)((int)piVar10 + -7),1);
              piVar5 = (int *)(*(int *)((int)piVar10 + -7) + 1);
              goto LAB_0047bb32;
            }
            bVar15 = SBORROW4(*(int *)((int)piVar10 + -7),1);
            piVar5 = (int *)(*(int *)((int)piVar10 + -7) + -1);
          }
          else {
            piVar5 = *(int **)((int)piVar10 + 9);
            pcStack_c = (code *)0x3;
            bVar15 = SBORROW4(3,*piVar5);
            if (!bVar15) {
              piStack_10 = DAT_0086c0f8;
              piStack_14 = (int *)0x47bc01;
              pcStack_c = (code *)(3 - *piVar5);
              psVar4 = (short *)__vbaDerefAry1();
              if ((int)*psVar4 != *(int *)((int)piVar10 + -7)) goto LAB_0047bc10;
              goto LAB_0047bb07;
            }
LAB_0047b835:
            if (!bVar15) {
              piVar11[-6] = (int)piVar5 + -1;
              if ((uint)piVar11[-6] < 5) {
                piVar11[-0x16] = 0;
              }
              else {
                pcStack_c = (code *)0x47b850;
                iVar6 = __vbaGenerateBoundsError();
                piVar11[-0x16] = iVar6;
              }
              pcStack_c = *(code **)piVar11[2];
              piStack_10 = DAT_0086c0f8;
              piStack_14 = (int *)0x47b863;
              pcStack_c = (code *)__vbaDerefAry1();
              piStack_10 = (int *)(DAT_0086c10c + piVar11[-6] * 0x18c);
              piStack_14 = (int *)&DAT_0041ee20;
              piStack_18 = (int *)0x47b880;
              __vbaRecAssign();
              bVar15 = SCARRY4(piVar11[-2],1);
              piVar5 = (int *)(piVar11[-2] + 1);
              goto LAB_0047b886;
            }
          }
          bVar14 = true;
          if (bVar15) goto LAB_0047bb32;
          piVar11[-2] = (int)piVar5;
          piVar10 = piVar11;
        } while( true );
      }
      goto LAB_0047b9b7;
    }
    pcStack_c = (code *)DAT_0086c0f8;
    piStack_10 = (int *)0x47babb;
    __vbaDerefAry1();
    piVar5 = (int *)piVar11[2];
    pcStack_c = (code *)0x3;
    bVar15 = SBORROW4(3,*piVar5);
    iVar6 = 3 - *piVar5;
  }
  pcStack_c = (code *)0x3;
  bVar13 = true;
  if (bVar15) goto LAB_0047b9b7;
  piStack_10 = DAT_0086c0f8;
  piStack_14 = (int *)0x47bad6;
  pcStack_c = (code *)iVar6;
  pcStack_c = (code *)__vbaDerefAry1();
  piStack_10 = (int *)&DAT_0041ee20;
  piStack_14 = (int *)0x47bae1;
  __vbaRecAssign();
LAB_0047bcfd:
  piVar11[-5] = 0x1a;
  pcStack_c = (code *)(piVar11 + -5);
  piStack_10 = (int *)0x47bd0f;
  FUN_005cd7f0();
  piStack_10 = DAT_0086c0f8;
  piStack_14 = (int *)0x47bd1a;
  iVar6 = FUN_00477387();
  sVar2 = ((ushort)unaff_EBX & 3) - ((ushort)unaff_EDI & 3);
  unaff_EDI = (uint *)CONCAT22((short)((uint)unaff_EDI >> 0x10),
                               (ushort)unaff_EDI + (ushort)(0 < sVar2) * sVar2);
  piVar11[-0xd] = iVar6;
  piVar11[-0xc] = 1;
  piVar11[-1] = 1;
  while( true ) {
    if (piVar11[-0xd] < piVar11[-1]) {
      return piVar11[-1];
    }
    pcStack_c = (code *)0x47bd4b;
    FUN_0054c9b4();
    if (SCARRY4(piVar11[-1],piVar11[-0xc])) break;
    piVar11[-1] = piVar11[-1] + piVar11[-0xc];
  }
LAB_0047bd52:
  pcStack_c = FUN_0047bd57;
  __vbaErrorOverflow();
  pcStack_c = (code *)0x7abfe;
  piStack_10 = (int *)0x1e;
  piStack_14 = (int *)0x47bd68;
  iVar6 = FUN_004772f5();
  fVar17 = extraout_ST0;
  if (iVar6 != 0) {
    if (iVar6 != 0) {
      piStack_14 = (int *)0x47bdef;
      piVar5 = (int *)func_0x0f47bdf2();
      unaff_EBX = (undefined1 *)((uint)unaff_EBX ^ 0x400);
      *(char *)piVar5 = (char)*piVar5 + (char)piVar5;
      fVar17 = extraout_ST0_01;
      goto code_r0x0047bdf4;
    }
    piStack_14 = (int *)0x47bd75;
    iVar6 = FUN_0043412e();
    fVar17 = extraout_ST0_00;
    if (iVar6 == 0) {
      piStack_14 = (int *)0x47bd7e;
      iVar6 = FUN_0046771e();
      if (iVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0047bd56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (**(code **)(CONCAT31((int3)((uint)iVar6 >> 8),(char)iVar6 + extraout_CH + -7) +
                            0x1c))();
        return uVar8;
      }
      return 0;
    }
  }
  bVar15 = SBORROW4(*(int *)(piVar11[-0xc] + 0x24),1000);
  piVar5 = (int *)(*(int *)(piVar11[-0xc] + 0x24) + -1000);
  while( true ) {
    bVar13 = true;
    if (bVar15) goto LAB_0047c2eb;
code_r0x0047bdf4:
    piVar11[-5] = (int)piVar5;
    if ((piVar11[-5] < 1) || (0x165 < piVar11[-5])) goto LAB_0047c45b;
    if ((short)piVar11[-9] != 0) {
      *(double *)(piVar11 + -0x27) = (double)*(int *)(piVar11[-0xc] + 0x18);
      if (DAT_0086c000 == 0) {
        fVar16 = (float10)*(double *)(piVar11 + -0x27) / (float10)100.0;
        fVar18 = fVar17;
      }
      else {
        piStack_14 = (int *)0x40590000;
        piStack_18 = (int *)0x0;
        piStack_1c = (int *)0x47bf26;
        fVar16 = (float10)_adj_fdiv_m64();
        fVar18 = extraout_ST1;
      }
      piVar11[-7] = (int)(float)fVar16;
      bVar15 = (in_FPUStatusWord & 0xd) == 0;
      if (!bVar15) goto LAB_0047c3b8;
      *(double *)(piVar11 + -0x29) = (double)*(int *)(piVar11[-0xc] + 0x1c);
      if (DAT_0086c000 == 0) {
        fVar17 = (float10)*(double *)(piVar11 + -0x29) / (float10)100.0;
      }
      else {
        piStack_14 = (int *)0x40590000;
        piStack_18 = (int *)0x0;
        piStack_1c = (int *)0x47bf67;
        fVar17 = (float10)_adj_fdiv_m64();
        fVar18 = extraout_ST1_00;
      }
      piVar11[-6] = (int)(float)fVar17;
      bVar13 = (in_FPUStatusWord & 0xd) == 0;
      goto LAB_0047bf6e;
    }
    piStack_14 = (int *)piVar11[-5];
    piStack_18 = DAT_0086dac4;
    piStack_1c = (int *)0x47c180;
    uVar19 = __vbaDerefAry1();
    piStack_18 = (int *)uVar19;
    piStack_14 = *(int **)((int)piStack_18 + 0x1c);
    if (piStack_18 == (int *)0x0) {
      pcStack_30 = (char *)((int)unaff_ESI + 1);
      *pcStack_30 = *pcStack_30 + (char)unaff_EBX;
      *unaff_EBX = *unaff_EBX;
      DAT_00ffff09 = DAT_00ffff09 + (char)extraout_ECX_00;
      DAT_00000000 = DAT_00000000 + (char)((uint)extraout_ECX_00 >> 8);
      *unaff_EBX = *unaff_EBX;
      piStack_1c = (int *)extraout_ECX_00;
      piStack_20 = (int *)((ulonglong)uVar19 >> 0x20);
      piStack_24 = (int *)unaff_EBX;
      puStack_28 = (undefined *)&piStack_14;
      piStack_2c = piVar11;
      ppcStack_34 = (char **)unaff_EDI;
      DAT_00000001 = DAT_00000001 + '\x06';
      *(char *)(unaff_ESI + 1) = (char)unaff_ESI[1] + (char)unaff_EBX;
      DAT_00000001 = DAT_00000001 + '\x01';
      *extraout_ECX_00 = *extraout_ECX_00 + (char)extraout_ECX_00;
      piVar11[2] = (int)&pcStack_30 + piVar11[2];
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piStack_18 = *(int **)((int)piStack_18 + 0x18);
    piStack_1c = (int *)0x0;
    piStack_20 = (int *)0x0;
    piStack_24 = piVar11 + -0x18;
    puStack_28 = &UNK_0047c1a1;
    fVar17 = (float10)FUN_005d57ca();
    *(double *)(piVar11 + -0x39) = (double)*(int *)(piVar11[-0xc] + 0x1c);
    if (DAT_0086c000 == 0) {
      fVar18 = (float10)*(double *)(piVar11 + -0x39) / (float10)100.0;
    }
    else {
      piStack_14 = (int *)0x40590000;
      piStack_18 = (int *)0x0;
      piStack_1c = (int *)&UNK_0047c1d5;
      fVar18 = (float10)_adj_fdiv_m64();
      fVar17 = extraout_ST1_01;
    }
    bVar15 = false;
    if ((in_FPUStatusWord & 0xd) == 0) break;
code_r0x0047c08f:
    bVar13 = false;
    if (!bVar15) {
LAB_0047bf6e:
      do {
        if (!bVar13) goto LAB_0047c111;
        piStack_14 = (int *)0x47bf7f;
        fVar17 = (float10)__vbaFpR4();
        if (fVar17 == (float10)(float)piVar11[-7]) {
          piVar11[-0x2a] = 0;
        }
        else {
          piVar11[-0x2a] = 1;
        }
        piStack_14 = (int *)0x47bfa5;
        fVar17 = (float10)__vbaFpR4();
        in_FPUStatusWord = 0;
        if (fVar17 == (float10)(float)piVar11[-6]) {
          piVar11[-0x2b] = 0;
        }
        else {
          piVar11[-0x2b] = 1;
        }
        if (piVar11[-0x2a] == 0 && piVar11[-0x2b] == 0) {
          bVar13 = SBORROW4(*(int *)(piVar11[-0xc] + 0x24),5000);
          piVar5 = (int *)(*(int *)(piVar11[-0xc] + 0x24) + -5000);
          if (!bVar13) {
            piVar11[-0xb] = (int)piVar5;
            piStack_14 = piVar11 + -0xb;
            piStack_18 = (int *)(piVar11[-0xc] + 4);
            piStack_1c = (int *)piVar11[-0xc];
            piStack_20 = (int *)0x47c16d;
            uVar8 = FUN_0055e561();
            return uVar8;
          }
        }
        else {
          piStack_14 = (int *)piVar11[-5];
          piStack_18 = DAT_0086dac4;
          piStack_1c = (int *)0x47c00a;
          uVar19 = __vbaDerefAry1();
          pcVar9 = (char *)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piStack_18 = *(int **)((int)uVar19 + 0x18);
          piStack_1c = (int *)0x0;
          *pcVar9 = *pcVar9 + extraout_CH_00;
          piStack_24 = piVar11 + -0x10;
          puStack_28 = (undefined *)0x47c02b;
          piStack_20 = piVar11;
          FUN_005d57ca();
          piStack_14 = (int *)piVar11[-6];
          piStack_18 = (int *)piVar11[-7];
          piStack_1c = (int *)0x47c03e;
          uVar19 = FUN_005d579a();
          *(undefined8 *)(piVar11 + -0x12) = uVar19;
          piVar5 = (int *)(*(int *)(piVar11[-0xc] + 4) + 0x20);
          bVar13 = true;
          if (!SCARRY4(*(int *)(piVar11[-0xc] + 4),0x20)) goto code_r0x0047c053;
        }
LAB_0047c2eb:
        do {
          if (bVar13) {
            piStack_14 = (int *)0x47c523;
            __vbaErrorOverflow();
            piStack_1c = (int *)&DAT_0040c026;
            piStack_20 = ExceptionList;
            piStack_24 = (int *)0x47c543;
            ExceptionList = &piStack_20;
            piStack_10 = piVar11;
            __vbaChkstk();
            piStack_18 = (int *)&piStack_2c;
            piStack_14 = (int *)&DAT_00401688;
            puStack_28 = (undefined *)DAT_0086c120;
            piStack_2c = DAT_0086c124;
            DAT_0086c120 = 800;
            DAT_0086c124 = (int *)0x258;
            pcStack_30 = DAT_0086d0bc;
            ppcStack_34 = (char **)0x47c57f;
            piStack_24 = (int *)unaff_EBX;
            uStack_38 = FUN_00477387();
            piStack_24 = (int *)0x1;
            piVar11 = piStack_24;
            do {
              piStack_24 = piVar11;
              if ((int)uStack_38 < (int)piStack_24) {
                DAT_0086c120 = puStack_28;
                DAT_0086c124 = piStack_2c;
                return (uint)piStack_2c;
              }
              pcStack_30 = DAT_0086d0bc;
              ppcStack_34 = &pcStack_30;
              uStack_38 = 0x47c5b6;
              __vbaAryLock();
              pcStack_30 = (char *)piStack_24;
              ppcStack_34 = (char **)piStack_24;
              uStack_38 = 0x47c5c1;
              piStack_2c = (int *)__vbaDerefAry1();
              ppcStack_34 = (char **)0x47c5c7;
              FUN_0047bd57();
              ppcStack_34 = &pcStack_30;
              uStack_38 = 0x47c5d0;
              __vbaAryUnlock();
              piVar11 = (int *)((int)piStack_24 + (int)ppcStack_34);
            } while (!SCARRY4((int)piStack_24,(int)ppcStack_34));
            ppcStack_34 = (char **)FUN_0047c608;
            __vbaErrorOverflow();
            ppcStack_34 = (char **)0x47c613;
            piStack_2c = (int *)&piStack_10;
            __vbaChkstk();
            ppcStack_34 = (char **)0x47c618;
            ppiStack_3c = (int **)FUN_005d75f2();
            ppcStack_34 = (char **)0x47c620;
            iStack_44 = api_Shell32_GetForegroundWindow();
            ppcStack_34 = (char **)0x47c628;
            __vbaSetSystemError();
            if (((int **)iStack_44 == ppiStack_3c) || (DAT_0086d636 != 0)) {
              if ((DAT_0086d600 != 0) && (DAT_0086c244 != -1)) {
                ppcStack_34 = (char **)0xffffffff;
                uStack_38 = 0x47c695;
                FUN_005cc296();
              }
              DAT_0086d600 = 0;
              if (DAT_008729e4 != 0) {
                ppcStack_34 = (char **)&DAT_008729e4;
                uStack_38 = 0x47c6b2;
                FUN_005d5106();
              }
            }
            else {
              if ((DAT_0086d600 == 0) &&
                 (((iStack_44 != DAT_0086d8bc || (DAT_0086d8bc == 0)) && (DAT_0086c244 != -1)))) {
                ppcStack_34 = (char **)0x0;
                uStack_38 = 0x47c670;
                FUN_005cc296();
              }
              DAT_0086d600 = -1;
            }
            if (DAT_0086d600 == 0) {
              if (DAT_0086e148 == 0) {
                ppcStack_34 = (char **)0xffffffff;
                uStack_38 = 0xff;
                ppiStack_3c = (int **)0x47c710;
                FUN_005d53d3();
              }
              else if (DAT_0086d764 == 0) {
                ppcStack_34 = (char **)0xffffffff;
                uStack_38 = 0x4ff;
                ppiStack_3c = (int **)0x47c702;
                FUN_005d53d3();
              }
              else {
                ppcStack_34 = (char **)0xffffffff;
                uStack_38 = 0x7f;
                ppiStack_3c = (int **)0x47c6f4;
                FUN_005d53d3();
              }
            }
            else {
              ppcStack_34 = (char **)0x0;
              uStack_38 = 0x7fff;
              ppiStack_3c = (int **)0x47c6d3;
              FUN_005d53d3();
            }
            if (DAT_0086e148 == 0) {
              if (DAT_0086d6c0 == 0) {
                if (DAT_0086ca02 != 1) goto LAB_0047c7de;
                DAT_0086ca02 = 0;
              }
              else if ((DAT_0086ca8e != 0) && (DAT_0086ca02 == 0)) {
                ppiStack_3c = (int **)&DAT_0086d6bc;
                piStack_40 = (int *)0x47c74a;
                iVar6 = FUN_005ce8d4();
                if ((iVar6 < 0x7d1) || (DAT_0086d600 != 0)) {
                  uStack_38 = 0xffff;
                  goto LAB_0047c7de;
                }
                ppiStack_3c = &piStack_40;
                piStack_40 = (int *)0x47c76a;
                FUN_004827b1();
              }
              DAT_0086d6bc = 0;
              DAT_0086d6c0 = 0;
              ppiStack_3c = (int **)0x47c79d;
              _DAT_0086d6b4 = FUN_005cecaf();
              DAT_0086d6b8 = 0x3c;
              _DAT_0086d6b0 = DAT_0086d6a0;
              ppiStack_3c = (int **)0x1;
              piStack_40 = DAT_0086c0f8;
              iStack_44 = 0x47c7c3;
              iVar6 = __vbaDerefAry1();
              iStack_48 = (int)*(short *)(iVar6 + 0x156);
              ppiStack_3c = (int **)&iStack_48;
              piStack_40 = &iStack_44;
              iStack_44 = 0x47c7de;
              FUN_005ca705();
            }
LAB_0047c7de:
            return uStack_38 & 0xffff;
          }
          piStack_14 = piVar5;
          piVar5 = (int *)(*(int *)(piVar11[-0xc] + 0x10) + *(int *)(piVar11[-0xc] + 0x18));
          bVar13 = true;
        } while (SCARRY4(*(int *)(piVar11[-0xc] + 0x10),*(int *)(piVar11[-0xc] + 0x18)));
        piStack_14 = piVar5;
        piStack_18 = *(int **)(piVar11[-0xc] + 0x14);
        piStack_1c = *(int **)(piVar11[-0xc] + 0x10);
        piStack_20 = piVar11 + -0x20;
        piStack_24 = (int *)0x47c31a;
        FUN_005d57ca();
        *(double *)(piVar11 + -0x41) = (double)*(int *)(piVar11[-0xc] + 0xc);
        *(double *)(piVar11 + -0x43) = (double)*(int *)(piVar11[-0xc] + 0x1c);
        if (DAT_0086c000 == 0) {
          fVar18 = (float10)*(double *)(piVar11 + -0x41) / (float10)*(double *)(piVar11 + -0x43);
        }
        else {
          piStack_10 = (int *)piVar11[-0x42];
          piStack_14 = (int *)piVar11[-0x43];
          piStack_18 = (int *)0x47c35a;
          fVar18 = (float10)_adj_fdiv_m64();
        }
        bVar15 = (in_FPUStatusWord & 0xd) == 0;
        if (!bVar15) goto LAB_0047c227;
        piVar11[-0x44] = (int)(float)fVar18;
        piStack_10 = (int *)piVar11[-0x44];
        *(double *)(piVar11 + -0x46) = (double)*(int *)(piVar11[-0xc] + 8);
        *(double *)(piVar11 + -0x48) = (double)*(int *)(piVar11[-0xc] + 0x18);
        if (DAT_0086c000 == 0) {
          fVar18 = (float10)*(double *)(piVar11 + -0x46) / (float10)*(double *)(piVar11 + -0x48);
        }
        else {
          piStack_14 = (int *)piVar11[-0x47];
          piStack_18 = (int *)piVar11[-0x48];
          piStack_1c = (int *)0x47c3b4;
          fVar18 = (float10)_adj_fdiv_m64();
        }
        bVar15 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c3b8:
        bVar13 = false;
        if (bVar15) {
          piVar11[-0x49] = (int)(float)fVar18;
          piStack_18 = (int *)piVar11[-0x49];
          piStack_1c = (int *)0x47c3d3;
          uVar19 = FUN_005d579a();
          *(undefined8 *)(piVar11 + -0x22) = uVar19;
          piVar11[-0x4a] = (int)(float)*(int *)(piVar11[-0xc] + 4);
          piStack_14 = (int *)piVar11[-0x4a];
          piVar11[-0x4b] = (int)(float)*(int *)piVar11[-0xc];
          piStack_18 = (int *)piVar11[-0x4b];
          piStack_1c = (int *)0x47c40f;
          uVar19 = FUN_005d579a();
          *(undefined8 *)(piVar11 + -0x24) = uVar19;
          piStack_14 = DAT_0086d4f4;
          piStack_18 = piVar11 + -10;
          piStack_1c = (int *)0x47c42a;
          __vbaAryLock();
          piStack_14 = *(int **)(piVar11[-0xc] + 0x20);
          piStack_18 = piVar11 + -0x24;
          piStack_1c = piVar11 + -0x22;
          piStack_20 = piVar11 + -0x20;
          piStack_24 = (int *)0x1;
          puStack_28 = (undefined *)piVar11[-10];
          piStack_2c = (int *)0x47c44c;
          piStack_24 = (int *)__vbaDerefAry1();
          puStack_28 = (undefined *)0x47c452;
          FUN_005eadef();
          piStack_14 = piVar11 + -10;
          piStack_18 = (int *)0x47c45b;
          __vbaAryUnlock();
          goto LAB_0047c45b;
        }
      } while( true );
    }
    piVar11[-0x31] = (int)(float)fVar18;
    piStack_10 = (int *)piVar11[-0x31];
    piVar5 = (int *)(*(int *)piVar11[-0xc] + 0x10);
    bVar15 = true;
    if (!SCARRY4(*(int *)piVar11[-0xc],0x10)) goto code_r0x0047c0b3;
  }
  piVar11[-0x3a] = (int)(float)fVar18;
  piStack_14 = (int *)piVar11[-0x3a];
  *(double *)(piVar11 + -0x3c) = (double)*(int *)(piVar11[-0xc] + 0x18);
  if (DAT_0086c000 == 0) {
    fVar18 = (float10)*(double *)(piVar11 + -0x3c) / (float10)100.0;
  }
  else {
    piStack_18 = (int *)0x40590000;
    piStack_1c = (int *)0x0;
    piStack_20 = (int *)&UNK_0047c223;
    fVar18 = (float10)_adj_fdiv_m64();
  }
  bVar15 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c227:
  if (!bVar15) {
    uVar8 = __vbaFPException();
    return uVar8;
  }
  piVar11[-0x3d] = (int)(float)fVar18;
  piStack_18 = (int *)piVar11[-0x3d];
  piStack_1c = (int *)0x47c242;
  uVar19 = FUN_005d579a();
  *(undefined8 *)(piVar11 + -0x1a) = uVar19;
  piVar11[-0x3e] = (int)(float)*(int *)(piVar11[-0xc] + 4);
  piStack_14 = (int *)piVar11[-0x3e];
  piVar11[-0x3f] = (int)(float)*(int *)piVar11[-0xc];
  piStack_18 = (int *)piVar11[-0x3f];
  piStack_1c = (int *)0x47c278;
  uVar19 = FUN_005d579a();
  *(undefined8 *)(piVar11 + -0x1c) = uVar19;
  piStack_14 = DAT_0086d4cc;
  piStack_18 = piVar11 + -10;
  piStack_1c = (int *)0x47c28d;
  __vbaAryLock();
  piStack_14 = *(int **)(piVar11[-0xc] + 0x20);
  piStack_18 = piVar11 + -0x1c;
  piStack_1c = piVar11 + -0x1a;
  piStack_20 = piVar11 + -0x18;
  piStack_24 = (int *)piVar11[-5];
  puStack_28 = (undefined *)piVar11[-10];
  piStack_2c = (int *)0x47c2aa;
  piStack_24 = (int *)__vbaDerefAry1();
  puStack_28 = (undefined *)0x47c2b0;
  FUN_005eadef();
  piStack_14 = piVar11 + -10;
  piStack_18 = (int *)0x47c2b9;
  __vbaAryUnlock();
LAB_0047c45b:
  piVar11[-0xc] = 0;
  piStack_14 = (int *)&DAT_0047c508;
  piStack_18 = (int *)0x47c507;
  uVar8 = __vbaFreeStr();
  return uVar8;
}



// ==== FUN_0047bb16 @ 0x47bb16 (size=571) ====

/* WARNING: Instruction at (ram,0x0047bd53) overlaps instruction at (ram,0x0047bd52)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0047c017) */
/* WARNING: Removing unreachable block (ram,0x0047bfdd) */
/* WARNING: Removing unreachable block (ram,0x0047bb97) */
/* WARNING: Removing unreachable block (ram,0x0047be6b) */
/* WARNING: Removing unreachable block (ram,0x0047be8e) */
/* WARNING: Removing unreachable block (ram,0x0047be9f) */
/* WARNING: Removing unreachable block (ram,0x0047beb0) */
/* WARNING: Removing unreachable block (ram,0x0047beca) */
/* WARNING: Removing unreachable block (ram,0x0047c2df) */
/* WARNING: Removing unreachable block (ram,0x0047c18d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0047bb16(void)

{
  byte *pbVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  uint uVar8;
  char *pcVar9;
  char extraout_CH;
  uint extraout_ECX;
  char extraout_CH_00;
  char *extraout_ECX_00;
  undefined1 *unaff_EBX;
  int *unaff_EBP;
  int *piVar10;
  short *unaff_ESI;
  uint *unaff_EDI;
  byte bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  ushort in_FPUStatusWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0_02;
  float10 fVar17;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  undefined8 uVar18;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int **ppiStack_38;
  uint uStack_34;
  code *pcStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined *puStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  code *pcStack_8;
  
code_r0x0047bb16:
  if (unaff_EBP[-0xb] < unaff_EBP[-1]) goto LAB_0047bc10;
  piVar10 = unaff_EBP;
  if (*(short *)unaff_EBP[3] == 0) {
    bVar14 = SBORROW4(unaff_EBP[-2],1);
    piVar4 = (int *)(unaff_EBP[-2] + -1);
    goto LAB_0047bb43;
  }
  bVar13 = SCARRY4(unaff_EBP[-2],1);
  piVar4 = (int *)(unaff_EBP[-2] + 1);
LAB_0047bb32:
  bVar14 = true;
  unaff_EBP = piVar10;
  if (bVar13) goto LAB_0047b9b7;
  piVar10[-2] = (int)piVar4;
LAB_0047bb4c:
  bVar11 = false;
  if (piVar10[-2] < 0) {
    piVar10[-0x10] = (int)&DAT_0086c9b0;
    pcStack_8 = (code *)(piVar10 + -0x13);
    piStack_c = (int *)0x47bb62;
    iVar5 = FUN_00477387();
    bVar11 = iVar5 == 0;
    bVar14 = SBORROW4(iVar5,1);
    piVar4 = (int *)(iVar5 + -1);
LAB_0047bb67:
    bVar12 = true;
    if (bVar14) {
      do {
        bVar13 = true;
        if (bVar12) goto LAB_0047bb32;
        piVar10[-1] = (int)piVar4;
        unaff_EBP = piVar10;
        if (piVar10[-9] < piVar10[-1]) {
          if (piVar10[-4] == 0) {
            uVar8 = FUN_0047bd4d();
            return uVar8;
          }
          if (piVar10[-4] == 1) {
            if (piVar10[-3] == piVar10[-2]) {
              uVar8 = FUN_0047bd4d();
              return uVar8;
            }
            bVar14 = SCARRY4(piVar10[-3],1);
            piVar4 = (int *)(piVar10[-3] + 1);
            goto LAB_0047b835;
          }
          if ((piVar10[-4] != 2) || (DAT_0086c118 == 0)) goto LAB_0047baea;
          pcStack_8 = (code *)0x1;
          piStack_c = DAT_0086c0f8;
          piStack_10 = (int *)0x47b93b;
          psVar7 = (short *)__vbaDerefAry1();
          sVar2 = *psVar7 + 1;
          piVar4 = (int *)CONCAT22((short)((uint)psVar7 >> 0x10),sVar2);
          bVar13 = true;
          if (!SCARRY2(*psVar7,1)) {
            piVar10[-6] = sVar2 + -1;
            if ((uint)piVar10[-6] < 5) {
              piVar10[-0x19] = 0;
            }
            else {
              pcStack_8 = (code *)0x47b960;
              iVar5 = __vbaGenerateBoundsError();
              piVar10[-0x19] = iVar5;
            }
            if (*(short *)(&DAT_0086c9b0 + piVar10[-6] * 2) == 0) {
              pcStack_8 = (code *)0x1;
              piStack_c = DAT_0086c0f8;
              piStack_10 = (int *)0x47b97f;
              unaff_ESI = (short *)__vbaDerefAry1();
              pcStack_8 = (code *)0x2;
              piStack_c = DAT_0086c0f8;
              piStack_10 = (int *)0x47b98e;
              psVar7 = (short *)__vbaDerefAry1();
              if (*unaff_ESI != *psVar7) {
                piVar10[-0x1a] = 0;
                goto LAB_0047b9a3;
              }
            }
            piVar10[-0x1a] = 1;
LAB_0047b9a3:
            pcStack_8 = (code *)0x2;
            piStack_c = DAT_0086c0f8;
            piStack_10 = (int *)0x47b9b0;
            psVar7 = (short *)__vbaDerefAry1();
            bVar14 = SCARRY2(*psVar7,1);
            piVar4 = (int *)(uint)(ushort)(*psVar7 + 1);
            goto LAB_0047b9b7;
          }
          goto LAB_0047bc22;
        }
        piVar10[-6] = piVar10[-1] + -1;
        if ((uint)piVar10[-6] < 5) {
          piVar10[-0x15] = 0;
        }
        else {
          pcStack_8 = (code *)0x47b7db;
          iVar5 = __vbaGenerateBoundsError();
          piVar10[-0x15] = iVar5;
        }
        if (*(short *)(&DAT_0086c9b0 + piVar10[-6] * 2) == 0) {
          uVar8 = piVar10[-4];
          bVar11 = 0xfffffffe < uVar8;
          piVar4 = (int *)(uVar8 + 1);
          bVar14 = true;
          if (SCARRY4(uVar8,1)) goto LAB_0047bb67;
          piVar10[-4] = (int)piVar4;
          piVar4 = (int *)(piVar10[-1] + -1);
          bVar14 = true;
          if (SBORROW4(piVar10[-1],1)) goto LAB_0047b886;
          piVar10[-2] = (int)piVar4;
        }
        bVar12 = SCARRY4(piVar10[-1],piVar10[-8]);
        piVar4 = (int *)(piVar10[-1] + piVar10[-8]);
      } while( true );
    }
    piVar10[-2] = (int)piVar4;
  }
  piVar10[-0x10] = (int)&DAT_0086c9b0;
  pcStack_8 = (code *)(piVar10 + -0x13);
  piStack_c = (int *)0x47bb80;
  FUN_00477387();
  unaff_ESI = (short *)((int)unaff_ESI + (uint)bVar11 + *(int *)((int)unaff_EDI + 0x7cf84539));
  unaff_EBX[-0x3f7c07bb] = unaff_EBX[-0x3f7c07bb] + (char)extraout_ECX;
  uVar8 = *unaff_EDI;
  *unaff_EDI = *unaff_EDI + extraout_ECX;
  pbVar1 = unaff_EBX + 0x48ffffff;
  bVar14 = *pbVar1 < 0x89 || (byte)(*pbVar1 + 0x77) < CARRY4(uVar8,extraout_ECX);
  *pbVar1 = (*pbVar1 + 0x77) - CARRY4(uVar8,extraout_ECX);
  unaff_EBP = (int *)((int)piVar10 + 1);
  piStack_c = (int *)0x47bb9f;
  func_0x06303922();
  if (bVar14) {
    *(undefined4 *)((int)piVar10 + -0x73) = 0;
  }
  else {
    uVar6 = __vbaGenerateBoundsError();
    *(undefined4 *)((int)piVar10 + -0x73) = uVar6;
  }
  if (*(short *)(&DAT_0086c9b0 + *(int *)((int)piVar10 + -0x17) * 2) != 0) {
LAB_0047bb07:
    piVar4 = (int *)(*(int *)((int)piVar10 + -3) + *(int *)((int)piVar10 + -0x27));
    bVar14 = true;
    if (SCARRY4(*(int *)((int)piVar10 + -3),*(int *)((int)piVar10 + -0x27))) goto LAB_0047baa9;
    *(int **)((int)piVar10 + -3) = piVar4;
    goto code_r0x0047bb16;
  }
  if (DAT_0086c118 == 0) goto LAB_0047bc10;
  if (**(int **)((int)piVar10 + 9) < 1 || 2 < **(int **)((int)piVar10 + 9)) goto LAB_0047bb07;
  piVar4 = *(int **)((int)piVar10 + 9);
  bVar14 = true;
  if (SBORROW4(3,*piVar4)) {
LAB_0047b835:
    piVar10 = unaff_EBP;
    if (!bVar14) {
      unaff_EBP[-6] = (int)piVar4 + -1;
      if ((uint)unaff_EBP[-6] < 5) {
        unaff_EBP[-0x16] = 0;
      }
      else {
        pcStack_8 = (code *)0x47b850;
        iVar5 = __vbaGenerateBoundsError();
        unaff_EBP[-0x16] = iVar5;
      }
      pcStack_8 = *(code **)unaff_EBP[2];
      piStack_c = DAT_0086c0f8;
      piStack_10 = (int *)0x47b863;
      pcStack_8 = (code *)__vbaDerefAry1();
      piStack_c = (int *)(DAT_0086c10c + unaff_EBP[-6] * 0x18c);
      piStack_10 = (int *)&DAT_0041ee20;
      piStack_14 = (int *)0x47b880;
      __vbaRecAssign();
      bVar14 = SCARRY4(unaff_EBP[-2],1);
      piVar4 = (int *)(unaff_EBP[-2] + 1);
      goto LAB_0047b886;
    }
LAB_0047bb43:
    bVar13 = true;
    if (bVar14) goto LAB_0047bb32;
    piVar10[-2] = (int)piVar4;
    goto LAB_0047bb4c;
  }
  pcStack_8 = (code *)DAT_0086c0f8;
  piStack_c = (int *)0x47bc01;
  psVar7 = (short *)__vbaDerefAry1();
  if ((int)*psVar7 == *(int *)((int)piVar10 + -7)) goto LAB_0047bb07;
LAB_0047bc10:
  if (unaff_EBP[-2] != unaff_EBP[-3]) {
    bVar13 = SCARRY4(unaff_EBP[-3],1);
    piVar4 = (int *)(unaff_EBP[-3] + 1);
LAB_0047bc22:
    bVar14 = true;
    if (!bVar13) {
      unaff_EBP[-6] = (int)piVar4 + -1;
      if ((uint)unaff_EBP[-6] < 5) {
        unaff_EBP[-0x1e] = 0;
      }
      else {
        iVar5 = __vbaGenerateBoundsError();
        unaff_EBP[-0x1e] = iVar5;
      }
      pcStack_8 = (code *)DAT_0086c0f8;
      piStack_c = (int *)0x47bc50;
      __vbaDerefAry1();
      pcStack_8 = (code *)(DAT_0086c10c + unaff_EBP[-6] * 0x18c);
      piStack_c = (int *)&DAT_0041ee20;
      piStack_10 = (int *)0x47bc6d;
      __vbaRecAssign();
      iVar5 = unaff_EBP[-2];
      piVar4 = (int *)(iVar5 + 1);
      bVar14 = true;
      if (!SCARRY4(iVar5,1)) {
        unaff_EBP[-6] = iVar5;
        if ((uint)unaff_EBP[-6] < 5) {
          unaff_EBP[-0x1f] = 0;
        }
        else {
          iVar5 = __vbaGenerateBoundsError();
          unaff_EBP[-0x1f] = iVar5;
        }
        uVar3 = __vbaI2I4();
        *(undefined2 *)(DAT_0086c10c + unaff_EBP[-6] * 0x18c) = uVar3;
        iVar5 = unaff_EBP[-2];
        piVar4 = (int *)(iVar5 + 1);
        bVar14 = true;
        if (SCARRY4(iVar5,1)) goto LAB_0047b9b7;
        unaff_EBP[-6] = iVar5;
        if ((uint)unaff_EBP[-6] < 5) {
          unaff_EBP[-0x20] = 0;
        }
        else {
          iVar5 = __vbaGenerateBoundsError();
          unaff_EBP[-0x20] = iVar5;
        }
        pcStack_8 = (code *)DAT_0086c0f8;
        piStack_c = (int *)0x47bcf2;
        __vbaDerefAry1();
        pcStack_8 = (code *)&DAT_0041ee20;
        piStack_c = (int *)0x47bcfd;
        __vbaRecAssign();
        goto LAB_0047bcfd;
      }
    }
LAB_0047b886:
    while (!bVar14) {
      unaff_EBP[-6] = (int)piVar4 + -1;
      if ((uint)unaff_EBP[-6] < 5) {
        unaff_EBP[-0x17] = 0;
      }
      else {
        pcStack_8 = (code *)0x47b8a1;
        iVar5 = __vbaGenerateBoundsError();
        unaff_EBP[-0x17] = iVar5;
      }
      pcStack_8 = (code *)0x47b8ac;
      uVar3 = __vbaI2I4();
      *(undefined2 *)(DAT_0086c10c + unaff_EBP[-6] * 0x18c) = uVar3;
      iVar5 = unaff_EBP[-2];
      bVar14 = SCARRY4(iVar5,1);
      piVar4 = (int *)(iVar5 + 1);
      if (!bVar14) {
        unaff_EBP[-6] = iVar5;
        if ((uint)unaff_EBP[-6] < 5) {
          unaff_EBP[-0x18] = 0;
        }
        else {
          iVar5 = __vbaGenerateBoundsError();
          unaff_EBP[-0x18] = iVar5;
        }
        pcStack_8 = *(code **)unaff_EBP[2];
        piStack_c = DAT_0086c0f8;
        piStack_10 = (int *)0x47b905;
        pcStack_8 = (code *)__vbaDerefAry1();
        piStack_c = (int *)&DAT_0041ee20;
        piStack_10 = (int *)0x47b910;
        __vbaRecAssign();
        goto LAB_0047bcfd;
      }
    }
LAB_0047b9b7:
    do {
      if (bVar14) goto LAB_0047bd52;
      unaff_EBP[-7] = (short)piVar4 + -1;
      if ((uint)unaff_EBP[-7] < 5) {
        unaff_EBP[-0x1b] = 0;
      }
      else {
        pcStack_8 = (code *)0x47b9d5;
        iVar5 = __vbaGenerateBoundsError();
        unaff_EBP[-0x1b] = iVar5;
      }
      if (((unaff_EBP[-0x1a] != 0 || *(short *)(&DAT_0086c9b0 + unaff_EBP[-7] * 2) != 0) ||
          *(int *)unaff_EBP[2] < 1) || 2 < *(int *)unaff_EBP[2]) {
LAB_0047baea:
        unaff_EBP[-2] = unaff_EBP[-3];
        unaff_EBP[-0xb] = 5;
        unaff_EBP[-10] = 1;
        unaff_EBP[-1] = 1;
        uVar8 = FUN_0047bb16();
        return uVar8;
      }
      iVar5 = unaff_EBP[-3];
      piVar4 = (int *)(iVar5 + 1);
      bVar13 = true;
      if (SCARRY4(iVar5,1)) goto LAB_0047bc22;
      unaff_EBP[-6] = iVar5;
      if ((uint)unaff_EBP[-6] < 5) {
        unaff_EBP[-0x1c] = 0;
      }
      else {
        pcStack_8 = (code *)0x47ba3d;
        iVar5 = __vbaGenerateBoundsError();
        unaff_EBP[-0x1c] = iVar5;
      }
      pcStack_8 = *(code **)unaff_EBP[2];
      piStack_c = DAT_0086c0f8;
      piStack_10 = (int *)0x47ba50;
      pcStack_8 = (code *)__vbaDerefAry1();
      piStack_c = (int *)(DAT_0086c10c + unaff_EBP[-6] * 0x18c);
      piStack_10 = (int *)&DAT_0041ee20;
      piStack_14 = (int *)0x47ba6d;
      __vbaRecAssign();
      piVar4 = (int *)unaff_EBP[2];
      pcStack_8 = (code *)0x3;
      bVar14 = SBORROW4(3,*piVar4);
      iVar5 = 3 - *piVar4;
      if (!bVar14) {
        piStack_c = DAT_0086c0f8;
        piStack_10 = (int *)0x47ba87;
        pcStack_8 = (code *)iVar5;
        pcStack_8 = (code *)__vbaDerefAry1();
        piStack_c = *(int **)unaff_EBP[2];
        piStack_10 = DAT_0086c0f8;
        piStack_14 = (int *)0x47ba98;
        piStack_c = (int *)__vbaDerefAry1();
        piStack_10 = (int *)&DAT_0041ee20;
        piStack_14 = (int *)0x47baa3;
        __vbaRecAssign();
        bVar14 = SCARRY4(unaff_EBP[-3],1);
        piVar4 = (int *)(unaff_EBP[-3] + 1);
LAB_0047baa9:
        if (bVar14) {
          bVar13 = true;
          piVar10 = unaff_EBP;
          goto LAB_0047bb32;
        }
        piStack_c = DAT_0086c0f8;
        piStack_10 = (int *)0x47babb;
        pcStack_8 = (code *)piVar4;
        pcStack_8 = (code *)__vbaDerefAry1();
        piVar4 = (int *)unaff_EBP[2];
        piStack_c = (int *)0x3;
        bVar14 = SBORROW4(3,*piVar4);
        iVar5 = 3 - *piVar4;
      }
      if (!bVar14) {
        piStack_c = DAT_0086c0f8;
        piStack_10 = (int *)0x47bad6;
        pcStack_8 = (code *)iVar5;
        pcStack_8 = (code *)__vbaDerefAry1();
        piStack_c = (int *)&DAT_0041ee20;
        piStack_10 = (int *)0x47bae1;
        __vbaRecAssign();
        break;
      }
    } while( true );
  }
LAB_0047bcfd:
  unaff_EBP[-5] = 0x1a;
  pcStack_8 = (code *)(unaff_EBP + -5);
  piStack_c = (int *)0x47bd0f;
  FUN_005cd7f0();
  piStack_c = DAT_0086c0f8;
  piStack_10 = (int *)0x47bd1a;
  iVar5 = FUN_00477387();
  unaff_EBP[-0xd] = iVar5;
  unaff_EBP[-0xc] = 1;
  unaff_EBP[-1] = 1;
  while( true ) {
    if (unaff_EBP[-0xd] < unaff_EBP[-1]) {
      return unaff_EBP[-1];
    }
    pcStack_8 = (code *)0x47bd4b;
    FUN_0054c9b4();
    if (SCARRY4(unaff_EBP[-1],unaff_EBP[-0xc])) break;
    unaff_EBP[-1] = unaff_EBP[-1] + unaff_EBP[-0xc];
  }
LAB_0047bd52:
  pcStack_8 = FUN_0047bd57;
  __vbaErrorOverflow();
  pcStack_8 = (code *)0x7abfe;
  piStack_c = (int *)0x1e;
  piStack_10 = (int *)0x47bd68;
  iVar5 = FUN_004772f5();
  fVar16 = extraout_ST0;
  if (iVar5 != 0) {
    if (iVar5 != 0) {
      piStack_10 = (int *)0x47bdef;
      pcVar9 = (char *)func_0x0f47bdf2();
      unaff_EBX = (undefined1 *)((uint)unaff_EBX ^ 0x400);
      *pcVar9 = *pcVar9 + (char)pcVar9;
      fVar16 = extraout_ST0_01;
      goto code_r0x0047bdf4;
    }
    piStack_10 = (int *)0x47bd75;
    iVar5 = FUN_0043412e();
    fVar16 = extraout_ST0_00;
    if (iVar5 == 0) {
      piStack_10 = (int *)0x47bd7e;
      iVar5 = FUN_0046771e();
      if (iVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0047bd56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (**(code **)(CONCAT31((int3)((uint)iVar5 >> 8),(char)iVar5 + extraout_CH + -7) +
                            0x1c))();
        return uVar8;
      }
      return 0;
    }
  }
  bVar14 = SBORROW4(*(int *)(unaff_EBP[-0xc] + 0x24),1000);
  pcVar9 = (char *)(*(int *)(unaff_EBP[-0xc] + 0x24) + -1000);
  while( true ) {
    bVar13 = true;
    if (bVar14) goto LAB_0047c2eb;
code_r0x0047bdf4:
    unaff_EBP[-5] = (int)pcVar9;
    if ((unaff_EBP[-5] < 1) || (0x165 < unaff_EBP[-5])) goto LAB_0047c45b;
    if ((short)unaff_EBP[-9] != 0) {
      *(double *)(unaff_EBP + -0x27) = (double)*(int *)(unaff_EBP[-0xc] + 0x18);
      if (DAT_0086c000 == 0) {
        fVar15 = (float10)*(double *)(unaff_EBP + -0x27) / (float10)100.0;
        fVar17 = fVar16;
      }
      else {
        piStack_10 = (int *)0x40590000;
        piStack_14 = (int *)0x0;
        piStack_18 = (int *)0x47bf26;
        fVar15 = (float10)_adj_fdiv_m64();
        fVar17 = extraout_ST1;
      }
      unaff_EBP[-7] = (int)(float)fVar15;
      bVar14 = (in_FPUStatusWord & 0xd) == 0;
      if (!bVar14) goto LAB_0047c3b8;
      *(double *)(unaff_EBP + -0x29) = (double)*(int *)(unaff_EBP[-0xc] + 0x1c);
      if (DAT_0086c000 == 0) {
        fVar16 = (float10)*(double *)(unaff_EBP + -0x29) / (float10)100.0;
      }
      else {
        piStack_10 = (int *)0x40590000;
        piStack_14 = (int *)0x0;
        piStack_18 = (int *)0x47bf67;
        fVar16 = (float10)_adj_fdiv_m64();
        fVar17 = extraout_ST1_00;
      }
      unaff_EBP[-6] = (int)(float)fVar16;
      bVar13 = (in_FPUStatusWord & 0xd) == 0;
      goto LAB_0047bf6e;
    }
    piStack_10 = (int *)unaff_EBP[-5];
    piStack_14 = DAT_0086dac4;
    piStack_18 = (int *)0x47c180;
    iVar5 = __vbaDerefAry1();
    piStack_10 = *(int **)(iVar5 + 0x1c);
    if (iVar5 == 0) {
      *(char *)((int)unaff_ESI + 1) = *(char *)((int)unaff_ESI + 1) + (char)unaff_EBX;
      *unaff_EBX = *unaff_EBX;
      DAT_00ffff09 = DAT_00ffff09 + (char)extraout_ECX_00;
      DAT_00000000 = DAT_00000000 + (char)((uint)extraout_ECX_00 >> 8);
      *unaff_EBX = *unaff_EBX;
      DAT_00000001 = DAT_00000001 + '\x06';
      *(char *)(unaff_ESI + 1) = (char)unaff_ESI[1] + (char)unaff_EBX;
      DAT_00000001 = DAT_00000001 + '\x01';
      *extraout_ECX_00 = *extraout_ECX_00 + (char)extraout_ECX_00;
      unaff_EBP[2] = (int)&iStack_2c + unaff_EBP[2];
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piStack_14 = *(int **)(iVar5 + 0x18);
    piStack_18 = (int *)0x0;
    piStack_1c = (int *)0x0;
    piStack_20 = unaff_EBP + -0x18;
    puStack_24 = &UNK_0047c1a1;
    fVar16 = (float10)FUN_005d57ca();
    *(double *)(unaff_EBP + -0x39) = (double)*(int *)(unaff_EBP[-0xc] + 0x1c);
    if (DAT_0086c000 == 0) {
      fVar17 = (float10)*(double *)(unaff_EBP + -0x39) / (float10)100.0;
    }
    else {
      piStack_10 = (int *)0x40590000;
      piStack_14 = (int *)0x0;
      piStack_18 = (int *)&UNK_0047c1d5;
      fVar17 = (float10)_adj_fdiv_m64();
      fVar16 = extraout_ST1_01;
    }
    bVar14 = false;
    if ((in_FPUStatusWord & 0xd) == 0) break;
code_r0x0047c08f:
    bVar13 = false;
    if (!bVar14) {
LAB_0047bf6e:
      do {
        if (!bVar13) goto LAB_0047c111;
        piStack_10 = (int *)0x47bf7f;
        fVar16 = (float10)__vbaFpR4();
        if (fVar16 == (float10)(float)unaff_EBP[-7]) {
          unaff_EBP[-0x2a] = 0;
        }
        else {
          unaff_EBP[-0x2a] = 1;
        }
        piStack_10 = (int *)0x47bfa5;
        fVar16 = (float10)__vbaFpR4();
        in_FPUStatusWord = 0;
        if (fVar16 == (float10)(float)unaff_EBP[-6]) {
          unaff_EBP[-0x2b] = 0;
        }
        else {
          unaff_EBP[-0x2b] = 1;
        }
        if (unaff_EBP[-0x2a] == 0 && unaff_EBP[-0x2b] == 0) {
          bVar13 = SBORROW4(*(int *)(unaff_EBP[-0xc] + 0x24),5000);
          if (!bVar13) {
            unaff_EBP[-0xb] = *(int *)(unaff_EBP[-0xc] + 0x24) + -5000;
            piStack_10 = unaff_EBP + -0xb;
            piStack_14 = (int *)(unaff_EBP[-0xc] + 4);
            piStack_18 = (int *)unaff_EBP[-0xc];
            piStack_1c = (int *)0x47c16d;
            uVar8 = FUN_0055e561();
            return uVar8;
          }
        }
        else {
          piStack_10 = (int *)unaff_EBP[-5];
          piStack_14 = DAT_0086dac4;
          piStack_18 = (int *)0x47c00a;
          uVar18 = __vbaDerefAry1();
          pcVar9 = (char *)((ulonglong)uVar18 >> 0x20);
          if ((int)uVar18 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piStack_14 = *(int **)((int)uVar18 + 0x18);
          piStack_18 = (int *)0x0;
          *pcVar9 = *pcVar9 + extraout_CH_00;
          piStack_20 = unaff_EBP + -0x10;
          puStack_24 = (undefined *)0x47c02b;
          piStack_1c = unaff_EBP;
          FUN_005d57ca();
          piStack_10 = (int *)unaff_EBP[-6];
          piStack_14 = (int *)unaff_EBP[-7];
          piStack_18 = (int *)0x47c03e;
          uVar18 = FUN_005d579a();
          *(undefined8 *)(unaff_EBP + -0x12) = uVar18;
          bVar13 = true;
          if (!SCARRY4(*(int *)(unaff_EBP[-0xc] + 4),0x20)) goto code_r0x0047c053;
        }
LAB_0047c2eb:
        do {
          if (bVar13) {
            piStack_10 = (int *)0x47c523;
            __vbaErrorOverflow();
            piStack_18 = (int *)&DAT_0040c026;
            piStack_1c = ExceptionList;
            piStack_20 = (int *)0x47c543;
            ExceptionList = &piStack_1c;
            piStack_c = unaff_EBP;
            __vbaChkstk();
            piStack_14 = (int *)&puStack_28;
            piStack_10 = (int *)&DAT_00401688;
            puStack_24 = (undefined *)DAT_0086c120;
            puStack_28 = DAT_0086c124;
            DAT_0086c120 = 800;
            DAT_0086c124 = (undefined1 *)0x258;
            iStack_2c = DAT_0086d0bc;
            pcStack_30 = (code *)0x47c57f;
            piStack_20 = (int *)unaff_EBX;
            uStack_34 = FUN_00477387();
            piStack_20 = (int *)0x1;
            piVar10 = piStack_20;
            do {
              piStack_20 = piVar10;
              if ((int)uStack_34 < (int)piStack_20) {
                DAT_0086c120 = puStack_24;
                DAT_0086c124 = puStack_28;
                return (uint)puStack_28;
              }
              iStack_2c = DAT_0086d0bc;
              pcStack_30 = (code *)&iStack_2c;
              uStack_34 = 0x47c5b6;
              __vbaAryLock();
              iStack_2c = (int)piStack_20;
              pcStack_30 = (code *)piStack_20;
              uStack_34 = 0x47c5c1;
              puStack_28 = (undefined1 *)__vbaDerefAry1();
              pcStack_30 = (code *)0x47c5c7;
              FUN_0047bd57();
              pcStack_30 = (code *)&iStack_2c;
              uStack_34 = 0x47c5d0;
              __vbaAryUnlock();
              piVar10 = (int *)((int)piStack_20 + (int)pcStack_30);
            } while (!SCARRY4((int)piStack_20,(int)pcStack_30));
            pcStack_30 = FUN_0047c608;
            __vbaErrorOverflow();
            pcStack_30 = (code *)0x47c613;
            puStack_28 = (undefined1 *)&piStack_c;
            __vbaChkstk();
            pcStack_30 = (code *)0x47c618;
            ppiStack_38 = (int **)FUN_005d75f2();
            pcStack_30 = (code *)0x47c620;
            iStack_40 = api_Shell32_GetForegroundWindow();
            pcStack_30 = (code *)0x47c628;
            __vbaSetSystemError();
            if (((int **)iStack_40 == ppiStack_38) || (DAT_0086d636 != 0)) {
              if ((DAT_0086d600 != 0) && (DAT_0086c244 != -1)) {
                pcStack_30 = (code *)0xffffffff;
                uStack_34 = 0x47c695;
                FUN_005cc296();
              }
              DAT_0086d600 = 0;
              if (DAT_008729e4 != 0) {
                pcStack_30 = (code *)&DAT_008729e4;
                uStack_34 = 0x47c6b2;
                FUN_005d5106();
              }
            }
            else {
              if ((DAT_0086d600 == 0) &&
                 (((iStack_40 != DAT_0086d8bc || (DAT_0086d8bc == 0)) && (DAT_0086c244 != -1)))) {
                pcStack_30 = (code *)0x0;
                uStack_34 = 0x47c670;
                FUN_005cc296();
              }
              DAT_0086d600 = -1;
            }
            if (DAT_0086d600 == 0) {
              if (DAT_0086e148 == 0) {
                pcStack_30 = (code *)0xffffffff;
                uStack_34 = 0xff;
                ppiStack_38 = (int **)0x47c710;
                FUN_005d53d3();
              }
              else if (DAT_0086d764 == 0) {
                pcStack_30 = (code *)0xffffffff;
                uStack_34 = 0x4ff;
                ppiStack_38 = (int **)0x47c702;
                FUN_005d53d3();
              }
              else {
                pcStack_30 = (code *)0xffffffff;
                uStack_34 = 0x7f;
                ppiStack_38 = (int **)0x47c6f4;
                FUN_005d53d3();
              }
            }
            else {
              pcStack_30 = (code *)0x0;
              uStack_34 = 0x7fff;
              ppiStack_38 = (int **)0x47c6d3;
              FUN_005d53d3();
            }
            if (DAT_0086e148 == 0) {
              if (DAT_0086d6c0 == 0) {
                if (DAT_0086ca02 != 1) goto LAB_0047c7de;
                DAT_0086ca02 = 0;
              }
              else if ((DAT_0086ca8e != 0) && (DAT_0086ca02 == 0)) {
                ppiStack_38 = (int **)&DAT_0086d6bc;
                piStack_3c = (int *)0x47c74a;
                iVar5 = FUN_005ce8d4();
                if ((iVar5 < 0x7d1) || (DAT_0086d600 != 0)) {
                  uStack_34 = 0xffff;
                  goto LAB_0047c7de;
                }
                ppiStack_38 = &piStack_3c;
                piStack_3c = (int *)0x47c76a;
                FUN_004827b1();
              }
              DAT_0086d6bc = 0;
              DAT_0086d6c0 = 0;
              ppiStack_38 = (int **)0x47c79d;
              _DAT_0086d6b4 = FUN_005cecaf();
              DAT_0086d6b8 = 0x3c;
              _DAT_0086d6b0 = DAT_0086d6a0;
              ppiStack_38 = (int **)0x1;
              piStack_3c = DAT_0086c0f8;
              iStack_40 = 0x47c7c3;
              iVar5 = __vbaDerefAry1();
              iStack_44 = (int)*(short *)(iVar5 + 0x156);
              ppiStack_38 = (int **)&iStack_44;
              piStack_3c = &iStack_40;
              iStack_40 = 0x47c7de;
              FUN_005ca705();
            }
LAB_0047c7de:
            return uStack_34 & 0xffff;
          }
          piStack_10 = (int *)(*(int *)(unaff_EBP[-0xc] + 0x10) + *(int *)(unaff_EBP[-0xc] + 0x18));
          bVar13 = true;
        } while (SCARRY4(*(int *)(unaff_EBP[-0xc] + 0x10),*(int *)(unaff_EBP[-0xc] + 0x18)));
        piStack_14 = *(int **)(unaff_EBP[-0xc] + 0x14);
        piStack_18 = *(int **)(unaff_EBP[-0xc] + 0x10);
        piStack_1c = unaff_EBP + -0x20;
        piStack_20 = (int *)0x47c31a;
        FUN_005d57ca();
        *(double *)(unaff_EBP + -0x41) = (double)*(int *)(unaff_EBP[-0xc] + 0xc);
        *(double *)(unaff_EBP + -0x43) = (double)*(int *)(unaff_EBP[-0xc] + 0x1c);
        if (DAT_0086c000 == 0) {
          fVar17 = (float10)*(double *)(unaff_EBP + -0x41) / (float10)*(double *)(unaff_EBP + -0x43)
          ;
        }
        else {
          piStack_c = (int *)unaff_EBP[-0x42];
          piStack_10 = (int *)unaff_EBP[-0x43];
          piStack_14 = (int *)0x47c35a;
          fVar17 = (float10)_adj_fdiv_m64();
        }
        bVar14 = (in_FPUStatusWord & 0xd) == 0;
        if (!bVar14) goto LAB_0047c227;
        unaff_EBP[-0x44] = (int)(float)fVar17;
        piStack_c = (int *)unaff_EBP[-0x44];
        *(double *)(unaff_EBP + -0x46) = (double)*(int *)(unaff_EBP[-0xc] + 8);
        *(double *)(unaff_EBP + -0x48) = (double)*(int *)(unaff_EBP[-0xc] + 0x18);
        if (DAT_0086c000 == 0) {
          fVar17 = (float10)*(double *)(unaff_EBP + -0x46) / (float10)*(double *)(unaff_EBP + -0x48)
          ;
        }
        else {
          piStack_10 = (int *)unaff_EBP[-0x47];
          piStack_14 = (int *)unaff_EBP[-0x48];
          piStack_18 = (int *)0x47c3b4;
          fVar17 = (float10)_adj_fdiv_m64();
        }
        bVar14 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c3b8:
        bVar13 = false;
        if (bVar14) {
          unaff_EBP[-0x49] = (int)(float)fVar17;
          piStack_14 = (int *)unaff_EBP[-0x49];
          piStack_18 = (int *)0x47c3d3;
          uVar18 = FUN_005d579a();
          *(undefined8 *)(unaff_EBP + -0x22) = uVar18;
          unaff_EBP[-0x4a] = (int)(float)*(int *)(unaff_EBP[-0xc] + 4);
          piStack_10 = (int *)unaff_EBP[-0x4a];
          unaff_EBP[-0x4b] = (int)(float)*(int *)unaff_EBP[-0xc];
          piStack_14 = (int *)unaff_EBP[-0x4b];
          piStack_18 = (int *)0x47c40f;
          uVar18 = FUN_005d579a();
          *(undefined8 *)(unaff_EBP + -0x24) = uVar18;
          piStack_10 = (int *)DAT_0086d4f4;
          piStack_14 = unaff_EBP + -10;
          piStack_18 = (int *)0x47c42a;
          __vbaAryLock();
          piStack_10 = *(int **)(unaff_EBP[-0xc] + 0x20);
          piStack_14 = unaff_EBP + -0x24;
          piStack_18 = unaff_EBP + -0x22;
          piStack_1c = unaff_EBP + -0x20;
          piStack_20 = (int *)0x1;
          puStack_24 = (undefined *)unaff_EBP[-10];
          puStack_28 = (undefined1 *)0x47c44c;
          piStack_20 = (int *)__vbaDerefAry1();
          puStack_24 = (undefined *)0x47c452;
          FUN_005eadef();
          piStack_10 = unaff_EBP + -10;
          piStack_14 = (int *)0x47c45b;
          __vbaAryUnlock();
          goto LAB_0047c45b;
        }
      } while( true );
    }
    unaff_EBP[-0x31] = (int)(float)fVar17;
    piStack_c = (int *)unaff_EBP[-0x31];
    pcVar9 = (char *)(*(int *)unaff_EBP[-0xc] + 0x10);
    bVar14 = true;
    if (!SCARRY4(*(int *)unaff_EBP[-0xc],0x10)) goto code_r0x0047c0b3;
  }
  unaff_EBP[-0x3a] = (int)(float)fVar17;
  piStack_10 = (int *)unaff_EBP[-0x3a];
  *(double *)(unaff_EBP + -0x3c) = (double)*(int *)(unaff_EBP[-0xc] + 0x18);
  if (DAT_0086c000 == 0) {
    fVar17 = (float10)*(double *)(unaff_EBP + -0x3c) / (float10)100.0;
  }
  else {
    piStack_14 = (int *)0x40590000;
    piStack_18 = (int *)0x0;
    piStack_1c = (int *)&UNK_0047c223;
    fVar17 = (float10)_adj_fdiv_m64();
  }
  bVar14 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c227:
  if (!bVar14) {
    uVar8 = __vbaFPException();
    return uVar8;
  }
  unaff_EBP[-0x3d] = (int)(float)fVar17;
  piStack_14 = (int *)unaff_EBP[-0x3d];
  piStack_18 = (int *)0x47c242;
  uVar18 = FUN_005d579a();
  *(undefined8 *)(unaff_EBP + -0x1a) = uVar18;
  unaff_EBP[-0x3e] = (int)(float)*(int *)(unaff_EBP[-0xc] + 4);
  piStack_10 = (int *)unaff_EBP[-0x3e];
  unaff_EBP[-0x3f] = (int)(float)*(int *)unaff_EBP[-0xc];
  piStack_14 = (int *)unaff_EBP[-0x3f];
  piStack_18 = (int *)0x47c278;
  uVar18 = FUN_005d579a();
  *(undefined8 *)(unaff_EBP + -0x1c) = uVar18;
  piStack_10 = (int *)DAT_0086d4cc;
  piStack_14 = unaff_EBP + -10;
  piStack_18 = (int *)0x47c28d;
  __vbaAryLock();
  piStack_10 = *(int **)(unaff_EBP[-0xc] + 0x20);
  piStack_14 = unaff_EBP + -0x1c;
  piStack_18 = unaff_EBP + -0x1a;
  piStack_1c = unaff_EBP + -0x18;
  piStack_20 = (int *)unaff_EBP[-5];
  puStack_24 = (undefined *)unaff_EBP[-10];
  puStack_28 = (undefined1 *)0x47c2aa;
  piStack_20 = (int *)__vbaDerefAry1();
  puStack_24 = (undefined *)0x47c2b0;
  FUN_005eadef();
  piStack_10 = unaff_EBP + -10;
  piStack_14 = (int *)0x47c2b9;
  __vbaAryUnlock();
LAB_0047c45b:
  unaff_EBP[-0xc] = 0;
  piStack_10 = (int *)&DAT_0047c508;
  piStack_14 = (int *)0x47c507;
  uVar8 = __vbaFreeStr();
  return uVar8;
code_r0x0047c053:
  unaff_EBP[-0x2c] = *(int *)(unaff_EBP[-0xc] + 4) + 0x20;
  *(double *)(unaff_EBP + -0x2e) = (double)unaff_EBP[-0x2c];
  piStack_10 = (int *)unaff_EBP[-5];
  piStack_14 = DAT_0086dac4;
  piStack_18 = (int *)0x47c073;
  iVar5 = __vbaDerefAry1();
  *(double *)(unaff_EBP + -0x30) = (double)*(int *)(iVar5 + 0x1c);
  fVar17 = (float10)*(double *)(unaff_EBP + -0x2e) -
           (float10)(float)unaff_EBP[-6] * (float10)*(double *)(unaff_EBP + -0x30);
  bVar14 = (in_FPUStatusWord & 0xd) == 0;
  fVar16 = extraout_ST0_02;
  goto code_r0x0047c08f;
code_r0x0047c0b3:
  unaff_EBP[-0x32] = (int)pcVar9;
  *(double *)(unaff_EBP + -0x34) = (double)unaff_EBP[-0x32];
  piStack_14 = (int *)unaff_EBP[-5];
  piStack_18 = DAT_0086dac4;
  piStack_1c = (int *)0x47c0d3;
  iVar5 = __vbaDerefAry1();
  *(double *)(unaff_EBP + -0x36) = (double)*(int *)(iVar5 + 0x18);
  if (DAT_0086c000 == 0) {
    fVar17 = ((float10)(float)unaff_EBP[-7] * (float10)*(double *)(unaff_EBP + -0x36)) /
             (float10)2.0;
  }
  else {
    piStack_14 = (int *)0x40000000;
    piStack_18 = (int *)0x0;
    piStack_1c = (int *)0x47c107;
    fVar17 = (float10)_adj_fdiv_m64();
  }
  fVar17 = (float10)*(double *)(unaff_EBP + -0x34) - fVar17;
  bVar13 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c111:
  bVar14 = false;
  if (bVar13) {
    unaff_EBP[-0x37] = (int)(float)fVar17;
    piStack_14 = (int *)unaff_EBP[-0x37];
    piStack_18 = (int *)0x47c12c;
    uVar18 = FUN_005d579a();
    *(undefined8 *)(unaff_EBP + -0x14) = uVar18;
    piStack_10 = (int *)DAT_0086d4cc;
    piStack_14 = unaff_EBP + -10;
    piStack_18 = (int *)0x47c141;
    __vbaAryLock();
    piStack_10 = *(int **)(unaff_EBP[-0xc] + 0x20);
    piStack_14 = unaff_EBP + -0x14;
    piStack_18 = unaff_EBP + -0x12;
    piStack_1c = unaff_EBP + -0x10;
    piStack_20 = (int *)unaff_EBP[-5];
    puStack_24 = (undefined *)unaff_EBP[-10];
    puStack_28 = (undefined1 *)0x47c15e;
    piStack_20 = (int *)__vbaDerefAry1();
    puStack_24 = (undefined *)0x47c164;
    FUN_005eadef();
    piStack_10 = unaff_EBP + -10;
    piStack_14 = (int *)0x47c16d;
    __vbaAryUnlock();
    goto LAB_0047c45b;
  }
  goto LAB_0047c227;
}



// ==== FUN_0047bd57 @ 0x47bd57 (size=1682) ====

/* WARNING: Instruction at (ram,0x0047bfdd) overlaps instruction at (ram,0x0047bfdb)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0047c017) */
/* WARNING: Removing unreachable block (ram,0x0047bfdd) */
/* WARNING: Removing unreachable block (ram,0x0047be6b) */
/* WARNING: Removing unreachable block (ram,0x0047be8e) */
/* WARNING: Removing unreachable block (ram,0x0047be9f) */
/* WARNING: Removing unreachable block (ram,0x0047beb0) */
/* WARNING: Removing unreachable block (ram,0x0047beca) */
/* WARNING: Removing unreachable block (ram,0x0047c2df) */
/* WARNING: Removing unreachable block (ram,0x0047c18d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0047bd57(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char extraout_CH;
  char extraout_CH_00;
  char *extraout_ECX;
  undefined1 *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  bool bVar5;
  bool bVar6;
  ushort in_FPUStatusWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0_02;
  float10 fVar9;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  undefined8 uVar10;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int **ppiStack_38;
  uint uStack_34;
  int iStack_2c;
  int iStack_20;
  
  iVar3 = FUN_004772f5();
  fVar8 = extraout_ST0;
  if (iVar3 != 0) {
    if (iVar3 != 0) {
      pcVar4 = (char *)func_0x0f47bdf2();
      unaff_EBX = (undefined1 *)((uint)unaff_EBX ^ 0x400);
      *pcVar4 = *pcVar4 + (char)pcVar4;
      fVar8 = extraout_ST0_01;
      goto code_r0x0047bdf4;
    }
    iVar3 = FUN_0043412e();
    fVar8 = extraout_ST0_00;
    if (iVar3 == 0) {
      iVar3 = FUN_0046771e();
      if (iVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0047bd56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + extraout_CH + -7) +
                            0x1c))();
        return uVar2;
      }
      return 0;
    }
  }
  iVar3 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0x24);
  bVar6 = SBORROW4(iVar3,1000);
  pcVar4 = (char *)(iVar3 + -1000);
  while( true ) {
    bVar5 = true;
    if (bVar6) goto LAB_0047c2eb;
code_r0x0047bdf4:
    *(char **)(unaff_EBP + -0x14) = pcVar4;
    if ((*(int *)(unaff_EBP + -0x14) < 1) || (0x165 < *(int *)(unaff_EBP + -0x14)))
    goto LAB_0047c45b;
    if (*(short *)(unaff_EBP + -0x24) != 0) {
      *(double *)(unaff_EBP + -0x9c) = (double)*(int *)(*(int *)(unaff_EBP + -0x30) + 0x18);
      if (DAT_0086c000 == 0) {
        fVar7 = (float10)*(double *)(unaff_EBP + -0x9c) / (float10)100.0;
        fVar9 = fVar8;
      }
      else {
        fVar7 = (float10)_adj_fdiv_m64();
        fVar9 = extraout_ST1;
      }
      *(float *)(unaff_EBP + -0x1c) = (float)fVar7;
      bVar6 = (in_FPUStatusWord & 0xd) == 0;
      if (!bVar6) goto LAB_0047c3b8;
      *(double *)(unaff_EBP + -0xa4) = (double)*(int *)(*(int *)(unaff_EBP + -0x30) + 0x1c);
      if (DAT_0086c000 == 0) {
        fVar8 = (float10)*(double *)(unaff_EBP + -0xa4) / (float10)100.0;
      }
      else {
        fVar8 = (float10)_adj_fdiv_m64();
        fVar9 = extraout_ST1_00;
      }
      *(float *)(unaff_EBP + -0x18) = (float)fVar8;
      bVar5 = (in_FPUStatusWord & 0xd) == 0;
      goto LAB_0047bf6e;
    }
    iVar3 = __vbaDerefAry1();
    if (iVar3 == 0) {
      *(char *)(unaff_ESI + 1) = *(char *)(unaff_ESI + 1) + (char)unaff_EBX;
      *unaff_EBX = *unaff_EBX;
      DAT_00ffff09 = DAT_00ffff09 + (char)extraout_ECX;
      DAT_00000000 = DAT_00000000 + (char)((uint)extraout_ECX >> 8);
      *unaff_EBX = *unaff_EBX;
      DAT_00000001 = DAT_00000001 + '\x06';
      *(char *)(unaff_ESI + 2) = *(char *)(unaff_ESI + 2) + (char)unaff_EBX;
      DAT_00000001 = DAT_00000001 + '\x01';
      *extraout_ECX = *extraout_ECX + (char)extraout_ECX;
      *(int *)(unaff_EBP + 8) = (int)&iStack_2c + *(int *)(unaff_EBP + 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    fVar8 = (float10)FUN_005d57ca();
    *(double *)(unaff_EBP + -0xe4) = (double)*(int *)(*(int *)(unaff_EBP + -0x30) + 0x1c);
    if (DAT_0086c000 == 0) {
      fVar9 = (float10)*(double *)(unaff_EBP + -0xe4) / (float10)100.0;
    }
    else {
      fVar9 = (float10)_adj_fdiv_m64();
      fVar8 = extraout_ST1_01;
    }
    bVar6 = false;
    if ((in_FPUStatusWord & 0xd) == 0) break;
code_r0x0047c08f:
    bVar5 = false;
    if (!bVar6) {
LAB_0047bf6e:
      do {
        if (!bVar5) goto LAB_0047c111;
        fVar8 = (float10)__vbaFpR4();
        if (fVar8 == (float10)*(float *)(unaff_EBP + -0x1c)) {
          *(undefined4 *)(unaff_EBP + -0xa8) = 0;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0xa8) = 1;
        }
        fVar8 = (float10)__vbaFpR4();
        in_FPUStatusWord = 0;
        if (fVar8 == (float10)*(float *)(unaff_EBP + -0x18)) {
          *(undefined4 *)(unaff_EBP + -0xac) = 0;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0xac) = 1;
        }
        if (*(int *)(unaff_EBP + -0xa8) == 0 && *(int *)(unaff_EBP + -0xac) == 0) {
          iVar3 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0x24);
          bVar5 = SBORROW4(iVar3,5000);
          if (!bVar5) {
            *(int *)(unaff_EBP + -0x2c) = iVar3 + -5000;
            uVar2 = FUN_0055e561();
            return uVar2;
          }
        }
        else {
          uVar10 = __vbaDerefAry1();
          pcVar4 = (char *)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *pcVar4 = *pcVar4 + extraout_CH_00;
          FUN_005d57ca();
          uVar10 = FUN_005d579a();
          *(undefined8 *)(unaff_EBP + -0x48) = uVar10;
          iVar3 = *(int *)(*(int *)(unaff_EBP + -0x30) + 4);
          bVar5 = true;
          if (!SCARRY4(iVar3,0x20)) goto code_r0x0047c053;
        }
LAB_0047c2eb:
        do {
          if (bVar5) {
            __vbaErrorOverflow();
            ExceptionList = &stack0xffffffe4;
            __vbaChkstk();
            uVar2 = DAT_0086c124;
            uVar1 = DAT_0086c120;
            DAT_0086c120 = 800;
            DAT_0086c124 = 600;
            iStack_2c = DAT_0086d0bc;
            uStack_34 = FUN_00477387();
            iStack_20 = 1;
            do {
              if ((int)uStack_34 < iStack_20) {
                DAT_0086c120 = uVar1;
                DAT_0086c124 = uVar2;
                return uVar2;
              }
              iStack_2c = DAT_0086d0bc;
              uStack_34 = 0x47c5b6;
              __vbaAryLock();
              iStack_2c = iStack_20;
              uStack_34 = 0x47c5c1;
              uVar2 = __vbaDerefAry1();
              FUN_0047bd57();
              uStack_34 = 0x47c5d0;
              __vbaAryUnlock();
              bVar6 = SCARRY4(iStack_20,(int)&iStack_2c);
              iStack_20 = iStack_20 + (int)&iStack_2c;
            } while (!bVar6);
            __vbaErrorOverflow();
            __vbaChkstk();
            ppiStack_38 = (int **)FUN_005d75f2();
            iStack_40 = api_Shell32_GetForegroundWindow();
            __vbaSetSystemError();
            if (((int **)iStack_40 == ppiStack_38) || (DAT_0086d636 != 0)) {
              if ((DAT_0086d600 != 0) && (DAT_0086c244 != -1)) {
                uStack_34 = 0x47c695;
                FUN_005cc296();
              }
              DAT_0086d600 = 0;
              if (DAT_008729e4 != 0) {
                uStack_34 = 0x47c6b2;
                FUN_005d5106();
              }
            }
            else {
              if ((DAT_0086d600 == 0) &&
                 (((iStack_40 != DAT_0086d8bc || (DAT_0086d8bc == 0)) && (DAT_0086c244 != -1)))) {
                uStack_34 = 0x47c670;
                FUN_005cc296();
              }
              DAT_0086d600 = -1;
            }
            if (DAT_0086d600 == 0) {
              if (DAT_0086e148 == 0) {
                uStack_34 = 0xff;
                ppiStack_38 = (int **)0x47c710;
                FUN_005d53d3();
              }
              else if (DAT_0086d764 == 0) {
                uStack_34 = 0x4ff;
                ppiStack_38 = (int **)0x47c702;
                FUN_005d53d3();
              }
              else {
                uStack_34 = 0x7f;
                ppiStack_38 = (int **)0x47c6f4;
                FUN_005d53d3();
              }
            }
            else {
              uStack_34 = 0x7fff;
              ppiStack_38 = (int **)0x47c6d3;
              FUN_005d53d3();
            }
            if (DAT_0086e148 == 0) {
              if (DAT_0086d6c0 == 0) {
                if (DAT_0086ca02 != 1) goto LAB_0047c7de;
                DAT_0086ca02 = 0;
              }
              else if ((DAT_0086ca8e != 0) && (DAT_0086ca02 == 0)) {
                ppiStack_38 = (int **)&DAT_0086d6bc;
                piStack_3c = (int *)0x47c74a;
                iVar3 = FUN_005ce8d4();
                if ((iVar3 < 0x7d1) || (DAT_0086d600 != 0)) {
                  uStack_34 = 0xffff;
                  goto LAB_0047c7de;
                }
                ppiStack_38 = &piStack_3c;
                piStack_3c = (int *)0x47c76a;
                FUN_004827b1();
              }
              DAT_0086d6bc = 0;
              DAT_0086d6c0 = 0;
              ppiStack_38 = (int **)0x47c79d;
              _DAT_0086d6b4 = FUN_005cecaf();
              DAT_0086d6b8 = 0x3c;
              _DAT_0086d6b0 = DAT_0086d6a0;
              ppiStack_38 = (int **)0x1;
              piStack_3c = DAT_0086c0f8;
              iStack_40 = 0x47c7c3;
              iVar3 = __vbaDerefAry1();
              iStack_44 = (int)*(short *)(iVar3 + 0x156);
              ppiStack_38 = (int **)&iStack_44;
              piStack_3c = &iStack_40;
              iStack_40 = 0x47c7de;
              FUN_005ca705();
            }
LAB_0047c7de:
            return uStack_34 & 0xffff;
          }
          bVar5 = true;
        } while (SCARRY4(*(int *)(*(int *)(unaff_EBP + -0x30) + 0x10),
                         *(int *)(*(int *)(unaff_EBP + -0x30) + 0x18)));
        FUN_005d57ca();
        *(double *)(unaff_EBP + -0x104) = (double)*(int *)(*(int *)(unaff_EBP + -0x30) + 0xc);
        *(double *)(unaff_EBP + -0x10c) = (double)*(int *)(*(int *)(unaff_EBP + -0x30) + 0x1c);
        if (DAT_0086c000 == 0) {
          fVar9 = (float10)*(double *)(unaff_EBP + -0x104) /
                  (float10)*(double *)(unaff_EBP + -0x10c);
        }
        else {
          fVar9 = (float10)_adj_fdiv_m64();
        }
        bVar6 = (in_FPUStatusWord & 0xd) == 0;
        if (!bVar6) goto LAB_0047c227;
        *(float *)(unaff_EBP + -0x110) = (float)fVar9;
        *(double *)(unaff_EBP + -0x118) = (double)*(int *)(*(int *)(unaff_EBP + -0x30) + 8);
        *(double *)(unaff_EBP + -0x120) = (double)*(int *)(*(int *)(unaff_EBP + -0x30) + 0x18);
        if (DAT_0086c000 == 0) {
          fVar9 = (float10)*(double *)(unaff_EBP + -0x118) /
                  (float10)*(double *)(unaff_EBP + -0x120);
        }
        else {
          fVar9 = (float10)_adj_fdiv_m64();
        }
        bVar6 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c3b8:
        bVar5 = false;
        if (bVar6) {
          *(float *)(unaff_EBP + -0x124) = (float)fVar9;
          uVar10 = FUN_005d579a();
          *(undefined8 *)(unaff_EBP + -0x88) = uVar10;
          *(float *)(unaff_EBP + -0x128) = (float)*(int *)(*(int *)(unaff_EBP + -0x30) + 4);
          *(float *)(unaff_EBP + -300) = (float)**(int **)(unaff_EBP + -0x30);
          uVar10 = FUN_005d579a();
          *(undefined8 *)(unaff_EBP + -0x90) = uVar10;
          __vbaAryLock();
          __vbaDerefAry1();
          FUN_005eadef();
          __vbaAryUnlock();
          goto LAB_0047c45b;
        }
      } while( true );
    }
    *(float *)(unaff_EBP + -0xc4) = (float)fVar9;
    pcVar4 = (char *)(**(int **)(unaff_EBP + -0x30) + 0x10);
    bVar6 = true;
    if (!SCARRY4(**(int **)(unaff_EBP + -0x30),0x10)) goto code_r0x0047c0b3;
  }
  *(float *)(unaff_EBP + -0xe8) = (float)fVar9;
  *(double *)(unaff_EBP + -0xf0) = (double)*(int *)(*(int *)(unaff_EBP + -0x30) + 0x18);
  if (DAT_0086c000 == 0) {
    fVar9 = (float10)*(double *)(unaff_EBP + -0xf0) / (float10)100.0;
  }
  else {
    fVar9 = (float10)_adj_fdiv_m64();
  }
  bVar6 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c227:
  if (!bVar6) {
    uVar2 = __vbaFPException();
    return uVar2;
  }
  *(float *)(unaff_EBP + -0xf4) = (float)fVar9;
  uVar10 = FUN_005d579a();
  *(undefined8 *)(unaff_EBP + -0x68) = uVar10;
  *(float *)(unaff_EBP + -0xf8) = (float)*(int *)(*(int *)(unaff_EBP + -0x30) + 4);
  *(float *)(unaff_EBP + -0xfc) = (float)**(int **)(unaff_EBP + -0x30);
  uVar10 = FUN_005d579a();
  *(undefined8 *)(unaff_EBP + -0x70) = uVar10;
  __vbaAryLock();
  __vbaDerefAry1();
  FUN_005eadef();
  __vbaAryUnlock();
LAB_0047c45b:
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  uVar2 = __vbaFreeStr();
  return uVar2;
code_r0x0047c053:
  *(int *)(unaff_EBP + -0xb0) = iVar3 + 0x20;
  *(double *)(unaff_EBP + -0xb8) = (double)*(int *)(unaff_EBP + -0xb0);
  iVar3 = __vbaDerefAry1();
  *(double *)(unaff_EBP + -0xc0) = (double)*(int *)(iVar3 + 0x1c);
  fVar9 = (float10)*(double *)(unaff_EBP + -0xb8) -
          (float10)*(float *)(unaff_EBP + -0x18) * (float10)*(double *)(unaff_EBP + -0xc0);
  bVar6 = (in_FPUStatusWord & 0xd) == 0;
  fVar8 = extraout_ST0_02;
  goto code_r0x0047c08f;
code_r0x0047c0b3:
  *(char **)(unaff_EBP + -200) = pcVar4;
  *(double *)(unaff_EBP + -0xd0) = (double)*(int *)(unaff_EBP + -200);
  iVar3 = __vbaDerefAry1();
  *(double *)(unaff_EBP + -0xd8) = (double)*(int *)(iVar3 + 0x18);
  if (DAT_0086c000 == 0) {
    fVar9 = ((float10)*(float *)(unaff_EBP + -0x1c) * (float10)*(double *)(unaff_EBP + -0xd8)) /
            (float10)2.0;
  }
  else {
    fVar9 = (float10)_adj_fdiv_m64();
  }
  fVar9 = (float10)*(double *)(unaff_EBP + -0xd0) - fVar9;
  bVar5 = (in_FPUStatusWord & 0xd) == 0;
LAB_0047c111:
  bVar6 = false;
  if (bVar5) {
    *(float *)(unaff_EBP + -0xdc) = (float)fVar9;
    uVar10 = FUN_005d579a();
    *(undefined8 *)(unaff_EBP + -0x50) = uVar10;
    __vbaAryLock();
    __vbaDerefAry1();
    FUN_005eadef();
    __vbaAryUnlock();
    goto LAB_0047c45b;
  }
  goto LAB_0047c227;
}



// ==== FUN_0047c608 @ 0x47c608 (size=476) ====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0047c608(void)

{
  int iVar1;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  uint uStack_c;
  undefined2 *puStack_8;
  
  puStack_8 = (undefined2 *)0x47c613;
  __vbaChkstk();
  puStack_8 = (undefined2 *)0x47c618;
  ppiStack_10 = (int **)FUN_005d75f2();
  puStack_8 = (undefined2 *)0x47c620;
  iStack_18 = api_Shell32_GetForegroundWindow();
  puStack_8 = (undefined2 *)0x47c628;
  __vbaSetSystemError();
  if (((int **)iStack_18 == ppiStack_10) || (DAT_0086d636 != 0)) {
    if ((DAT_0086d600 != 0) && (DAT_0086c244 != -1)) {
      puStack_8 = (undefined2 *)0xffffffff;
      uStack_c = 0x47c695;
      FUN_005cc296();
    }
    DAT_0086d600 = 0;
    if (DAT_008729e4 != 0) {
      puStack_8 = &DAT_008729e4;
      uStack_c = 0x47c6b2;
      FUN_005d5106();
    }
  }
  else {
    if ((DAT_0086d600 == 0) &&
       (((iStack_18 != DAT_0086d8bc || (DAT_0086d8bc == 0)) && (DAT_0086c244 != -1)))) {
      puStack_8 = (undefined2 *)0x0;
      uStack_c = 0x47c670;
      FUN_005cc296();
    }
    DAT_0086d600 = -1;
  }
  if (DAT_0086d600 == 0) {
    if (DAT_0086e148 == 0) {
      puStack_8 = (undefined2 *)0xffffffff;
      uStack_c = 0xff;
      ppiStack_10 = (int **)0x47c710;
      FUN_005d53d3();
    }
    else if (DAT_0086d764 == 0) {
      puStack_8 = (undefined2 *)0xffffffff;
      uStack_c = 0x4ff;
      ppiStack_10 = (int **)0x47c702;
      FUN_005d53d3();
    }
    else {
      puStack_8 = (undefined2 *)0xffffffff;
      uStack_c = 0x7f;
      ppiStack_10 = (int **)0x47c6f4;
      FUN_005d53d3();
    }
  }
  else {
    puStack_8 = (undefined2 *)0x0;
    uStack_c = 0x7fff;
    ppiStack_10 = (int **)0x47c6d3;
    FUN_005d53d3();
  }
  if (DAT_0086e148 == 0) {
    if (DAT_0086d6c0 == 0) {
      if (DAT_0086ca02 != 1) goto LAB_0047c7de;
      DAT_0086ca02 = 0;
    }
    else if ((DAT_0086ca8e != 0) && (DAT_0086ca02 == 0)) {
      ppiStack_10 = (int **)&DAT_0086d6bc;
      piStack_14 = (int *)0x47c74a;
      iVar1 = FUN_005ce8d4();
      if ((iVar1 < 0x7d1) || (DAT_0086d600 != 0)) {
        uStack_c = 0xffff;
        goto LAB_0047c7de;
      }
      ppiStack_10 = &piStack_14;
      piStack_14 = (int *)0x47c76a;
      FUN_004827b1();
    }
    DAT_0086d6bc = 0;
    DAT_0086d6c0 = 0;
    ppiStack_10 = (int **)0x47c79d;
    _DAT_0086d6b4 = FUN_005cecaf();
    DAT_0086d6b8 = 0x3c;
    _DAT_0086d6b0 = DAT_0086d6a0;
    ppiStack_10 = (int **)0x1;
    piStack_14 = DAT_0086c0f8;
    iStack_18 = 0x47c7c3;
    iVar1 = __vbaDerefAry1();
    iStack_1c = (int)*(short *)(iVar1 + 0x156);
    ppiStack_10 = (int **)&iStack_1c;
    piStack_14 = &iStack_18;
    iStack_18 = 0x47c7de;
    FUN_005ca705();
  }
LAB_0047c7de:
  return uStack_c & 0xffff;
}



// ==== FUN_0047c7e4 @ 0x47c7e4 (size=670) ====

/* WARNING: Instruction at (ram,0x0047c879) overlaps instruction at (ram,0x0047c878)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0047c8cc) */
/* WARNING: Removing unreachable block (ram,0x0047c85e) */
/* WARNING: Removing unreachable block (ram,0x0047c85f) */
/* WARNING: Removing unreachable block (ram,0x0047c861) */
/* WARNING: Removing unreachable block (ram,0x0047c86a) */
/* WARNING: Removing unreachable block (ram,0x0047c83a) */
/* WARNING: Removing unreachable block (ram,0x0047c844) */
/* WARNING: Removing unreachable block (ram,0x0047c7dd) */
/* WARNING: Removing unreachable block (ram,0x0047c852) */
/* WARNING: Removing unreachable block (ram,0x0047c853) */
/* WARNING: Removing unreachable block (ram,0x0047c82e) */
/* WARNING: Removing unreachable block (ram,0x0047c818) */
/* WARNING: Removing unreachable block (ram,0x0047c855) */
/* WARNING: Removing unreachable block (ram,0x0047c92d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0047c7e4(int param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 *puStack_30;
  undefined *puStack_2c;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401698;
  if (param_1 == 0) {
    puStack_2c = (undefined *)DAT_008723f4;
    puStack_30 = &stack0xffffffe4;
    puStack_c = &stack0xffffffe0;
    __vbaAryLock();
    puStack_2c = (undefined *)0x47c835;
    iVar2 = __vbaDerefAry1();
    if (param_3 == 0) {
      if (*(char *)(iVar2 + 0x93) == '\x01') {
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x30);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar2 + 0x34);
        *(undefined4 *)(iVar2 + 0x30) = 0;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(undefined1 *)(iVar2 + 0x93) = 0;
        if (1000 < *(short *)(iVar2 + 0x50)) {
          if (SBORROW2(*(short *)(iVar2 + 0x50),1000)) {
            __vbaErrorOverflow();
            puStack_2c = &DAT_0040c026;
            puStack_30 = ExceptionList;
            ExceptionList = &puStack_30;
            __vbaChkstk();
            iVar2 = __vbaDerefAry1(DAT_00872558,unaff_EBX);
            if (*(float *)(iVar2 + 0x3c) <= 0.0) {
              __vbaAryLock(&stack0xffffffc8,DAT_00872558);
              iVar2 = __vbaDerefAry1(unaff_ESI,unaff_EBX);
              iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
              if (*(float *)(iVar3 + 0x34) == -1.0) {
                iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
                sVar1 = *(short *)(iVar3 + 0x38);
                if (sVar1 == 1) {
                  *(undefined4 *)(iVar2 + 0x3c) = 0x3f266666;
                }
                else if (sVar1 == 2) {
                  *(undefined4 *)(iVar2 + 0x3c) = 0x3f07ae14;
                }
                else if (sVar1 == 3) {
                  *(undefined4 *)(iVar2 + 0x3c) = 0x3f051eb8;
                }
                else if (sVar1 == 4) {
                  *(undefined4 *)(iVar2 + 0x3c) = 0x3e99999a;
                }
                else {
                  *(undefined4 *)(iVar2 + 0x3c) = 0x3f051eb8;
                }
              }
              else {
                iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
                *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar3 + 0x34);
              }
              __vbaAryUnlock(&stack0xffffffc8);
            }
            __vbaAryUnlock(&stack0xffffffc8);
            return;
          }
          *(undefined2 *)(iVar2 + 0x50) = 0;
          puStack_2c = (undefined *)param_2;
          puStack_30 = (undefined1 *)0x47c90e;
          FUN_0051aafd();
        }
      }
    }
    else if (*(char *)(iVar2 + 0x93) == '\0') {
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar2 + 0x28);
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x2c);
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined1 *)(iVar2 + 0x93) = 1;
    }
    __vbaAryUnlock();
  }
  else {
    puStack_2c = (undefined *)0x47c92f;
    __vbaAryLock();
                    /* WARNING: Bad instruction - Truncating control flow here */
    puStack_2c = (undefined *)0x47c93a;
    iVar2 = __vbaDerefAry1();
    if (param_3 == 0) {
      if (*(char *)(iVar2 + 0x130) == '\x01') {
        *(undefined4 *)(iVar2 + 0xbc) = *(undefined4 *)(iVar2 + 0xd4);
        *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(iVar2 + 0xd8);
        *(undefined4 *)(iVar2 + 0xc4) = *(undefined4 *)(iVar2 + 0xdc);
        *(undefined4 *)(iVar2 + 200) = *(undefined4 *)(iVar2 + 0xe0);
        *(undefined4 *)(iVar2 + 0xd4) = 0;
        *(undefined4 *)(iVar2 + 0xd8) = 0;
        *(undefined4 *)(iVar2 + 0xdc) = 0;
        *(undefined4 *)(iVar2 + 0xe0) = 0;
        *(undefined1 *)(iVar2 + 0x130) = 0;
      }
    }
    else if (*(char *)(iVar2 + 0x130) == '\0') {
      *(undefined4 *)(iVar2 + 0xd4) = *(undefined4 *)(iVar2 + 0xbc);
      *(undefined4 *)(iVar2 + 0xd8) = *(undefined4 *)(iVar2 + 0xc0);
      *(undefined4 *)(iVar2 + 0xdc) = *(undefined4 *)(iVar2 + 0xc4);
      *(undefined4 *)(iVar2 + 0xe0) = *(undefined4 *)(iVar2 + 200);
      *(undefined4 *)(iVar2 + 0xbc) = 0;
      *(undefined4 *)(iVar2 + 0xc0) = 0;
      *(undefined4 *)(iVar2 + 0xc4) = 0;
      *(undefined4 *)(iVar2 + 200) = 0;
      *(undefined1 *)(iVar2 + 0x130) = 1;
    }
    __vbaAryUnlock();
  }
  puStack_2c = (undefined *)0x47ca9c;
  __vbaAryUnlock();
  puStack_2c = (undefined *)0x47caa5;
  __vbaAryUnlock();
  return;
}



// ==== FUN_0047cabc @ 0x47cabc (size=328) ====

void FUN_0047cabc(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_004016c0;
  iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
  if (*(float *)(iVar2 + 0x3c) <= 0.0) {
    __vbaAryLock(&stack0xffffffe4,DAT_00872558);
    iVar2 = __vbaDerefAry1(unaff_ESI,param_1);
    iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
    if (*(float *)(iVar3 + 0x34) == -1.0) {
      iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      sVar1 = *(short *)(iVar3 + 0x38);
      if (sVar1 == 1) {
        *(undefined4 *)(iVar2 + 0x3c) = 0x3f266666;
      }
      else if (sVar1 == 2) {
        *(undefined4 *)(iVar2 + 0x3c) = 0x3f07ae14;
      }
      else if (sVar1 == 3) {
        *(undefined4 *)(iVar2 + 0x3c) = 0x3f051eb8;
      }
      else if (sVar1 == 4) {
        *(undefined4 *)(iVar2 + 0x3c) = 0x3e99999a;
      }
      else {
        *(undefined4 *)(iVar2 + 0x3c) = 0x3f051eb8;
      }
    }
    else {
      iVar3 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar2 + 4));
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar3 + 0x34);
    }
    __vbaAryUnlock(&stack0xffffffe4);
  }
  __vbaAryUnlock(&stack0xffffffe4);
  return;
}



// ==== FUN_0047cc15 @ 0x47cc15 (size=351) ====

/* WARNING: Instruction at (ram,0x0047cc39) overlaps instruction at (ram,0x0047cc34)
    */
/* WARNING: Removing unreachable block (ram,0x0047cc39) */
/* WARNING: Removing unreachable block (ram,0x0047cc84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047cc15(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  bool bVar6;
  
  sVar3 = _DAT_0086c13e;
  sVar2 = DAT_0086c13c;
  sVar5 = 0;
  if (*param_1 == 0) {
    bVar1 = 0 < DAT_0086d624;
    bVar6 = DAT_0086d088 == 4;
    iVar4 = __vbaDerefAry1(DAT_008723f4,*param_2);
    if (*(char *)(iVar4 + 0x93) != '\0') {
      iVar4 = __vbaDerefAry1(DAT_008723f4,*param_2);
      *(undefined1 *)(iVar4 + 0x93) = 0;
    }
    if (((bVar1 || sVar2 != 0) || bVar6) || sVar3 != 0) {
      FUN_0047c7e4(0,*param_2,0xffffffff);
    }
  }
  else if (*param_1 == 1) {
    FUN_0047cabc(*param_2);
    sVar2 = _DAT_0086c13e;
    bVar1 = 0 < DAT_0086d624;
    bVar6 = DAT_0086d088 == 4;
    if (DAT_0086c13c != 0) {
      iVar4 = __vbaDerefAry1(DAT_00872558,*param_2);
      iVar4 = __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar4 + 4));
      sVar5 = -(ushort)(*(char *)(iVar4 + 0xcd) != '\0');
    }
    iVar4 = __vbaDerefAry1(DAT_00872558,*param_2);
    if (*(char *)(iVar4 + 0x130) != '\0') {
      iVar4 = __vbaDerefAry1(DAT_00872558,*param_2);
      *(undefined1 *)(iVar4 + 0x130) = 0;
    }
    if (((bVar6 || bVar1) || sVar2 != 0) || (sVar5 != 0)) {
      FUN_0047c7e4(1,*param_2,0xffffffff);
    }
  }
  return;
}



// ==== FUN_0047cd92 @ 0x47cd92 (size=275) ====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047cd92(void)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = DAT_0087256c;
  while (0 < uStack_8) {
    if (DAT_0086c13c != 0) {
      iVar1 = __vbaDerefAry1(DAT_00872558,uStack_8);
      __vbaDerefAry1(DAT_0086dac4,*(undefined4 *)(iVar1 + 4));
    }
    FUN_0047c7e4();
    iVar1 = __vbaDerefAry1(DAT_0087258c,uStack_8);
    uStack_8 = *(int *)(iVar1 + 4);
  }
  uStack_8 = DAT_00872408;
  while (0 < uStack_8) {
    FUN_0047c7e4();
    iVar1 = __vbaDerefAry1(DAT_00872428,uStack_8);
    uStack_8 = *(int *)(iVar1 + 4);
  }
  return;
}



// ==== FUN_0047cea5 @ 0x47cea5 (size=1039) ====
// DECOMPILATION FAILED: Exception while decompiling 0047cea5: process: timeout



// ==== FUN_0047d2b7 @ 0x47d2b7 (size=3338) ====
// DECOMPILATION FAILED: Exception while decompiling 0047d2b7: process: timeout



// ==== FUN_0047e410 @ 0x47e410 (size=33) ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_0047e410(void)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_ESI;
  undefined6 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0xf8;
  uVar5 = 0x7f32f;
  uVar4 = 0x1e;
  do {
    uVar3 = FUN_004772f5(uVar4,uVar5,uVar6);
    uVar2 = (uint)uVar3;
  } while (uVar2 == 0);
  out((short)((uint6)uVar3 >> 0x20),uVar2);
  uVar1 = *unaff_ESI;
  *unaff_ESI = *unaff_ESI - uVar2;
  if (uVar1 < uVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_0047efea @ 0x47efea (size=241) ====

void FUN_0047efea(undefined4 *param_1,short *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  if (DAT_0086d618 == 0) {
    if (*param_2 != 0) {
      iVar1 = (**(code **)(*DAT_0086d214 + 0x28))(DAT_0086d214,0,0,0,0);
      if (iVar1 < 0) {
        uVar4 = __vbaHresultCheckObj(iVar1,DAT_0086d214,&DAT_00426960,0x28);
      }
      else {
        uVar4 = 0;
      }
    }
    iVar1 = (**(code **)(*DAT_0086d0e0 + 0x114))(DAT_0086d0e0,0,5,*param_1,uVar2,uVar3,uVar4);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x114);
    }
    iVar1 = (**(code **)(*DAT_0086d0e0 + 0x114))(DAT_0086d0e0,0,6,*param_1);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x114);
    }
  }
  return;
}



// ==== FUN_0047f0db @ 0x47f0db (size=373) ====

void FUN_0047f0db(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  __vbaChkstk();
  uVar4 = 0;
  piVar3 = DAT_0086d0e0;
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0x114))(DAT_0086d0e0,0,4,0);
  if (iVar1 < 0) {
    uVar2 = __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x114);
  }
  else {
    uVar2 = 0;
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0x114))(DAT_0086d0e0,0,1,4,piVar3,uVar4,uVar2);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x114);
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0x114))(DAT_0086d0e0,0,2,4);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x114);
  }
  if (DAT_0086d618 != 0) {
    iVar1 = (**(code **)(*DAT_0086d0e0 + 0x114))(DAT_0086d0e0,0,5,0);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x114);
    }
    iVar1 = (**(code **)(*DAT_0086d0e0 + 0x114))(DAT_0086d0e0,0,6,0);
    if (iVar1 < 0) {
      __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x114);
    }
  }
  return;
}



// ==== FUN_0047f250 @ 0x47f250 (size=55) ====

void FUN_0047f250(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  __vbaChkstk();
  piVar3 = DAT_0086d0e0;
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0x1b,0xffffffff);
  if (iVar1 < 0) {
    uVar2 = __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xe4);
  }
  else {
    uVar2 = 0;
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0x13,5,piVar3,uVar2);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xe4);
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0x14,6);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xe4);
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0xab,1);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xe4);
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0x10c))(DAT_0086d0e0,0,4,2);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x10c);
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0x10c))(DAT_0086d0e0,0,5,0);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0x10c);
  }
  return;
}



// ==== FUN_0047f28b @ 0x47f28b (size=359) ====

void FUN_0047f28b(void)

{
  undefined1 *in_EAX;
  undefined4 uVar1;
  int unaff_EBP;
  
  LOCK();
  *in_EAX = (char)in_EAX;
  UNLOCK();
  uVar1 = __vbaHresultCheckObj(*(undefined4 *)(unaff_EBP + -4));
  *(undefined4 *)(unaff_EBP + -8) = uVar1;
  uVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))();
  *(undefined4 *)(unaff_EBP + -4) = uVar1;
  if (*(int *)(unaff_EBP + -4) < 0) {
    uVar1 = __vbaHresultCheckObj(*(undefined4 *)(unaff_EBP + -4),DAT_0086d0e0,&DAT_00426488,0xe4);
    *(undefined4 *)(unaff_EBP + -0xc) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0xc) = 0;
  }
  uVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0x14,6);
  *(undefined4 *)(unaff_EBP + -4) = uVar1;
  if (*(int *)(unaff_EBP + -4) < 0) {
    uVar1 = __vbaHresultCheckObj(*(undefined4 *)(unaff_EBP + -4),DAT_0086d0e0,&DAT_00426488,0xe4);
    *(undefined4 *)(unaff_EBP + -0x10) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
  }
  uVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0xab,1);
  *(undefined4 *)(unaff_EBP + -4) = uVar1;
  if (*(int *)(unaff_EBP + -4) < 0) {
    uVar1 = __vbaHresultCheckObj(*(undefined4 *)(unaff_EBP + -4),DAT_0086d0e0,&DAT_00426488,0xe4);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  uVar1 = (**(code **)(*DAT_0086d0e0 + 0x10c))(DAT_0086d0e0,0,4,2);
  *(undefined4 *)(unaff_EBP + -4) = uVar1;
  if (*(int *)(unaff_EBP + -4) < 0) {
    uVar1 = __vbaHresultCheckObj(*(undefined4 *)(unaff_EBP + -4),DAT_0086d0e0,&DAT_00426488,0x10c);
    *(undefined4 *)(unaff_EBP + -0x18) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x18) = 0;
  }
  uVar1 = (**(code **)(*DAT_0086d0e0 + 0x10c))(DAT_0086d0e0,0,5,0);
  *(undefined4 *)(unaff_EBP + -4) = uVar1;
  if (*(int *)(unaff_EBP + -4) < 0) {
    uVar1 = __vbaHresultCheckObj(*(undefined4 *)(unaff_EBP + -4),DAT_0086d0e0,&DAT_00426488,0x10c);
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  }
  return;
}



// ==== FUN_0047f3f6 @ 0x47f3f6 (size=279) ====

void FUN_0047f3f6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  __vbaChkstk();
  iVar1 = (**(code **)(*DAT_0086d214 + 0x28))(DAT_0086d214);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d214,&DAT_00426960,0x28);
  }
  piVar3 = DAT_0086d0e0;
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0x13,param_1);
  if (iVar1 < 0) {
    uVar2 = __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xe4);
  }
  else {
    uVar2 = 0;
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0x14,param_2,piVar3,uVar2);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xe4);
  }
  iVar1 = (**(code **)(*DAT_0086d0e0 + 0xe4))(DAT_0086d0e0,0xab,param_3);
  if (iVar1 < 0) {
    __vbaHresultCheckObj(iVar1,DAT_0086d0e0,&DAT_00426488,0xe4);
  }
  return;
}



// ==== FUN_0047f50d @ 0x47f50d (size=232) ====

/* WARNING: Instruction at (ram,0x0047f5ac) overlaps instruction at (ram,0x0047f5ab)
    */
/* WARNING: Removing unreachable block (ram,0x0047f5b3) */

undefined4 FUN_0047f50d(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  undefined2 in_SS;
  undefined6 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x1f;
  FUN_004772f5(0x1f);
  uVar6 = func_0x0054758d();
  if (SCARRY4((int)uVar6,-0x4e115024)) {
LAB_0047f56d:
    uVar7 = FUN_0047f3f6(5,uVar7);
    return uVar7;
  }
  puVar3 = unaff_EDI + 1;
  uVar1 = in((short)((uint6)uVar6 >> 0x20));
  *unaff_EDI = uVar1;
  puVar2 = (undefined4 *)segment(in_SS,(short)&stack0xfffffff5 + -4);
  *puVar2 = 0x11;
  __vbaAryConstruct2(unaff_EBP + -0x28,&DAT_00426974);
  if (DAT_0086d730 != *(int *)(unaff_EBP + 8)) {
    DAT_0086d730 = *(int *)(unaff_EBP + 8);
    if (DAT_0086d730 == 0) {
      uVar7 = 6;
      DAT_0086d730 = 0;
      goto LAB_0047f56d;
    }
    *(undefined4 *)(unaff_EBP + -0x34) = 0;
    *(int *)(unaff_EBP + -0x44) = 0;
    if ((*(int *)(unaff_EBP + -0x44) == 0) ||
       (puVar3 = (undefined1 *)FUN_00439358(), -1 < (int)puVar3)) {
      piVar4 = (int *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x34));
      if (piVar4 == (int *)0x0) {
        unaff_EBX = CONCAT31((int3)((uint)unaff_EBX >> 8),0x8b);
      }
      *piVar4 = DAT_0086d730;
      *(undefined4 *)(unaff_EBP + -0x38) = 0;
      while( true ) {
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        *(undefined4 *)(unaff_EBP + -0x3c) = 2;
        *(int *)(unaff_EBP + -0x4c) = 0;
        if (*(int *)(unaff_EBP + -0x4c) == 0) break;
        uVar6 = func_0x0048d31c();
        if ((int)uVar6 < 0) break;
        *(byte *)(unaff_EBX + 0x62e36b94) =
             *(byte *)(unaff_EBX + 0x62e36b94) ^ (byte)((uint6)uVar6 >> 0x20);
        uVar1 = in((short)((uint6)uVar6 >> 0x20));
        *puVar3 = uVar1;
        puVar3 = puVar3 + 1;
      }
      *(undefined4 *)(unaff_EBP + -0x38) = 1;
      *(int *)(unaff_EBP + -0x50) = 0;
      if ((*(int *)(unaff_EBP + -0x50) == 0) || (iVar5 = func_0x0047fce2(), iVar5 < 0)) {
        *(undefined4 *)(unaff_EBP + -0x34) = 0;
        *(int *)(unaff_EBP + -0x54) = 0;
        if ((*(int *)(unaff_EBP + -0x54) != 0) && (iVar5 = func_0x004cf365(), -1 < iVar5)) {
          iVar5 = func_0x00559245();
          if (iVar5 == 0) {
            return 0;
          }
          uVar7 = FUN_004b8c3f();
          return uVar7;
        }
      }
    }
    else {
      *(char *)(unaff_EBX + -0x47ff539b) = *(char *)(unaff_EBX + -0x47ff539b) + (char)puVar3;
    }
    FUN_0047f3f6(*(undefined1 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x34)),
                 *(undefined1 *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x38)));
  }
  *(int *)(unaff_EBP + -0x30) = unaff_EBP + -0x28;
  uVar7 = __vbaAryDestruct(0,unaff_EBP + -0x30);
  return uVar7;
}



// ==== FUN_0047f65c @ 0x47f65c (size=65) ====
// DECOMPILATION FAILED: Exception while decompiling 0047f65c: process: timeout



// ==== FUN_0047fbd7 @ 0x47fbd7 (size=114) ====

void FUN_0047fbd7(float *param_1,short param_2,float *param_3,float *param_4)

{
  float fVar1;
  ushort in_FPUStatusWord;
  float10 fVar2;
  
  if (param_2 == 0) {
    fVar1 = param_3[1];
    if (((in_FPUStatusWord & 0xd) != 0) ||
       (param_3[1] = param_3[1] * *param_1, (in_FPUStatusWord & 0xd) != 0)) goto LAB_0047fcbb;
    if (DAT_0086c000 == 0) {
      fVar2 = (((float10)1 - (float10)*param_1) * (float10)(fVar1 * 600.0)) / (float10)2.0;
    }
    else {
      fVar2 = (float10)_adj_fdiv_m32(0x40000000);
    }
    param_4[1] = (float)(fVar2 + (float10)param_4[1]);
  }
  else {
    fVar1 = *param_3;
    if ((in_FPUStatusWord & 0xd) != 0) goto LAB_0047fcbb;
    *param_3 = *param_3 * *param_1;
    if (DAT_0086c000 == 0) {
      fVar2 = (((float10)1 - (float10)*param_1) * (float10)(fVar1 * 800.0)) / (float10)2.0;
    }
    else {
      fVar2 = (float10)_adj_fdiv_m32(0x40000000);
    }
    *param_4 = (float)(fVar2 + (float10)*param_4);
  }
  if ((in_FPUStatusWord & 0xd) == 0) {
    return;
  }
LAB_0047fcbb:
  __vbaFPException();
  return;
}



// ==== FUN_0047fc4e @ 0x47fc4e (size=114) ====

void FUN_0047fc4e(void)

{
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 fVar1;
  
  *(float *)(unaff_EBP + -4) = *(float *)(*(int *)(unaff_EBP + 0x10) + 4) * 600.0;
  if (((in_FPUStatusWord & 0xd) == 0) &&
     (*(float *)(*(int *)(unaff_EBP + 0x10) + 4) =
           *(float *)(*(int *)(unaff_EBP + 0x10) + 4) * **(float **)(unaff_EBP + 8),
     (in_FPUStatusWord & 0xd) == 0)) {
    if (DAT_0086c000 == 0) {
      fVar1 = (((float10)1 - (float10)**(float **)(unaff_EBP + 8)) *
              (float10)*(float *)(unaff_EBP + -4)) / (float10)2.0;
    }
    else {
      fVar1 = (float10)_adj_fdiv_m32(0x40000000);
    }
    *(float *)(*(int *)(unaff_EBP + 0x14) + 4) =
         (float)(fVar1 + (float10)*(float *)(*(int *)(unaff_EBP + 0x14) + 4));
    if ((in_FPUStatusWord & 0xd) == 0) {
      return;
    }
  }
  __vbaFPException();
  return;
}



// ==== FUN_0047fcc0 @ 0x47fcc0 (size=136) ====

/* WARNING: Removing unreachable block (ram,0x0047fd43) */

void FUN_0047fcc0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  float fStack_8;
  
  fStack_8 = 0.0;
  if (0.0 < *param_1 && *param_1 <= 1.0) {
    fVar1 = (float10)rtcCos((double)(*param_1 * 3.1415927));
    fStack_8 = (float)fVar1;
    FUN_0047fbd7(&fStack_8,param_2,param_3,param_4);
  }
  return;
}



// ==== FUN_0047fd48 @ 0x47fd48 (size=178) ====

void FUN_0047fd48(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  float10 fVar2;
  float afStack_c [2];
  
  afStack_c[1] = 0.0;
  afStack_c[0] = 0.0;
  uVar1 = 0;
  if (0.0 < *param_1 && *param_1 <= 1.0) {
    if (DAT_0086c000 == 0) {
      fVar2 = (((float10)1 - (float10)*param_1) * (float10)3.1415926535898) / (float10)2.0;
    }
    else {
      fVar2 = (float10)_adj_fdiv_m64(0,0x40000000);
    }
    if ((uVar1 & 0xd) != 0) {
      __vbaFPException();
      return;
    }
    fVar2 = (float10)rtcSin((double)fVar2);
    afStack_c[0] = (float)fVar2;
    FUN_0047fbd7(afStack_c,param_2,param_3,param_4);
  }
  return;
}



// ==== FUN_0047ff43 @ 0x47ff43 (size=3399) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004806ec) overlaps instruction at (ram,0x004806ea)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x004831ec) */
/* WARNING: Removing unreachable block (ram,0x004831f1) */
/* WARNING: Removing unreachable block (ram,0x00480724) */
/* WARNING: Removing unreachable block (ram,0x004807a4) */
/* WARNING: Removing unreachable block (ram,0x00480727) */
/* WARNING: Removing unreachable block (ram,0x004807a6) */
/* WARNING: Removing unreachable block (ram,0x00480806) */
/* WARNING: Removing unreachable block (ram,0x004807b6) */
/* WARNING: Removing unreachable block (ram,0x00480980) */
/* WARNING: Removing unreachable block (ram,0x00483207) */
/* WARNING: Removing unreachable block (ram,0x00482ee1) */
/* WARNING: Removing unreachable block (ram,0x00482eec) */
/* WARNING: Removing unreachable block (ram,0x00482f0f) */
/* WARNING: Removing unreachable block (ram,0x00482f07) */
/* WARNING: Removing unreachable block (ram,0x00482f20) */
/* WARNING: Removing unreachable block (ram,0x00482f2d) */
/* WARNING: Removing unreachable block (ram,0x004808f6) */
/* WARNING: Removing unreachable block (ram,0x00480961) */
/* WARNING: Removing unreachable block (ram,0x00480807) */
/* WARNING: Removing unreachable block (ram,0x00480891) */
/* WARNING: Removing unreachable block (ram,0x00482f98) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0047ff43(void)

{
  char cVar1;
  code *pcVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  int in_EAX;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  short extraout_var;
  char *pcVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *extraout_ECX_06;
  undefined1 *extraout_ECX_07;
  undefined1 *extraout_ECX_08;
  undefined1 *extraout_ECX_09;
  undefined1 *extraout_ECX_10;
  undefined1 *extraout_ECX_11;
  undefined1 *extraout_ECX_12;
  undefined1 *extraout_ECX_13;
  undefined1 *extraout_ECX_14;
  int iVar12;
  undefined2 extraout_var_00;
  undefined4 *extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 *extraout_ECX_17;
  undefined4 *extraout_ECX_18;
  undefined4 *extraout_ECX_19;
  undefined4 *extraout_ECX_20;
  undefined4 *extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 *extraout_ECX_24;
  undefined4 *extraout_ECX_25;
  undefined4 *extraout_ECX_26;
  undefined4 *extraout_ECX_27;
  undefined4 *extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  int iVar13;
  undefined4 extraout_ECX_31;
  undefined4 unaff_EBX;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  int *piVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  int *piVar38;
  undefined1 *puVar39;
  undefined1 *puVar40;
  int *piVar41;
  int *piVar42;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  undefined2 in_SS;
  bool bVar43;
  bool bVar44;
  undefined1 uVar45;
  ushort uVar46;
  float10 fVar47;
  undefined8 uVar48;
  undefined8 *puVar18;
  
  uVar9 = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                   CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX));
  *(undefined4 *)(in_EAX + -4) = *(undefined4 *)(unaff_EBP + -0xe0);
  *(undefined4 *)(in_EAX + -8) = 0x47ff5d;
  uVar6 = __vbaHresultCheckObj();
  *(undefined4 *)(unaff_EBP + -0x168) = uVar6;
  *(undefined4 *)(in_EAX + 8) = 0x47ff74;
  __vbaFreeObj();
  iVar12 = *DAT_0086d0e0;
  *(int **)(in_EAX + 8) = DAT_0086d0e0;
  pcVar2 = *(code **)(iVar12 + 0xa4);
  puVar14 = (undefined1 *)(in_EAX + 4);
  *(undefined4 *)(in_EAX + 4) = 0x47ff87;
  uVar6 = (*pcVar2)();
  *(undefined4 *)(unaff_EBP + -0xe0) = uVar6;
  if (*(int *)(unaff_EBP + -0xe0) < 0) {
    *(undefined4 *)(puVar14 + -4) = 0xa4;
    *(undefined **)(puVar14 + -8) = &DAT_00426488;
    *(int **)(puVar14 + -0xc) = DAT_0086d0e0;
    *(undefined4 *)(puVar14 + -0x10) = *(undefined4 *)(unaff_EBP + -0xe0);
    *(undefined4 *)(puVar14 + -0x14) = 0x47ffb3;
    uVar6 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x16c) = uVar6;
    uVar6 = extraout_ECX_00;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x16c) = 0;
    uVar6 = extraout_ECX;
  }
  *(undefined4 *)(puVar14 + -4) = 0;
  *(undefined4 *)(puVar14 + -8) = uVar6;
  *(undefined4 *)(puVar14 + -8) = 0;
  *(undefined4 *)(puVar14 + -0xc) = 0xff000000;
  *(undefined4 *)(puVar14 + -0x10) = 3;
  *(undefined4 *)(puVar14 + -0x14) = 0;
  *(undefined4 *)(puVar14 + -0x18) = 0;
  iVar12 = *DAT_0086d0e0;
  *(int **)(puVar14 + -0x1c) = DAT_0086d0e0;
  pcVar2 = *(code **)(iVar12 + 0xac);
  puVar15 = puVar14 + -0x20;
  *(undefined4 *)(puVar14 + -0x20) = 0x47ffe8;
  uVar6 = (*pcVar2)();
  *(undefined4 *)(unaff_EBP + -0xe0) = uVar6;
  if (*(int *)(unaff_EBP + -0xe0) < 0) {
    *(undefined4 *)(puVar15 + -4) = 0xac;
    *(undefined **)(puVar15 + -8) = &DAT_00426488;
    *(int **)(puVar15 + -0xc) = DAT_0086d0e0;
    *(undefined4 *)(puVar15 + -0x10) = *(undefined4 *)(unaff_EBP + -0xe0);
    *(undefined4 *)(puVar15 + -0x14) = 0x480014;
    uVar6 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x170) = uVar6;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x170) = 0;
  }
  *(undefined4 *)(puVar15 + -4) = 0x10;
  iVar12 = *DAT_0086d214;
  *(int **)(puVar15 + -8) = DAT_0086d214;
  pcVar2 = *(code **)(iVar12 + 0x20);
  piVar16 = (int *)(puVar15 + -0xc);
  *(undefined4 *)(puVar15 + -0xc) = 0x480035;
  uVar6 = (*pcVar2)();
  uVar46 = 0;
  *(undefined4 *)(unaff_EBP + -0xe0) = uVar6;
  if (*(int *)(unaff_EBP + -0xe0) < 0) {
    piVar16[-1] = 0x20;
    piVar16[-2] = (int)&DAT_00426960;
    piVar16[-3] = (int)DAT_0086d214;
    piVar16[-4] = *(undefined4 *)(unaff_EBP + -0xe0);
    piVar16[-5] = 0x48005e;
    uVar6 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x174) = uVar6;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x174) = 0;
  }
  DAT_0086d2c0 = 0xffff;
  piVar16[-1] = 0x48007a;
  FUN_0047f0db();
  if (DAT_0086d792 == 0) {
    if (DAT_0086d790 == '\x02') {
      piVar16[-1] = 600;
      piVar16[-2] = 800;
      piVar16[-3] = 0xca;
      piVar16[-4] = 0;
      piVar16[-5] = unaff_EBP + -0xf4;
      piVar16[-6] = 0x4800b5;
      FUN_005d57ca();
      piVar16[-1] = extraout_ECX_02;
      piVar16[-1] = 0x42c80000;
      piVar16[-2] = extraout_ECX_02;
      piVar16[-2] = 0;
      piVar16[-3] = 0x4800ca;
      uVar48 = FUN_005d579a();
      *(undefined8 *)(unaff_EBP + -0xfc) = uVar48;
      piVar16[-1] = 0xffffffff;
      piVar16[-2] = unaff_EBP + -0xfc;
      piVar16[-3] = unaff_EBP + -0xf4;
      piVar16[-4] = (int)&DAT_0086d27c;
      piVar16[-5] = 0x4800f0;
      FUN_005ead0b();
      piVar16[-5] = 0x480e17;
      piVar16[-6] = 0xc0;
      piVar16[-7] = 0x832db;
      piVar16[-8] = 0x1e;
      puVar28 = piVar16 + -9;
      piVar16[-9] = 0x482a6d;
      uVar10 = FUN_004772f5();
      if (uVar10 != 0) {
        unaff_ESI[-0x7d] = unaff_ESI[-0x7d] | (byte)(uVar10 >> 8);
        return uVar10 | 0x86d6c0;
      }
      puVar29 = (undefined1 *)((int)puVar28 + -4);
      *(undefined4 *)((int)puVar28 + -4) = 0x482a76;
      iVar12 = func_0x004b230d();
      if (iVar12 == 0) {
        *(int *)(unaff_EBP + 0x7ae8cc4d) = *(int *)(unaff_EBP + 0x7ae8cc4d) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar30 = puVar29 + -4;
      *(undefined4 *)(puVar29 + -4) = 0x482a7f;
      func_0x004e8e9c();
      piVar31 = (int *)(puVar30 + -4);
      *(undefined4 *)(puVar30 + -4) = 0x482a84;
      func_0x003eaf1a();
      out(*unaff_ESI,extraout_var >> 0xf);
      if (*(int *)(DAT_0086d884 + 0x10) == 0) {
        puVar32 = (undefined4 *)((int)piVar31 + -4);
        *(undefined4 *)((int)piVar31 + -4) = 0x482a9f;
        str_2224_Super_Mario_Bros_X_n_n_n_n_n_n_nCreated_By_n_nAn();
        puVar32[-1] = 0x482aa7;
        __vbaStrCopy();
        puVar32[1] = 0x482ab2;
        iVar12 = FUN_00477292();
        if (iVar12 < 1) {
          puVar32[1] = 0;
          *puVar32 = 0xffffffff;
          puVar32[-1] = 1;
          puVar32[-2] = 0;
          puVar34 = puVar32 + -3;
          puVar32[-3] = 0x482b05;
          str_2531_s();
          *(undefined4 *)((int)puVar34 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
          *(undefined4 *)((int)puVar34 + -8) = 0x482b0d;
          rtcReplace();
          puVar35 = (undefined1 *)((int)puVar34 + 0x14);
          *(undefined4 *)((int)puVar34 + 0x10) = 0x482b17;
          __vbaStrMove();
        }
        else {
          puVar32[1] = 0;
          *puVar32 = 0xffffffff;
          puVar32[-1] = 1;
          puVar32[-2] = DAT_0086d620;
          puVar33 = puVar32 + -3;
          puVar32[-3] = 0x482ac7;
          str_3108_n_n_n_n();
          puVar33[-1] = 0x482acc;
          __vbaStrCat();
          puVar33[1] = 0x482ad6;
          uVar6 = __vbaStrMove();
          puVar33[1] = uVar6;
          *puVar33 = 0x482adc;
          str_2531_s();
          *(undefined4 *)((int)puVar33 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
          *(undefined4 *)((int)puVar33 + -8) = 0x482ae4;
          rtcReplace();
          puVar35 = (undefined1 *)((int)puVar33 + 0x14);
          *(undefined4 *)((int)puVar33 + 0x10) = 0x482aee;
          __vbaStrMove();
          *(undefined **)((int)puVar33 + 0x10) = &UNK_00482af6;
          __vbaFreeStr();
        }
        *(undefined4 *)(puVar35 + -4) = 0;
        *(undefined4 *)(puVar35 + -8) = 0xffffffff;
        *(undefined4 *)(puVar35 + -0xc) = 1;
        puVar36 = puVar35 + -0x10;
        *(undefined4 *)(puVar35 + -0x10) = 0x482b22;
        str_888_unnamed();
        puVar37 = puVar36 + -4;
        *(undefined4 *)(puVar36 + -4) = 0x482b27;
        str_3022_n();
        *(undefined4 *)(puVar37 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
        *(undefined4 *)(puVar37 + -8) = 0x482b2f;
        rtcReplace();
        *(undefined4 *)(puVar37 + 0x10) = 0x482b39;
        __vbaStrMove();
        piVar38 = (int *)(puVar37 + 0x10);
        *(undefined4 *)(puVar37 + 0x10) = 0x482b3e;
        str_888_unnamed();
        *(int *)(unaff_EBP + -0x60) = *piVar38;
        *piVar38 = 8;
        *(int *)(unaff_EBP + -0x68) = *piVar38;
        *piVar38 = 0x482b52;
        __vbaVarDup();
        *(undefined4 *)(unaff_EBP + -0x80) = *(undefined4 *)(unaff_EBP + -0x38);
        *(undefined4 *)(unaff_EBP + -0x38) = 0;
        *piVar38 = 0;
        piVar38[-1] = 0xffffffff;
        piVar38[-2] = unaff_EBP + -0x48;
        piVar38[-3] = 0x482b6f;
        uVar6 = __vbaStrMove();
        piVar38[-3] = uVar6;
        piVar38[-4] = unaff_EBP + -0x58;
        piVar38[-5] = 0x482b79;
        rtcSplit();
        *piVar38 = unaff_EBP + -0x58;
        piVar38[-1] = 0x2008;
        piVar38[-2] = 0x482b87;
        uVar6 = __vbaAryVar();
        *(undefined4 *)(unaff_EBP + -0x70) = uVar6;
        *piVar38 = unaff_EBP + -0x70;
        piVar38[-1] = DAT_0086d884 + 0x14;
        piVar38[-2] = 0x482b9c;
        __vbaAryCopy();
        *piVar38 = unaff_EBP + -0x38;
        piVar38[-1] = unaff_EBP + -0x34;
        piVar38[-2] = 2;
        piVar38[-3] = 0x482bab;
        __vbaFreeStrList();
        *piVar38 = unaff_EBP + -0x58;
        piVar38[-1] = unaff_EBP + -0x48;
        piVar38[-2] = 2;
        piVar38[-3] = 0x482bbd;
        __vbaFreeVarList();
        *piVar38 = 0;
        piVar31 = piVar38 + -1;
        piVar38[-1] = 0xfffffffc;
        piVar38[-2] = 0x482bc9;
        FUN_005ccf39();
      }
      iVar12 = *(int *)(DAT_0086d884 + 0x10) + 1;
      bVar43 = true;
      piVar41 = piVar31;
      if (SCARRY4(*(int *)(DAT_0086d884 + 0x10),1)) goto LAB_00482fea;
      *(int *)(DAT_0086d884 + 0x10) = iVar12;
      *(undefined4 *)((int)piVar31 + -4) = 0x1b;
      puVar39 = (undefined1 *)((int)piVar31 + -8);
      *(undefined4 *)((int)piVar31 + -8) = 0x482bea;
      uVar3 = api_Shell32_GetAsyncKeyState();
      *(undefined2 *)(unaff_EBP + -0x6c) = uVar3;
      *(undefined4 *)(puVar39 + -4) = 0x482bf3;
      __vbaSetSystemError();
      sVar4 = *(short *)(unaff_EBP + -0x6c);
      *(undefined4 *)(puVar39 + -4) = 1;
      puVar40 = puVar39 + -8;
      *(undefined4 *)(puVar39 + -8) = 10;
      *(undefined4 *)(puVar39 + -0xc) = 0x482c06;
      sVar5 = FUN_005cf733();
      uVar9 = (uint)(-1 < sVar4 && sVar5 == 0);
      if (uVar9 == 0) {
        *(undefined4 *)(DAT_0086d884 + 0x10) = 0x13ec;
      }
      if (*(int *)(DAT_0086d884 + 0x10) < 0x4b) {
        *(undefined4 *)(puVar39 + -0xc) = 0xff000000;
        if (DAT_0086c000 != 0) {
          *(undefined4 *)(puVar39 + -0x10) = 0x4052c000;
          *(undefined4 *)(puVar39 + -0x14) = 0;
          *(undefined4 *)(puVar39 + -0x18) = 0x482c5c;
          _adj_fdiv_m64();
        }
        iVar12 = DAT_0086d884;
        piVar19 = (int *)(puVar39 + -0xc);
        *(undefined4 *)(puVar39 + -0x10) = 0x4b;
        bVar44 = true;
        puVar7 = puVar39 + -0xc;
        if (SBORROW4(*(int *)(puVar39 + -0x10),*(int *)(iVar12 + 0x10))) {
LAB_0048303e:
          bVar43 = true;
          piVar41 = (int *)puVar7;
          if (bVar44) goto LAB_00482fea;
          *(int *)(puVar7 + -4) = iVar12;
          *(undefined4 *)(puVar7 + -8) = 0x48304a;
          uVar6 = FUN_006369f7();
          piVar41 = (int *)(puVar7 + 4);
          *(undefined4 *)(unaff_EBP + -0x30) = uVar6;
LAB_0048304d:
          *(undefined4 *)((int)piVar41 + -4) = 0x26;
          bVar43 = SBORROW4(*(int *)((int)piVar41 + -4),*(int *)(unaff_EBP + -0x30));
          iVar12 = *(int *)((int)piVar41 + -4) - *(int *)(unaff_EBP + -0x30);
          piVar19 = piVar41;
LAB_00483053:
          bVar44 = true;
          if (bVar43) {
LAB_00482f9d:
            do {
              if (bVar44) {
                piVar19[-1] = (int)FUN_00483135;
                __vbaErrorOverflow();
                *piVar19 = unaff_EBP;
                piVar19[-1] = 0;
                piVar19[-1] = (int)&DAT_0086d798;
                *(int *)(piVar19[-1] + 0x1c) = piVar19[2];
                *(int *)(piVar19[-1] + 0x20) = piVar19[3];
                *(int *)(piVar19[-1] + 4) = piVar19[4];
                piVar19[-2] = 0;
                if (SBORROW4(piVar19[4],1)) {
                  piVar19[-3] = (int)FUN_0048319e;
                  __vbaErrorOverflow();
                  piVar19[-2] = (int)piVar19;
                  piVar19[-3] = extraout_ECX_31;
                  piVar19[-4] = extraout_ECX_31;
                  piVar19[-5] = (int)&DAT_0040c026;
                  piVar19[-6] = (int)ExceptionList;
                  ExceptionList = piVar19 + -6;
                  piVar19[-7] = 0x20;
                  piVar19[-7] = 0x4831be;
                  __vbaChkstk();
                  piVar19[-7] = uVar9;
                  piVar19[-8] = (int)(unaff_ESI + 1);
                  piVar19[-9] = unaff_EDI;
                  piVar19[-4] = (int)(piVar19 + -9);
                  piVar19[-3] = (int)&DAT_00401860;
                  piVar19[-0xb] = (int)&DAT_0086d798;
                  piVar19[-10] = (int)(piVar19 + -8);
                  piVar19[-0xb] = piVar19[-0xb];
                  piVar42 = piVar19 + -9;
                  *(undefined4 *)piVar19[-10] = *(undefined4 *)piVar19[-0xb];
                  piVar19[-9] = 0;
                  piVar19[-10] = 0xdeb;
                  piVar19[-0xe] = 0;
                  if (piVar19[-8] != 0) {
                    piVar19[-10] = *(undefined4 *)piVar19[-0xb];
                    piVar42 = piVar19 + -0xb;
                    piVar19[-0xb] = 0x483208;
                    iVar12 = FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
                    pcVar11 = (char *)(iVar12 - *(int *)(uVar9 + 0x800f01c0));
                    cVar1 = *pcVar11;
                    pcVar11 = (char *)CONCAT31((int3)((uint)pcVar11 >> 8),cVar1);
                    *pcVar11 = *pcVar11 + cVar1;
                    piVar19[-7] = (int)pcVar11;
                  }
                  piVar42[-1] = 0;
                  piVar42[-2] = piVar19[-7];
                  piVar42[-3] = 1;
                  piVar42[-4] = (int)&DAT_0042071c;
                  piVar42[-5] = piVar19[-0xb];
                  piVar42[-6] = 0xc;
                  piVar42[-7] = 0;
                  piVar42[-8] = 0x48322e;
                  __vbaRedimPreserve();
                  piVar42[-1] = *(undefined4 *)piVar19[-0xb];
                  piVar42[-2] = (int)(piVar19 + -10);
                  piVar42[-3] = 0x48323f;
                  __vbaAryLock();
                  piVar42[-1] = piVar19[-7];
                  piVar42[-2] = piVar19[-10];
                  piVar42[-3] = 0x48324a;
                  iVar12 = __vbaDerefAry1();
                  piVar19[-0xc] = iVar12;
                  piVar42[-1] = 0x48325a;
                  __vbaStrCopy();
                  *(int *)(piVar19[-0xc] + 4) = piVar19[2];
                  *(int *)(piVar19[-0xc] + 8) = piVar19[1];
                  piVar19[-0xc] = 0;
                  piVar42[1] = (int)(piVar19 + -10);
                  *piVar42 = 0x483279;
                  __vbaAryUnlock();
                  piVar19[-0xb] = 0;
                  piVar42[1] = (int)&DAT_0048328c;
                  *piVar42 = (int)(piVar19 + -10);
                  piVar42[-1] = 0x48328b;
                  uVar9 = __vbaAryUnlock();
                  return uVar9;
                }
                piVar19[-3] = piVar19[4] + -1;
                piVar19[-4] = 1;
                piVar19[-5] = 0;
                piVar19[-6] = piVar19[-1] + 8;
                piVar19[-7] = 0x10;
                piVar19[-8] = 0;
                piVar19[-9] = 0x483181;
                __vbaRedim();
                piVar19[-2] = piVar19[-1];
                piVar19[-3] = (int)&DAT_0042071c;
                piVar19[-4] = 0x483191;
                uVar9 = __vbaErase();
                piVar19[-1] = 0;
                return uVar9;
              }
              *(int *)(unaff_EBP + -0xb4) = iVar12;
              *(double *)(unaff_EBP + -0xbc) = (double)*(int *)(unaff_EBP + -0xb4);
              *(double *)(unaff_EBP + -0xc4) = (double)*(int *)(DAT_0086d884 + 0x10);
              bVar43 = (uVar46 & 0xd) == 0;
              if (!bVar43) goto LAB_00482c89;
              piVar19[-1] = 0x482fe1;
              uVar6 = __vbaFpI4();
              *(undefined4 *)(unaff_EBP + -0x20) = uVar6;
              bVar43 = SCARRY4(*(int *)(unaff_EBP + -0x20),0x10);
              iVar12 = *(int *)(unaff_EBP + -0x20) + 0x10;
              piVar41 = piVar19;
LAB_00482fea:
              bVar44 = true;
              piVar19 = piVar41;
            } while (bVar43);
            if (iVar12 < 0x20) {
              *(undefined4 *)((int)piVar41 + -4) = 0x26;
              iVar12 = *(int *)(unaff_EBP + -0x20) + 0x10;
              bVar43 = true;
              piVar19 = (int *)((int)piVar41 + -4);
              if (SCARRY4(*(int *)(unaff_EBP + -0x20),0x10)) goto LAB_00483053;
              *(undefined4 *)((int)piVar41 + -8) = 0x20;
              iVar13 = *(int *)((int)piVar41 + -8) - iVar12;
              bVar44 = true;
              if (!SBORROW4(*(int *)((int)piVar41 + -8),iVar12)) {
                bVar44 = SCARRY4(iVar13,0x12);
                piVar19 = (int *)((int)piVar41 + -4);
                if (!bVar44) {
                  *(int *)((int)piVar41 + -8) = iVar13 + 0x12;
                  *(undefined4 *)((int)piVar41 + -0xc) = 0x48301d;
                  uVar6 = FUN_006369f7();
                  *(undefined4 *)(unaff_EBP + -0x30) = uVar6;
                  goto LAB_0048304d;
                }
                goto LAB_00482f9d;
              }
            }
            else {
              if (*(int *)(unaff_EBP + -0x20) < 0x239) goto LAB_0048304d;
              *(undefined4 *)((int)piVar41 + -4) = 0x26;
              bVar44 = SBORROW4(*(int *)(unaff_EBP + -0x20),0x238);
              iVar12 = *(int *)(unaff_EBP + -0x20) + -0x238;
            }
            puVar7 = (undefined1 *)((int)piVar41 + -4);
            if (!bVar44) {
              bVar44 = SCARRY4(iVar12,0x12);
              iVar12 = iVar12 + 0x12;
              puVar7 = (undefined1 *)((int)piVar41 + -4);
            }
            goto LAB_0048303e;
          }
          *(int *)(unaff_EBP + -200) = iVar12;
          *(double *)(unaff_EBP + -0xd0) = (double)*(int *)(unaff_EBP + -200);
          if (DAT_0086c000 != 0) {
            *(undefined4 *)((int)piVar19 + -4) = 0x40340000;
            *(undefined4 *)((int)piVar19 + -8) = 0;
            *(undefined4 *)((int)piVar19 + -0xc) = 0x483093;
            _adj_fdiv_m64();
          }
          bVar44 = (uVar46 & 0xd) == 0;
        }
        else {
          *(int *)(unaff_EBP + -0x84) = *(int *)(puVar39 + -0x10) - *(int *)(iVar12 + 0x10);
          *(double *)(unaff_EBP + -0x8c) = (double)*(int *)(unaff_EBP + -0x84);
          bVar43 = (uVar46 & 0xd) == 0;
LAB_00482c89:
          bVar44 = false;
          if (bVar43) {
            piVar19[-1] = 0x482c94;
            uVar6 = __vbaFpI4();
            piVar19[-1] = uVar6;
            piVar19[-2] = 800;
            piVar19[-3] = 0;
            piVar19[-4] = 0;
            piVar19[-5] = 0x482ca3;
            FUN_005eae72();
            piVar19[2] = 0xff000000;
            piVar19[1] = 600;
            *piVar19 = 800;
            if (DAT_0086c000 != 0) {
              piVar19[-1] = 0x4052c000;
              piVar19[-2] = 0;
              piVar19[-3] = 0x482cda;
              _adj_fdiv_m64();
            }
            *(double *)(unaff_EBP + -0x94) = (double)*(int *)(DAT_0086d884 + 0x10);
            bVar44 = false;
            if ((uVar46 & 0xd) == 0) {
              piVar19[-1] = 0x482d03;
              uVar6 = __vbaFpI4();
              piVar19[-1] = uVar6;
              piVar19[-2] = 0;
              piVar19[-3] = 0x482ec0;
              uVar9 = FUN_005eae72();
              return uVar9;
            }
          }
        }
      }
      else {
        if ((*(int *)(DAT_0086d884 + 0x10) < 0x125d) || (5000 < *(int *)(DAT_0086d884 + 0x10))) {
          if ((*(int *)(DAT_0086d884 + 0x10) < 0x1389) || (0x13eb < *(int *)(DAT_0086d884 + 0x10)))
          {
            puVar7 = puVar39 + -8;
            if (0x13eb < *(int *)(DAT_0086d884 + 0x10)) {
              *(undefined4 *)(puVar39 + -0xc) = 0xff000000;
              *(undefined4 *)(puVar39 + -0x10) = 600;
              *(undefined4 *)(puVar39 + -0x14) = 800;
              *(undefined4 *)(puVar39 + -0x18) = 0;
              *(undefined4 *)(puVar39 + -0x1c) = 0;
              *(undefined4 *)(puVar39 + -0x20) = 0x482e96;
              FUN_005eae72();
              *(undefined4 *)(DAT_0086d884 + 0x10) = 0;
              if (DAT_0086d77c == 0) {
                _DAT_0086d794 = 0xffff;
              }
              else {
                *(undefined4 *)(puVar39 + -4) = 0;
                *(undefined4 *)(puVar39 + -8) = 0;
                *(undefined4 *)(puVar39 + -0xc) = 0x482eb1;
                FUN_0048b3bb();
                puVar39 = puVar39 + -8;
              }
              *(undefined **)(puVar39 + -4) = &DAT_0048311c;
              *(undefined4 *)(puVar39 + -8) = 0x483113;
              __vbaFreeStr();
              *(undefined4 *)(puVar39 + -8) = 0x48311b;
              uVar9 = __vbaFreeStr();
              return uVar9;
            }
          }
          else {
            *(undefined4 *)(puVar39 + -0xc) = 0xff000000;
            *(undefined4 *)(puVar39 + -0x10) = 600;
            *(undefined4 *)(puVar39 + -0x14) = 800;
            *(undefined4 *)(puVar39 + -0x18) = 0;
            *(undefined4 *)(puVar39 + -0x1c) = 0;
            *(undefined4 *)(puVar39 + -0x20) = 0x482e51;
            FUN_005eae72();
            puVar7 = puVar39;
            if (*(int *)(DAT_0086d884 + 0x10) == 0x13a6) {
              *(undefined4 *)(puVar39 + -4) = 1000;
              *(undefined4 *)(puVar39 + -8) = 0x482e69;
              api_SDL2MixerVB_Mix_FadeOutMusic();
              *(undefined4 *)(puVar40 + -4) = 0x482e6e;
              __vbaSetSystemError();
              puVar7 = puVar40;
            }
          }
          *(undefined4 *)(puVar7 + -4) = *(undefined4 *)(DAT_0086d884 + 0x14);
          *(undefined **)(puVar7 + -8) = &UNK_00482ecd;
          FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined4 *)(puVar39 + -0xc) = 0xff000000;
        *(double *)(unaff_EBP + -0x9c) = (double)*(int *)(DAT_0086d884 + 0x10);
        if (DAT_0086c000 != 0) {
          *(undefined4 *)(puVar39 + -0x10) = 0x4072c000;
          *(undefined4 *)(puVar39 + -0x14) = 0;
          *(undefined4 *)(puVar39 + -0x18) = 0x482d6f;
          _adj_fdiv_m64();
        }
        piVar19 = (int *)(puVar39 + -0xc);
        bVar43 = (uVar46 & 0xd) == 0;
        while (bVar44 = false, bVar43) {
          *(undefined4 *)(puVar39 + -0x10) = 0x482d8a;
          uVar6 = __vbaFpI4();
          *(undefined4 *)(puVar39 + -0x10) = uVar6;
          *(undefined4 *)(puVar39 + -0x14) = 800;
          *(undefined4 *)(puVar39 + -0x18) = 0;
          *(undefined4 *)(puVar39 + -0x1c) = 0;
          *(undefined4 *)(puVar39 + -0x20) = 0x482d99;
          FUN_005eae72();
          *(undefined4 *)(puVar39 + -4) = 0xff000000;
          *(undefined4 *)(puVar39 + -8) = 600;
          *(undefined4 *)(puVar39 + -0xc) = 800;
          if (DAT_0086c000 != 0) {
            *(undefined4 *)(puVar39 + -0x10) = 0x4072c000;
            *(undefined4 *)(puVar39 + -0x14) = 0;
            *(undefined4 *)(puVar39 + -0x18) = 0x482dd0;
            _adj_fdiv_m64();
          }
          if (SBORROW4(5000,*(int *)(DAT_0086d884 + 0x10))) {
            bVar43 = true;
            iVar12 = DAT_0086d884;
            piVar19 = (int *)(puVar39 + -0xc);
            goto LAB_00483053;
          }
          *(int *)(unaff_EBP + -0xa0) = 5000 - *(int *)(DAT_0086d884 + 0x10);
          *(double *)(unaff_EBP + -0xa8) = (double)*(int *)(unaff_EBP + -0xa0);
          bVar43 = false;
          if ((uVar46 & 0xd) == 0) {
            *(undefined4 *)(puVar39 + -0x10) = 0x482e10;
            uVar6 = __vbaFpI4();
            *(undefined4 *)(puVar39 + -0x10) = uVar6;
            *(undefined4 *)(puVar39 + -0x14) = 0;
            *(undefined4 *)(puVar39 + -0x18) = 0x482ec0;
            uVar9 = FUN_005eae72();
            return uVar9;
          }
        }
      }
      if (!bVar44) {
        uVar9 = __vbaFPException();
        return uVar9;
      }
      *(undefined4 *)((int)piVar19 + -4) = 0x4830a8;
      uVar6 = __vbaFpI2();
      *(undefined4 *)((int)piVar19 + -4) = uVar6;
      *(undefined4 *)((int)piVar19 + -8) = 0xff;
      *(undefined4 *)((int)piVar19 + -0xc) = 0xff;
      *(undefined4 *)((int)piVar19 + -0x10) = 0xff;
      *(undefined4 *)((int)piVar19 + -0x14) = 0x4830bd;
      uVar6 = FUN_005e8773();
      *(undefined4 *)(unaff_EBP + -0x2c) = uVar6;
      *(undefined4 *)((int)piVar19 + -4) = 0x12;
      *(undefined4 *)((int)piVar19 + -8) = 0;
      *(undefined4 *)((int)piVar19 + -0xc) = *(undefined4 *)(unaff_EBP + -0x2c);
      *(undefined4 *)((int)piVar19 + -0x10) = 0xffffffff;
      *(undefined4 *)((int)piVar19 + -0x14) = 0;
      *(int *)((int)piVar19 + -0x18) = unaff_EBP + -0x18;
      *(undefined4 *)((int)piVar19 + -0x1c) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)((int)piVar19 + -0x20) = 0;
      *(undefined **)((int)piVar19 + -0x24) = &DAT_00482f4c;
      uVar9 = FUN_004818be();
      return uVar9;
    }
    if (DAT_0086d790 == '\x01') {
      piVar16[-1] = 600;
      piVar16[-2] = 800;
      piVar16[-3] = 0;
      piVar16[-4] = 0;
      piVar16[-5] = unaff_EBP + -0x10c;
      piVar16[-6] = 0x480122;
      FUN_005d57ca();
      piVar16[-1] = extraout_ECX_03;
      piVar16[-1] = 0;
      piVar16[-2] = extraout_ECX_03;
      piVar16[-2] = 0;
      piVar16[-3] = 0x480133;
      uVar48 = FUN_005d579a();
      *(undefined8 *)(unaff_EBP + -0x114) = uVar48;
      piVar16[-1] = 0x48014a;
      uVar6 = __vbaI2I4();
      *piVar16 = uVar6;
      piVar16[-1] = 0xff;
      piVar16[-2] = 0xff;
      piVar16[-3] = 0xff;
      piVar16[-4] = 0x48015f;
      uVar6 = FUN_005e8773();
      *piVar16 = uVar6;
      piVar16[-1] = unaff_EBP + -0x114;
      piVar16[-2] = unaff_EBP + -0x10c;
      piVar16[-3] = (int)&DAT_0086d27c;
      piVar16[-4] = 0x480178;
      FUN_005ead0b();
      piVar16[-4] = 0x480e17;
      uVar9 = FUN_004836e8();
      return uVar9;
    }
  }
  *(undefined4 **)(unaff_EBP + -0x118) = &DAT_0086d6e0;
  if (*(short *)(*(int *)(unaff_EBP + -0x118) + 0x2c) != 0) goto LAB_00480294;
  *(undefined2 *)(*(int *)(unaff_EBP + -0x118) + 0x2c) = 0xffff;
  **(undefined4 **)(unaff_EBP + -0x118) = 0xffffffff;
  piVar16[-1] = extraout_ECX_01;
  piVar16[-1] = 0x3f800000;
  piVar16[-2] = extraout_ECX_01;
  piVar16[-2] = 0x3f800000;
  piVar16[-3] = 0x4801c3;
  uVar48 = FUN_005d579a();
  *(undefined8 *)(unaff_EBP + -0x120) = uVar48;
  piVar16[-1] = unaff_EBP + -0x120;
  piVar16[-2] = *(int *)(unaff_EBP + -0x118) + 4;
  piVar16[-3] = 8;
  piVar16[-4] = 0x4801e7;
  __vbaCopyBytes();
  if (DAT_0086c000 == 0) {
    fVar47 = (float10)600.0 / (float10)2.0;
    puVar39 = extraout_ECX_04;
  }
  else {
    piVar16[-1] = 0x40000000;
    piVar16[-2] = 0;
    piVar16[-3] = 0x48020f;
    fVar47 = (float10)_adj_fdiv_m64();
    puVar39 = extraout_ECX_05;
  }
  bVar43 = (uVar46 & 0xd) == 0;
  piVar41 = piVar16;
LAB_00480213:
  piVar16 = piVar41;
  bVar44 = false;
  if (bVar43) goto code_r0x00480219;
  goto LAB_0048036a;
code_r0x00480219:
  *(float *)(unaff_EBP + -0x178) = (float)fVar47;
  uVar6 = *(undefined4 *)(unaff_EBP + -0x178);
  *(undefined1 **)((int)piVar16 + -4) = puVar39;
  *(undefined4 *)((int)piVar16 + -4) = uVar6;
  if (DAT_0086c000 == 0) {
    fVar47 = (float10)800.0 / (float10)2.0;
  }
  else {
    *(undefined4 *)((int)piVar16 + -8) = 0x40000000;
    *(undefined4 *)((int)piVar16 + -0xc) = 0;
    *(undefined4 *)((int)piVar16 + -0x10) = 0x480251;
    fVar47 = (float10)_adj_fdiv_m64();
    puVar39 = extraout_ECX_06;
  }
  bVar43 = false;
  piVar41 = (int *)((int)piVar16 + -4);
  if ((uVar46 & 0xd) == 0) {
    *(float *)(unaff_EBP + -0x17c) = (float)fVar47;
    uVar6 = *(undefined4 *)(unaff_EBP + -0x17c);
    *(undefined1 **)((int)piVar16 + -8) = puVar39;
    *(undefined4 *)((int)piVar16 + -8) = uVar6;
    *(undefined4 *)((int)piVar16 + -0xc) = 0x480270;
    uVar48 = FUN_005d579a();
    *(undefined8 *)(unaff_EBP + -0x128) = uVar48;
    *(int *)((int)piVar16 + -4) = unaff_EBP + -0x128;
    *(int *)((int)piVar16 + -8) = *(int *)(unaff_EBP + -0x118) + 0x14;
    *(undefined4 *)((int)piVar16 + -0xc) = 8;
    *(undefined4 *)((int)piVar16 + -0x10) = 0x480294;
    __vbaCopyBytes();
LAB_00480294:
    if (*(int *)(*(int *)(unaff_EBP + -0x118) + 0x20) < 1) {
      piVar19 = piVar16;
      if (*(int *)(*(int *)(unaff_EBP + -0x118) + 0x24) < 1) goto LAB_004805a8;
      *(undefined4 *)(unaff_EBP + -0x4c) = 0x80020004;
      *(undefined4 *)(unaff_EBP + -0x54) = 10;
      *(int *)((int)piVar16 + -4) = unaff_EBP + -0x54;
      *(undefined4 *)((int)piVar16 + -8) = 0x4804a5;
      fVar47 = (float10)rtcRandomNext();
      *(float *)(unaff_EBP + -0xd0) = (float)fVar47;
      *(undefined4 *)(unaff_EBP + -0x5c) = 0x80020004;
      *(undefined4 *)(unaff_EBP + -100) = 10;
      *(int *)((int)piVar16 + -4) = unaff_EBP + -100;
      *(undefined4 *)((int)piVar16 + -8) = 0x4804c2;
      fVar47 = (float10)rtcRandomNext();
      *(float *)(unaff_EBP + -0xd4) = (float)fVar47;
      *(undefined1 **)((int)piVar16 + -4) = extraout_ECX_12;
      *(undefined1 **)((int)piVar16 + -8) = extraout_ECX_12;
      *(undefined8 *)((int)piVar16 + -8) = 0x4000000000000000;
      fVar47 = (float10)*(float *)(unaff_EBP + -0xd0) *
               (float10)*(float *)(*(int *)(unaff_EBP + -0x118) + 0x28);
      bVar44 = (uVar46 & 0xd) == 0;
      puVar39 = extraout_ECX_12;
      while (bVar43 = false, piVar41 = (int *)((int)piVar16 + -8), bVar44) {
        *(undefined1 **)((int)piVar16 + -0xc) = puVar39;
        *(undefined1 **)((int)piVar16 + -0x10) = puVar39;
        *(double *)((int)piVar16 + -0x10) = (double)fVar47;
        *(undefined4 *)((int)piVar16 + -0x14) = 0x4804f6;
        fVar47 = (float10)__vbaPowerR8();
        *(double *)(unaff_EBP + -0x19c) = (double)fVar47;
        *(undefined1 **)((int)piVar16 + -4) = extraout_ECX_13;
        *(undefined1 **)((int)piVar16 + -8) = extraout_ECX_13;
        *(undefined8 *)((int)piVar16 + -8) = 0x4000000000000000;
        fVar47 = (float10)*(float *)(unaff_EBP + -0xd4) *
                 (float10)*(float *)(*(int *)(unaff_EBP + -0x118) + 0x28);
        bVar44 = false;
        puVar39 = extraout_ECX_13;
        if ((uVar46 & 0xd) == 0) {
          *(undefined1 **)((int)piVar16 + -0xc) = extraout_ECX_13;
          *(undefined1 **)((int)piVar16 + -0x10) = extraout_ECX_13;
          *(double *)((int)piVar16 + -0x10) = (double)fVar47;
          *(undefined4 *)((int)piVar16 + -0x14) = 0x48052a;
          fVar47 = (float10)__vbaPowerR8();
          fVar47 = (float10)*(double *)(unaff_EBP + -0x19c) - fVar47;
          bVar44 = (uVar46 & 0xd) == 0;
          puVar39 = extraout_ECX_14;
          goto LAB_00480534;
        }
      }
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x4c) = 0x80020004;
      *(undefined4 *)(unaff_EBP + -0x54) = 10;
      *(int *)((int)piVar16 + -4) = unaff_EBP + -0x54;
      *(undefined4 *)((int)piVar16 + -8) = 0x4802bb;
      fVar47 = (float10)rtcRandomNext();
      *(float *)(unaff_EBP + -0xd0) = (float)fVar47;
      *(undefined4 *)(unaff_EBP + -0x5c) = 0x80020004;
      *(undefined4 *)(unaff_EBP + -100) = 10;
      *(int *)((int)piVar16 + -4) = unaff_EBP + -100;
      *(undefined4 *)((int)piVar16 + -8) = 0x4802d8;
      fVar47 = (float10)rtcRandomNext();
      *(float *)(unaff_EBP + -0xd4) = (float)fVar47;
      *(undefined4 *)(unaff_EBP + -0x6c) = 0x80020004;
      *(undefined4 *)(unaff_EBP + -0x74) = 10;
      *(int *)((int)piVar16 + -4) = unaff_EBP + -0x74;
      *(undefined4 *)((int)piVar16 + -8) = 0x4802f5;
      fVar47 = (float10)rtcRandomNext();
      *(float *)(unaff_EBP + -0xd8) = (float)fVar47;
      *(undefined4 *)(unaff_EBP + -0x7c) = 0x80020004;
      *(undefined4 *)(unaff_EBP + -0x84) = 10;
      *(int *)((int)piVar16 + -4) = unaff_EBP + -0x84;
      *(undefined4 *)((int)piVar16 + -8) = 0x480318;
      fVar47 = (float10)rtcRandomNext();
      *(float *)(unaff_EBP + -0xdc) = (float)fVar47;
      *(undefined1 **)((int)piVar16 + -4) = extraout_ECX_07;
      *(undefined1 **)((int)piVar16 + -8) = extraout_ECX_07;
      *(undefined8 *)((int)piVar16 + -8) = 0x4000000000000000;
      fVar47 = (float10)*(float *)(unaff_EBP + -0xd8) * (float10)5.0;
      bVar44 = (uVar46 & 0xd) == 0;
      puVar39 = extraout_ECX_07;
      piVar19 = (int *)((int)piVar16 + -8);
      if (!bVar44) {
LAB_00480534:
        if (!bVar44) goto LAB_0048076f;
        *(float *)(unaff_EBP + -0x1a0) = (float)fVar47;
        uVar6 = *(undefined4 *)(unaff_EBP + -0x1a0);
        *(undefined1 **)((int)piVar19 + -4) = puVar39;
        *(undefined4 *)((int)piVar19 + -4) = uVar6;
        *(undefined1 **)((int)piVar19 + -8) = puVar39;
        *(undefined4 *)((int)piVar19 + -8) = 0;
        *(undefined4 *)((int)piVar19 + -0xc) = 0x480555;
        uVar48 = FUN_005d579a();
        *(undefined8 *)(unaff_EBP + -0x138) = uVar48;
        *(int *)((int)piVar19 + -4) = *(int *)(unaff_EBP + -0x118) + 0xc;
        *(int *)((int)piVar19 + -8) = unaff_EBP + -0x138;
        *(int *)((int)piVar19 + -0xc) = unaff_EBP + -0x18;
        *(undefined4 *)((int)piVar19 + -0x10) = 0x48057b;
        FUN_005e887a();
        *(int *)((int)piVar19 + -4) = unaff_EBP + -100;
        *(int *)((int)piVar19 + -8) = unaff_EBP + -0x54;
        *(undefined4 *)((int)piVar19 + -0xc) = 2;
        *(undefined4 *)((int)piVar19 + -0x10) = 0x48058a;
        __vbaFreeVarList();
        iVar12 = *(int *)(*(int *)(unaff_EBP + -0x118) + 0x24);
        bVar43 = SBORROW4(iVar12,1);
        puVar7 = (undefined1 *)(iVar12 + -1);
        goto LAB_00480599;
      }
      *(undefined1 **)((int)piVar16 + -0xc) = extraout_ECX_07;
      *(undefined1 **)((int)piVar16 + -0x10) = extraout_ECX_07;
      *(double *)((int)piVar16 + -0x10) = (double)fVar47;
      *(undefined4 *)((int)piVar16 + -0x14) = 0x480349;
      fVar47 = (float10)__vbaPowerR8();
      *(double *)(unaff_EBP + -0x184) = (double)fVar47;
      *(undefined1 **)((int)piVar16 + -4) = extraout_ECX_08;
      puVar17 = (undefined4 *)((int)piVar16 + -8);
      puVar18 = (undefined8 *)((int)piVar16 + -8);
      piVar16 = (int *)((int)piVar16 + -8);
      *puVar17 = extraout_ECX_08;
      *puVar18 = 0x4000000000000000;
      fVar47 = (float10)*(float *)(unaff_EBP + -0xdc) * (float10)5.0;
      bVar44 = (uVar46 & 0xd) == 0;
      puVar39 = extraout_ECX_08;
LAB_0048036a:
      do {
        if (!bVar44) {
          uVar9 = __vbaFPException();
          return uVar9;
        }
        *(undefined1 **)((int)piVar16 + -4) = puVar39;
        *(undefined1 **)((int)piVar16 + -8) = puVar39;
        *(double *)((int)piVar16 + -8) = (double)fVar47;
        *(undefined4 *)((int)piVar16 + -0xc) = 0x48037a;
        fVar47 = (float10)__vbaPowerR8();
        piVar16 = (int *)((int)piVar16 + 8);
        fVar47 = (float10)*(double *)(unaff_EBP + -0x184) - fVar47;
        bVar44 = (uVar46 & 0xd) == 0;
        puVar39 = extraout_ECX_09;
LAB_00480384:
      } while (!bVar44);
      *(float *)(unaff_EBP + -0x188) = (float)fVar47;
      uVar6 = *(undefined4 *)(unaff_EBP + -0x188);
      *(undefined1 **)((int)piVar16 + -4) = puVar39;
      *(undefined4 *)((int)piVar16 + -4) = uVar6;
      *(undefined1 **)((int)piVar16 + -8) = puVar39;
      piVar19 = (int *)((int)piVar16 + -0xc);
      *(undefined1 **)((int)piVar16 + -0xc) = puVar39;
      *(undefined8 *)((int)piVar16 + -0xc) = 0x4000000000000000;
      fVar47 = (float10)*(float *)(unaff_EBP + -0xd0) * (float10)5.0;
      bVar44 = (uVar46 & 0xd) == 0;
code_r0x004803b5:
      bVar43 = false;
      piVar41 = piVar19;
      if (bVar44) {
        *(undefined1 **)((int)piVar19 + -4) = puVar39;
        *(undefined1 **)((int)piVar19 + -8) = puVar39;
        *(double *)((int)piVar19 + -8) = (double)fVar47;
        *(undefined4 *)((int)piVar19 + -0xc) = 0x4803c5;
        fVar47 = (float10)__vbaPowerR8();
        *(double *)(unaff_EBP + -400) = (double)fVar47;
        *(undefined1 **)((int)piVar19 + 4) = extraout_ECX_10;
        *piVar19 = (int)extraout_ECX_10;
        *(undefined8 *)piVar19 = 0x4000000000000000;
        fVar47 = (float10)*(float *)(unaff_EBP + -0xd4) * (float10)5.0;
        bVar44 = (uVar46 & 0xd) == 0;
        puVar39 = extraout_ECX_10;
LAB_004803e6:
        bVar43 = false;
        if (bVar44) {
          piVar41[-1] = (int)puVar39;
          piVar41[-2] = (int)puVar39;
          *(double *)(piVar41 + -2) = (double)fVar47;
          piVar41[-3] = 0x4803f6;
          fVar47 = (float10)__vbaPowerR8();
          piVar16 = piVar41 + 2;
          fVar47 = (float10)*(double *)(unaff_EBP + -400) - fVar47;
          bVar44 = false;
          puVar39 = extraout_ECX_11;
          if ((uVar46 & 0xd) == 0) {
            *(float *)(unaff_EBP + -0x194) = (float)fVar47;
            uVar6 = *(undefined4 *)(unaff_EBP + -0x194);
            piVar41[1] = (int)extraout_ECX_11;
            piVar41[1] = uVar6;
            *piVar41 = 0x48041b;
            uVar48 = FUN_005d579a();
            *(undefined8 *)(unaff_EBP + -0x130) = uVar48;
            piVar41[2] = *(int *)(unaff_EBP + -0x118) + 0xc;
            piVar41[1] = unaff_EBP + -0x130;
            *piVar41 = unaff_EBP + -0x18;
            piVar41[-1] = 0x480441;
            FUN_005e887a();
            piVar41[2] = unaff_EBP + -0x84;
            piVar41[1] = unaff_EBP + -0x74;
            *piVar41 = unaff_EBP + -100;
            piVar41[-1] = unaff_EBP + -0x54;
            piVar41[-2] = 4;
            piVar41[-3] = 0x48045b;
            __vbaFreeVarList();
            piVar19 = piVar41 + 3;
            iVar12 = *(int *)(*(int *)(unaff_EBP + -0x118) + 0x20);
            puVar7 = (undefined1 *)(iVar12 + -1);
            bVar43 = true;
            if (SBORROW4(iVar12,1)) goto LAB_00480599;
            *(undefined1 **)(*(int *)(unaff_EBP + -0x118) + 0x20) = puVar7;
            piVar19 = piVar41 + 3;
LAB_004805a8:
            do {
              if (*(int *)(*(int *)(unaff_EBP + -0x118) + 0x30) < 1) goto LAB_00480676;
              iVar12 = *(int *)(*(int *)(unaff_EBP + -0x118) + 0x30);
              puVar7 = (undefined1 *)(iVar12 + 1);
              bVar43 = true;
              if (SCARRY4(iVar12,1)) {
LAB_00480654:
                bVar44 = true;
                if (bVar43) goto LAB_00480967;
                *(undefined4 *)((int)piVar19 + -4) = 0x48065f;
                uVar3 = __vbaI2I4();
                piVar19 = (int *)((int)piVar19 + 4);
                *(undefined2 *)(*(int *)(unaff_EBP + -0x118) + 0x34) = uVar3;
              }
              else {
                *(undefined1 **)(*(int *)(unaff_EBP + -0x118) + 0x30) = puVar7;
                if (0x78 < *(int *)(*(int *)(unaff_EBP + -0x118) + 0x30)) {
                  *(undefined4 *)(*(int *)(unaff_EBP + -0x118) + 0x30) = 0;
                }
                *(undefined4 *)(unaff_EBP + -0x15c) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -0x118) + 0x30);
                if ((*(int *)(unaff_EBP + -0x15c) < 0) || (10 < *(int *)(unaff_EBP + -0x15c))) {
                  if ((9 < *(int *)(unaff_EBP + -0x15c)) && (*(int *)(unaff_EBP + -0x15c) < 0x33)) {
                    puVar7 = *(undefined1 **)(unaff_EBP + -0x118);
                    *(undefined4 *)((int)piVar19 + -4) = 0x32;
                    bVar43 = SBORROW4(*(int *)((int)piVar19 + -4),*(int *)(puVar7 + 0x30));
                    iVar12 = *(int *)((int)piVar19 + -4) - *(int *)(puVar7 + 0x30);
                    goto LAB_0048064b;
                  }
                  *(undefined2 *)(*(int *)(unaff_EBP + -0x118) + 0x34) = 0;
                }
                else {
                  puVar7 = *(undefined1 **)(unaff_EBP + -0x118);
                  iVar12 = (int)((longlong)*(int *)(puVar7 + 0x30) * 8);
                  bVar43 = true;
                  if ((longlong)iVar12 != (longlong)*(int *)(puVar7 + 0x30) * 8) {
LAB_0048064b:
                    bVar44 = true;
                    if (bVar43) goto LAB_00480bfb;
                    bVar43 = (longlong)(int)((longlong)iVar12 * 2) != (longlong)iVar12 * 2;
                    goto LAB_00480654;
                  }
                  *(undefined4 *)((int)piVar19 + -4) = 0x480621;
                  uVar3 = __vbaI2I4();
                  piVar19 = (int *)((int)piVar19 + 4);
                  *(undefined2 *)(*(int *)(unaff_EBP + -0x118) + 0x34) = uVar3;
                }
              }
LAB_00480676:
              *(undefined4 *)(unaff_EBP + -0x20) = **(undefined4 **)(unaff_EBP + -0x118);
              if (0.0 < *(float *)(*(int *)(unaff_EBP + -0x118) + 0x38)) {
                *(undefined4 *)(unaff_EBP + -0x1a4) = 0;
              }
              else {
                *(undefined4 *)(unaff_EBP + -0x1a4) = 1;
              }
              uVar46 = 0;
              if (*(float *)(*(int *)(unaff_EBP + -0x118) + 0x38) <= 1.0) {
                *(undefined4 *)(unaff_EBP + -0x1a8) = 0;
              }
              else {
                *(undefined4 *)(unaff_EBP + -0x1a8) = 1;
              }
              if (*(int *)(unaff_EBP + -0x1a4) != 0 || *(int *)(unaff_EBP + -0x1a8) != 0)
              goto LAB_0048099c;
              if (unaff_EBP + -0x20 == 0) {
                *(undefined **)((int)piVar19 + -4) = &UNK_004806ef;
                func_0x30cd90b0();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              *(int *)(unaff_EBP + -0xd0) = unaff_EBP + -0x20;
              if (unaff_EBP + -0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              *(int *)(unaff_EBP + -0xd4) = unaff_EBP + -0x20;
              *(int *)((int)piVar19 + -4) = unaff_EBP + -200;
              *(undefined4 *)((int)piVar19 + -8) = *(undefined4 *)(unaff_EBP + -0xd4);
              puVar39 = *(undefined1 **)((int)piVar19 + -4);
              *puVar39 = **(undefined1 **)((int)piVar19 + -8);
              *(undefined4 *)(unaff_EBP + -0xe0) = 0;
              *(undefined1 **)((int)piVar19 + -4) = &DAT_000016eb;
              *(undefined4 *)(unaff_EBP + -0x1ac) = 0;
              puVar20 = (undefined4 *)((int)piVar19 + -4);
              piVar19 = (int *)((int)piVar19 + -4);
              *puVar20 = 0xff;
              *(uint *)(unaff_EBP + -0x1b0) = (uint)*(byte *)(unaff_EBP + -200);
              *(float *)(unaff_EBP + -0x1b4) = (float)*(int *)(unaff_EBP + -0x1b0);
              fVar47 = ((float10)1 - (float10)*(float *)(*(int *)(unaff_EBP + -0x118) + 0x38)) *
                       (float10)*(float *)(unaff_EBP + -0x1b4);
              bVar44 = true;
LAB_0048076f:
              piVar41 = piVar19;
              if (!bVar44) goto LAB_004803e6;
              piVar19[-1] = 0x48077a;
              uVar6 = __vbaFpI4();
              piVar19[-1] = uVar6;
              piVar19[-2] = 0;
              piVar19[-3] = 0x480782;
              FUN_00636ab3();
              *piVar19 = 0x480789;
              uVar6 = __vbaUI1I4();
              *piVar19 = uVar6;
              piVar19[-1] = *(undefined4 *)(unaff_EBP + -0xd0);
              *(char *)piVar19[-1] = (char)*piVar19;
              *(undefined4 *)(unaff_EBP + -0xe4) = 0;
              *piVar19 = (int)&DAT_000018eb;
              *(undefined4 *)(unaff_EBP + -0x1b8) = 0;
              if (unaff_EBP + -0x20 == 0) {
                *(int *)(unaff_EBP + -0x77) = *(int *)(unaff_EBP + -0x77) - unaff_EDI;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              *(int *)(unaff_EBP + -0xd0) = unaff_EBP + -0x20;
              iVar12 = unaff_EBP + -0x20;
              if (iVar12 == 0) {
                iVar12 = 0xfc;
              }
              *(int *)(unaff_EBP + -0xd4) = iVar12;
              *piVar19 = unaff_EBP + -200;
              puVar7 = (undefined1 *)(*(int *)(unaff_EBP + -0xd4) + 1);
              bVar44 = true;
              if (SCARRY4(*(int *)(unaff_EBP + -0xd4),1)) goto LAB_00480967;
              puVar39 = (undefined1 *)*piVar19;
              *puVar39 = *puVar7;
              *(undefined4 *)(unaff_EBP + -0xe0) = 0;
              *piVar19 = (int)&DAT_000018eb;
              *(undefined4 *)(unaff_EBP + -0x1bc) = 0;
              *piVar19 = 0xff;
              *(uint *)(unaff_EBP + -0x1c0) = (uint)*(byte *)(unaff_EBP + -200);
              *(float *)(unaff_EBP + -0x1c4) = (float)*(int *)(unaff_EBP + -0x1c0);
              fVar47 = ((float10)1 - (float10)*(float *)(*(int *)(unaff_EBP + -0x118) + 0x38)) *
                       (float10)*(float *)(unaff_EBP + -0x1c4);
              bVar44 = (uVar46 & 0xd) == 0;
              if (!bVar44) goto code_r0x004803b5;
              piVar19[-1] = (int)&UNK_0048085f;
              uVar6 = __vbaFpI4();
              piVar19[-1] = uVar6;
              piVar19[-2] = 0;
              piVar19[-3] = (int)&UNK_00480867;
              FUN_00636ab3();
              *piVar19 = (int)&UNK_0048086e;
              uVar6 = __vbaUI1I4();
              *piVar19 = uVar6;
              bVar43 = SCARRY4(*(int *)(unaff_EBP + -0xd0),1);
              puVar7 = (undefined1 *)(*(int *)(unaff_EBP + -0xd0) + 1);
LAB_00480878:
              if (!bVar43) {
                puVar21 = piVar19 + 1;
                *puVar7 = (char)*piVar19;
                *(undefined4 *)(unaff_EBP + -0xe4) = 0;
                *piVar19 = 0x1aeb;
                *(undefined4 *)(unaff_EBP + -0x1c8) = 0;
                if (unaff_EBP + -0x20 == 0) {
                  puVar21 = (undefined4 *)((int)piVar19 + -1);
                  *(undefined2 *)((int)piVar19 + -1) = in_SS;
                }
                *(int *)(unaff_EBP + -0xd0) = unaff_EBP + -0x20;
                if (unaff_EBP + -0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                *(int *)(unaff_EBP + -0xd4) = unaff_EBP + -0x20;
                piVar19 = (int *)((int)puVar21 + -4);
                *(int *)((int)puVar21 + -4) = unaff_EBP + -200;
                puVar7 = (undefined1 *)(*(int *)(unaff_EBP + -0xd4) + 2);
                bVar44 = true;
                if (SCARRY4(*(int *)(unaff_EBP + -0xd4),2)) goto code_r0x00480cbf;
                puVar39 = *(undefined1 **)((int)puVar21 + -4);
                *puVar39 = *puVar7;
                *(undefined4 *)(unaff_EBP + -0xe0) = 0;
                *(undefined1 **)((int)puVar21 + -4) = &DAT_000018eb;
                *(undefined4 *)(unaff_EBP + -0x1cc) = 0;
                *(undefined4 *)((int)puVar21 + -4) = 0xff;
                *(uint *)(unaff_EBP + -0x1d0) = (uint)*(byte *)(unaff_EBP + -200);
                *(float *)(unaff_EBP + -0x1d4) = (float)*(int *)(unaff_EBP + -0x1d0);
                fVar47 = ((float10)1 - (float10)*(float *)(*(int *)(unaff_EBP + -0x118) + 0x38)) *
                         (float10)*(float *)(unaff_EBP + -0x1d4);
                bVar43 = false;
                piVar41 = (int *)((int)puVar21 + -4);
                if ((uVar46 & 0xd) == 0) {
                  *(undefined **)((int)puVar21 + -8) = &UNK_0048094e;
                  uVar6 = __vbaFpI4();
                  *(undefined4 *)((int)puVar21 + -8) = uVar6;
                  *(undefined4 *)((int)puVar21 + -0xc) = 0;
                  *(undefined **)((int)puVar21 + -0x10) = &UNK_00480956;
                  FUN_00636ab3();
                  *(undefined **)((int)puVar21 + -4) = &UNK_0048095d;
                  uVar6 = __vbaUI1I4();
                  piVar19 = (int *)((int)puVar21 + -4);
                  *(undefined4 *)((int)puVar21 + -4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  bVar44 = SCARRY4(*(int *)(unaff_EBP + -0xd0),2);
                  puVar7 = (undefined1 *)(*(int *)(unaff_EBP + -0xd0) + 2);
LAB_00480967:
                  do {
                    bVar43 = true;
                    if (bVar44) goto LAB_00480599;
                    *puVar7 = (char)*piVar19;
                    *(undefined4 *)(unaff_EBP + -0xe4) = 0;
                    *piVar19 = 0x1aeb;
                    *(undefined4 *)(unaff_EBP + -0x1d8) = 0;
                    piVar19 = piVar19 + 1;
LAB_0048099c:
                    *(int *)((int)piVar19 + -4) = *(int *)(unaff_EBP + -0x118) + 4;
                    *(int *)((int)piVar19 + -8) = unaff_EBP + -0x28;
                    *(undefined4 *)((int)piVar19 + -0xc) = 8;
                    *(undefined4 *)((int)piVar19 + -0x10) = 0x4809b1;
                    __vbaCopyBytes();
                    *(int *)((int)piVar19 + -4) = unaff_EBP + -0x18;
                    *(int *)((int)piVar19 + -8) = unaff_EBP + -0x28;
                    *(undefined4 *)((int)piVar19 + -0xc) = 0xffffffff;
                    *(int *)((int)piVar19 + -0x10) = *(int *)(unaff_EBP + -0x118) + 0x44;
                    *(undefined4 *)((int)piVar19 + -0x14) = 0x4809ca;
                    FUN_0047fcc0();
                    *(int *)((int)piVar19 + -4) = unaff_EBP + -0x18;
                    *(int *)((int)piVar19 + -8) = unaff_EBP + -0x28;
                    *(undefined4 *)((int)piVar19 + -0xc) = 0;
                    *(int *)((int)piVar19 + -0x10) = *(int *)(unaff_EBP + -0x118) + 0x48;
                    *(undefined4 *)((int)piVar19 + -0x14) = 0x4809e3;
                    FUN_0047fcc0();
                    *(int *)((int)piVar19 + -4) = unaff_EBP + -0x18;
                    *(int *)((int)piVar19 + -8) = unaff_EBP + -0x28;
                    *(undefined4 *)((int)piVar19 + -0xc) = 0xffffffff;
                    *(int *)((int)piVar19 + -0x10) = *(int *)(unaff_EBP + -0x118) + 0x3c;
                    *(undefined4 *)((int)piVar19 + -0x14) = 0x4809fc;
                    FUN_0047fd48();
                    *(int *)((int)piVar19 + -4) = unaff_EBP + -0x18;
                    *(int *)((int)piVar19 + -8) = unaff_EBP + -0x28;
                    *(undefined4 *)((int)piVar19 + -0xc) = 0;
                    *(int *)((int)piVar19 + -0x10) = *(int *)(unaff_EBP + -0x118) + 0x40;
                    *(undefined4 *)((int)piVar19 + -0x14) = 0x480a15;
                    FUN_0047fd48();
                    *(undefined4 *)((int)piVar19 + -4) = 600;
                    *(undefined4 *)((int)piVar19 + -8) = 800;
                    *(undefined4 *)((int)piVar19 + -0xc) = 0;
                    *(undefined4 *)((int)piVar19 + -0x10) = 0;
                    *(int *)((int)piVar19 + -0x14) = unaff_EBP + -0x148;
                    *(undefined4 *)((int)piVar19 + -0x18) = 0x480a2f;
                    FUN_005d57ca();
                    *(undefined4 *)((int)piVar19 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
                    *(int *)((int)piVar19 + -8) = unaff_EBP + -0x18;
                    *(int *)((int)piVar19 + -0xc) = *(int *)(unaff_EBP + -0x118) + 0x1c;
                    *(int *)((int)piVar19 + -0x10) = *(int *)(unaff_EBP + -0x118) + 0x14;
                    *(int *)((int)piVar19 + -0x14) = unaff_EBP + -0x28;
                    *(int *)((int)piVar19 + -0x18) = unaff_EBP + -0x148;
                    *(undefined4 **)((int)piVar19 + -0x1c) = &DAT_0086d27c;
                    *(undefined4 *)((int)piVar19 + -0x20) = 0x480a5f;
                    FUN_005eae20();
                    if (*(short *)(*(int *)(unaff_EBP + -0x118) + 0x4e) != 0) {
                      *(undefined4 *)((int)piVar19 + -4) = 0;
                      *(int *)((int)piVar19 + -8) =
                           (int)*(short *)(*(int *)(unaff_EBP + -0x118) + 0x4e);
                      *(undefined4 *)((int)piVar19 + -0xc) = DAT_0086d4ec;
                      *(undefined4 *)((int)piVar19 + -0x10) = 0x480a89;
                      puVar8 = (undefined4 *)__vbaDerefAry1();
                      *(undefined4 *)((int)piVar19 + -8) = *puVar8;
                      *(undefined4 *)((int)piVar19 + -0xc) = 0x480a90;
                      sVar4 = __vbaObjIs();
                      if (sVar4 == 0) {
                        *(int *)((int)piVar19 + -4) =
                             (int)*(short *)(*(int *)(unaff_EBP + -0x118) + 0x4e);
                        *(undefined4 *)((int)piVar19 + -8) = DAT_0086d4ec;
                        *(undefined **)((int)piVar19 + -0xc) = &UNK_00480ab1;
                        puVar8 = (undefined4 *)__vbaDerefAry1();
                        *(undefined4 *)((int)piVar19 + -4) = *puVar8;
                        *(int *)((int)piVar19 + -8) = unaff_EBP + -0x44;
                        *(undefined **)((int)piVar19 + -0xc) = &UNK_00480abc;
                        uVar6 = __vbaObjSetAddref();
                        *(undefined4 *)((int)piVar19 + -4) = uVar6;
                        iVar12 = *DAT_0086d0e0;
                        *(int **)((int)piVar19 + -8) = DAT_0086d0e0;
                        pcVar2 = *(code **)(iVar12 + 0x1ac);
                        puVar22 = (undefined1 *)((int)piVar19 + -0xc);
                        *(undefined **)((int)piVar19 + -0xc) = &UNK_00480ad0;
                        uVar6 = (*pcVar2)();
                        *(undefined4 *)(unaff_EBP + -0xe0) = uVar6;
                        if (*(int *)(unaff_EBP + -0xe0) < 0) {
                          *(undefined4 *)(puVar22 + -4) = 0x1ac;
                          *(undefined **)(puVar22 + -8) = &DAT_00426488;
                          *(int **)(puVar22 + -0xc) = DAT_0086d0e0;
                          *(undefined4 *)(puVar22 + -0x10) = *(undefined4 *)(unaff_EBP + -0xe0);
                          *(undefined **)(puVar22 + -0x14) = &UNK_00480afc;
                          uVar6 = __vbaHresultCheckObj();
                          *(undefined4 *)(unaff_EBP + -0x1dc) = uVar6;
                        }
                        else {
                          *(undefined4 *)(unaff_EBP + -0x1dc) = 0;
                        }
                        *(undefined **)(puVar22 + -4) = &UNK_00480b13;
                        __vbaFreeObj();
                        iVar12 = *DAT_0086d214;
                        *(int **)(puVar22 + -4) = DAT_0086d214;
                        pcVar2 = *(code **)(iVar12 + 0x28);
                        puVar23 = puVar22 + -8;
                        *(undefined **)(puVar22 + -8) = &UNK_00480b23;
                        uVar6 = (*pcVar2)();
                        *(undefined4 *)(unaff_EBP + -0xe0) = uVar6;
                        if (*(int *)(unaff_EBP + -0xe0) < 0) {
                          *(undefined4 *)(puVar23 + -4) = 0x28;
                          *(undefined **)(puVar23 + -8) = &DAT_00426960;
                          *(int **)(puVar23 + -0xc) = DAT_0086d214;
                          *(undefined4 *)(puVar23 + -0x10) = *(undefined4 *)(unaff_EBP + -0xe0);
                          *(undefined **)(puVar23 + -0x14) = &UNK_00480b4c;
                          uVar6 = __vbaHresultCheckObj();
                          *(undefined4 *)(unaff_EBP + -0x1e0) = uVar6;
                        }
                        else {
                          *(undefined4 *)(unaff_EBP + -0x1e0) = 0;
                        }
                        *(undefined **)(puVar23 + -4) = &DAT_0042698c;
                        *(undefined4 *)(puVar23 + -8) = 0;
                        *(undefined **)(puVar23 + -0xc) = &UNK_00480b67;
                        uVar6 = __vbaCastObj();
                        *(undefined4 *)(puVar23 + -4) = uVar6;
                        *(int *)(puVar23 + -8) = unaff_EBP + -0x44;
                        *(undefined **)(puVar23 + -0xc) = &UNK_00480b71;
                        uVar6 = __vbaObjSet();
                        *(undefined4 *)(puVar23 + -4) = uVar6;
                        iVar12 = *DAT_0086d0e0;
                        *(int **)(puVar23 + -8) = DAT_0086d0e0;
                        pcVar2 = *(code **)(iVar12 + 0x1ac);
                        piVar19 = (int *)(puVar23 + -0xc);
                        *(undefined **)(puVar23 + -0xc) = &UNK_00480b85;
                        uVar6 = (*pcVar2)();
                        uVar46 = 0;
                        *(undefined4 *)(unaff_EBP + -0xe0) = uVar6;
                        if (*(int *)(unaff_EBP + -0xe0) < 0) {
                          *(undefined4 *)((int)piVar19 + -4) = 0x1ac;
                          *(undefined **)((int)piVar19 + -8) = &DAT_00426488;
                          *(int **)((int)piVar19 + -0xc) = DAT_0086d0e0;
                          *(undefined4 *)((int)piVar19 + -0x10) = *(undefined4 *)(unaff_EBP + -0xe0)
                          ;
                          *(undefined **)((int)piVar19 + -0x14) = &UNK_00480bb1;
                          uVar6 = __vbaHresultCheckObj();
                          *(undefined4 *)(unaff_EBP + -0x1e4) = uVar6;
                        }
                        else {
                          *(undefined4 *)(unaff_EBP + -0x1e4) = 0;
                        }
                        *(undefined4 *)((int)piVar19 + -4) = 0x480bc8;
                        __vbaFreeObj();
                      }
                    }
                    if (DAT_0086db44 != 0) {
                      *(undefined4 *)((int)piVar19 + -4) = 600;
                      *(undefined4 *)((int)piVar19 + -8) = 800;
                      *(undefined4 *)((int)piVar19 + -0xc) = 0;
                      *(undefined4 *)((int)piVar19 + -0x10) = 0;
                      *(int *)((int)piVar19 + -0x14) = unaff_EBP + -0x158;
                      *(undefined4 *)((int)piVar19 + -0x18) = 0x480bed;
                      FUN_005d57ca();
                      puVar7 = *(undefined1 **)(unaff_EBP + -0x118);
                      bVar44 = SBORROW2(0xff,*(short *)(puVar7 + 0x34));
                      iVar12 = CONCAT22(extraout_var_00,0xff - *(short *)(puVar7 + 0x34));
LAB_00480bfb:
                      bVar43 = true;
                      if (bVar44) goto LAB_00480878;
                      *(int *)((int)piVar19 + -4) = iVar12;
                      *(undefined4 *)((int)piVar19 + -8) = 0xff;
                      *(undefined4 *)((int)piVar19 + -0xc) = 0xff;
                      *(undefined4 *)((int)piVar19 + -0x10) = 0xff;
                      *(undefined4 *)((int)piVar19 + -0x14) = 0x480c16;
                      uVar6 = FUN_005e8773();
                      *(undefined4 *)((int)piVar19 + -4) = uVar6;
                      *(int *)((int)piVar19 + -8) = unaff_EBP + -0x18;
                      *(int *)((int)piVar19 + -0xc) = *(int *)(unaff_EBP + -0x118) + 0x1c;
                      *(int *)((int)piVar19 + -0x10) = *(int *)(unaff_EBP + -0x118) + 0x14;
                      *(int *)((int)piVar19 + -0x14) = unaff_EBP + -0x28;
                      *(int *)((int)piVar19 + -0x18) = unaff_EBP + -0x158;
                      *(undefined4 **)((int)piVar19 + -0x1c) = &DAT_0086d284;
                      *(undefined4 *)((int)piVar19 + -0x20) = 0x480c44;
                      FUN_005eae20();
                    }
                    *(undefined4 *)(unaff_EBP + -0x118) = 0;
                    *(undefined4 *)((int)piVar19 + -4) = 0x480c50;
                    FUN_0055eaa2();
                    if (**(int **)(unaff_EBP + 8) == 1) {
                      *(undefined4 *)((int)piVar19 + -4) = DAT_0086c77c;
                      *(int *)((int)piVar19 + -8) = unaff_EBP + -0x40;
                      *(undefined4 *)((int)piVar19 + -0xc) = 0x480c67;
                      __vbaAryLock();
                      *(undefined4 *)((int)piVar19 + -4) = 1;
                      *(undefined4 *)((int)piVar19 + -8) = *(undefined4 *)(unaff_EBP + -0x40);
                      *(undefined4 *)((int)piVar19 + -0xc) = 0x480c71;
                      uVar6 = __vbaDerefAry1();
                      *(undefined4 *)((int)piVar19 + -4) = uVar6;
                      *(undefined4 *)((int)piVar19 + -8) = 0x480c77;
                      FUN_005c29ce();
                      *(int *)((int)piVar19 + -8) = unaff_EBP + -0x40;
                      *(undefined4 *)((int)piVar19 + -0xc) = 0x480c80;
                      __vbaAryUnlock();
                      piVar19 = (int *)((int)piVar19 + -4);
                      goto LAB_00480d48;
                    }
                    if (**(int **)(unaff_EBP + 8) == 2) {
                      *(undefined2 **)((int)piVar19 + -4) = &DAT_0086d6c2;
                      *(undefined4 *)((int)piVar19 + -8) = 0x480d48;
                      uVar9 = FUN_0047acf5();
                      return uVar9;
                    }
                    if (DAT_0086d630 == 0) goto LAB_00480d48;
                    if (DAT_0086d62c != 1) {
                      if (DAT_0086d088 == 0x58) {
                        *(undefined4 *)(unaff_EBP + -0xd0) = 1;
                        *(int *)((int)piVar19 + -4) = unaff_EBP + -0xd0;
                        *(undefined4 *)((int)piVar19 + -8) = 0x480d48;
                        FUN_0047b0dd();
                        piVar19 = (int *)((int)piVar19 + -4);
                      }
                      goto LAB_00480d48;
                    }
                    bVar44 = SCARRY2(DAT_0086d62e,1);
                    puVar7 = (undefined1 *)CONCAT22(DAT_0086d630 >> 0xf,DAT_0086d62e + 1);
code_r0x00480cbf:
                    if (!bVar44) {
                      DAT_0086d62e = (short)puVar7;
                      if (((DAT_0086d62e % 2 == 0) && (DAT_0086d62e < 0x82)) ||
                         (DAT_0086d62e < 0x4c)) {
                        *(undefined4 *)(unaff_EBP + -0xd0) = 0;
                        *(int *)((int)piVar19 + -4) = unaff_EBP + -0xd0;
                        *(undefined4 *)((int)piVar19 + -8) = 0x480d09;
                        FUN_0047b0dd();
                        piVar19 = (int *)((int)piVar19 + -4);
                      }
                      else if (0x81 < DAT_0086d62e) {
                        DAT_0086d62c = 2;
                        DAT_0086d62e = 0;
                      }
LAB_00480d48:
                      *(undefined4 *)((int)piVar19 + -4) = 1;
                      *(undefined4 *)((int)piVar19 + -8) = 0x480d4f;
                      sVar4 = FUN_005d23fd();
                      if (sVar4 != 0 && DAT_0086d790 == '\0') {
                        *(undefined4 *)((int)piVar19 + -4) = 0x480d6f;
                        FUN_00482334();
                      }
                      if (DAT_0086e148 != 0) {
                        uVar45 = DAT_00872a38 == 0;
                        if ((bool)uVar45) {
                          *(int **)((int)piVar19 + -4) = &DAT_00872a38;
                          *(undefined4 *)((int)piVar19 + -8) = 0x99bb6;
                          *(undefined4 *)((int)piVar19 + -0xc) = 10;
                          *(undefined4 *)((int)piVar19 + -0x10) = 0x480d98;
                          FUN_004772d4();
                          *(undefined4 *)((int)piVar19 + -8) = 0x480d9d;
                          uVar9 = FUN_0047d2b7();
                          if ((bool)uVar45) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                            halt_baddata();
                          }
                          return uVar9;
                        }
                        *(int **)(unaff_EBP + -0x1e8) = &DAT_00872a38;
                        *(undefined4 *)(unaff_EBP + -0xe0) = **(undefined4 **)(unaff_EBP + -0x1e8);
                        iVar12 = **(int **)(unaff_EBP + -0xe0);
                        *(undefined4 *)((int)piVar19 + -4) = *(undefined4 *)(unaff_EBP + -0xe0);
                        pcVar2 = *(code **)(iVar12 + 0x8f8);
                        puVar24 = (undefined4 *)((int)piVar19 + -8);
                        piVar19 = (int *)((int)piVar19 + -8);
                        *puVar24 = 0x480dce;
                        uVar6 = (*pcVar2)();
                        *(undefined4 *)(unaff_EBP + -0xe4) = uVar6;
                        if (*(int *)(unaff_EBP + -0xe4) < 0) {
                          *(undefined4 *)((int)piVar19 + -4) = 0x8f8;
                          *(undefined **)((int)piVar19 + -8) = &DAT_0042660c;
                          *(undefined4 *)((int)piVar19 + -0xc) = *(undefined4 *)(unaff_EBP + -0xe0);
                          *(undefined4 *)((int)piVar19 + -0x10) = *(undefined4 *)(unaff_EBP + -0xe4)
                          ;
                          *(undefined4 *)((int)piVar19 + -0x14) = 0x480dfa;
                          uVar6 = __vbaHresultCheckObj();
                          *(undefined4 *)(unaff_EBP + -0x1ec) = uVar6;
                        }
                        else {
                          *(undefined4 *)(unaff_EBP + -0x1ec) = 0;
                        }
                      }
                      if (DAT_0086d77c == 1) {
                        *(undefined4 *)((int)piVar19 + -4) = 0x480e17;
                        FUN_005b8973();
                      }
                      DAT_0086d2c0 = 0;
                      iVar12 = *DAT_0086d214;
                      *(int **)((int)piVar19 + -4) = DAT_0086d214;
                      pcVar2 = *(code **)(iVar12 + 0x2c);
                      puVar25 = (undefined1 *)((int)piVar19 + -8);
                      *(undefined4 *)((int)piVar19 + -8) = 0x480e2f;
                      uVar6 = (*pcVar2)();
                      *(undefined4 *)(unaff_EBP + -0xe0) = uVar6;
                      if (*(int *)(unaff_EBP + -0xe0) < 0) {
                        *(undefined4 *)(puVar25 + -4) = 0x2c;
                        *(undefined **)(puVar25 + -8) = &DAT_00426960;
                        *(int **)(puVar25 + -0xc) = DAT_0086d214;
                        *(undefined4 *)(puVar25 + -0x10) = *(undefined4 *)(unaff_EBP + -0xe0);
                        *(undefined4 *)(puVar25 + -0x14) = 0x480e58;
                        uVar6 = __vbaHresultCheckObj();
                        *(undefined4 *)(unaff_EBP + -0x1f0) = uVar6;
                      }
                      else {
                        *(undefined4 *)(unaff_EBP + -0x1f0) = 0;
                      }
                      iVar12 = *DAT_0086d0e0;
                      *(int **)(puVar25 + -4) = DAT_0086d0e0;
                      pcVar2 = *(code **)(iVar12 + 0xa8);
                      puVar26 = puVar25 + -8;
                      *(undefined4 *)(puVar25 + -8) = 0x480e7a;
                      uVar6 = (*pcVar2)();
                      *(undefined4 *)(unaff_EBP + -0xe0) = uVar6;
                      if (*(int *)(unaff_EBP + -0xe0) < 0) {
                        *(undefined4 *)(puVar26 + -4) = 0xa8;
                        *(undefined **)(puVar26 + -8) = &DAT_00426488;
                        *(int **)(puVar26 + -0xc) = DAT_0086d0e0;
                        *(undefined4 *)(puVar26 + -0x10) = *(undefined4 *)(unaff_EBP + -0xe0);
                        *(undefined4 *)(puVar26 + -0x14) = 0x480ea6;
                        uVar6 = __vbaHresultCheckObj();
                        *(undefined4 *)(unaff_EBP + -500) = uVar6;
                      }
                      else {
                        *(undefined4 *)(unaff_EBP + -500) = 0;
                      }
                      *(undefined4 *)(puVar26 + -4) = 0x480eba;
                      FUN_00479504();
                      *(undefined4 *)(puVar26 + -4) = 0x480ebf;
                      uVar9 = FUN_005a8001();
                      *(undefined **)(puVar26 + -4) = &DAT_00480ef7;
                      return uVar9;
                    }
                  } while( true );
                }
                goto LAB_00480213;
              }
LAB_00480599:
              if (bVar43) {
                piVar19[-1] = (int)FUN_00480f16;
                __vbaErrorOverflow();
                *piVar19 = unaff_EBP;
                piVar19[-1] = 0x480f23;
                __vbaChkstk();
                piVar19[-8] = (int)(piVar19 + -6);
                *(undefined4 *)(piVar19[-8] + 0x14) = 0x3f800000;
                *(undefined4 *)(piVar19[-8] + 0x10) = 0;
                piVar41 = piVar19;
                if ((*(short *)piVar19[3] != 0) || (DAT_0086c11c == 0)) {
                  *(undefined4 *)piVar19[-8] = 0;
                  *(undefined4 *)(piVar19[-8] + 4) = 0;
                  *(undefined4 *)(piVar19[-8] + 8) = 800;
                  *(undefined4 *)(piVar19[-8] + 0xc) = 600;
                  piVar19[-1] = (int)extraout_ECX_15;
                  piVar19[-1] = 0;
                  piVar19[-2] = (int)extraout_ECX_15;
                  piVar19[-2] = 0;
                  piVar19[-3] = 0x480f7e;
                  uVar48 = FUN_005d579a();
                  *(undefined8 *)(piVar19 + -10) = uVar48;
                  piVar19[-1] = (int)(piVar19 + -10);
                  piVar19[-2] = (int)&DAT_0086d290;
                  piVar19[-3] = 8;
                  piVar19[-4] = 0x480f94;
                  __vbaCopyBytes();
                  piVar19[-1] = extraout_ECX_16;
                  piVar19[-1] = 0;
                  piVar19[-2] = extraout_ECX_16;
                  piVar19[-2] = 0;
                  piVar19[-3] = 0x480fa5;
                  uVar48 = FUN_005d579a();
                  *(undefined8 *)(piVar19 + -0xc) = uVar48;
                  piVar19[-1] = (int)(piVar19 + -0xc);
                  piVar19[-2] = (int)&DAT_0086d298;
                  piVar19[-3] = 8;
                  piVar19[-4] = 0x480fbb;
                  __vbaCopyBytes();
                  goto LAB_0048156d;
                }
                if ((*(short *)piVar19[2] == 0) && (DAT_0086c11c == 1)) {
                  piVar19[-0x1d] = 0;
                }
                else {
                  piVar19[-0x1d] = 1;
                }
                if ((*(short *)piVar19[2] == -1) && (DAT_0086c11c == 2)) {
                  piVar19[-0x1e] = 0;
                }
                else {
                  piVar19[-0x1e] = 1;
                }
                if ((piVar19[-0x1d] & piVar19[-0x1e]) == 0) {
                  *(undefined4 *)piVar19[-8] = 0;
                  *(undefined4 *)(piVar19[-8] + 4) = 0;
                  *(undefined4 *)(piVar19[-8] + 8) = 800;
                  if (DAT_0086c000 == 0) {
                    fVar47 = (float10)600.0 / (float10)2.0;
                    puVar8 = extraout_ECX_15;
                  }
                  else {
                    piVar19[-1] = 0x40000000;
                    piVar19[-2] = 0;
                    piVar19[-3] = 0x48104c;
                    fVar47 = (float10)_adj_fdiv_m64();
                    puVar8 = extraout_ECX_17;
                  }
                  fVar47 = fVar47 - (float10)1.0;
                  bVar43 = (uVar46 & 0xd) == 0;
                  if (!bVar43) goto LAB_004814dd;
                  piVar19[-1] = 0x481061;
                  uVar6 = __vbaFpI4();
                  iVar12 = piVar19[-8];
                  *(undefined4 *)(iVar12 + 0xc) = uVar6;
                  piVar19[-1] = iVar12;
                  piVar19[-1] = 0;
                  piVar19[-2] = iVar12;
                  piVar19[-2] = 0;
                  piVar19[-3] = 0x481078;
                  uVar48 = FUN_005d579a();
                  *(undefined8 *)(piVar19 + -0xe) = uVar48;
                  piVar19[-1] = (int)(piVar19 + -0xe);
                  piVar19[-2] = (int)&DAT_0086d290;
                  piVar19[-3] = 8;
                  piVar19[-4] = 0x48108e;
                  __vbaCopyBytes();
                  if (DAT_0086c000 == 0) {
                    fVar47 = (float10)-600.0 / (float10)4.0;
                    puVar8 = extraout_ECX_18;
                  }
                  else {
                    piVar19[-1] = 0x40100000;
                    piVar19[-2] = 0;
                    piVar19[-3] = 0x4810b6;
                    fVar47 = (float10)_adj_fdiv_m64();
                    puVar8 = extraout_ECX_19;
                  }
                  bVar44 = (uVar46 & 0xd) == 0;
                }
                else {
                  if ((*(short *)piVar19[2] == -1) && (DAT_0086c11c == 1)) {
                    piVar19[-0x20] = 0;
                  }
                  else {
                    piVar19[-0x20] = 1;
                  }
                  if ((*(short *)piVar19[2] == 0) && (DAT_0086c11c == 2)) {
                    piVar19[-0x21] = 0;
                  }
                  else {
                    piVar19[-0x21] = 1;
                  }
                  if ((piVar19[-0x20] & piVar19[-0x21]) == 0) {
                    *(undefined4 *)piVar19[-8] = 0;
                    *(undefined4 *)(piVar19[-8] + 4) = 0x12d;
                    *(undefined4 *)(piVar19[-8] + 8) = 800;
                    if (DAT_0086c000 == 0) {
                      fVar47 = (float10)600.0 / (float10)2.0;
                      puVar8 = extraout_ECX_15;
                    }
                    else {
                      piVar19[-1] = 0x40000000;
                      piVar19[-2] = 0;
                      piVar19[-3] = 0x481188;
                      fVar47 = (float10)_adj_fdiv_m64();
                      puVar8 = extraout_ECX_20;
                    }
                    fVar47 = fVar47 - (float10)1.0;
                    bVar43 = (uVar46 & 0xd) == 0;
                    if (!bVar43) goto LAB_00481380;
                    piVar19[-1] = 0x48119d;
                    uVar6 = __vbaFpI4();
                    puVar8 = (undefined4 *)piVar19[-8];
                    puVar8[3] = uVar6;
                    if (DAT_0086c000 == 0) {
                      fVar47 = (float10)600.0 / (float10)2.0;
                    }
                    else {
                      piVar19[-1] = 0x40000000;
                      piVar19[-2] = 0;
                      piVar19[-3] = 0x4811cb;
                      fVar47 = (float10)_adj_fdiv_m64();
                      puVar8 = extraout_ECX_21;
                    }
                    bVar43 = (uVar46 & 0xd) == 0;
                    if (!bVar43) goto LAB_00481380;
                    piVar19[-0x22] = (int)(float)fVar47;
                    piVar19[-1] = (int)puVar8;
                    piVar19[-1] = piVar19[-0x22];
                    piVar19[-2] = (int)puVar8;
                    piVar19[-2] = 0;
                    piVar19[-3] = 0x4811f0;
                    uVar48 = FUN_005d579a();
                    *(undefined8 *)(piVar19 + -0x12) = uVar48;
                    piVar19[-1] = (int)(piVar19 + -0x12);
                    piVar19[-2] = (int)&DAT_0086d290;
                    piVar19[-3] = 8;
                    piVar19[-4] = 0x481206;
                    __vbaCopyBytes();
                    if (DAT_0086c000 == 0) {
                      fVar47 = (float10)600.0 / (float10)4.0;
                      uVar6 = extraout_ECX_22;
                    }
                    else {
                      piVar19[-1] = 0x40100000;
                      piVar19[-2] = 0;
                      piVar19[-3] = 0x48122e;
                      fVar47 = (float10)_adj_fdiv_m64();
                      uVar6 = extraout_ECX_23;
                    }
                    bVar44 = (uVar46 & 0xd) == 0;
                    if (!bVar44) goto LAB_00481447;
                    piVar19[-0x23] = (int)(float)fVar47;
                    piVar19[-1] = uVar6;
                    piVar19[-1] = piVar19[-0x23];
                    piVar19[-2] = uVar6;
                    piVar19[-2] = 0;
                    piVar19[-3] = 0x481253;
                    uVar48 = FUN_005d579a();
                    *(undefined8 *)(piVar19 + -0x14) = uVar48;
                    piVar19[-1] = (int)(piVar19 + -0x14);
                    piVar19[-2] = (int)&DAT_0086d298;
                    piVar19[-3] = 8;
                    piVar19[-4] = 0x481269;
                    __vbaCopyBytes();
                    goto LAB_0048156d;
                  }
                  if ((*(short *)piVar19[2] == 0) && (DAT_0086c11c == 3)) {
                    piVar19[-0x24] = 0;
                  }
                  else {
                    piVar19[-0x24] = 1;
                  }
                  if ((*(short *)piVar19[2] == -1) && (DAT_0086c11c == 4)) {
                    piVar19[-0x25] = 0;
                  }
                  else {
                    piVar19[-0x25] = 1;
                  }
                  if ((piVar19[-0x24] & piVar19[-0x25]) != 0) {
                    if ((*(short *)piVar19[2] == -1) && (DAT_0086c11c == 3)) {
                      piVar19[-0x27] = 0;
                    }
                    else {
                      piVar19[-0x27] = 1;
                    }
                    if ((*(short *)piVar19[2] == 0) && (DAT_0086c11c == 4)) {
                      piVar19[-0x28] = 0;
                    }
                    else {
                      piVar19[-0x28] = 1;
                    }
                    if ((piVar19[-0x27] & piVar19[-0x28]) != 0) goto LAB_0048156d;
                    if (DAT_0086c000 != 0) {
                      piVar19[-1] = 0x40000000;
                      piVar19[-2] = 0;
                      piVar19[-3] = 0x48143d;
                      _adj_fdiv_m64();
                    }
                    bVar44 = (uVar46 & 0xd) == 0;
                    goto LAB_00481447;
                  }
                  *(undefined4 *)piVar19[-8] = 0;
                  *(undefined4 *)(piVar19[-8] + 4) = 0;
                  if (DAT_0086c000 == 0) {
                    fVar47 = (float10)800.0 / (float10)2.0;
                    puVar8 = extraout_ECX_15;
                  }
                  else {
                    piVar19[-1] = 0x40000000;
                    piVar19[-2] = 0;
                    piVar19[-3] = 0x481302;
                    fVar47 = (float10)_adj_fdiv_m64();
                    puVar8 = extraout_ECX_24;
                  }
                  fVar47 = fVar47 - (float10)1.0;
                  bVar44 = false;
                  if ((uVar46 & 0xd) == 0) {
                    piVar19[-1] = 0x481317;
                    uVar6 = __vbaFpI4();
                    iVar12 = piVar19[-8];
                    *(undefined4 *)(iVar12 + 8) = uVar6;
                    *(undefined4 *)(piVar19[-8] + 0xc) = 600;
                    piVar19[-1] = iVar12;
                    piVar19[-1] = 0;
                    piVar19[-2] = iVar12;
                    piVar19[-2] = 0;
                    piVar19[-3] = 0x481338;
                    uVar48 = FUN_005d579a();
                    *(undefined8 *)(piVar19 + -0x16) = uVar48;
                    piVar19[-1] = (int)(piVar19 + -0x16);
                    piVar19[-2] = (int)&DAT_0086d290;
                    piVar19[-3] = 8;
                    piVar19[-4] = 0x48134e;
                    __vbaCopyBytes();
                    piVar19[-1] = (int)extraout_ECX_25;
                    piVar19[-1] = 0;
                    if (DAT_0086c000 == 0) {
                      fVar47 = (float10)-800.0 / (float10)4.0;
                      puVar8 = extraout_ECX_25;
                    }
                    else {
                      piVar19[-2] = 0x40100000;
                      piVar19[-3] = 0;
                      piVar19[-4] = 0x48137c;
                      fVar47 = (float10)_adj_fdiv_m64();
                      puVar8 = extraout_ECX_26;
                    }
                    piVar41 = piVar19 + -1;
                    bVar43 = (uVar46 & 0xd) == 0;
                    goto LAB_00481380;
                  }
                }
                if (!bVar44) goto LAB_00481447;
                piVar19[-0x1f] = (int)(float)fVar47;
                piVar19[-1] = (int)puVar8;
                piVar19[-1] = piVar19[-0x1f];
                piVar19[-2] = (int)puVar8;
                piVar19[-2] = 0;
                piVar19[-3] = 0x4810d5;
                uVar48 = FUN_005d579a();
                *(undefined8 *)(piVar19 + -0x10) = uVar48;
                piVar19[-1] = (int)(piVar19 + -0x10);
                piVar19[-2] = (int)&DAT_0086d298;
                piVar19[-3] = 8;
                piVar19[-4] = 0x4810eb;
                __vbaCopyBytes();
                goto LAB_0048156d;
              }
              *(undefined1 **)(*(int *)(unaff_EBP + -0x118) + 0x24) = puVar7;
            } while( true );
          }
          goto LAB_00480384;
        }
      }
    }
  }
  goto LAB_00480213;
LAB_00481447:
  if (!bVar44) goto LAB_004815be;
  *(undefined4 *)((int)piVar41 + -4) = 0x481452;
  uVar6 = __vbaFpI4();
  puVar8 = (undefined4 *)piVar19[-8];
  *puVar8 = uVar6;
  *(undefined4 *)(piVar19[-8] + 4) = 0;
  if (DAT_0086c000 == 0) {
    fVar47 = (float10)800.0 / (float10)2.0;
  }
  else {
    *(undefined4 *)((int)piVar41 + -4) = 0x40000000;
    *(undefined4 *)((int)piVar41 + -8) = 0;
    *(undefined4 *)((int)piVar41 + -0xc) = 0x481486;
    fVar47 = (float10)_adj_fdiv_m64();
    puVar8 = extraout_ECX_27;
  }
  fVar47 = fVar47 - (float10)1.0;
  bVar43 = false;
  if ((uVar46 & 0xd) != 0) {
LAB_00481380:
    bVar44 = false;
    if (bVar43) {
      piVar19[-0x26] = (int)(float)fVar47;
      iVar12 = piVar19[-0x26];
      piVar41[-1] = (int)puVar8;
      piVar41[-1] = iVar12;
      piVar41[-2] = 0x48139b;
      uVar48 = FUN_005d579a();
      *(undefined8 *)(piVar19 + -0x18) = uVar48;
      *piVar41 = (int)(piVar19 + -0x18);
      piVar41[-1] = (int)&DAT_0086d298;
      piVar41[-2] = 8;
      piVar41[-3] = 0x4813b1;
      __vbaCopyBytes();
      piVar41 = piVar41 + 1;
      goto LAB_0048156d;
    }
    goto LAB_00481447;
  }
  *(undefined4 *)((int)piVar41 + -4) = 0x48149b;
  uVar6 = __vbaFpI4();
  puVar8 = (undefined4 *)piVar19[-8];
  puVar8[2] = uVar6;
  *(undefined4 *)(piVar19[-8] + 0xc) = 600;
  *(undefined4 **)((int)piVar41 + -4) = puVar8;
  *(undefined4 *)((int)piVar41 + -4) = 0;
  if (DAT_0086c000 == 0) {
    fVar47 = (float10)800.0 / (float10)2.0;
  }
  else {
    *(undefined4 *)((int)piVar41 + -8) = 0x40000000;
    *(undefined4 *)((int)piVar41 + -0xc) = 0;
    *(undefined4 *)((int)piVar41 + -0x10) = 0x4814d9;
    fVar47 = (float10)_adj_fdiv_m64();
    puVar8 = extraout_ECX_28;
  }
  piVar41 = (int *)((int)piVar41 + -4);
  bVar43 = (uVar46 & 0xd) == 0;
LAB_004814dd:
  bVar44 = false;
  if (bVar43) {
    piVar19[-0x29] = (int)(float)fVar47;
    iVar12 = piVar19[-0x29];
    piVar41[-1] = (int)puVar8;
    piVar41[-1] = iVar12;
    piVar41[-2] = 0x4814f8;
    uVar48 = FUN_005d579a();
    *(undefined8 *)(piVar19 + -0x1a) = uVar48;
    *piVar41 = (int)(piVar19 + -0x1a);
    piVar41[-1] = (int)&DAT_0086d290;
    piVar41[-2] = 8;
    p