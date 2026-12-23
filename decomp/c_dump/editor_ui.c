// SMBX-38A Decompilation Dump: editor_ui.c

// ==== FUN_0073dce9 @ 0x73dce9 (size=4129) ====
// DECOMPILATION FAILED: Exception while decompiling 0073dce9: process: timeout



// ==== FUN_007a51f2 @ 0x7a51f2 (size=741) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x007a5485) overlaps instruction at (ram,0x007a5484)
    */

void FUN_007a51f2(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  undefined6 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  __vbaStrMove();
  *(undefined4 *)(unaff_EBP + -0x1c8) = *(undefined4 *)(unaff_EBP + -0x44);
  *(undefined4 *)(unaff_EBP + -0x44) = 0;
  puVar6 = &DAT_0042a63c;
  uVar2 = __vbaObjSet(unaff_EBP + -0x3c,*(undefined4 *)(unaff_EBP + -0x1c8));
  uVar2 = __vbaCastObj(uVar2,puVar6);
  __vbaObjSet(unaff_EBP + -0x40,uVar2);
  FUN_0059b7a9(unaff_EBP + -0x40,0x21,6,unaff_EBP + -0x38,0xffffffff);
  __vbaFreeStr();
  __vbaFreeObjList(3,unaff_EBP + -0x3c,unaff_EBP + -0x40,unaff_EBP + -0x44);
  str_1501_Events(1,0xffffffff,0,unaff_EBP + -0x18c);
  (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),0);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x18c);
  str_2739_The_event_selected_can_be_triggered_when_the_pla(unaff_EBP + -0x18c);
  str_1570_Touch(7,*(undefined4 *)(unaff_EBP + -0x18));
  (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),100);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x18c);
  uVar2 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x304))(*(undefined4 *)(unaff_EBP + 8));
  __vbaObjSet(unaff_EBP + -0x44,uVar2);
  *(undefined4 *)(unaff_EBP + -0x18c) = 0x68;
  uVar2 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x780))
                    (*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x18c,unaff_EBP + -0x34);
  *(undefined4 *)(unaff_EBP + -400) = uVar2;
  if (*(int *)(unaff_EBP + -400) < 0) {
    uVar2 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_00425120,0x780);
    *(undefined4 *)(unaff_EBP + -0x1f0) = uVar2;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1f0) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x1cc) = *(undefined4 *)(unaff_EBP + -0x34);
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  __vbaStrMove();
  *(undefined4 *)(unaff_EBP + -0x1d0) = *(undefined4 *)(unaff_EBP + -0x44);
  *(undefined4 *)(unaff_EBP + -0x44) = 0;
  puVar6 = &DAT_0042a63c;
  uVar2 = __vbaObjSet(unaff_EBP + -0x3c,*(undefined4 *)(unaff_EBP + -0x1d0));
  uVar2 = __vbaCastObj(uVar2,puVar6);
  __vbaObjSet(unaff_EBP + -0x40,uVar2);
  FUN_0059b7a9(unaff_EBP + -0x40,100,6,unaff_EBP + -0x38,0xffffffff);
  __vbaFreeStr();
  __vbaFreeObjList(3,unaff_EBP + -0x3c,unaff_EBP + -0x40,unaff_EBP + -0x44);
  str_1963_Choose_how_the_event_triggers_when_the_player_to(unaff_EBP + -0x18c);
  uVar5 = 5;
  str_531_Mode(5,*(undefined4 *)(unaff_EBP + -0x18));
  uVar4 = 0x65;
  uVar2 = *(undefined4 *)(unaff_EBP + 8);
  (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))();
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x18c);
  __vbaRedim(0x880,0x10,unaff_EBP + -0x68,0,1,2,0);
  str_2314_Trigger_when_entering();
  *(undefined4 *)(unaff_EBP + -0x70) = uVar2;
  *(undefined4 *)(unaff_EBP + -0x78) = 8;
  __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x68),0);
  __vbaVarCopy();
  str_1528_Trigger_when_level_completion();
  *(undefined4 *)(unaff_EBP + -0x80) = uVar4;
  *(undefined4 *)(unaff_EBP + -0x88) = 8;
  __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x68),1);
  __vbaVarCopy();
  str_590_Trigger_only_once();
  *(undefined4 *)(unaff_EBP + -0x90) = uVar5;
  *(undefined4 *)(unaff_EBP + -0x98) = 8;
  __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x68),2);
  __vbaVarCopy();
  rtcArray(unaff_EBP + -0x54,unaff_EBP + -0x68);
  __vbaErase(0,unaff_EBP + -0x68);
  __vbaVarMove();
  FUN_0065e588(unaff_EBP + -0x2c);
  *(int *)(unaff_EBP + -0x70) = unaff_EBP + -0x1c;
  *(undefined4 *)(unaff_EBP + -0x78) = 0x4003;
  *(int *)(unaff_EBP + -0x80) = unaff_EBP + -0x2c;
  *(undefined4 *)(unaff_EBP + -0x88) = 0x400c;
  FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x007a54d5();
  if ((int)uVar3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = in((short)((uint6)uVar3 >> 0x20));
  *unaff_EDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_007538f5 @ 0x7538f5 (size=9459) ====
// DECOMPILATION FAILED: Exception while decompiling 007538f5: process: timeout



// ==== FUN_007683a7 @ 0x7683a7 (size=2823) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x007683ac) overlaps instruction at (ram,0x007683ab)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00768bf7) */
/* WARNING: Removing unreachable block (ram,0x00769050) */
/* WARNING: Removing unreachable block (ram,0x00768c22) */
/* WARNING: Removing unreachable block (ram,0x00768fb3) */
/* WARNING: Removing unreachable block (ram,0x00768f70) */
/* WARNING: Removing unreachable block (ram,0x0076918a) */
/* WARNING: Removing unreachable block (ram,0x00769208) */
/* WARNING: Removing unreachable block (ram,0x00769193) */
/* WARNING: Removing unreachable block (ram,0x00759a63) */
/* WARNING: Removing unreachable block (ram,0x00759aa2) */
/* WARNING: Removing unreachable block (ram,0x00759a9c) */
/* WARNING: Removing unreachable block (ram,0x00759af6) */
/* WARNING: Removing unreachable block (ram,0x00759b14) */
/* WARNING: Removing unreachable block (ram,0x00759b6d) */
/* WARNING: Removing unreachable block (ram,0x00759b65) */
/* WARNING: Removing unreachable block (ram,0x00759b7e) */
/* WARNING: Removing unreachable block (ram,0x00759b18) */
/* WARNING: Removing unreachable block (ram,0x00759b80) */
/* WARNING: Removing unreachable block (ram,0x00759b83) */
/* WARNING: Removing unreachable block (ram,0x00759b8b) */
/* WARNING: Removing unreachable block (ram,0x00759bc5) */
/* WARNING: Removing unreachable block (ram,0x00759bc9) */
/* WARNING: Removing unreachable block (ram,0x00759c4a) */
/* WARNING: Removing unreachable block (ram,0x00759bd2) */
/* WARNING: Removing unreachable block (ram,0x00759bd4) */
/* WARNING: Removing unreachable block (ram,0x00759bdc) */
/* WARNING: Removing unreachable block (ram,0x00759c1a) */
/* WARNING: Removing unreachable block (ram,0x0075963a) */
/* WARNING: Removing unreachable block (ram,0x00759b21) */
/* WARNING: Removing unreachable block (ram,0x00759640) */

uint FUN_007683a7(void)

{
  short *psVar1;
  longlong lVar2;
  code *pcVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int *piVar13;
  undefined4 *puVar14;
  char extraout_CL;
  byte extraout_CL_00;
  char extraout_CL_01;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  byte *extraout_ECX_04;
  byte extraout_DL;
  int extraout_EDX;
  byte *pbVar15;
  undefined4 ***unaff_EBX;
  undefined2 uVar16;
  undefined *unaff_EBP;
  undefined *puVar17;
  undefined1 **ppuVar18;
  undefined4 *unaff_ESI;
  char *unaff_EDI;
  byte bVar19;
  char cVar20;
  byte in_AF;
  undefined1 uVar21;
  bool bVar22;
  bool bVar23;
  ushort in_FPUStatusWord;
  undefined8 uVar24;
  undefined6 uVar25;
  undefined4 uStack_45f7;
  undefined4 *puStack_45f3;
  undefined4 **ppuStack_45ef;
  void *pvStack_45eb;
  char *pcStack_45e7;
  undefined4 **ppuStack_45e3;
  int *piStack_45df;
  int *piStack_45db;
  char ***pppcStack_45d7;
  undefined4 ******ppppppuStack_45d3;
  int *piStack_45cf;
  undefined1 ****ppppuStack_45cb;
  int *piStack_45c7;
  char **ppcStack_45c3;
  undefined1 ***pppuStack_45bf;
  undefined4 ******ppppppuStack_45bb;
  undefined4 **ppuStack_45b7;
  char *pcStack_45b3;
  undefined4 *puStack_45af;
  undefined4 **ppuStack_45ab;
  void *pvStack_45a7;
  char *pcStack_45a3;
  undefined4 ****ppppuStack_459f;
  int *piStack_459b;
  int *piStack_4597;
  undefined4 ****ppppuStack_4593;
  undefined4 **ppuStack_458f;
  int *piStack_458b;
  undefined4 *****pppppuStack_4587;
  int *piStack_4583;
  char **ppcStack_457f;
  undefined4 *****pppppuStack_457b;
  undefined4 ******ppppppuStack_4577;
  undefined4 *****pppppuStack_4573;
  char *pcStack_456f;
  undefined4 *****pppppuStack_456b;
  undefined4 ***pppuStack_4567;
  undefined4 *puStack_4563;
  undefined *puStack_455f;
  undefined4 *puStack_455b;
  undefined4 *****pppppuStack_4557;
  undefined *puStack_4553;
  undefined1 *puStack_454f;
  int *piStack_454b;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 *****pppppuStack_10;
  undefined1 *puStack_c;
  undefined4 *****pppppuStack_8;
  undefined4 *puStack_4;
  
code_r0x007683a7:
  *(int *)(unaff_EBP + -0x6c) = 0;
  if (*(int *)(unaff_EBP + -0x6c) != 0) {
    puStack_4 = (undefined4 *)0x7683b7;
    iVar6 = FUN_0076e100();
    if (iVar6 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (extraout_ECX_00 != 1 && unaff_EBP != (undefined *)0xffffffff) {
      in(0x83);
      pcVar3 = (code *)swi(3);
      uVar7 = (*pcVar3)();
      return uVar7;
    }
    pcVar3 = (code *)swi(3);
    uVar7 = (*pcVar3)();
    return uVar7;
  }
  iVar6 = *(int *)(DAT_0086c19c + *(int *)(unaff_EBP + -0x34) * 4);
  bVar22 = SCARRY4(iVar6,*(int *)(*(int *)(unaff_EBP + 8) + 0x70));
  puStack_4 = (undefined4 *)(iVar6 + *(int *)(*(int *)(unaff_EBP + 8) + 0x70));
  puVar14 = unaff_ESI;
  pcVar12 = unaff_EDI;
LAB_007683d0:
  bVar23 = true;
  if (bVar22) goto LAB_00768353;
  *(undefined4 **)(unaff_EBP + -0x20) = puStack_4;
  puVar17 = unaff_EBP;
  unaff_ESI = puVar14;
  unaff_EDI = pcVar12;
LAB_007683d9:
  *(undefined4 *)(puVar17 + -0x34) = 1;
  *(int *)(puVar17 + -0x70) = 0;
  if (*(int *)(puVar17 + -0x70) != 0) {
    puStack_4 = (undefined4 *)0x7683f0;
    iVar6 = FUN_00764619();
    if (-1 < iVar6) {
      *unaff_EDI = *unaff_EDI + extraout_CL;
      bVar22 = *unaff_EDI == '\0';
      unaff_EDI = (char *)0xc085d845;
      goto code_r0x0076843f;
    }
  }
  if (*(short *)(*(int *)(*(int *)(puVar17 + 8) + 0xf4) + *(int *)(puVar17 + -0x34) * 2) != 0) {
    puStack_4 = (undefined4 *)DAT_0086e0ac;
    pppppuStack_8 = (undefined4 *****)0x768413;
    FUN_00477387();
    pcVar3 = (code *)swi(3);
    uVar7 = (*pcVar3)();
    return uVar7;
  }
  while( true ) {
    *(undefined4 *)(puVar17 + -0x34) = 2;
    *(int *)(puVar17 + -0x74) = 0;
    if (*(int *)(puVar17 + -0x74) == 0) break;
    puStack_4 = (undefined4 *)0x76845d;
    puStack_4 = (undefined4 *)FUN_0077060d();
    if ((int)puStack_4 < 0) break;
    pppppuStack_8 = (undefined4 *****)(puVar17 + -0x30);
    puStack_c = puVar17 + -0x2c;
    pppppuStack_10 = *(undefined4 ******)(puVar17 + 8);
    puStack_14 = (undefined4 *)0x768439;
    (**(code **)(**(int **)(puVar17 + 8) + 0x9c0))();
    bVar22 = *(short *)(puVar17 + -0x28) == 0;
code_r0x0076843f:
    if (!bVar22) goto LAB_00768850;
  }
  unaff_EBP = puVar17;
  if (*(short *)(*(int *)(*(int *)(puVar17 + 8) + 0xf4) + *(int *)(puVar17 + -0x34) * 2) != 0) {
    puStack_4 = (undefined4 *)DAT_0086e0b0;
    pppppuStack_8 = (undefined4 *****)0x768480;
    uVar24 = FUN_00477387();
    unaff_ESI = (undefined4 *)*(undefined6 *)((int)((ulonglong)uVar24 >> 0x20) + -0x77);
    cVar20 = (char)((uint)unaff_EBX >> 8);
    unaff_EBX = (undefined4 ***)
                CONCAT22((short)((uint)unaff_EBX >> 0x10),
                         CONCAT11(cVar20 << 1 | cVar20 < '\0',(char)unaff_EBX));
    bVar19 = (byte)uVar24;
    pcVar12 = (char *)CONCAT31((int3)(CONCAT22((short)((ulonglong)uVar24 >> 0x10),
                                               CONCAT11(bVar19 / 0x66,bVar19)) >> 8),bVar19 % 0x66);
    *pcVar12 = *pcVar12 + bVar19 % 0x66;
    pbVar15 = puVar17 + -0x72af27b9;
    bVar19 = *pbVar15;
    *pbVar15 = *pbVar15 + extraout_CL_00;
    pcVar12[-0x73] = pcVar12[-0x73] << 1 | CARRY1(bVar19,extraout_CL_00);
    unaff_EBP = puVar17 + 4;
    pppppuStack_8 = *(undefined4 ******)(puVar17 + 0xc);
    puStack_c = (undefined1 *)0x7684a6;
    (**(code **)(**(int **)(puVar17 + 0xc) + 0x9c0))();
    psVar1 = (short *)(puVar17 + -0x24);
    puVar17 = unaff_EBP;
    if (*psVar1 != 0) {
LAB_00768850:
      puStack_4 = (undefined4 *)&UNK_00768873;
      pppppuStack_8 = (undefined4 *****)(puVar17 + -0x3c);
      puStack_c = (undefined1 *)0x768869;
      __vbaAryUnlock();
      pppppuStack_8 = (undefined4 *****)(puVar17 + -0x40);
      puStack_c = (undefined1 *)0x768872;
      uVar7 = __vbaAryUnlock();
      return uVar7;
    }
  }
  uVar21 = DAT_00872210 == 0;
  if ((bool)uVar21) {
    puStack_4 = &DAT_00872210;
    pppppuStack_8 = (undefined4 *****)0x372d44;
    puStack_c = &DAT_00000007;
    pppppuStack_10 = (undefined4 *****)0x7684cd;
    FUN_004772d4();
    pppppuStack_8 = (undefined4 *****)0x7684d2;
    iVar6 = FUN_00724c28();
    if ((bool)uVar21) goto LAB_007684d4;
    *(char *)((int)&DAT_0086e0bc + extraout_ECX_01) =
         *(char *)((int)&DAT_0086e0bc + extraout_ECX_01) + (char)((uint)iVar6 >> 8);
  }
  else {
LAB_007684d4:
    *(int **)(unaff_EBP + -0x78) = &DAT_00872210;
    *(undefined4 *)(unaff_EBP + -0x34) = **(undefined4 **)(unaff_EBP + -0x78);
    puStack_4 = (undefined4 *)0xffffffff;
    pppppuStack_8 = (undefined4 *****)&DAT_00000001;
    puStack_c = *(undefined1 **)(unaff_EBP + -0x34);
    pppppuStack_10 = (undefined4 *****)0x7684f5;
    uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x814))();
    in_FPUStatusWord = 0;
    *(undefined4 *)(unaff_EBP + -0x38) = uVar8;
    if (*(int *)(unaff_EBP + -0x38) < 0) {
      pppppuStack_8 = (undefined4 *****)0x814;
      puStack_c = &DAT_00425120;
      pppppuStack_10 = *(undefined4 ******)(unaff_EBP + -0x34);
      puStack_14 = *(undefined4 **)(unaff_EBP + -0x38);
      uStack_18 = 0x768515;
      uVar8 = __vbaHresultCheckObj();
      *(undefined4 *)(unaff_EBP + -0x7c) = uVar8;
      iVar6 = DAT_0086e0bc;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x7c) = 0;
      iVar6 = DAT_0086e0bc;
    }
  }
  bVar23 = SCARRY4(-iVar6,*(int *)(unaff_EBP + -0x20));
  puStack_4 = (undefined4 *)(-iVar6 + *(int *)(unaff_EBP + -0x20));
LAB_00768528:
  bVar22 = true;
  puVar14 = unaff_ESI;
  pcVar12 = unaff_EDI;
  if (bVar23) goto LAB_007683d0;
  bVar23 = SCARRY4(-DAT_0086e0b8,*(int *)(unaff_EBP + -0x1c));
  puStack_4 = (undefined4 *)(-DAT_0086e0b8 + *(int *)(unaff_EBP + -0x1c));
LAB_00768539:
  bVar22 = true;
  if (bVar23) goto LAB_007683d0;
  pppppuStack_8 = *(undefined4 ******)(unaff_EBP + 8);
  puStack_c = (undefined1 *)0x76854e;
  (**(code **)(**(int **)(unaff_EBP + 8) + 0x9d8))();
  puStack_14 = (undefined4 *)0x768559;
  iVar6 = FUN_00477292();
  if (iVar6 == 0) goto LAB_007685e7;
  bVar22 = DAT_00872b14 == 0;
  if (bVar22) {
    puStack_14 = &DAT_00872b14;
    uStack_18 = 0x36746a;
    uStack_1c = 7;
    uStack_20 = 0x76857b;
    uVar7 = FUN_004772d4();
    if (bVar22) {
      return uVar7;
    }
  }
  else {
    *(int **)(unaff_EBP + -0x80) = &DAT_00872b14;
  }
  *(undefined4 *)(unaff_EBP + -0x34) = **(undefined4 **)(unaff_EBP + -0x80);
  puStack_14 = (undefined4 *)(unaff_EBP + -0x24);
  uStack_18 = *(undefined4 *)(unaff_EBP + -0x34);
  uStack_1c = 0x7685a3;
  uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x708))();
  in_FPUStatusWord = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = uVar8;
  if (-1 < *(int *)(unaff_EBP + -0x38)) {
    *(undefined4 *)(unaff_EBP + -0x84) = 0;
    goto LAB_007685d2;
  }
  while( true ) {
    pppppuStack_10 = (undefined4 *****)0x708;
    puStack_14 = (undefined4 *)&DAT_00428c80;
    uStack_18 = *(undefined4 *)(unaff_EBP + -0x34);
    uStack_1c = *(undefined4 *)(unaff_EBP + -0x38);
    uStack_20 = 0x7685c3;
    uVar8 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x84) = uVar8;
LAB_007685d2:
    pppppuStack_10 = (undefined4 *****)0x7685df;
    __vbaStrCopy();
    pppppuStack_8 = (undefined4 *****)0x7685e7;
    __vbaFreeStr();
LAB_007685e7:
    *(undefined4 *)(unaff_EBP + -0x34) = 1;
    *(int *)(unaff_EBP + -0x88) = 0;
    if (*(int *)(unaff_EBP + -0x88) == 0) break;
    puStack_14 = (undefined4 *)0x768601;
    iVar6 = FUN_00778459();
    puVar11 = puVar14;
    if (iVar6 < 0) goto code_r0x00768683;
    pcVar9 = (char *)(iVar6 + -1);
    if (extraout_ECX_02 == 1) break;
    *pcVar9 = *pcVar9 + (char)pcVar9;
  }
  if (*(short *)(*(int *)(*(int *)(unaff_EBP + 8) + 0xf4) + *(int *)(unaff_EBP + -0x34) * 2) == 0) {
LAB_00768708:
    *(undefined4 *)(unaff_EBP + -0x34) = 2;
    *(int *)(unaff_EBP + -0x8c) = 0;
    if (*(int *)(unaff_EBP + -0x8c) == 0) {
      pcVar12 = *(char **)(*(int *)(unaff_EBP + 8) + 0xf4);
    }
    else {
      puStack_4 = (undefined4 *)0x768722;
      pcVar12 = (char *)func_0x00723109();
      pcVar9 = pcVar12;
      while ((int)pcVar9 < 0) {
        pcVar9 = (char *)((uint)pcVar12 & 0xc085fffb);
      }
      if (pcVar9 != (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_EBP = &LAB_8b08458b;
      *pcVar12 = *pcVar12 + (char)pcVar12;
    }
    bVar19 = 0;
    if (*(short *)(pcVar12 + *(int *)(unaff_EBP + -0x34) * 2) != 0) {
      puStack_4 = (undefined4 *)DAT_0086e0b0;
      pppppuStack_8 = (undefined4 *****)0x76874c;
      bVar4 = FUN_00477387();
      return (uint)(byte)(bVar4 + (9 < (bVar4 & 0xf) | in_AF) * -6 + (0x99 < bVar4 | bVar19) * -0x60
                         );
    }
    puVar17 = unaff_EBP;
    if (*(short *)(*(int *)(unaff_EBP + 8) + 200) != 0) {
      *(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x166) = 0xffff;
      puStack_4 = *(undefined4 **)(unaff_EBP + 8);
      pppppuStack_8 = (undefined4 *****)0x768850;
      (**(code **)(**(int **)(unaff_EBP + 8) + 0xae4))();
    }
    goto LAB_00768850;
  }
  puStack_4 = (undefined4 *)DAT_0086e0ac;
  pppppuStack_8 = (undefined4 *****)0x76862b;
  uVar25 = FUN_00477387();
  puVar11 = puVar14 + 1;
  out(*puVar14,(short)((uint6)uVar25 >> 0x20));
  *(int *)(unaff_EBP + -0x50) = (int)uVar25;
  *(undefined4 *)(unaff_EBP + -0x4c) = 1;
  *(undefined4 *)(unaff_EBP + -0x18) = 1;
  while( true ) {
    if (*(int *)(unaff_EBP + -0x50) < *(int *)(unaff_EBP + -0x18)) goto LAB_00768708;
    puStack_4 = (undefined4 *)0x1;
    pppppuStack_8 = (undefined4 *****)0x768662;
    uVar8 = FUN_0063e78b();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar8;
    pppppuStack_8 = *(undefined4 ******)(unaff_EBP + -0x18);
    puStack_c = DAT_0086e0ac;
    pppppuStack_10 = (undefined4 *****)0x768673;
    pppppuStack_8 = (undefined4 *****)__vbaDerefAry1();
    puStack_c = *(undefined1 **)(unaff_EBP + -0x14);
    pppppuStack_10 = DAT_0086cab4;
    puStack_14 = (undefined4 *)0x768682;
    puStack_c = (undefined1 *)__vbaDerefAry1();
code_r0x00768683:
    pppppuStack_10 = (undefined4 *****)&DAT_0042172c;
    puStack_14 = (undefined4 *)0x76868d;
    __vbaRecAssign();
    pppppuStack_8 = DAT_0086cab4;
    puStack_c = unaff_EBP + -0x3c;
    pppppuStack_10 = (undefined4 *****)0x76869c;
    __vbaAryLock();
    pppppuStack_8 = *(undefined4 ******)(unaff_EBP + -0x14);
    puStack_c = *(undefined1 **)(unaff_EBP + -0x3c);
    pppppuStack_10 = (undefined4 *****)0x7686a7;
    uVar8 = __vbaDerefAry1();
    *(undefined4 *)(unaff_EBP + -0x44) = uVar8;
    pppppuStack_8 = (undefined4 *****)(*(int *)(unaff_EBP + -0x44) + 0x18);
    puStack_c = (undefined1 *)(*(int *)(unaff_EBP + -0x44) + 0x10);
    pppppuStack_10 = *(undefined4 ******)(unaff_EBP + 8);
    puStack_14 = (undefined4 *)0x7686c6;
    (**(code **)(**(int **)(unaff_EBP + 8) + 0x9dc))();
    *(undefined2 *)(*(int *)(unaff_EBP + -0x44) + 0x30) = 0xffff;
    puStack_4 = (undefined4 *)0x7686d9;
    iVar6 = FUN_00477292();
    if (0 < iVar6) {
      puStack_4 = (undefined4 *)0x7686eb;
      __vbaStrCopy();
    }
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    puStack_4 = (undefined4 *)(unaff_EBP + -0x3c);
    pppppuStack_8 = (undefined4 *****)0x7686f8;
    __vbaAryUnlock();
    *(undefined2 *)(*(int *)(unaff_EBP + 8) + 200) = 0xffff;
    puStack_4 = (undefined4 *)(*(int *)(unaff_EBP + -0x18) + *(int *)(unaff_EBP + -0x4c));
    bVar23 = true;
    puVar14 = puVar11;
    if (SCARRY4(*(int *)(unaff_EBP + -0x18),*(int *)(unaff_EBP + -0x4c))) break;
    *(undefined4 **)(unaff_EBP + -0x18) = puStack_4;
  }
  while( true ) {
    bVar22 = true;
    if (bVar23) goto LAB_007683d0;
    lVar2 = (longlong)((int)puStack_4 / 0x20) * 0x20;
    puStack_4 = (undefined4 *)lVar2;
    bVar23 = true;
    if ((int)puStack_4 != lVar2) goto LAB_00768353;
    *(undefined4 **)(unaff_EBP + -0x1c) = puStack_4;
    *(undefined4 *)(unaff_EBP + -0x34) = 0;
    *(int *)(unaff_EBP + -100) = 0;
    if (*(int *)(unaff_EBP + -100) == 0) break;
    puStack_4 = (undefined4 *)0x768339;
    uVar24 = FUN_007b5762();
    if (-1 < (int)(uint)uVar24) {
      return (uint)uVar24;
    }
    unaff_EDI = pcVar12 + 4;
    unaff_ESI = puVar14 + 1;
    *(undefined4 *)pcVar12 = *puVar14;
    pcVar9 = (char *)((int)((ulonglong)uVar24 >> 0x20) + 0x56de60ce);
    *pcVar9 = *pcVar9 + '\x04';
    if (DAT_0086e0ca == 0) {
      *(undefined4 *)(unaff_EBP + -0x34) = 0;
      *(int *)(unaff_EBP + -0x68) = 0;
      if (*(int *)(unaff_EBP + -0x68) == 0) {
        uVar7 = *(uint *)(unaff_EBP + -0x34);
        iVar6 = DAT_0086c180;
      }
      else {
        puStack_4 = (undefined4 *)0x768380;
        uVar7 = FUN_007717ed();
        if (-1 < (int)uVar7) {
          uVar7 = CONCAT31((int3)(uVar7 >> 8),(char)uVar7 + -0x1e);
        }
        uVar7 = uVar7 | 0x86c180;
        iVar6 = extraout_ECX;
      }
      iVar6 = *(int *)(iVar6 + uVar7 * 4);
      puStack_4 = (undefined4 *)(iVar6 + *(int *)(*(int *)(unaff_EBP + 8) + 0x6c));
      bVar23 = true;
      if (SCARRY4(iVar6,*(int *)(*(int *)(unaff_EBP + 8) + 0x6c))) goto LAB_00768528;
      *(undefined4 **)(unaff_EBP + -0x1c) = puStack_4;
      *(undefined4 *)(unaff_EBP + -0x34) = 0;
      goto code_r0x007683a7;
    }
    *(undefined4 *)(unaff_EBP + -0x34) = 0;
    *(int *)(unaff_EBP + -0x60) = 0;
    if (*(int *)(unaff_EBP + -0x60) != 0) {
      puStack_4 = (undefined4 *)0x7682f4;
      iVar6 = FUN_007b3251();
      puVar17 = unaff_EBP;
      if (iVar6 < 0) {
        *(int *)(pcVar12 + -0x3d) = *(int *)(pcVar12 + -0x3d) + -0x75;
        pcVar3 = (code *)swi(3);
        uVar7 = (*pcVar3)();
        return uVar7;
      }
      goto LAB_007683d9;
    }
    iVar6 = *(int *)(DAT_0086c180 + *(int *)(unaff_EBP + -0x34) * 4);
    bVar23 = SCARRY4(iVar6,*(int *)(*(int *)(unaff_EBP + 8) + 0x6c));
    puStack_4 = (undefined4 *)(iVar6 + *(int *)(*(int *)(unaff_EBP + 8) + 0x6c));
    puVar14 = unaff_ESI;
    pcVar12 = unaff_EDI;
  }
  iVar6 = *(int *)(DAT_0086c19c + *(int *)(unaff_EBP + -0x34) * 4);
  bVar23 = SCARRY4(iVar6,*(int *)(*(int *)(unaff_EBP + 8) + 0x70));
  puStack_4 = (undefined4 *)(iVar6 + *(int *)(*(int *)(unaff_EBP + 8) + 0x70));
LAB_00768353:
  if (!bVar23) {
    lVar2 = (longlong)((int)puStack_4 / 0x20) * 0x20;
    puStack_4 = (undefined4 *)lVar2;
    bVar23 = (int)puStack_4 != lVar2;
    if (!bVar23) {
      *(undefined4 **)(unaff_EBP + -0x20) = puStack_4;
      puVar17 = unaff_EBP;
      unaff_ESI = puVar14;
      unaff_EDI = pcVar12;
      goto LAB_007683d9;
    }
    goto LAB_00768539;
  }
  puStack_4 = (undefined4 *)0x76888b;
  __vbaErrorOverflow();
  puStack_4 = (undefined4 *)0x361420;
  pppppuStack_8 = (undefined4 *****)0x1f;
  puStack_c = (undefined1 *)0x768899;
  FUN_004772f5();
  puStack_c = (undefined1 *)0x76889e;
  FUN_00706ae9();
  puStack_c = (undefined1 *)0x7688a3;
  iVar6 = FUN_006c20aa();
  uVar16 = (undefined2)((uint)unaff_EBX >> 0x10);
  bVar19 = (byte)((uint)unaff_EBX >> 8);
  if (iVar6 == 0) {
    puStack_c = (undefined1 *)0x7688ac;
    iVar10 = func_0x006708c0();
    bVar22 = iVar10 < 0;
    iVar6 = 0;
    puVar17 = unaff_EBP;
    if (iVar10 != 0) {
      pppppuStack_8 = (undefined4 *****)0x7688b5;
      uVar7 = func_0x0069370e();
      if (bVar22) {
        return uVar7;
      }
      puVar17 = unaff_EBP + 1;
      iVar6 = extraout_ECX_03;
      do {
        bVar4 = (byte)uVar7;
        iVar10 = CONCAT31((int3)(CONCAT22((short)(uVar7 >> 0x10),CONCAT11(bVar4 / 0xff,bVar4)) >> 8)
                          ,bVar4 % 0xff);
        if (iVar6 != 1 && (short)iVar10 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar7 = iVar10 - 0x1fba39;
        iVar6 = iVar6 + -2;
      } while (iVar6 != 0 && uVar7 != 0);
      unaff_EBX = (undefined4 ***)CONCAT22(uVar16,CONCAT11(bVar19 | extraout_DL,(char)unaff_EBX));
      *(undefined4 *)(unaff_EBP + -0x17) = 0xfa0a1f01;
      puStack_4 = (undefined4 *)(unaff_EBP + -0x37);
      iVar6 = **(int **)(unaff_EBP + 9);
    }
    pppppuStack_8 = *(undefined4 ******)(puVar17 + 8);
    unaff_EBP = puVar17;
code_r0x007688ec:
    puStack_c = &UNK_007688f2;
    (**(code **)(iVar6 + 0x9bc))();
    bVar22 = *(int *)(unaff_EBP + -0x38) == *(int *)(unaff_EBP + -0x40);
    ppuVar18 = (undefined1 **)unaff_EBP;
  }
  else {
    cVar20 = bVar19 * '\x02';
    unaff_EBX = (undefined4 ***)CONCAT22(uVar16,CONCAT11(cVar20,(char)unaff_EBX));
    if (cVar20 == '\0') goto code_r0x007688ec;
    ppuVar18 = &puStack_c;
    puStack_c = unaff_EBP;
    bVar22 = false;
  }
  if ((bVar22) || (*(int *)((int)ppuVar18 + -0x3c) == *(int *)((int)ppuVar18 + -0x1c)))
  goto code_r0x00768d38;
  piStack_454b = (int *)0x0;
  puStack_454f = (undefined1 *)0x0;
  puStack_4553 = (undefined *)0x1;
  pppppuStack_4557 = (undefined4 *****)&DAT_0042172c;
  puStack_455b = &DAT_0086e0b0;
  puStack_455f = (undefined *)0x38;
  puStack_4563 = (undefined4 *)0x0;
  pppuStack_4567 = (undefined4 ***)0x768920;
  __vbaRedim();
  piStack_454b = (int *)0x0;
  puStack_454f = (undefined1 *)0x0;
  puStack_4553 = (undefined *)0x1;
  pppppuStack_4557 = (undefined4 *****)&DAT_0042172c;
  puStack_455b = &DAT_0086e0ac;
  puStack_455f = (undefined *)0x38;
  puStack_4563 = (undefined4 *)0x0;
  pppuStack_4567 = (undefined4 ***)0x76893c;
  __vbaRedim();
  piStack_454b = (int *)((int)ppuVar18 + -0x48);
  puStack_454f = *(undefined1 **)((int)ppuVar18 + 8);
  puStack_4553 = (undefined *)0x768951;
  (**(code **)(**(int **)((int)ppuVar18 + 8) + 0x9b8))();
  *(undefined4 *)((int)ppuVar18 + -0x5c) = *(undefined4 *)((int)ppuVar18 + -0x48);
  *(undefined4 *)((int)ppuVar18 + -0x48) = 0;
  do {
    piStack_454b = (int *)0x768966;
    __vbaStrMove();
    piStack_454b = (int *)0x0;
    puStack_454f = (undefined1 *)((int)ppuVar18 + -0x4c);
    puVar17 = (undefined *)(*(int *)((int)ppuVar18 + -0x1c) - *(int *)((int)ppuVar18 + -0x3c));
    if ((SBORROW4(*(int *)((int)ppuVar18 + -0x1c),*(int *)((int)ppuVar18 + -0x3c))) ||
       (pppppuStack_4557 =
             (undefined4 *****)(*(int *)((int)ppuVar18 + -0x40) - *(int *)((int)ppuVar18 + -0x38)),
       puStack_4553 = puVar17,
       SBORROW4(*(int *)((int)ppuVar18 + -0x40),*(int *)((int)ppuVar18 + -0x38)))) {
      pppppuStack_4557 = (undefined4 *****)0x768d7c;
      __vbaErrorOverflow();
      puStack_455f = &DAT_0040c026;
      puStack_4563 = ExceptionList;
      pppuStack_4567 = (undefined4 ***)0x768d9c;
      ExceptionList = &puStack_4563;
      puStack_4553 = (undefined *)ppuVar18;
      __vbaChkstk();
      puStack_455b = &pcStack_456f;
      pppppuStack_4557 = (undefined4 *****)&UNK_00409ca8;
      pppppuStack_4573 = (undefined4 *****)&pppuStack_4567;
      ppppppuStack_4577 = &ppppppuStack_4577;
      pppppuStack_457b = &pppppuStack_4573;
      ppcStack_457f = &pcStack_456f;
      piStack_4583 = piStack_454b;
      pppppuStack_4587 = (undefined4 *****)0x768dc7;
      pcStack_456f = pcVar12;
      pppppuStack_456b = (undefined4 *****)puVar14;
      pppuStack_4567 = unaff_EBX;
      (**(code **)(*piStack_454b + 0x9bc))();
      pppppuStack_4587 = &pppppuStack_457b;
      piStack_458b = piStack_454b;
      ppuStack_458f = (undefined4 **)0x768dd9;
      (**(code **)(*piStack_454b + 0x9b8))();
      pppppuStack_4587 = pppppuStack_457b;
      pppppuStack_457b = (undefined4 *****)0x0;
      ppuStack_458f = (undefined4 **)0x768dee;
      __vbaStrMove();
      ppuStack_458f = (undefined4 **)0x0;
      ppppuStack_4593 = (undefined4 ****)&ppcStack_457f;
      if ((!SBORROW4((int)pppuStack_4567,(int)pppppuStack_4573)) &&
         (((piVar13 = (int *)(((int)pppuStack_4567 - (int)pppppuStack_4573) + -1),
           !SBORROW4((int)pppuStack_4567 - (int)pppppuStack_4573,1) &&
           (piStack_4597 = piVar13, !SBORROW4((int)ppppppuStack_4577,(int)pcStack_456f))) &&
          (piStack_459b = (int *)(((int)ppppppuStack_4577 - (int)pcStack_456f) + -1),
          !SBORROW4((int)ppppppuStack_4577 - (int)pcStack_456f,1))))) {
        ppppuStack_459f = pppppuStack_4573;
        pcStack_45a3 = pcStack_456f;
        pvStack_45a7 = (void *)0x768e1b;
        FUN_005950ed();
        ppuStack_458f = (undefined4 **)0x768e23;
        __vbaFreeStr();
        ppuStack_458f = pppuStack_4567;
        ppppuStack_4593 = pppppuStack_4573;
        piStack_4597 = piStack_454b;
        piStack_459b = (int *)0x768e37;
        (**(code **)(*piStack_454b + 0x9d0))();
        piStack_459b = piStack_454b;
        ppppuStack_459f = (undefined4 ****)0x768e45;
        uVar7 = (**(code **)(*piStack_454b + 0xad8))();
        return uVar7;
      }
      piStack_459b = (int *)0x768e78;
      __vbaErrorOverflow();
      pcStack_45a3 = &DAT_0040c026;
      pvStack_45a7 = ExceptionList;
      ppuStack_45ab = (undefined4 **)0x768e98;
      ExceptionList = &pvStack_45a7;
      piStack_4597 = (int *)&puStack_4553;
      __vbaChkstk();
      ppppuStack_459f = (undefined4 ****)&pcStack_45b3;
      piStack_459b = (int *)&UNK_00409cb8;
      ppuStack_45b7 = &ppuStack_45ab;
      ppppppuStack_45bb = &ppppppuStack_45bb;
      pppuStack_45bf = (undefined1 ***)&ppuStack_45b7;
      ppcStack_45c3 = &pcStack_45b3;
      piStack_45c7 = (int *)ppuStack_458f;
      ppppuStack_45cb = (undefined1 ****)0x768ec3;
      pcStack_45b3 = pcVar12;
      puStack_45af = puVar14;
      ppuStack_45ab = unaff_EBX;
      (**(code **)((int)*ppuStack_458f + 0x9bc))();
      ppppuStack_45cb = &pppuStack_45bf;
      piStack_45cf = (int *)ppuStack_458f;
      ppppppuStack_45d3 = (undefined4 ******)0x768ed5;
      (**(code **)((int)*ppuStack_458f + 0x9b8))();
      ppppuStack_45cb = (undefined1 ****)pppuStack_45bf;
      pppuStack_45bf = (undefined1 ***)0x0;
      ppppppuStack_45d3 = (undefined4 ******)0x768eea;
      __vbaStrMove();
      ppppppuStack_45d3 = (undefined4 ******)0x0;
      pppcStack_45d7 = &ppcStack_45c3;
      if (((!SBORROW4((int)ppuStack_45ab,(int)ppuStack_45b7)) &&
          (iVar6 = ((int)ppuStack_45ab - (int)ppuStack_45b7) + -1,
          !SBORROW4((int)ppuStack_45ab - (int)ppuStack_45b7,1))) &&
         ((piStack_45db = (int *)iVar6, !SBORROW4((int)ppppppuStack_45bb,(int)pcStack_45b3) &&
          (piStack_45df = (int *)(((int)ppppppuStack_45bb - (int)pcStack_45b3) + -1),
          !SBORROW4((int)ppppppuStack_45bb - (int)pcStack_45b3,1))))) {
        ppuStack_45e3 = ppuStack_45b7;
        pcStack_45e7 = pcStack_45b3;
        pvStack_45eb = (void *)0x768f17;
        FUN_005950ed();
        ppppppuStack_45d3 = (undefined4 ******)0x768f1f;
        __vbaFreeStr();
        ppppppuStack_45d3 = ppppppuStack_45bb;
        pppcStack_45d7 = (char ***)pcStack_45b3;
        piStack_45db = (int *)ppuStack_458f;
        piStack_45df = (int *)0x768f33;
        (**(code **)((int)*ppuStack_458f + 0x9d0))();
        piStack_45df = (int *)ppuStack_458f;
        ppuStack_45e3 = (undefined4 **)0x768f41;
        uVar7 = (**(code **)((int)*ppuStack_458f + 0xad4))();
        return uVar7;
      }
      piStack_45df = (int *)0x768f74;
      __vbaErrorOverflow();
      pcStack_45e7 = &DAT_0040c026;
      pvStack_45eb = ExceptionList;
      ppuStack_45ef = (undefined4 **)0x768f94;
      ExceptionList = &pvStack_45eb;
      piStack_45db = (int *)&piStack_4597;
      __vbaChkstk();
      ppuStack_45e3 = (undefined4 **)&uStack_45f7;
      piStack_45df = (int *)&UNK_00409cc8;
      puStack_45f3 = puVar14;
      ppuStack_45ef = unaff_EBX;
      while ((uStack_45f7 = 1, *(short *)((int)ppppppuStack_45d3[0x3d] + 2) != 0 &&
             (sVar5 = FUN_00595171(6,1,&ppuStack_45ef), sVar5 == 0))) {
        __vbaAryLock(&puStack_45f3,DAT_0086cab4);
        iVar6 = __vbaDerefAry1(DAT_0086cab4,ppuStack_45ef);
        __vbaDerefAry1(DAT_0086d04c,*(undefined4 *)(iVar6 + 0x2c));
        iVar6 = __vbaDerefAry1(puStack_45f3,ppuStack_45ef);
        (**(code **)((int)*ppppppuStack_45d3 + 0x9d4))(ppppppuStack_45d3,iVar6 + 0x10);
        __vbaAryUnlock(&puStack_45f3);
      }
      while ((uStack_45f7 = 2, *(short *)((int)ppppppuStack_45d3[0x3d] + 4) != 0 &&
             (sVar5 = FUN_00595171(7,1,&ppuStack_45ef), sVar5 == 0))) {
        __vbaAryLock(&puStack_45f3,DAT_0086cb84);
        iVar6 = __vbaDerefAry1(DAT_0086cb84,ppuStack_45ef);
        puVar14 = (undefined4 *)__vbaDerefAry1(DAT_0086d050,*(undefined4 *)(iVar6 + 0x2c));
        uVar8 = *puVar14;
        iVar6 = __vbaDerefAry1(puStack_45f3,ppuStack_45ef);
        (**(code **)((int)*ppppppuStack_45d3 + 0x9d4))(ppppppuStack_45d3,iVar6 + 0x10,uVar8);
        __vbaAryUnlock(&puStack_45f3);
      }
      while (sVar5 = FUN_00595171(8,1,&ppuStack_45ef), sVar5 == 0) {
        __vbaAryLock(&puStack_45f3,DAT_0086ccd4);
        uVar8 = 0x20;
        iVar6 = __vbaDerefAry1(puStack_45f3,ppuStack_45ef);
        (**(code **)((int)*ppppppuStack_45d3 + 0x9d4))(ppppppuStack_45d3,iVar6 + 0x10,uVar8);
        __vbaAryUnlock(&puStack_45f3);
      }
      while (sVar5 = FUN_00595171(9,1,&ppuStack_45ef), sVar5 == 0) {
        __vbaAryLock(&puStack_45f3,DAT_0086ce24);
        uVar8 = 0x20;
        iVar6 = __vbaDerefAry1(puStack_45f3,ppuStack_45ef);
        (**(code **)((int)*ppppppuStack_45d3 + 0x9d4))(ppppppuStack_45d3,iVar6 + 0x10,uVar8);
        __vbaAryUnlock(&puStack_45f3);
      }
      while( true ) {
        uStack_45f7 = 4;
        if (*(short *)((int)ppppppuStack_45d3[0x3d] + 8) == 0) {
          return 0;
        }
        sVar5 = FUN_00595171(10,1,&ppuStack_45ef);
        if ((int)sVar5 != 0) break;
        __vbaAryLock(&puStack_45f3,DAT_0086cf74);
        iVar6 = __vbaDerefAry1(DAT_0086cf74,ppuStack_45ef);
        uVar8 = *(undefined4 *)(iVar6 + 0x2c);
        iVar6 = __vbaDerefAry1(puStack_45f3,ppuStack_45ef);
        (**(code **)((int)*ppppppuStack_45d3 + 0x9d4))(ppppppuStack_45d3,iVar6 + 0x10,uVar8);
        __vbaAryUnlock(&puStack_45f3);
      }
      return (int)sVar5;
    }
    puStack_455b = *(undefined4 **)((int)ppuVar18 + -0x3c);
    puStack_455f = *(undefined **)((int)ppuVar18 + -0x38);
    puStack_4563 = (undefined4 *)0x768991;
    FUN_005950ed();
    piStack_454b = (int *)0x768999;
    __vbaFreeStr();
    while( true ) {
      *(undefined4 *)((int)ppuVar18 + -0x50) = 1;
      *(int *)((int)ppuVar18 + -0x60) = 0;
      if (*(int *)((int)ppuVar18 + -0x60) != 0) break;
      if (*(short *)(*(int *)(*(int *)((int)ppuVar18 + 8) + 0xf4) +
                    *(int *)((int)ppuVar18 + -0x50) * 2) == 0) goto LAB_00768b09;
      piStack_454b = (int *)((int)ppuVar18 + -0x34);
      puStack_454f = &DAT_00000001;
      puStack_4553 = (undefined *)0x6;
      pppppuStack_4557 = (undefined4 *****)&UNK_007689d9;
      sVar5 = FUN_00595171();
      if (sVar5 != 0) goto LAB_00768b09;
      piStack_454b = (int *)0x0;
      puStack_454f = DAT_0086e0ac;
      puStack_4553 = &UNK_007689f2;
      pppppuStack_4557 = (undefined4 *****)FUN_00477387();
      *(byte *)(unaff_EBX + -0x1ffc3f90) =
           *(byte *)(unaff_EBX + -0x1ffc3f90) | (byte)pppppuStack_4557;
      puStack_4553 = (undefined *)0x1;
      *(byte *)pppppuStack_4557 = *(char *)pppppuStack_4557 + (byte)pppppuStack_4557;
      puStack_455b = (undefined4 *)0x1;
      puStack_455f = &DAT_0042172c;
      puStack_4563 = &DAT_0086e0ac;
      pppuStack_4567 = (undefined4 ***)0x38;
      pppppuStack_456b = (undefined4 *****)0x0;
      pcStack_456f = &UNK_00768a13;
      __vbaRedimPreserve();
      puStack_4553 = *(undefined **)((int)ppuVar18 + -0x34);
      pppppuStack_4557 = DAT_0086cab4;
      puStack_455b = (undefined4 *)&UNK_00768a24;
      puStack_4553 = (undefined *)__vbaDerefAry1();
      pppppuStack_4557 = (undefined4 *****)DAT_0086e0ac;
      puStack_455b = (undefined4 *)&UNK_00768a30;
      uVar7 = FUN_00477387();
      puStack_455b = (undefined4 *)(uVar7 & 0xffffff22);
      puStack_455f = DAT_0086e0ac;
      puStack_4563 = (undefined4 *)&UNK_00768a3e;
      puStack_455b = (undefined4 *)__vbaDerefAry1();
      puStack_455f = &DAT_0042172c;
      puStack_4563 = (undefined4 *)&UNK_00768a49;
      __vbaRecAssign();
      pppppuStack_4557 = DAT_0086cab4;
      puStack_455b = (undefined4 *)((int)ppuVar18 + -0x44);
      puStack_455f = &UNK_00768a58;
      __vbaAryLock();
      pppppuStack_4557 = (undefined4 *****)((int)ppuVar18 + -0x30);
      puStack_455b = (undefined4 *)((int)ppuVar18 + -0x14);
      puStack_455f = *(undefined **)((int)ppuVar18 + -0x34);
      puStack_4563 = *(undefined4 **)((int)ppuVar18 + -0x44);
      pppuStack_4567 = (undefined4 ***)&UNK_00768a6b;
      puStack_455f = (undefined *)__vbaDerefAry1();
      puStack_4563 = *(undefined4 **)((int)ppuVar18 + 8);
      pppuStack_4567 = (undefined4 ***)&UNK_00768a7a;
      (**(code **)(**(int **)((int)ppuVar18 + 8) + 0x9c8))();
      pppuStack_4567 = (undefined4 ***)((int)ppuVar18 + -0x44);
      pppppuStack_456b = (undefined4 *****)&UNK_00768a83;
      __vbaAryUnlock();
      pppuStack_4567 = *(undefined4 ****)((int)ppuVar18 + -0x34);
      pppppuStack_456b = DAT_0086cab4;
      pcStack_456f = &UNK_00768a91;
      iVar6 = __vbaDerefAry1();
      *(undefined4 *)((int)ppuVar18 + -0x24) = *(undefined4 *)(iVar6 + 0x2c);
      pppuStack_4567 = *(undefined4 ****)((int)ppuVar18 + -0x24);
      pppppuStack_456b = (undefined4 *****)DAT_0086d04c;
      pcStack_456f = &UNK_00768aa5;
      puVar11 = (undefined4 *)__vbaDerefAry1();
      pppuStack_4567 = (undefined4 ***)puVar11[1];
      if (puVar11 == (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pppppuStack_456b = (undefined4 *****)*puVar11;
      pcStack_456f = *(char **)((int)ppuVar18 + -0x34);
      pppppuStack_4573 = DAT_0086cab4;
      ppppppuStack_4577 = (undefined4 ******)&UNK_00768ac6;
      __vbaDerefAry1();
      pcStack_456f = &UNK_00768ace;
      pcStack_456f = (char *)__vbaFpI4();
      pppppuStack_4573 = *(undefined4 ******)((int)ppuVar18 + -0x34);
      ppppppuStack_4577 = DAT_0086cab4;
      pppppuStack_457b = (undefined4 *****)&UNK_00768add;
      __vbaDerefAry1();
      pppppuStack_4573 = (undefined4 *****)&UNK_00768ae5;
      pppppuStack_4573 = (undefined4 *****)__vbaFpI4();
      ppppppuStack_4577 = (undefined4 ******)((int)ppuVar18 + -0x18);
      pppppuStack_457b = (undefined4 *****)((int)ppuVar18 + -0x28);
      ppcStack_457f = (char **)((int)ppuVar18 + -0x20);
      piStack_4583 = (int *)((int)ppuVar18 + -0x2c);
      pppppuStack_4587 = *(undefined4 ******)((int)ppuVar18 + 8);
      piStack_458b = (int *)&UNK_00768b04;
      (**(code **)(**(int **)((int)ppuVar18 + 8) + 0x9cc))();
    }
    piStack_454b = (int *)0x7689af;
    iVar6 = func_0x007621b5();
    if (-1 < iVar6) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    ppuVar18 = (undefined1 **)((int)ppuVar18 + 1);
  } while( true );
LAB_00768b09:
  while( true ) {
    *(undefined4 *)((int)ppuVar18 + -0x50) = 2;
    *(int *)((int)ppuVar18 + -100) = 0;
    if (*(int *)((int)ppuVar18 + -100) == 0) break;
    piStack_454b = (int *)0x768b1f;
    pcVar12 = (char *)func_0x0071e6eb();
    if ((int)pcVar12 < 0) {
      *pcVar12 = *pcVar12 + (char)pcVar12;
      *(char *)((int)unaff_EBX + -0x40f04fb3) =
           *(char *)((int)unaff_EBX + -0x40f04fb3) + extraout_CL_01;
      iVar6 = CONCAT31((int3)((uint)pcVar12 >> 8),(char)pcVar12 + 'H');
      goto code_r0x00768b34;
    }
    out(0xe7,pcVar12);
    unaff_EBX = (undefined4 ***)
                CONCAT22((short)((uint)unaff_EBX >> 0x10),
                         CONCAT11((char)((uint)unaff_EBX >> 8) >> 1,(char)unaff_EBX));
code_r0x00768b6d:
    puStack_455b = (undefined4 *)0x1;
    puStack_455f = &DAT_0042172c;
    puStack_4563 = &DAT_0086e0b0;
    pppuStack_4567 = (undefined4 ***)0x38;
    pppppuStack_456b = (undefined4 *****)0x0;
    pcStack_456f = (char *)0x768b83;
    pppppuStack_4557 = (undefined4 *****)pcVar12;
    __vbaRedimPreserve();
    puStack_4553 = *(undefined **)((int)ppuVar18 + -0x34);
    pppppuStack_4557 = (undefined4 *****)DAT_0086cb84;
    puStack_455b = (undefined4 *)0x768b94;
    puStack_4553 = (undefined *)__vbaDerefAry1();
    pppppuStack_4557 = (undefined4 *****)DAT_0086e0b0;
    puStack_455b = (undefined4 *)0x768ba0;
    FUN_00477387();
    puStack_455b = (undefined4 *)DAT_0086e0b0;
    puStack_455f = (undefined *)0x768bae;
    pppppuStack_4557 = (undefined4 *****)__vbaDerefAry1();
    puStack_455b = (undefined4 *)&DAT_0042172c;
    puStack_455f = (undefined *)0x768bb9;
    __vbaRecAssign();
    puStack_4553 = DAT_0086cb84;
    pppppuStack_4557 = (undefined4 *****)((int)ppuVar18 + -0x44);
    puStack_455b = (undefined4 *)0x768bc8;
    __vbaAryLock();
    puStack_4553 = (undefined *)((int)ppuVar18 + -0x30);
    pppppuStack_4557 = (undefined4 *****)((int)ppuVar18 + -0x14);
    puStack_455b = *(undefined4 **)((int)ppuVar18 + -0x34);
    puStack_455f = *(undefined **)((int)ppuVar18 + -0x44);
    puStack_4563 = (undefined4 *)0x768bdb;
    puStack_455b = (undefined4 *)__vbaDerefAry1();
    puStack_455f = *(undefined **)((int)ppuVar18 + 8);
    puStack_4563 = (undefined4 *)0x768bea;
    (**(code **)(**(int **)((int)ppuVar18 + 8) + 0x9c8))();
    puStack_4553 = (undefined *)((int)ppuVar18 + -0x44);
    pppppuStack_4557 = (undefined4 *****)0x768bf3;
    __vbaAryUnlock();
    puStack_4553 = *(undefined **)((int)ppuVar18 + -0x34);
    pppppuStack_4557 = (undefined4 *****)DAT_0086cb84;
    puStack_455b = (undefined4 *)0x768c01;
    iVar6 = __vbaDerefAry1();
    *(undefined4 *)((int)ppuVar18 + -0x24) = *(undefined4 *)(iVar6 + 0x2c);
    puStack_4553 = *(undefined **)((int)ppuVar18 + -0x24);
    pppppuStack_4557 = (undefined4 *****)DAT_0086d050;
    puStack_455b = (undefined4 *)0x768c15;
    iVar6 = __vbaDerefAry1();
    puStack_4553 = *(undefined **)(iVar6 + 4);
    if (iVar6 == 0) {
      if (DAT_0086c000 != 0) {
        pppppuStack_4557 = (undefined4 *****)0x40000000;
        puStack_455b = (undefined4 *)0x0;
        puStack_455f = (undefined *)0x759533;
        _adj_fdiv_m64();
      }
      if ((in_FPUStatusWord & 0xd) != 0) {
        uVar7 = __vbaFPException();
        return uVar7;
      }
      pppppuStack_4557 = (undefined4 *****)0x759545;
      uVar8 = __vbaFpI4();
      *(undefined4 *)((int)ppuVar18 + -0x24) = uVar8;
      *(undefined4 *)((int)ppuVar18 + -0x28) = 99999999;
      pppppuStack_4557 = (undefined4 *****)DAT_00872288;
      puStack_455b = (undefined4 *)0x75965a;
      FUN_00477387();
      *(byte *)(extraout_EDX + -0x77) = *(byte *)(extraout_EDX + -0x77) | (byte)extraout_EDX;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puStack_4553 = *(undefined **)((int)ppuVar18 + -0x34);
    pppppuStack_4557 = (undefined4 *****)DAT_0086cb84;
    puStack_455b = (undefined4 *)0x768c36;
    __vbaDerefAry1();
    puStack_4553 = (undefined *)0x768c3e;
    puStack_4553 = (undefined *)__vbaFpI4();
    pppppuStack_4557 = *(undefined4 ******)((int)ppuVar18 + -0x34);
    puStack_455b = (undefined4 *)DAT_0086cb84;
    puStack_455f = (undefined *)0x768c4d;
    __vbaDerefAry1();
    pppppuStack_4557 = (undefined4 *****)0x768c55;
    pppppuStack_4557 = (undefined4 *****)__vbaFpI4();
    puStack_455b = (undefined4 *)((int)ppuVar18 + -0x18);
    puStack_455f = (undefined *)((int)ppuVar18 + -0x28);
    puStack_4563 = (undefined4 *)((int)ppuVar18 + -0x20);
    pppuStack_4567 = (undefined4 ***)((int)ppuVar18 + -0x2c);
    pppppuStack_456b = *(undefined4 ******)((int)ppuVar18 + 8);
    pcStack_456f = (char *)0x768c74;
    (**(code **)(**(int **)((int)ppuVar18 + 8) + 0x9cc))();
  }
  iVar6 = (int)*(short *)(*(int *)(*(int *)((int)ppuVar18 + 8) + 0xf4) +
                         *(int *)((int)ppuVar18 + -0x50) * 2);
code_r0x00768b34:
  if (iVar6 != 0) {
    piStack_454b = (int *)((int)ppuVar18 + -0x34);
    puStack_454f = &DAT_00000001;
    puStack_4553 = (undefined *)0x7;
    pppppuStack_4557 = (undefined4 *****)0x768b49;
    sVar5 = FUN_00595171();
    cVar20 = '\0';
    if (sVar5 == 0) {
      piStack_454b = (int *)0x0;
      puStack_454f = DAT_0086e0b0;
      puStack_4553 = (undefined *)0x768b62;
      uVar24 = FUN_00477387();
      pbVar15 = (byte *)((ulonglong)uVar24 >> 0x20);
      cVar20 = ((char)uVar24 + '}') - cVar20;
      pcVar12 = (char *)CONCAT31((int3)((ulonglong)uVar24 >> 8),cVar20);
      *extraout_ECX_04 = *extraout_ECX_04 << 7 | *extraout_ECX_04 >> 1;
      *pbVar15 = *pbVar15 | 2;
      *pcVar12 = *pcVar12 + cVar20;
      goto code_r0x00768b6d;
    }
  }
  DAT_0086e0b8 = *(int *)((int)ppuVar18 + -0x2c);
  DAT_0086e0bc = *(int *)((int)ppuVar18 + -0x20);
  DAT_0086e0c0 = *(undefined4 *)((int)ppuVar18 + -0x28);
  DAT_0086e0c4 = *(undefined4 *)((int)ppuVar18 + -0x18);
  if (*(short *)((int)ppuVar18 + -0x30) == 0) {
    piStack_454b = (int *)0x768cbc;
    __vbaStrCopy();
    goto LAB_00768cbc;
  }
  do {
    piStack_454b = (int *)0x768cad;
    __vbaStrCopy();
LAB_00768cbc:
    if ((*(int *)((int)ppuVar18 + -0x28) <= *(int *)((int)ppuVar18 + -0x2c)) ||
       (*(int *)((int)ppuVar18 + -0x18) <= *(int *)((int)ppuVar18 + -0x20))) goto code_r0x00768d38;
    uVar21 = DAT_00872210 == 0;
    if (!(bool)uVar21) break;
    piStack_454b = &DAT_00872210;
    puStack_454f = (undefined1 *)0x37257d;
    puStack_4553 = (undefined *)0x7;
    pppppuStack_4557 = (undefined4 *****)0x768ce6;
    FUN_004772d4();
    puStack_454f = (undefined1 *)0x768ceb;
    func_0x0071fa9e();
  } while (!(bool)uVar21);
  *(int **)((int)ppuVar18 + -0x68) = &DAT_00872210;
  *(undefined4 *)((int)ppuVar18 + -0x50) = **(undefined4 **)((int)ppuVar18 + -0x68);
  piStack_454b = (int *)0xffffffff;
  puStack_454f = (undefined1 *)0xa;
  puStack_4553 = *(undefined **)((int)ppuVar18 + -0x50);
  pppppuStack_4557 = (undefined4 *****)0x768d0e;
  uVar8 = (**(code **)(**(int **)((int)ppuVar18 + -0x50) + 0x814))();
  *(undefined4 *)((int)ppuVar18 + -0x54) = uVar8;
  if (*(int *)((int)ppuVar18 + -0x54) < 0) {
    piStack_454b = (int *)0x814;
    puStack_454f = &DAT_00425120;
    puStack_4553 = *(undefined **)((int)ppuVar18 + -0x50);
    pppppuStack_4557 = *(undefined4 ******)((int)ppuVar18 + -0x54);
    puStack_455b = (undefined4 *)0x768d2e;
    uVar8 = __vbaHresultCheckObj();
    *(undefined4 *)((int)ppuVar18 + -0x6c) = uVar8;
  }
  else {
    *(undefined4 *)((int)ppuVar18 + -0x6c) = 0;
  }
code_r0x00768d38:
  piStack_454b = (int *)&UNK_00768d64;
  puStack_454f = (undefined1 *)0x768d63;
  uVar7 = __vbaFreeStr();
  return uVar7;
}



// ==== FUN_00724c28 @ 0x724c28 (size=12943) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00724f65) overlaps instruction at (ram,0x00724f63)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00724fda) */
/* WARNING: Removing unreachable block (ram,0x007216d2) */
/* WARNING: Removing unreachable block (ram,0x007216f0) */
/* WARNING: Removing unreachable block (ram,0x0072190c) */
/* WARNING: Removing unreachable block (ram,0x007218ec) */
/* WARNING: Removing unreachable block (ram,0x00721913) */
/* WARNING: Removing unreachable block (ram,0x0072191e) */
/* WARNING: Removing unreachable block (ram,0x00721953) */
/* WARNING: Removing unreachable block (ram,0x00721973) */
/* WARNING: Removing unreachable block (ram,0x0072198b) */
/* WARNING: Removing unreachable block (ram,0x00721994) */
/* WARNING: Removing unreachable block (ram,0x007219e0) */
/* WARNING: Removing unreachable block (ram,0x00721985) */
/* WARNING: Removing unreachable block (ram,0x00722509) */
/* WARNING: Removing unreachable block (ram,0x0072251b) */
/* WARNING: Removing unreachable block (ram,0x007219c3) */
/* WARNING: Removing unreachable block (ram,0x007219d5) */
/* WARNING: Removing unreachable block (ram,0x007219e3) */
/* WARNING: Removing unreachable block (ram,0x00722272) */
/* WARNING: Removing unreachable block (ram,0x0072229f) */
/* WARNING: Removing unreachable block (ram,0x007222b6) */
/* WARNING: Removing unreachable block (ram,0x007222b2) */
/* WARNING: Removing unreachable block (ram,0x007222e9) */
/* WARNING: Removing unreachable block (ram,0x007222ff) */
/* WARNING: Removing unreachable block (ram,0x00722341) */
/* WARNING: Removing unreachable block (ram,0x00722321) */
/* WARNING: Removing unreachable block (ram,0x00722348) */
/* WARNING: Removing unreachable block (ram,0x0072236a) */
/* WARNING: Removing unreachable block (ram,0x007223b7) */
/* WARNING: Removing unreachable block (ram,0x00722397) */
/* WARNING: Removing unreachable block (ram,0x007223be) */
/* WARNING: Removing unreachable block (ram,0x00724718) */
/* WARNING: Removing unreachable block (ram,0x00774156) */
/* WARNING: Removing unreachable block (ram,0x007223d4) */
/* WARNING: Removing unreachable block (ram,0x007223fd) */
/* WARNING: Removing unreachable block (ram,0x007223f5) */
/* WARNING: Removing unreachable block (ram,0x0072240e) */
/* WARNING: Removing unreachable block (ram,0x00722418) */
/* WARNING: Removing unreachable block (ram,0x00722433) */
/* WARNING: Removing unreachable block (ram,0x00722497) */
/* WARNING: Removing unreachable block (ram,0x00722477) */
/* WARNING: Removing unreachable block (ram,0x0072249e) */
/* WARNING: Removing unreachable block (ram,0x007224b6) */
/* WARNING: Removing unreachable block (ram,0x0072250a) */
/* WARNING: Removing unreachable block (ram,0x007224bf) */
/* WARNING: Removing unreachable block (ram,0x007224b0) */
/* WARNING: Removing unreachable block (ram,0x007224f1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00724c28(undefined4 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  undefined2 uVar6;
  short sVar7;
  undefined1 *puVar8;
  int in_EAX;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  byte extraout_CL;
  byte extraout_CL_00;
  byte extraout_CL_01;
  char extraout_CL_02;
  byte extraout_CL_03;
  char extraout_CH;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 *extraout_ECX_05;
  undefined4 *extraout_ECX_06;
  undefined4 *extraout_ECX_07;
  undefined4 *extraout_ECX_08;
  undefined4 *extraout_ECX_09;
  undefined4 *extraout_ECX_10;
  undefined4 *extraout_ECX_11;
  undefined4 *extraout_ECX_12;
  undefined4 *extraout_ECX_13;
  undefined4 *extraout_ECX_14;
  undefined4 *extraout_ECX_15;
  undefined4 *extraout_ECX_16;
  undefined4 *extraout_ECX_17;
  undefined4 *extraout_ECX_18;
  undefined4 *extraout_ECX_19;
  undefined4 *extraout_ECX_20;
  undefined4 *extraout_ECX_21;
  undefined4 *extraout_ECX_22;
  undefined4 *extraout_ECX_23;
  int extraout_ECX_24;
  undefined4 *extraout_ECX_25;
  int extraout_ECX_26;
  undefined4 *extraout_ECX_27;
  undefined4 *in_ECX;
  undefined4 *extraout_ECX_28;
  undefined4 *extraout_ECX_29;
  int iVar17;
  int extraout_ECX_30;
  int extraout_ECX_31;
  int extraout_ECX_32;
  int extraout_ECX_33;
  int extraout_ECX_34;
  int extraout_ECX_35;
  int extraout_ECX_36;
  int extraout_ECX_37;
  int extraout_ECX_38;
  undefined4 extraout_ECX_39;
  undefined4 extraout_ECX_40;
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
  int extraout_ECX_41;
  char extraout_DL;
  char extraout_DL_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  int extraout_EDX_06;
  int extraout_EDX_07;
  int extraout_EDX_08;
  int extraout_EDX_09;
  int extraout_EDX_10;
  int extraout_EDX_11;
  int iVar18;
  int extraout_EDX_12;
  int *piVar19;
  int extraout_EDX_13;
  int extraout_EDX_14;
  int in_EDX;
  int extraout_EDX_15;
  uint extraout_EDX_16;
  undefined4 extraout_EDX_17;
  uint extraout_EDX_18;
  undefined4 extraout_EDX_19;
  uint unaff_EBX;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  undefined1 *puVar49;
  undefined1 *puVar50;
  undefined1 *puVar51;
  undefined1 *puVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  undefined1 *puVar56;
  undefined1 *puVar57;
  undefined1 *puVar58;
  undefined1 *puVar59;
  undefined1 *puVar60;
  undefined1 *puVar61;
  undefined1 *puVar62;
  undefined1 *puVar63;
  undefined1 *puVar64;
  undefined1 *puVar65;
  undefined1 *puVar66;
  undefined1 *puVar67;
  undefined1 *puVar68;
  undefined1 *puVar69;
  undefined1 *puVar70;
  undefined1 *puVar71;
  undefined1 *puVar72;
  undefined1 *puVar73;
  undefined1 *puVar74;
  undefined1 *puVar75;
  undefined1 *puVar76;
  undefined1 *puVar77;
  undefined1 *puVar78;
  undefined1 *puVar79;
  undefined1 *puVar80;
  undefined4 *puVar82;
  undefined4 *puVar83;
  char *pcVar84;
  undefined1 *puVar85;
  undefined4 *puVar86;
  undefined1 *puVar87;
  undefined1 *puVar88;
  undefined1 *puVar89;
  undefined4 *puVar90;
  undefined1 *puVar91;
  undefined1 *puVar92;
  undefined1 *puVar93;
  undefined1 *puVar94;
  undefined4 *unaff_EBP;
  undefined1 *unaff_ESI;
  byte *unaff_EDI;
  char cVar95;
  byte bVar96;
  undefined1 uVar97;
  bool bVar98;
  bool bVar99;
  bool bVar100;
  bool bVar101;
  ushort in_FPUStatusWord;
  float10 fVar102;
  float10 extraout_ST0;
  undefined8 uVar103;
  ulonglong uVar104;
  undefined4 auStack_45bb [4340];
  undefined4 auStack_1e8 [68];
  int aiStack_d8 [4];
  double dStack_c8;
  int iStack_c0;
  double adStack_bc [2];
  int iStack_ac;
  double dStack_a8;
  int aiStack_a0 [3];
  undefined8 uStack_94;
  undefined8 uStack_8c;
  float fStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  undefined2 auStack_6c [2];
  undefined2 auStack_68 [2];
  ushort auStack_64 [2];
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  byte abStack_58 [4];
  ushort auStack_54 [2];
  ushort auStack_50 [2];
  undefined4 uStack_4c;
  int iStack_48;
  undefined *puStack_44;
  int iStack_40;
  undefined *puStack_3c;
  int iStack_38;
  ushort auStack_34 [2];
  ushort auStack_30 [2];
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *apuStack_1c [5];
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  undefined4 *puVar81;
  
code_r0x00724c28:
  puVar9 = (undefined4 *)(*(int *)(in_EAX + 0xd0) + in_ECX[0x36]);
  bVar100 = true;
  if (SCARRY4(*(int *)(in_EAX + 0xd0),in_ECX[0x36])) goto LAB_00724af4;
  in_ECX = (undefined4 *)unaff_EBP[2];
  iVar10 = *(int *)(unaff_EBP[2] + 0xcc) + in_ECX[0x35];
  bVar100 = true;
  puStack_4 = puVar9;
  if (SCARRY4(*(int *)(unaff_EBP[2] + 0xcc),in_ECX[0x35])) goto LAB_0072259a;
  bVar100 = SCARRY4(iVar10,1);
  puVar9 = (undefined4 *)(iVar10 + 1);
LAB_00724c56:
  bVar101 = true;
  puVar11 = puVar9;
  if (bVar100) goto LAB_0072448d;
  puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xb0) + -1);
  bVar100 = true;
  puStack_8 = puVar9;
  if (SBORROW4(*(int *)(unaff_EBP[2] + 0xb0),1)) goto LAB_00723e7d;
  apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0xac);
  apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
  apuStack_1c[1] = (undefined4 *)0x724c87;
  apuStack_1c[4] = puVar11;
  uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
  unaff_EBP[-0x2a] = uVar12;
  if ((int)unaff_EBP[-0x2a] < 0) {
    param_1 = (undefined4 *)0x7d8;
    puStack_4 = (undefined4 *)unaff_EBP[2];
    puStack_8 = (undefined4 *)unaff_EBP[-0x2a];
    apuStack_1c[4] = (undefined4 *)0x724cae;
    uVar12 = __vbaHresultCheckObj();
    unaff_EBP[-0xd9] = uVar12;
  }
  else {
    unaff_EBP[-0xd9] = 0;
  }
  param_1 = (undefined4 *)0x724ccc;
  sVar7 = __vbaI2Abs();
  bVar100 = SCARRY2(sVar7,4);
  puVar13 = (undefined4 *)(uint)(ushort)(sVar7 + 4);
  in_ECX = extraout_ECX_28;
  in_EDX = extraout_EDX_15;
LAB_00724cd0:
  bVar101 = true;
  if (bVar100) goto LAB_00722c13;
  unaff_EBP[-0x29] = (int)(short)puVar13;
  if ((uint)unaff_EBP[-0x29] < 0x11) {
    unaff_EBP[-0xda] = 0;
  }
  else {
    param_1 = (undefined4 *)0x724cf6;
    uVar103 = __vbaGenerateBoundsError();
    in_EDX = (int)((ulonglong)uVar103 >> 0x20);
    unaff_EBP[-0xda] = (int)uVar103;
  }
  param_1 = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
  puVar9 = (undefined4 *)unaff_EBP[2];
  puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xb0) + puVar9[0x2e]);
  bVar100 = true;
  if (SCARRY4(*(int *)(unaff_EBP[2] + 0xb0),puVar9[0x2e])) goto LAB_00723aee;
  in_ECX = (undefined4 *)unaff_EBP[2];
  puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xac) + in_ECX[0x2d]);
  bVar100 = true;
  if (SCARRY4(*(int *)(unaff_EBP[2] + 0xac),in_ECX[0x2d])) goto LAB_00723863;
  puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0xb0);
  apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0xac);
  apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
  apuStack_1c[2] = (undefined4 *)0x724d5d;
  puStack_4 = puVar11;
  uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
  unaff_EBP[-0x2a] = uVar12;
  if ((int)unaff_EBP[-0x2a] < 0) {
    apuStack_1c[2] = (undefined4 *)0x7d8;
    apuStack_1c[1] = (undefined4 *)&DAT_004339ac;
    apuStack_1c[0] = (undefined4 *)unaff_EBP[2];
    puStack_20 = (undefined4 *)unaff_EBP[-0x2a];
    puStack_24 = (undefined4 *)0x724d84;
    uVar12 = __vbaHresultCheckObj();
    unaff_EBP[-0xdb] = uVar12;
  }
  else {
    unaff_EBP[-0xdb] = 0;
  }
  unaff_EBP[-0x28] = 0;
  apuStack_1c[2] = unaff_EBP + -0xc;
  apuStack_1c[1] = unaff_EBP + -0x28;
  apuStack_1c[0] = (undefined4 *)(unaff_EBP[2] + 0xb0);
  puStack_20 = (undefined4 *)(unaff_EBP[2] + 0xac);
  puStack_24 = (undefined4 *)unaff_EBP[2];
  iStack_28 = 0x724dc5;
  (**(code **)(*(int *)unaff_EBP[2] + 0x954))();
  if (*(short *)(unaff_EBP + -0x13) == 0) goto LAB_00724ea7;
  uVar12 = __vbaI2Abs();
  sVar7 = (short)uVar12 + 5;
  puVar11 = (undefined4 *)CONCAT22((short)((uint)uVar12 >> 0x10),sVar7);
  bVar100 = true;
  if (SCARRY2((short)uVar12,5)) goto LAB_00724f20;
  unaff_EBP[-0x29] = (int)sVar7;
  if ((uint)unaff_EBP[-0x29] < 0x11) {
    unaff_EBP[-0xdc] = 0;
  }
  else {
    uVar12 = __vbaGenerateBoundsError();
    unaff_EBP[-0xdc] = uVar12;
  }
  bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 0xc0),*(int *)(unaff_EBP[2] + 200));
  puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xc0) + *(int *)(unaff_EBP[2] + 200));
LAB_00724e31:
  bVar101 = true;
  if (bVar100) goto LAB_00721a60;
  puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xbc) + *(int *)(unaff_EBP[2] + 0xc4));
  bVar100 = true;
  puStack_8 = puVar13;
  if (SCARRY4(*(int *)(unaff_EBP[2] + 0xbc),*(int *)(unaff_EBP[2] + 0xc4))) goto LAB_00723e7d;
  apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0xc0);
  apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0xbc);
  apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
  apuStack_1c[1] = (undefined4 *)0x724e71;
  puStack_8 = puVar11;
  uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
  unaff_EBP[-0x2a] = uVar12;
  if ((int)unaff_EBP[-0x2a] < 0) {
    puStack_4 = (undefined4 *)&DAT_004339ac;
    puStack_8 = (undefined4 *)unaff_EBP[2];
    apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x2a];
    apuStack_1c[3] = (undefined4 *)0x724e98;
    uVar12 = __vbaHresultCheckObj();
    unaff_EBP[-0xdd] = uVar12;
  }
  else {
    unaff_EBP[-0xdd] = 0;
  }
LAB_00724ea7:
  sVar7 = __vbaI2Abs();
  bVar100 = SCARRY2(sVar7,4);
  puVar13 = (undefined4 *)(uint)(ushort)(sVar7 + 4);
  in_ECX = extraout_ECX_29;
LAB_00724eba:
  bVar99 = true;
  if (bVar100) goto LAB_007242ca;
  unaff_EBP[-0x29] = (int)(short)puVar13;
  if ((uint)unaff_EBP[-0x29] < 0x11) {
    unaff_EBP[-0xde] = 0;
  }
  else {
    uVar12 = __vbaGenerateBoundsError();
    unaff_EBP[-0xde] = uVar12;
  }
  bVar101 = SCARRY4(*(int *)(unaff_EBP[2] + 0xd0),*(int *)(unaff_EBP[2] + 0xd8));
  puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xd0) + *(int *)(unaff_EBP[2] + 0xd8));
LAB_00724f07:
  do {
    bVar99 = true;
    if (bVar101) goto LAB_007245f7;
    bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 0xcc),*(int *)(unaff_EBP[2] + 0xd4));
    puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xcc) + *(int *)(unaff_EBP[2] + 0xd4));
    param_1 = puVar13;
LAB_00724f20:
    if (!bVar100) {
      puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0xd0);
      puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0xcc);
      apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[3] = (undefined4 *)0x724f47;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        apuStack_1c[3] = (undefined4 *)0x7d8;
        apuStack_1c[2] = (undefined4 *)&DAT_004339ac;
        apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[0] = (undefined4 *)unaff_EBP[-0x2a];
        puStack_20 = (undefined4 *)0x724f6e;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0xdf] = uVar12;
      }
      else {
        unaff_EBP[-0xdf] = 0;
      }
      unaff_EBP[-0x28] = 2;
      apuStack_1c[3] = unaff_EBP + -0xc;
      apuStack_1c[2] = unaff_EBP + -0x28;
      apuStack_1c[1] = (undefined4 *)(unaff_EBP[2] + 0xd0);
      apuStack_1c[0] = (undefined4 *)(unaff_EBP[2] + 0xcc);
      puStack_20 = (undefined4 *)unaff_EBP[2];
      puStack_24 = (undefined4 *)0x724fb2;
      (**(code **)(*(int *)unaff_EBP[2] + 0x954))();
      unaff_EBP[-0x29] = 2;
      unaff_EBP[-0xe0] = 0;
      if (unaff_EBP[-0xe0] == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        puStack_24 = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
        iStack_28 = *(int *)(unaff_EBP[2] + 400);
        iStack_2c = *(int *)(unaff_EBP[2] + 0x18c);
        auStack_30[0] = 0;
        auStack_30[1] = 0;
        auStack_34[0] = 0;
        auStack_34[1] = 0;
        iStack_38 = unaff_EBP[2];
        puStack_3c = &UNK_0072500c;
        (**(code **)(*(int *)unaff_EBP[2] + 0x958))();
        if (*(short *)(unaff_EBP[2] + 0x1b4) != 0) {
          *(undefined2 *)(unaff_EBP[2] + 0x1b6) = 0xffff;
          puStack_3c = &DAT_0072509f;
          iStack_40 = 0x72509e;
          pcVar14 = (char *)__vbaFreeStr();
          return pcVar14;
        }
        puStack_3c = (undefined *)unaff_EBP[2];
        iStack_40 = (int)&UNK_00725028;
        uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x930))();
        unaff_EBP[-0x29] = uVar12;
        if (-1 < (int)unaff_EBP[-0x29]) {
          unaff_EBP[-0xe1] = 0;
          goto LAB_0072505e;
        }
        apuStack_1c[0] = (undefined4 *)0x930;
        puStack_20 = (undefined4 *)&DAT_004339ac;
      }
      else {
        puStack_24 = (undefined4 *)0x724fcf;
        iVar10 = FUN_0071e8a9();
        if (iVar10 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      puStack_24 = (undefined4 *)unaff_EBP[2];
      iStack_28 = unaff_EBP[-0x29];
      iStack_2c = 0x72504f;
      uVar12 = __vbaHresultCheckObj();
      unaff_EBP[-0xe1] = uVar12;
LAB_0072505e:
      pcVar14 = (char *)FUN_0072506b();
      return pcVar14;
    }
LAB_00721f74:
    bVar101 = true;
    puVar13 = puVar11;
    if (!bVar100) {
      puStack_4 = (undefined4 *)0x0;
      puStack_8 = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[3] = (undefined4 *)0x721f8e;
      uVar103 = __vbaDerefAry1();
      in_EDX = (int)((ulonglong)uVar103 >> 0x20);
      in_ECX = (undefined4 *)unaff_EBP[2];
      iVar10 = *(int *)((int)uVar103 + 8);
      puVar9 = (undefined4 *)(iVar10 - in_ECX[0x18]);
      bVar101 = true;
      if (SBORROW4(iVar10,in_ECX[0x18])) goto LAB_007220c8;
      apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[3] = (undefined4 *)0x721fac;
      puStack_8 = puVar9;
      (**(code **)(*(int *)unaff_EBP[2] + 0x958))();
      puStack_4 = *(undefined4 **)(unaff_EBP[2] + 400);
      puStack_8 = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[3] = (undefined4 *)0x721fcb;
      unaff_ESI = (undefined1 *)__vbaDerefAry1();
      puStack_8 = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[3] = (undefined4 *)0x721fde;
      puVar9 = (undefined4 *)__vbaDerefAry1();
      iVar10 = *(int *)(unaff_ESI + 8) + puVar9[4];
      bVar100 = true;
      if (SCARRY4(*(int *)(unaff_ESI + 8),puVar9[4])) goto LAB_00721ac3;
      puVar13 = (undefined4 *)unaff_EBP[2];
      puStack_8 = (undefined4 *)(iVar10 - puVar13[0x18]);
      bVar100 = true;
      if (SBORROW4(iVar10,puVar13[0x18])) goto LAB_00721d5c;
      apuStack_1c[4] = (undefined4 *)0x0;
      apuStack_1c[3] = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[1] = (undefined4 *)0x72200a;
      unaff_ESI = (undefined1 *)__vbaDerefAry1();
      apuStack_1c[3] = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[1] = (undefined4 *)0x72201d;
      puVar13 = (undefined4 *)__vbaDerefAry1();
      bVar100 = SCARRY4(*(int *)(unaff_ESI + 8),puVar13[4]);
      in_ECX = (undefined4 *)(*(int *)(unaff_ESI + 8) + puVar13[4]);
LAB_00722023:
      bVar101 = true;
      if (bVar100) goto LAB_00723faf;
      puVar13 = (undefined4 *)unaff_EBP[2];
      bVar100 = true;
      if (SBORROW4((int)in_ECX,puVar13[0x18])) goto LAB_00724e31;
      puStack_8 = (undefined4 *)unaff_EBP[2];
      apuStack_1c[4] = (undefined4 *)0x722044;
      puStack_4 = (undefined4 *)((int)in_ECX - puVar13[0x18]);
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d4))();
      unaff_EBP[-0x29] = uVar12;
      if ((int)unaff_EBP[-0x29] < 0) {
        puStack_4 = (undefined4 *)&DAT_004339ac;
        puStack_8 = (undefined4 *)unaff_EBP[2];
        apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[3] = (undefined4 *)0x72206b;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x51] = uVar12;
      }
      else {
        unaff_EBP[-0x51] = 0;
      }
      puVar11 = (undefined4 *)(unaff_EBP[-0xd] + unaff_EBP[-0x2c]);
      bVar100 = true;
      if (SCARRY4(unaff_EBP[-0xd],unaff_EBP[-0x2c])) goto LAB_00721f74;
      unaff_EBP[-0xd] = puVar11;
      bVar100 = SBORROW4(unaff_EBP[-0xd],unaff_EBP[-0x2d]);
      if ((int)unaff_EBP[-0x2d] < (int)unaff_EBP[-0xd]) {
        puStack_4 = (undefined4 *)0x72208d;
        uVar12 = FUN_00477387();
        if (!bVar100) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        unaff_EBP[-0xd] = uVar12;
        puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0x130);
        puStack_8 = (undefined4 *)0x7220a3;
        unaff_ESI = (undefined1 *)__vbaDerefAry1();
        puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0x130);
        puStack_8 = (undefined4 *)0x7220b6;
        uVar103 = __vbaDerefAry1();
        in_EDX = (int)((ulonglong)uVar103 >> 0x20);
        puVar13 = (undefined4 *)uVar103;
        bVar100 = SCARRY4(*(int *)(unaff_ESI + 8),puVar13[4]);
        in_ECX = (undefined4 *)(*(int *)(unaff_ESI + 8) + puVar13[4]);
        if (!bVar100) {
          puVar9 = (undefined4 *)unaff_EBP[2];
          bVar101 = SBORROW4((int)in_ECX,puVar9[0x18]);
          in_ECX = (undefined4 *)((int)in_ECX - puVar9[0x18]);
          goto LAB_007220c8;
        }
        goto LAB_00724eba;
      }
      unaff_EBP[-0x29] = 1;
      unaff_EBP[-0x42] = 0;
      if (unaff_EBP[-0x42] == 0) {
        pcVar14 = (char *)unaff_EBP[2];
      }
      else {
        pcVar14 = (char *)FUN_0076f825();
        if (-1 < (int)pcVar14) {
          return pcVar14;
        }
      }
      bVar101 = SBORROW2(*(short *)(pcVar14 + 0x148),1);
      puVar13 = (undefined4 *)
                CONCAT22((short)((uint)pcVar14 >> 0x10),*(short *)(pcVar14 + 0x148) + -1);
LAB_00721a60:
      bVar100 = true;
      if (bVar101) goto LAB_007242ac;
      puStack_4 = (undefined4 *)(int)(short)puVar13;
      puStack_8 = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[3] = (undefined4 *)0x721a7b;
      unaff_ESI = (undefined1 *)__vbaDerefAry1();
      puStack_8 = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[3] = (undefined4 *)0x721a8e;
      uVar103 = __vbaDerefAry1();
      in_EDX = (int)((ulonglong)uVar103 >> 0x20);
      puVar8 = (undefined1 *)uVar103;
      iVar10 = *(int *)(unaff_ESI + 8) + *(int *)(puVar8 + 0x10);
      bVar100 = true;
      if (SCARRY4(*(int *)(unaff_ESI + 8),*(int *)(puVar8 + 0x10))) {
LAB_00724791:
        bVar101 = true;
        if (!bVar100) {
          *(undefined1 **)(unaff_EBP[2] + 0x140) = puVar8;
          *(undefined4 *)(unaff_EBP[2] + 0x144) = *(undefined4 *)(unaff_EBP[2] + 0x140);
          puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x144);
          apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x13c);
          apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0x140);
LAB_007247cd:
          apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x138);
          apuStack_1c[1] = (undefined4 *)unaff_EBP[-9];
          apuStack_1c[0] = (undefined4 *)&DAT_00724709;
          pcVar14 = (char *)FUN_0065b751();
          return pcVar14;
        }
LAB_007245dc:
        bVar99 = true;
        if (bVar101) goto LAB_007245f7;
        puStack_8 = (undefined4 *)0x7245e7;
        uVar6 = __vbaI2I4();
        *(undefined2 *)(unaff_EBP + -0x26) = uVar6;
        puStack_4 = (undefined4 *)&DAT_00000002;
        bVar99 = SBORROW4(2,*(int *)(unaff_EBP[2] + 0x60));
        goto LAB_007245f7;
      }
      puVar13 = (undefined4 *)unaff_EBP[2];
      puVar9 = (undefined4 *)(iVar10 - puVar13[0x18]);
      bVar100 = true;
      if (SBORROW4(iVar10,puVar13[0x18])) goto LAB_0072447c;
      apuStack_1c[4] = (undefined4 *)&DAT_00000002;
      apuStack_1c[3] = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[1] = (undefined4 *)0x721aba;
      puStack_8 = puVar9;
      iVar10 = __vbaDerefAry1();
      bVar100 = SBORROW4(*(int *)(iVar10 + 8),*(int *)(unaff_EBP[2] + 0x60));
      puVar9 = (undefined4 *)(*(int *)(iVar10 + 8) - *(int *)(unaff_EBP[2] + 0x60));
LAB_00721ac3:
      bVar99 = true;
      if (bVar100) goto LAB_007245f7;
      apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[3] = (undefined4 *)0x721ad8;
      puStack_8 = puVar9;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        apuStack_1c[4] = (undefined4 *)0x7d8;
        apuStack_1c[3] = (undefined4 *)&DAT_004339ac;
        apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[1] = (undefined4 *)unaff_EBP[-0x2a];
        apuStack_1c[0] = (undefined4 *)0x721aff;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x43] = uVar12;
      }
      else {
        unaff_EBP[-0x43] = 0;
      }
      apuStack_1c[4] = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[2] = (undefined4 *)0x721b1f;
      iVar10 = __vbaDerefAry1();
      if (*(short *)(iVar10 + 0x18) == 0) {
        apuStack_1c[4] = (undefined4 *)unaff_EBP[-0xd];
        apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0x130);
        apuStack_1c[2] = (undefined4 *)0x721d78;
        iVar10 = __vbaDerefAry1();
        puVar11 = (undefined4 *)(*(int *)(iVar10 + 8) - *(int *)(unaff_EBP[2] + 0x60));
        bVar100 = true;
        if (SBORROW4(*(int *)(iVar10 + 8),*(int *)(unaff_EBP[2] + 0x60))) goto LAB_00723e7d;
        bVar101 = SCARRY4((int)puVar11,4);
        puVar11 = puVar11 + 1;
        goto LAB_00721d8a;
      }
      apuStack_1c[4] = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[2] = (undefined4 *)0x721b3c;
      iVar10 = __vbaDerefAry1();
      if (*(short *)(iVar10 + 0x1a) != 0) {
        apuStack_1c[4] = (undefined4 *)unaff_EBP[-0xd];
        apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0x130);
        apuStack_1c[2] = (undefined4 *)0x721b55;
        iVar10 = __vbaDerefAry1();
        in_ECX = (undefined4 *)unaff_EBP[2];
        bVar100 = SBORROW4(*(int *)(iVar10 + 8),in_ECX[0x18]);
        puVar13 = (undefined4 *)(*(int *)(iVar10 + 8) - in_ECX[0x18]);
        goto LAB_00721b5e;
      }
      apuStack_1c[4] = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[2] = (undefined4 *)0x721bc1;
      uVar103 = __vbaDerefAry1();
      iVar18 = (int)((ulonglong)uVar103 >> 0x20);
      in_ECX = (undefined4 *)unaff_EBP[2];
      iVar10 = *(int *)((int)uVar103 + 8);
      puVar13 = (undefined4 *)(iVar10 - in_ECX[0x18]);
      bVar100 = true;
      if (SBORROW4(iVar10,in_ECX[0x18])) goto LAB_00724780;
      puVar11 = puVar13 + 1;
      bVar101 = true;
      if (SCARRY4((int)puVar13,4)) goto LAB_00723b67;
      unaff_EBP[-7] = puVar11;
      unaff_EBP[-0x44] = (int)*(short *)(unaff_EBP[2] + 0x148);
      *(double *)(unaff_EBP + -0x46) = (double)(int)unaff_EBP[-0x44];
      if (DAT_0086c000 != 0) {
        apuStack_1c[4] = (undefined4 *)0x40000000;
        apuStack_1c[3] = (undefined4 *)0x0;
        apuStack_1c[2] = (undefined4 *)0x721c20;
        _adj_fdiv_m64();
        in_ECX = extraout_ECX;
      }
      bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 300),4);
      iVar10 = *(int *)(unaff_EBP[2] + 300) + 4;
LAB_00721c2c:
      bVar101 = true;
      if (bVar100) goto LAB_00722181;
      unaff_EBP[-0x47] = iVar10;
      *(double *)(unaff_EBP + -0x49) = (double)(int)unaff_EBP[-0x47];
      if (DAT_0086c000 != 0) {
        apuStack_1c[4] = (undefined4 *)0x40000000;
        apuStack_1c[3] = (undefined4 *)0x0;
        apuStack_1c[2] = (undefined4 *)0x721c6c;
        _adj_fdiv_m64();
      }
      bVar100 = (in_FPUStatusWord & 0xd) == 0;
LAB_00721c72:
      if (!bVar100) {
        pcVar14 = (char *)__vbaFPException();
        return pcVar14;
      }
      apuStack_1c[4] = (undefined4 *)0x721c7d;
      uVar12 = __vbaFpI4();
      unaff_EBP[-0x15] = uVar12;
      bVar101 = true;
      in_ECX = extraout_ECX_00;
      if (SCARRY4(*(int *)(unaff_EBP[2] + 300),4)) {
LAB_0072344a:
        bVar100 = true;
        if (bVar101) break;
        unaff_EBP[-0x93] = in_ECX;
        unaff_EBP[-0x94] = (float)(int)unaff_EBP[-0x93];
        apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x94];
        apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[2] = (undefined4 *)0x72347d;
        uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x7c))();
        in_FPUStatusWord = 0;
        unaff_EBP[-0x2a] = uVar12;
        if ((int)unaff_EBP[-0x2a] < 0) {
          puStack_4 = (undefined4 *)&DAT_0042fdcc;
          puStack_8 = (undefined4 *)unaff_EBP[-0x29];
          apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x2a];
          apuStack_1c[3] = (undefined4 *)0x7234a6;
          uVar12 = __vbaHresultCheckObj();
          unaff_EBP[-0x95] = uVar12;
        }
        else {
          unaff_EBP[-0x95] = 0;
        }
        __vbaFreeObj();
        in_EDX = extraout_EDX_06;
        goto LAB_0072363c;
      }
      unaff_EBP[-5] = *(int *)(unaff_EBP[2] + 300) + 4;
      bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 300),4);
      puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 4);
LAB_00721ca1:
      bVar101 = true;
      if (bVar100) goto LAB_007243e5;
      unaff_EBP[-6] = puVar13;
LAB_00721caa:
      puStack_4 = (undefined4 *)0x0;
      puStack_8 = (undefined4 *)unaff_EBP[-0x14];
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x110);
      apuStack_1c[3] = (undefined4 *)0x721cbf;
      iVar10 = __vbaDerefAry1();
      puStack_8 = *(undefined4 **)(iVar10 + 8);
      apuStack_1c[4] = unaff_EBP + -0x1c;
      apuStack_1c[3] = (undefined4 *)0x721ccb;
      __vbaLateIdCallLd();
      puStack_4 = (undefined4 *)unaff_EBP[2];
      puStack_8 = (undefined4 *)0x721ce3;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x838))();
      unaff_EBP[-0x29] = uVar12;
      if ((int)unaff_EBP[-0x29] < 0) {
        puStack_8 = (undefined4 *)0x838;
        apuStack_1c[4] = (undefined4 *)&DAT_004339ac;
        apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[1] = (undefined4 *)0x721d0a;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x4a] = uVar12;
      }
      else {
        unaff_EBP[-0x4a] = 0;
      }
      puStack_8 = (undefined4 *)unaff_EBP[-0x25];
      apuStack_1c[4] = (undefined4 *)unaff_EBP[-6];
      apuStack_1c[3] = (undefined4 *)unaff_EBP[-5];
      apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x15];
      apuStack_1c[1] = (undefined4 *)unaff_EBP[-7];
      apuStack_1c[0] = unaff_EBP + -0x1c;
      puStack_20 = (undefined4 *)0x721d34;
      puStack_20 = (undefined4 *)__vbaI4Var();
      puStack_24 = (undefined4 *)unaff_EBP[-9];
      iStack_28 = 0x721d3d;
      FUN_0065b218();
      apuStack_1c[4] = (undefined4 *)0x721d45;
      __vbaFreeVar();
      puStack_8 = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[3] = (undefined4 *)0x721d56;
      iVar10 = __vbaDerefAry1();
      bVar100 = SBORROW4(*(int *)(iVar10 + 8),unaff_EBP[-5]);
      puVar13 = (undefined4 *)(*(int *)(iVar10 + 8) - unaff_EBP[-5]);
LAB_00721d5c:
      bVar101 = true;
      if (bVar100) goto LAB_007245dc;
      unaff_EBP[-8] = puVar13;
LAB_00721d93:
      puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[4] = unaff_EBP + -0x16;
      apuStack_1c[3] = (undefined4 *)0x721da5;
      __vbaAryLock();
      puStack_8 = unaff_EBP + -0x28;
      apuStack_1c[4] = (undefined4 *)unaff_EBP[-0xd];
      apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x16];
      apuStack_1c[2] = (undefined4 *)0x721db7;
      iVar10 = __vbaDerefAry1();
      apuStack_1c[4] = (undefined4 *)(iVar10 + 4);
      apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[2] = (undefined4 *)0x721dc9;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7e4))();
      unaff_EBP[-0x29] = uVar12;
      if ((int)unaff_EBP[-0x29] < 0) {
        puStack_8 = (undefined4 *)0x7e4;
        apuStack_1c[4] = (undefined4 *)&DAT_004339ac;
        apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[1] = (undefined4 *)0x721df0;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x4b] = uVar12;
      }
      else {
        unaff_EBP[-0x4b] = 0;
      }
      puStack_8 = unaff_EBP + -0x16;
      apuStack_1c[4] = (undefined4 *)0x721e08;
      __vbaAryUnlock();
      puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x130);
      apuStack_1c[4] = unaff_EBP + -0x17;
      apuStack_1c[3] = (undefined4 *)0x721e1a;
      __vbaAryLock();
      puVar13 = (undefined4 *)((int)*(short *)(unaff_EBP[2] + 0x148) - unaff_EBP[-0x28]);
      bVar100 = true;
      in_ECX = extraout_ECX_01;
      if (SBORROW4((int)*(short *)(unaff_EBP[2] + 0x148),unaff_EBP[-0x28])) goto LAB_00721ca1;
      unaff_EBP[-0x4c] = puVar13;
      *(double *)(unaff_EBP + -0x4e) = (double)(int)unaff_EBP[-0x4c];
      if (DAT_0086c000 != 0) {
        puStack_8 = (undefined4 *)0x40000000;
        apuStack_1c[4] = (undefined4 *)0x0;
        apuStack_1c[3] = (undefined4 *)0x721e6a;
        _adj_fdiv_m64();
      }
      bVar101 = (in_FPUStatusWord & 0xd) == 0;
LAB_00721e6e:
      bVar100 = false;
      if (bVar101) {
        puStack_8 = (undefined4 *)0x721e79;
        uVar6 = __vbaFpI2();
        *(undefined2 *)(unaff_EBP + -0x26) = uVar6;
        puStack_8 = (undefined4 *)0x721e88;
        uVar6 = __vbaI2I4();
        *(undefined2 *)(unaff_EBP + -0x25) = uVar6;
        puStack_4 = (undefined4 *)0x0;
        puStack_8 = (undefined4 *)0x0;
        apuStack_1c[4] = (undefined4 *)unaff_EBP[-0xd];
        apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x17];
        apuStack_1c[2] = (undefined4 *)0x721e9e;
        iVar10 = __vbaDerefAry1();
        apuStack_1c[4] = (undefined4 *)(iVar10 + 4);
        apuStack_1c[3] = unaff_EBP + -0x26;
        apuStack_1c[2] = unaff_EBP + -0x25;
        apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[0] = (undefined4 *)0x721ebe;
        uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7dc))();
        unaff_EBP[-0x2a] = uVar12;
        if ((int)unaff_EBP[-0x2a] < 0) {
          param_1 = (undefined4 *)0x7dc;
          puStack_4 = (undefined4 *)unaff_EBP[2];
          puStack_8 = (undefined4 *)unaff_EBP[-0x2a];
          apuStack_1c[4] = (undefined4 *)0x721ee5;
          uVar12 = __vbaHresultCheckObj();
          unaff_EBP[-0x4f] = uVar12;
        }
        else {
          unaff_EBP[-0x4f] = 0;
        }
        param_1 = unaff_EBP + -0x17;
        __vbaAryUnlock();
        unaff_EBP[-0x29] = 2;
        unaff_EBP[-0x50] = 0;
        if (unaff_EBP[-0x50] != 0) {
          param_1 = (undefined4 *)0x721f1a;
          uVar103 = FUN_00763e4c();
          if (-1 < (int)uVar103) {
            *(undefined1 *)((ulonglong)uVar103 >> 0x20) = (char)uVar103;
            *(byte *)(unaff_EBX + 0x8d8b7440) = *(byte *)(unaff_EBX + 0x8d8b7440) | extraout_CL;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        param_1 = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
        puStack_4 = (undefined4 *)unaff_EBP[-0xd];
        puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x130);
        apuStack_1c[4] = (undefined4 *)&UNK_00721f4f;
        unaff_ESI = (undefined1 *)__vbaDerefAry1();
        puStack_4 = (undefined4 *)unaff_EBP[-0xd];
        puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x130);
        apuStack_1c[4] = (undefined4 *)&UNK_00721f62;
        puVar13 = (undefined4 *)__vbaDerefAry1();
        bVar101 = true;
        if (SCARRY4(*(int *)(unaff_ESI + 8),puVar13[4])) goto LAB_00723faf;
        puVar11 = (undefined4 *)unaff_EBP[2];
        bVar100 = SBORROW4(*(int *)(unaff_ESI + 8) + puVar13[4],puVar11[0x18]);
        goto LAB_00721f74;
      }
LAB_00722a53:
      if (!bVar100) goto LAB_00721c72;
      apuStack_1c[4] = (undefined4 *)0x722a5e;
      uVar6 = __vbaFpI2();
      *(undefined2 *)(unaff_EBP[2] + 0x14e) = uVar6;
      apuStack_1c[4] = (undefined4 *)0x722a70;
      __vbaFreeObj();
LAB_00722a70:
      puStack_8 = (undefined4 *)unaff_EBP[2];
      apuStack_1c[4] = (undefined4 *)0x722a7e;
      apuStack_1c[4] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
      apuStack_1c[3] = unaff_EBP + -0x18;
      apuStack_1c[2] = (undefined4 *)0x722a88;
      uVar12 = __vbaObjSet();
      unaff_EBP[-0x29] = uVar12;
      apuStack_1c[4] = unaff_EBP + -0x28;
      apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
      apuStack_1c[2] = (undefined4 *)0x722aa6;
      uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x70))();
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        puStack_8 = (undefined4 *)0x70;
        apuStack_1c[4] = (undefined4 *)&DAT_0042fdcc;
        apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x2a];
        apuStack_1c[1] = (undefined4 *)0x722acf;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x69] = uVar12;
      }
      else {
        unaff_EBP[-0x69] = 0;
      }
      unaff_EBP[-0x6a] = (int)*(short *)(unaff_EBP[2] + 0x14e);
      unaff_EBP[-0x6b] = (float)(int)unaff_EBP[-0x6a];
      in_FPUStatusWord = 0;
      if ((float)unaff_EBP[-0x28] == (float)unaff_EBP[-0x6b]) {
        unaff_EBP[-0x6c] = 0;
      }
      else {
        unaff_EBP[-0x6c] = 1;
      }
      *(short *)(unaff_EBP + -0x2b) = -(short)unaff_EBP[-0x6c];
      puStack_8 = (undefined4 *)0x722b35;
      __vbaFreeObj();
      in_ECX = extraout_ECX_02;
      if (*(short *)(unaff_EBP + -0x2b) != 0) {
        puStack_8 = (undefined4 *)unaff_EBP[2];
        apuStack_1c[4] = (undefined4 *)0x722b52;
        apuStack_1c[4] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
        apuStack_1c[3] = unaff_EBP + -0x18;
        apuStack_1c[2] = (undefined4 *)0x722b5c;
        uVar12 = __vbaObjSet();
        unaff_EBP[-0x29] = uVar12;
        unaff_EBP[-0x6d] = (int)*(short *)(unaff_EBP[2] + 0x14e);
        unaff_EBP[-0x6e] = (float)(int)unaff_EBP[-0x6d];
        apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x6e];
        apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[2] = (undefined4 *)0x722b99;
        uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x74))();
        in_FPUStatusWord = 0;
        unaff_EBP[-0x2a] = uVar12;
        if ((int)unaff_EBP[-0x2a] < 0) {
          puStack_8 = (undefined4 *)0x74;
          apuStack_1c[4] = (undefined4 *)&DAT_0042fdcc;
          apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
          apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x2a];
          apuStack_1c[1] = (undefined4 *)0x722bc2;
          uVar12 = __vbaHresultCheckObj();
          unaff_EBP[-0x6f] = uVar12;
        }
        else {
          unaff_EBP[-0x6f] = 0;
        }
        puStack_8 = (undefined4 *)0x722bd9;
        __vbaFreeObj();
        in_ECX = extraout_ECX_03;
      }
      if (*(short *)(unaff_EBP[2] + 0x174) == 0) {
        puStack_8 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x156);
        apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
        apuStack_1c[3] = (undefined4 *)0x722f3a;
        iVar10 = __vbaDerefAry1();
        in_ECX = (undefined4 *)unaff_EBP[2];
        puVar13 = (undefined4 *)(*(int *)(iVar10 + 8) - in_ECX[0x18]);
        bVar101 = true;
        if (SBORROW4(*(int *)(iVar10 + 8),in_ECX[0x18])) goto LAB_007243e5;
        puStack_8 = (undefined4 *)0x722f50;
        uVar6 = __vbaI2I4();
        *(undefined2 *)(unaff_EBP[2] + 0x150) = uVar6;
        uVar103 = CONCAT44(extraout_EDX_02,(int)*(short *)(unaff_EBP[2] + 0x150));
        in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xac) + -0xe);
        bVar100 = true;
        if (SBORROW4(*(int *)(unaff_EBP[2] + 0xac),0xe)) goto LAB_00723aa7;
        if ((int)*(short *)(unaff_EBP[2] + 0x150) < (int)in_ECX) {
          puStack_4 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x156);
          puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x130);
          apuStack_1c[4] = (undefined4 *)0x722f93;
          iVar10 = __vbaDerefAry1();
          if (0xe < *(int *)(iVar10 + 0x10)) {
            puStack_4 = (undefined4 *)unaff_EBP[2];
            puStack_8 = (undefined4 *)0x723195;
            puStack_8 = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
            apuStack_1c[4] = unaff_EBP + -0x18;
            apuStack_1c[3] = (undefined4 *)0x72319f;
            uVar12 = __vbaObjSet();
            unaff_EBP[-0x29] = uVar12;
            puStack_8 = unaff_EBP + -0x28;
            apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x29];
            apuStack_1c[3] = (undefined4 *)0x7231bd;
            uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x68))();
            unaff_EBP[-0x2a] = uVar12;
            if ((int)unaff_EBP[-0x2a] < 0) {
              puStack_8 = (undefined4 *)0x68;
              apuStack_1c[4] = (undefined4 *)&DAT_0042fdcc;
              apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
              apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x2a];
              apuStack_1c[1] = (undefined4 *)0x7231e6;
              uVar12 = __vbaHresultCheckObj();
              unaff_EBP[-0x87] = uVar12;
            }
            else {
              unaff_EBP[-0x87] = 0;
            }
            unaff_EBP[-0x88] = (int)*(short *)(unaff_EBP[2] + 0x150);
            unaff_EBP[-0x89] = (float)(int)unaff_EBP[-0x88];
            in_FPUStatusWord = 0;
            if ((float)unaff_EBP[-0x28] == (float)unaff_EBP[-0x89]) {
              unaff_EBP[-0x8a] = 0;
            }
            else {
              unaff_EBP[-0x8a] = 1;
            }
            *(short *)(unaff_EBP + -0x2b) = -(short)unaff_EBP[-0x8a];
            puStack_8 = (undefined4 *)0x72324c;
            __vbaFreeObj();
            if (*(short *)(unaff_EBP + -0x2b) != 0) {
              puStack_8 = (undefined4 *)unaff_EBP[2];
              apuStack_1c[4] = (undefined4 *)0x723269;
              apuStack_1c[4] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
              apuStack_1c[3] = unaff_EBP + -0x18;
              apuStack_1c[2] = (undefined4 *)0x723273;
              uVar12 = __vbaObjSet();
              unaff_EBP[-0x29] = uVar12;
              unaff_EBP[-0x8b] = (int)*(short *)(unaff_EBP[2] + 0x150);
              unaff_EBP[-0x8c] = (float)(int)unaff_EBP[-0x8b];
              apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x8c];
              apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
              apuStack_1c[2] = (undefined4 *)0x7232b0;
              uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x6c))();
              in_FPUStatusWord = 0;
              unaff_EBP[-0x2a] = uVar12;
              if ((int)unaff_EBP[-0x2a] < 0) {
                puStack_8 = (undefined4 *)0x6c;
                apuStack_1c[4] = (undefined4 *)&DAT_0042fdcc;
                apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
                apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x2a];
                apuStack_1c[1] = (undefined4 *)0x7232d9;
                uVar12 = __vbaHresultCheckObj();
                unaff_EBP[-0x8d] = uVar12;
              }
              else {
                unaff_EBP[-0x8d] = 0;
              }
              puStack_8 = (undefined4 *)0x7232f0;
              __vbaFreeObj();
            }
            puStack_8 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x156);
            apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
            apuStack_1c[3] = (undefined4 *)0x723309;
            uVar103 = __vbaDerefAry1();
            in_EDX = (int)((ulonglong)uVar103 >> 0x20);
            in_ECX = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x150);
            iVar10 = *(int *)((int)uVar103 + 0x10);
            puVar8 = (undefined1 *)(iVar10 + (int)in_ECX);
            bVar100 = true;
            if (SCARRY4(iVar10,(int)in_ECX)) goto LAB_007238f7;
            if ((int)puVar8 <= *(int *)(unaff_EBP[2] + 0xac)) {
              puStack_8 = (undefined4 *)unaff_EBP[2];
              apuStack_1c[4] = (undefined4 *)0x7234d0;
              apuStack_1c[4] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
              apuStack_1c[3] = unaff_EBP + -0x18;
              apuStack_1c[2] = (undefined4 *)0x7234da;
              uVar12 = __vbaObjSet();
              unaff_EBP[-0x29] = uVar12;
              apuStack_1c[4] = unaff_EBP + -0x28;
              apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
              apuStack_1c[2] = (undefined4 *)0x7234f8;
              uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x78))();
              unaff_EBP[-0x2a] = uVar12;
              if ((int)unaff_EBP[-0x2a] < 0) {
                puStack_4 = (undefined4 *)&DAT_0042fdcc;
                puStack_8 = (undefined4 *)unaff_EBP[-0x29];
                apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x2a];
                apuStack_1c[3] = (undefined4 *)0x723521;
                uVar12 = __vbaHresultCheckObj();
                unaff_EBP[-0x96] = uVar12;
              }
              else {
                unaff_EBP[-0x96] = 0;
              }
              __vbaFpR8();
              puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0x130);
              puStack_8 = (undefined4 *)0x723554;
              iVar10 = __vbaDerefAry1();
              *(double *)(unaff_EBP + -0x98) = (double)*(int *)(iVar10 + 0x10);
              in_FPUStatusWord = 0;
              if (extraout_ST0 == (float10)*(double *)(unaff_EBP + -0x98)) {
                unaff_EBP[-0x99] = 0;
              }
              else {
                unaff_EBP[-0x99] = 1;
              }
              *(short *)(unaff_EBP + -0x2b) = -(short)unaff_EBP[-0x99];
              __vbaFreeObj();
              in_EDX = extraout_EDX_07;
              if (*(short *)(unaff_EBP + -0x2b) == 0) goto LAB_0072363c;
              puStack_4 = (undefined4 *)0x7235af;
              puStack_4 = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
              puStack_8 = unaff_EBP + -0x18;
              apuStack_1c[4] = (undefined4 *)0x7235b9;
              uVar12 = __vbaObjSet();
              unaff_EBP[-0x29] = uVar12;
              puStack_4 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x156);
              puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x130);
              apuStack_1c[4] = (undefined4 *)0x7235d8;
              iVar10 = __vbaDerefAry1();
              unaff_EBP[-0x9a] = (float)*(int *)(iVar10 + 0x10);
              puStack_4 = (undefined4 *)unaff_EBP[-0x9a];
              puStack_8 = (undefined4 *)unaff_EBP[-0x29];
              apuStack_1c[4] = (undefined4 *)0x7235fc;
              uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x7c))();
              in_FPUStatusWord = 0;
              unaff_EBP[-0x2a] = uVar12;
              if ((int)unaff_EBP[-0x2a] < 0) {
                puStack_4 = (undefined4 *)&DAT_0042fdcc;
                puStack_8 = (undefined4 *)unaff_EBP[-0x29];
                apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x2a];
                apuStack_1c[3] = (undefined4 *)0x723625;
                uVar12 = __vbaHresultCheckObj();
                unaff_EBP[-0x9b] = uVar12;
              }
              else {
                unaff_EBP[-0x9b] = 0;
              }
              __vbaFreeObj();
              in_EDX = extraout_EDX_08;
              goto LAB_0072363c;
            }
            puStack_8 = (undefined4 *)unaff_EBP[2];
            apuStack_1c[4] = (undefined4 *)0x72333b;
            apuStack_1c[4] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
            apuStack_1c[3] = unaff_EBP + -0x18;
            apuStack_1c[2] = (undefined4 *)0x723345;
            uVar12 = __vbaObjSet();
            unaff_EBP[-0x29] = uVar12;
            apuStack_1c[4] = unaff_EBP + -0x28;
            apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
            apuStack_1c[2] = (undefined4 *)0x723363;
            uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x78))();
            in_FPUStatusWord = 0;
            unaff_EBP[-0x2a] = uVar12;
            if ((int)unaff_EBP[-0x2a] < 0) {
              puStack_4 = (undefined4 *)0x78;
              puStack_8 = (undefined4 *)&DAT_0042fdcc;
              apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x29];
              apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x2a];
              apuStack_1c[2] = (undefined4 *)0x72338c;
              uVar12 = __vbaHresultCheckObj();
              unaff_EBP[-0x8e] = uVar12;
            }
            else {
              unaff_EBP[-0x8e] = 0;
            }
            puStack_4 = (undefined4 *)0x7233a6;
            fVar102 = (float10)__vbaFpR8();
            puVar11 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x150);
            iVar10 = *(int *)(unaff_EBP[2] + 0xac) - (int)puVar11;
            bVar100 = true;
            if (SBORROW4(*(int *)(unaff_EBP[2] + 0xac),(int)puVar11)) goto LAB_00723fa3;
            unaff_EBP[-0x8f] = iVar10;
            *(double *)(unaff_EBP + -0x91) = (double)(int)unaff_EBP[-0x8f];
            in_FPUStatusWord = 0;
            if (fVar102 == (float10)*(double *)(unaff_EBP + -0x91)) {
              unaff_EBP[-0x92] = 0;
            }
            else {
              unaff_EBP[-0x92] = 1;
            }
            *(short *)(unaff_EBP + -0x2b) = -(short)unaff_EBP[-0x92];
            puStack_4 = (undefined4 *)0x723408;
            __vbaFreeObj();
            in_EDX = extraout_EDX_05;
            if (*(short *)(unaff_EBP + -0x2b) == 0) goto LAB_0072363c;
            puStack_4 = (undefined4 *)unaff_EBP[2];
            puStack_8 = (undefined4 *)0x723425;
            apuStack_1c[4] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
            apuStack_1c[3] = unaff_EBP + -0x18;
            apuStack_1c[2] = (undefined4 *)0x72342f;
            uVar12 = __vbaObjSet();
            unaff_EBP[-0x29] = uVar12;
            bVar101 = SBORROW4(*(int *)(unaff_EBP[2] + 0xac),(int)*(short *)(unaff_EBP[2] + 0x150));
            in_ECX = (undefined4 *)
                     (*(int *)(unaff_EBP[2] + 0xac) - (int)*(short *)(unaff_EBP[2] + 0x150));
            goto LAB_0072344a;
          }
        }
        puStack_4 = unaff_EBP + -0x28;
        puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x10);
        apuStack_1c[4] = (undefined4 *)0x722fb9;
        uVar12 = (**(code **)(**(int **)(unaff_EBP[2] + 0x10) + 0x80))();
        in_FPUStatusWord = 0;
        unaff_EBP[-0x29] = uVar12;
        if ((int)unaff_EBP[-0x29] < 0) {
          apuStack_1c[4] = (undefined4 *)0x80;
          apuStack_1c[3] = (undefined4 *)&DAT_0043397c;
          apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x10);
          apuStack_1c[1] = (undefined4 *)unaff_EBP[-0x29];
          apuStack_1c[0] = (undefined4 *)0x722fe5;
          uVar12 = __vbaHresultCheckObj();
          unaff_EBP[-0x7f] = uVar12;
        }
        else {
          unaff_EBP[-0x7f] = 0;
        }
        bVar100 = false;
        if ((in_FPUStatusWord & 0xd) == 0) {
          apuStack_1c[4] = (undefined4 *)0x72300f;
          uVar6 = __vbaFpI2();
          *(undefined2 *)(unaff_EBP[2] + 0x150) = uVar6;
          apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
          apuStack_1c[3] = (undefined4 *)0x723027;
          apuStack_1c[3] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
          apuStack_1c[2] = unaff_EBP + -0x18;
          apuStack_1c[1] = (undefined4 *)0x723031;
          uVar12 = __vbaObjSet();
          unaff_EBP[-0x29] = uVar12;
          apuStack_1c[3] = unaff_EBP + -0x28;
          apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
          apuStack_1c[1] = (undefined4 *)0x72304f;
          uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x68))();
          unaff_EBP[-0x2a] = uVar12;
          if ((int)unaff_EBP[-0x2a] < 0) {
            puStack_4 = (undefined4 *)&DAT_0042fdcc;
            puStack_8 = (undefined4 *)unaff_EBP[-0x29];
            apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x2a];
            apuStack_1c[3] = (undefined4 *)0x723078;
            uVar12 = __vbaHresultCheckObj();
            unaff_EBP[-0x80] = uVar12;
          }
          else {
            unaff_EBP[-0x80] = 0;
          }
          unaff_EBP[-0x81] = (int)*(short *)(unaff_EBP[2] + 0x150);
          unaff_EBP[-0x82] = (float)(int)unaff_EBP[-0x81];
          in_FPUStatusWord = 0;
          if ((float)unaff_EBP[-0x28] == (float)unaff_EBP[-0x82]) {
            unaff_EBP[-0x83] = 0;
          }
          else {
            unaff_EBP[-0x83] = 1;
          }
          *(short *)(unaff_EBP + -0x2b) = -(short)unaff_EBP[-0x83];
          __vbaFreeObj();
          in_EDX = extraout_EDX_03;
          if (*(short *)(unaff_EBP + -0x2b) == 0) goto LAB_0072363c;
          puStack_4 = (undefined4 *)0x7230fb;
          puStack_4 = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
          puStack_8 = unaff_EBP + -0x18;
          apuStack_1c[4] = (undefined4 *)0x723105;
          uVar12 = __vbaObjSet();
          unaff_EBP[-0x29] = uVar12;
          unaff_EBP[-0x84] = (int)*(short *)(unaff_EBP[2] + 0x150);
          unaff_EBP[-0x85] = (float)(int)unaff_EBP[-0x84];
          puStack_4 = (undefined4 *)unaff_EBP[-0x85];
          puStack_8 = (undefined4 *)unaff_EBP[-0x29];
          apuStack_1c[4] = (undefined4 *)0x723142;
          uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x6c))();
          in_FPUStatusWord = 0;
          unaff_EBP[-0x2a] = uVar12;
          if ((int)unaff_EBP[-0x2a] < 0) {
            puStack_4 = (undefined4 *)&DAT_0042fdcc;
            puStack_8 = (undefined4 *)unaff_EBP[-0x29];
            apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x2a];
            apuStack_1c[3] = (undefined4 *)0x72316b;
            uVar12 = __vbaHresultCheckObj();
            unaff_EBP[-0x86] = uVar12;
          }
          else {
            unaff_EBP[-0x86] = 0;
          }
          __vbaFreeObj();
          in_EDX = extraout_EDX_04;
          goto LAB_0072363c;
        }
        goto LAB_00721c72;
      }
      *(undefined2 *)(unaff_EBP[2] + 0x150) = 1;
      if (*(short *)(unaff_EBP[2] + 0x17c) != 0) {
        bVar101 = SCARRY2(*(short *)(unaff_EBP[2] + 0x150),0xe);
        puVar13 = (undefined4 *)(uint)(ushort)(*(short *)(unaff_EBP[2] + 0x150) + 0xe);
        goto LAB_00722c13;
      }
LAB_00722c23:
      puStack_8 = (undefined4 *)unaff_EBP[2];
      apuStack_1c[4] = (undefined4 *)0x722c31;
      apuStack_1c[4] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
      apuStack_1c[3] = unaff_EBP + -0x18;
      apuStack_1c[2] = (undefined4 *)0x722c3b;
      uVar12 = __vbaObjSet();
      unaff_EBP[-0x29] = uVar12;
      apuStack_1c[4] = unaff_EBP + -0x28;
      apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
      apuStack_1c[2] = (undefined4 *)0x722c59;
      uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x68))();
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        apuStack_1c[2] = (undefined4 *)0x68;
        apuStack_1c[1] = (undefined4 *)&DAT_0042fdcc;
        apuStack_1c[0] = (undefined4 *)unaff_EBP[-0x29];
        puStack_20 = (undefined4 *)unaff_EBP[-0x2a];
        puStack_24 = (undefined4 *)0x722c82;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x70] = uVar12;
      }
      else {
        unaff_EBP[-0x70] = 0;
      }
      unaff_EBP[-0x71] = (int)*(short *)(unaff_EBP[2] + 0x150);
      unaff_EBP[-0x72] = (float)(int)unaff_EBP[-0x71];
      if ((float)unaff_EBP[-0x28] == (float)unaff_EBP[-0x72]) {
        unaff_EBP[-0x73] = 0;
      }
      else {
        unaff_EBP[-0x73] = 1;
      }
      *(short *)(unaff_EBP + -0x2b) = -(short)unaff_EBP[-0x73];
      apuStack_1c[2] = (undefined4 *)0x722ce8;
      __vbaFreeObj();
      if (*(short *)(unaff_EBP + -0x2b) != 0) {
        apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[1] = (undefined4 *)0x722d05;
        apuStack_1c[1] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
        apuStack_1c[0] = unaff_EBP + -0x18;
        puStack_20 = (undefined4 *)0x722d0f;
        uVar12 = __vbaObjSet();
        unaff_EBP[-0x29] = uVar12;
        unaff_EBP[-0x74] = (int)*(short *)(unaff_EBP[2] + 0x150);
        unaff_EBP[-0x75] = (float)(int)unaff_EBP[-0x74];
        apuStack_1c[1] = (undefined4 *)unaff_EBP[-0x75];
        apuStack_1c[0] = (undefined4 *)unaff_EBP[-0x29];
        puStack_20 = (undefined4 *)0x722d4c;
        uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x6c))();
        unaff_EBP[-0x2a] = uVar12;
        if ((int)unaff_EBP[-0x2a] < 0) {
          apuStack_1c[2] = (undefined4 *)0x6c;
          apuStack_1c[1] = (undefined4 *)&DAT_0042fdcc;
          apuStack_1c[0] = (undefined4 *)unaff_EBP[-0x29];
          puStack_20 = (undefined4 *)unaff_EBP[-0x2a];
          puStack_24 = (undefined4 *)0x722d75;
          uVar12 = __vbaHresultCheckObj();
          unaff_EBP[-0x76] = uVar12;
        }
        else {
          unaff_EBP[-0x76] = 0;
        }
        apuStack_1c[2] = (undefined4 *)0x722d8c;
        __vbaFreeObj();
      }
      apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[1] = (undefined4 *)0x722d9a;
      apuStack_1c[1] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
      apuStack_1c[0] = unaff_EBP + -0x18;
      puStack_20 = (undefined4 *)0x722da4;
      uVar12 = __vbaObjSet();
      unaff_EBP[-0x29] = uVar12;
      apuStack_1c[1] = unaff_EBP + -0x28;
      apuStack_1c[0] = (undefined4 *)unaff_EBP[-0x29];
      puStack_20 = (undefined4 *)0x722dc2;
      uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x78))();
      in_FPUStatusWord = 0;
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        puStack_4 = (undefined4 *)&DAT_0042fdcc;
        puStack_8 = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x2a];
        apuStack_1c[3] = (undefined4 *)0x722deb;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x77] = uVar12;
      }
      else {
        unaff_EBP[-0x77] = 0;
      }
      fVar102 = (float10)__vbaFpR8();
      puVar13 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x150);
      in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xac) - (int)puVar13);
      bVar100 = true;
      if (!SBORROW4(*(int *)(unaff_EBP[2] + 0xac),(int)puVar13)) {
        unaff_EBP[-0x78] = in_ECX;
        *(double *)(unaff_EBP + -0x7a) = (double)(int)unaff_EBP[-0x78];
        in_FPUStatusWord = 0;
        if (fVar102 == (float10)*(double *)(unaff_EBP + -0x7a)) {
          unaff_EBP[-0x7b] = 0;
        }
        else {
          unaff_EBP[-0x7b] = 1;
        }
        *(short *)(unaff_EBP + -0x2b) = -(short)unaff_EBP[-0x7b];
        __vbaFreeObj();
        in_EDX = extraout_EDX_00;
        if (*(short *)(unaff_EBP + -0x2b) == 0) goto LAB_0072363c;
        puStack_4 = (undefined4 *)0x722e84;
        puStack_8 = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
        apuStack_1c[4] = unaff_EBP + -0x18;
        apuStack_1c[3] = (undefined4 *)0x722e8e;
        uVar12 = __vbaObjSet();
        unaff_EBP[-0x29] = uVar12;
        puVar9 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x150);
        bVar100 = true;
        if (!SBORROW4(*(int *)(unaff_EBP[2] + 0xac),(int)puVar9)) {
          unaff_EBP[-0x7c] = *(int *)(unaff_EBP[2] + 0xac) - (int)puVar9;
          unaff_EBP[-0x7d] = (float)(int)unaff_EBP[-0x7c];
          puStack_8 = (undefined4 *)unaff_EBP[-0x7d];
          apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x29];
          apuStack_1c[3] = (undefined4 *)0x722edc;
          uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x7c))();
          in_FPUStatusWord = 0;
          unaff_EBP[-0x2a] = uVar12;
          if ((int)unaff_EBP[-0x2a] < 0) {
            puStack_4 = (undefined4 *)&DAT_0042fdcc;
            puStack_8 = (undefined4 *)unaff_EBP[-0x29];
            apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x2a];
            apuStack_1c[3] = (undefined4 *)0x722f05;
            uVar12 = __vbaHresultCheckObj();
            unaff_EBP[-0x7e] = uVar12;
          }
          else {
            unaff_EBP[-0x7e] = 0;
          }
          __vbaFreeObj();
          in_EDX = extraout_EDX_01;
          goto LAB_0072363c;
        }
        goto LAB_00721ac3;
      }
LAB_00721b5e:
      bVar99 = true;
      if (bVar100) goto LAB_00723ae5;
      unaff_EBP[-7] = puVar13;
      unaff_EBP[-0x15] = 1;
      puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0x130);
      puStack_8 = (undefined4 *)0x721b7f;
      uVar103 = __vbaDerefAry1();
      uVar12 = (undefined4)((ulonglong)uVar103 >> 0x20);
      in_ECX = (undefined4 *)unaff_EBP[2];
      iVar10 = *(int *)((int)uVar103 + 0x10);
      iVar18 = iVar10 - in_ECX[0x18];
      bVar100 = true;
      if (SBORROW4(iVar10,in_ECX[0x18])) goto LAB_00723a92;
      unaff_EBP[-5] = iVar18;
      sVar7 = *(short *)(unaff_EBP[2] + 0x148);
      bVar100 = SBORROW2(sVar7,2);
      puVar9 = (undefined4 *)CONCAT22((short)((uint)unaff_EBP[2] >> 0x10),sVar7 + -2);
LAB_00721b9f:
      if (!bVar100) {
        unaff_EBP[-6] = (int)(short)puVar9;
        goto LAB_00721caa;
      }
LAB_0072488e:
      bVar101 = true;
      if (bVar100) goto LAB_00722181;
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x18c);
      apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0xe0);
      apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0xdc);
      apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[0] = (undefined4 *)0x7248be;
      puStack_8 = puVar9;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        puStack_4 = (undefined4 *)0x7d8;
        puStack_8 = (undefined4 *)&DAT_004339ac;
        apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x2a];
        apuStack_1c[2] = (undefined4 *)0x7248e5;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0xd1] = uVar12;
      }
      else {
        unaff_EBP[-0xd1] = 0;
      }
      puStack_4 = (undefined4 *)0x724903;
      uVar12 = __vbaI2Abs();
      sVar7 = (short)uVar12 + 4;
      puVar13 = (undefined4 *)CONCAT22((short)((uint)uVar12 >> 0x10),sVar7);
      bVar101 = true;
      in_ECX = extraout_ECX_25;
      if (SCARRY2((short)uVar12,4)) goto LAB_0072455c;
      unaff_EBP[-0x29] = (int)sVar7;
      if ((uint)unaff_EBP[-0x29] < 0x11) {
        unaff_EBP[-0xd2] = 0;
      }
      else {
        puStack_4 = (undefined4 *)0x72492d;
        uVar12 = __vbaGenerateBoundsError();
        unaff_EBP[-0xd2] = uVar12;
      }
      puStack_4 = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
      in_ECX = (undefined4 *)unaff_EBP[2];
      iVar10 = *(int *)(unaff_EBP[2] + 0xe0) + in_ECX[0x3a];
      bVar100 = true;
      if (SCARRY4(*(int *)(unaff_EBP[2] + 0xe0),in_ECX[0x3a])) goto LAB_00721c2c;
      iVar10 = unaff_EBP[2];
      puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xdc) + *(int *)(iVar10 + 0xe4));
      bVar100 = true;
      if (SCARRY4(*(int *)(unaff_EBP[2] + 0xdc),*(int *)(iVar10 + 0xe4))) goto LAB_00723fa3;
      apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0xe0);
      apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0xdc);
      apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[0] = (undefined4 *)0x724994;
      apuStack_1c[4] = puVar11;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        apuStack_1c[0] = (undefined4 *)0x7d8;
        puStack_20 = (undefined4 *)&DAT_004339ac;
        puStack_24 = (undefined4 *)unaff_EBP[2];
        iStack_28 = unaff_EBP[-0x2a];
        iStack_2c = 0x7249bb;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0xd3] = uVar12;
      }
      else {
        unaff_EBP[-0xd3] = 0;
      }
      unaff_EBP[-0x28] = 3;
      apuStack_1c[0] = unaff_EBP + -0xc;
      puStack_20 = unaff_EBP + -0x28;
      puStack_24 = (undefined4 *)(unaff_EBP[2] + 0xe0);
      iStack_28 = unaff_EBP[2] + 0xdc;
      iStack_2c = unaff_EBP[2];
      auStack_30[0] = 0x49ff;
      auStack_30[1] = 0x72;
      (**(code **)(*(int *)unaff_EBP[2] + 0x954))();
      if (*(short *)(unaff_EBP + -0x13) != 0) {
        puStack_4 = (undefined4 *)0x724a1a;
        uVar12 = __vbaI2Abs();
        sVar7 = (short)uVar12 + 5;
        puVar11 = (undefined4 *)CONCAT22((short)((uint)uVar12 >> 0x10),sVar7);
        bVar99 = true;
        iVar10 = extraout_ECX_26;
        if (SCARRY2((short)uVar12,5)) goto LAB_00723ab8;
        unaff_EBP[-0x29] = (int)sVar7;
        if ((uint)unaff_EBP[-0x29] < 0x11) {
          unaff_EBP[-0xd4] = 0;
        }
        else {
          puStack_4 = (undefined4 *)0x724a44;
          uVar12 = __vbaGenerateBoundsError();
          unaff_EBP[-0xd4] = uVar12;
        }
        puStack_4 = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
        in_ECX = (undefined4 *)unaff_EBP[2];
        puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xf0) + in_ECX[0x3e]);
        bVar100 = true;
        if (SCARRY4(*(int *)(unaff_EBP[2] + 0xf0),in_ECX[0x3e])) goto LAB_00723f69;
        in_ECX = (undefined4 *)unaff_EBP[2];
        bVar101 = SCARRY4(*(int *)(unaff_EBP[2] + 0xec),in_ECX[0x3d]);
        puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xec) + in_ECX[0x3d]);
        puStack_8 = puVar11;
        goto LAB_00724a84;
      }
LAB_00724ae1:
      puStack_4 = (undefined4 *)0x724af0;
      sVar7 = __vbaI2Abs();
      bVar100 = SCARRY2(sVar7,4);
      puVar9 = (undefined4 *)(uint)(ushort)(sVar7 + 4);
      in_ECX = extraout_ECX_27;
      in_EDX = extraout_EDX_13;
LAB_00724af4:
      bVar99 = true;
      if (bVar100) goto LAB_00723b23;
      unaff_EBP[-0x29] = (int)(short)puVar9;
      if ((uint)unaff_EBP[-0x29] < 0x11) {
        unaff_EBP[-0xd6] = 0;
      }
      else {
        puStack_4 = (undefined4 *)0x724b1a;
        uVar103 = __vbaGenerateBoundsError();
        in_EDX = (int)((ulonglong)uVar103 >> 0x20);
        unaff_EBP[-0xd6] = (int)uVar103;
      }
      puStack_4 = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
      in_ECX = (undefined4 *)unaff_EBP[2];
      puVar9 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x100) + in_ECX[0x42]);
      uVar103 = CONCAT44(in_EDX,puVar9);
      bVar101 = true;
      if (SCARRY4(*(int *)(unaff_EBP[2] + 0x100),in_ECX[0x42])) goto LAB_0072387e;
      in_ECX = (undefined4 *)unaff_EBP[2];
      puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xfc) + in_ECX[0x41]);
      bVar100 = true;
      puStack_8 = puVar9;
      if (SCARRY4(*(int *)(unaff_EBP[2] + 0xfc),in_ECX[0x41])) {
LAB_0072383e:
        bVar101 = true;
        if (bVar100) goto LAB_00723ddd;
        *(undefined4 **)(unaff_EBP[2] + 0x13c) = puVar13;
        puVar11 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x148);
        in_ECX = (undefined4 *)unaff_EBP[2];
        bVar100 = SBORROW4(unaff_EBP[-0x14],in_ECX[0x47]);
        in_EDX = unaff_EBP[-0x14] - in_ECX[0x47];
LAB_00723863:
        bVar99 = true;
        if (bVar100) goto LAB_007241ff;
        bVar100 = SCARRY4(in_EDX,1);
        in_EDX = in_EDX + 1;
        puVar13 = puVar11;
LAB_0072386c:
        uVar103 = CONCAT44(in_EDX,puVar13);
        bVar101 = true;
        if (bVar100) goto LAB_00722175;
        bVar101 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
        in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
LAB_0072387e:
        puVar13 = (undefined4 *)uVar103;
        bVar98 = true;
        if (!bVar101) {
          lVar5 = (longlong)(int)((ulonglong)uVar103 >> 0x20) * (longlong)(int)in_ECX;
          in_EDX = (int)lVar5;
          bVar100 = true;
          if (in_EDX != lVar5) goto LAB_00723711;
          bVar101 = SCARRY4((int)puVar13,in_EDX);
          puVar8 = (undefined1 *)((int)puVar13 + in_EDX);
          goto LAB_0072388f;
        }
LAB_00723b5b:
        bVar99 = true;
        if (bVar98) goto LAB_007245f7;
        bVar101 = SBORROW4((int)puVar13,*(int *)(unaff_EBP[2] + 0x60));
        puVar11 = (undefined4 *)((int)puVar13 - *(int *)(unaff_EBP[2] + 0x60));
LAB_00723b67:
        bVar100 = true;
        if (bVar101) goto LAB_00721f74;
        puStack_8 = (undefined4 *)0x723b74;
        uVar6 = __vbaI2I4();
        *(undefined2 *)(unaff_EBP + -0x25) = uVar6;
        puStack_4 = (undefined4 *)unaff_EBP[-0x10];
        puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x130);
        apuStack_1c[4] = (undefined4 *)0x723b8c;
        iVar10 = __vbaDerefAry1();
        in_ECX = (undefined4 *)unaff_EBP[2];
        puVar13 = (undefined4 *)(*(int *)(iVar10 + 0x10) - in_ECX[0x4b]);
        bVar101 = true;
        if (!SBORROW4(*(int *)(iVar10 + 0x10),in_ECX[0x4b])) {
          bVar100 = SBORROW4((int)puVar13,8);
          puVar13 = puVar13 + -2;
          goto LAB_00723ba1;
        }
LAB_00723ddd:
        bVar99 = true;
        if (bVar101) {
LAB_00723ae5:
          bVar101 = true;
          if (bVar99) goto LAB_00724f07;
          bVar100 = SBORROW4((int)in_ECX,2);
          puVar9 = (undefined4 *)((int)in_ECX + -2);
LAB_00723aee:
          bVar98 = true;
          if (bVar100) goto LAB_00723b5b;
          apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x15];
          apuStack_1c[3] = (undefined4 *)unaff_EBP[-7];
          apuStack_1c[2] = (undefined4 *)unaff_EBP[-9];
          apuStack_1c[1] = (undefined4 *)0x723b03;
          puStack_8 = puVar9;
          uVar12 = FUN_0065b835();
          unaff_EBP[-0xe] = uVar12;
          bVar101 = SCARRY4(*(int *)(unaff_EBP[2] + 300),2);
          puVar9 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 2);
LAB_00723b12:
          bVar100 = true;
          if (bVar101) goto LAB_00721ac3;
          bVar99 = SBORROW4(*(int *)(unaff_EBP[2] + 0x140),(int)puVar9);
          in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x140) - (int)puVar9);
LAB_00723b23:
          bVar101 = true;
          if (bVar99) goto LAB_0072344a;
          apuStack_1c[4] = (undefined4 *)0x723b2e;
          uVar6 = __vbaI2I4();
          *(undefined2 *)(unaff_EBP + -0x26) = uVar6;
          puStack_8 = (undefined4 *)unaff_EBP[-0x10];
          apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
          apuStack_1c[3] = (undefined4 *)0x723b46;
          iVar10 = __vbaDerefAry1();
          in_ECX = (undefined4 *)unaff_EBP[2];
          puVar11 = (undefined4 *)(*(int *)(iVar10 + 8) + in_ECX[0x4b]);
          if (!SCARRY4(*(int *)(iVar10 + 8),in_ECX[0x4b])) {
            bVar98 = SCARRY4((int)puVar11,6);
            puVar13 = (undefined4 *)((int)puVar11 + 6);
            goto LAB_00723b5b;
          }
          bVar101 = true;
LAB_0072448d:
          bVar100 = true;
          if (bVar101) goto LAB_00721f74;
          unaff_EBP[-0xc6] = in_ECX;
          *(double *)(unaff_EBP + -200) = (double)(int)unaff_EBP[-0xc6];
          bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
          puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
LAB_007244b1:
          bVar101 = true;
          if (bVar100) goto LAB_0072344a;
          unaff_EBP[-0xc9] = puVar13;
          *(double *)(unaff_EBP + -0xcb) = (double)(int)unaff_EBP[-0xc9];
          if (DAT_0086c000 != 0) {
            apuStack_1c[4] = (undefined4 *)0x40000000;
            apuStack_1c[3] = (undefined4 *)0x0;
            apuStack_1c[2] = (undefined4 *)0x7244f1;
            _adj_fdiv_m64();
          }
          *(double *)(unaff_EBP + -0xcd) = (double)(int)unaff_EBP[-6];
          if (DAT_0086c000 != 0) {
            apuStack_1c[4] = (undefined4 *)0x40000000;
            apuStack_1c[3] = (undefined4 *)0x0;
            apuStack_1c[2] = (undefined4 *)0x724528;
            _adj_fdiv_m64();
          }
          bVar100 = false;
          if ((in_FPUStatusWord & 0xd) != 0) goto LAB_00721c72;
          apuStack_1c[4] = (undefined4 *)0x724539;
          uVar12 = __vbaFpI4();
          unaff_EBP[-0x15] = uVar12;
LAB_00724576:
          puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0x110);
          puStack_8 = unaff_EBP + -0x16;
          apuStack_1c[4] = (undefined4 *)0x724588;
          __vbaAryLock();
          puStack_4 = (undefined4 *)unaff_EBP[-6];
          puStack_8 = (undefined4 *)unaff_EBP[-5];
          apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x15];
          apuStack_1c[3] = (undefined4 *)unaff_EBP[-7];
          apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x14];
          apuStack_1c[1] = (undefined4 *)unaff_EBP[-0x16];
          apuStack_1c[0] = (undefined4 *)0x72459f;
          apuStack_1c[2] = (undefined4 *)__vbaDerefAry1();
          apuStack_1c[1] = (undefined4 *)unaff_EBP[-9];
          apuStack_1c[0] = (undefined4 *)unaff_EBP[2];
          puStack_20 = (undefined4 *)0x7245b1;
          (**(code **)(*(int *)unaff_EBP[2] + 0x950))();
          param_1 = unaff_EBP + -0x16;
          __vbaAryUnlock();
          in_ECX = extraout_ECX_21;
          in_EDX = extraout_EDX_11;
LAB_00723735:
          puVar13 = (undefined4 *)(unaff_EBP[-0x14] + unaff_EBP[-0x32]);
          bVar101 = true;
          if (SCARRY4(unaff_EBP[-0x14],unaff_EBP[-0x32])) goto LAB_0072212c;
          unaff_EBP[-0x14] = puVar13;
          puVar9 = unaff_EBP;
LAB_00723747:
          unaff_EBP = puVar9;
          if ((int)puVar9[-0x14] <= (int)puVar9[-0x33]) {
            puStack_4 = (undefined4 *)0x723764;
            iVar18 = FUN_00477387();
            unaff_EBP = (undefined4 *)*puVar9;
            in_ECX = (undefined4 *)
                     CONCAT31((int3)((uint)extraout_ECX_04 >> 8),(int)unaff_EBP[-0x14] <= iVar18);
            iVar10 = unaff_EBP[2];
            in_EDX = unaff_EBP[-0x14] - *(int *)(iVar10 + 0x11c);
            bVar100 = true;
            if (SBORROW4(unaff_EBP[-0x14],*(int *)(iVar10 + 0x11c))) goto LAB_00721c2c;
            if ((int)unaff_EBP[-0x14] <= iVar18 && -1 < in_EDX) {
              if (*(short *)(unaff_EBP + -0x13) != 0) {
                *puVar9 = unaff_EBP[-0x10];
                puVar9[-1] = unaff_EBP[-0x14];
                puVar9[-2] = *(undefined4 *)(unaff_EBP[2] + 0x110);
                puVar9[-3] = 0x7237ae;
                puVar11 = (undefined4 *)__vbaDerefAry1();
                puVar9[-1] = *puVar11;
                puVar9[-2] = 0x7237b5;
                iVar10 = __vbaDerefAry1();
                if (*(int *)(iVar10 + 4) == 0) {
                  unaff_EBP[-0xe] = *(undefined4 *)(unaff_EBP[2] + 0x168);
                }
                else {
                  *puVar9 = unaff_EBP[-0x10];
                  puVar9[-1] = unaff_EBP[-0x14];
                  puVar9[-2] = *(undefined4 *)(unaff_EBP[2] + 0x110);
                  puVar9[-3] = 0x7237cf;
                  puVar11 = (undefined4 *)__vbaDerefAry1();
                  puVar9[-1] = *puVar11;
                  puVar9[-2] = 0x7237d6;
                  iVar10 = __vbaDerefAry1();
                  unaff_EBP[-0xe] = *(undefined4 *)(iVar10 + 4);
                }
                if (unaff_EBP[-0xe] != unaff_EBP[-0x11]) {
                  unaff_EBP[-0x11] = unaff_EBP[-0xe];
                  *puVar9 = unaff_EBP[-0x11];
                  puVar9[-1] = unaff_EBP[-9];
                  puVar9[-2] = 0x723803;
                  FUN_006596a6();
                }
              }
              *puVar9 = unaff_EBP[-0x10];
              puVar9[-1] = unaff_EBP[-0x14];
              puVar9[-2] = *(undefined4 *)(unaff_EBP[2] + 0x110);
              puVar9[-3] = 0x723817;
              puVar11 = (undefined4 *)__vbaDerefAry1();
              puVar9[-1] = *puVar11;
              puVar9[-2] = 0x72381e;
              __vbaDerefAry1();
              *puVar9 = 0x723828;
              __vbaStrCopy();
              *(undefined4 *)(unaff_EBP[2] + 0x138) = 0;
              bVar100 = SBORROW4(*(int *)(unaff_EBP[2] + 0xac),1);
              puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xac) + -1);
              in_ECX = extraout_ECX_05;
              goto LAB_0072383e;
            }
          }
          bVar100 = true;
          if (SCARRY4(unaff_EBP[-0x10],unaff_EBP[-0x30])) goto LAB_00724615;
          unaff_EBP[-0x10] = unaff_EBP[-0x10] + unaff_EBP[-0x30];
LAB_007236a5:
          if ((int)unaff_EBP[-0x31] < (int)unaff_EBP[-0x10]) {
            *(undefined2 *)(unaff_EBP[2] + 0x19c) = 0xffff;
            *(undefined2 *)(unaff_EBP[2] + 0x1a4) = 0;
            goto LAB_00724699;
          }
          *(undefined2 *)(unaff_EBP[2] + 0x19c) = 0xffff;
          if (*(short *)(unaff_EBP[2] + 0x174) == 0) {
            puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0x130);
            puStack_8 = (undefined4 *)0x7236de;
            uVar103 = __vbaDerefAry1();
            in_EDX = (int)((ulonglong)uVar103 >> 0x20);
            if (*(int *)((int)uVar103 + 0x28) != 0) {
              uVar6 = __vbaI2I4();
              *(undefined2 *)(unaff_EBP[2] + 0x19c) = uVar6;
              in_EDX = extraout_EDX_09;
            }
          }
          in_ECX = (undefined4 *)unaff_EBP[2];
          puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x11c) + in_ECX[0x48]);
          bVar101 = true;
          if (SCARRY4(*(int *)(unaff_EBP[2] + 0x11c),in_ECX[0x48])) goto LAB_00722258;
          bVar100 = SBORROW4((int)puVar13,1);
          puVar13 = (undefined4 *)((int)puVar13 + -1);
LAB_00723711:
          bVar99 = true;
          if (!bVar100) {
            unaff_EBP[-0x33] = puVar13;
            unaff_EBP[-0x32] = 1;
            unaff_EBP[-0x14] = *(undefined4 *)(unaff_EBP[2] + 0x11c);
            puVar9 = unaff_EBP;
            goto LAB_00723747;
          }
LAB_007242ca:
          bVar101 = true;
          if (bVar99) goto LAB_00722c13;
          puVar13 = (undefined4 *)unaff_EBP[2];
          bVar101 = SBORROW4((int)in_ECX,puVar13[0x18]);
          in_ECX = (undefined4 *)((int)in_ECX - puVar13[0x18]);
          bVar100 = true;
          if (bVar101) {
LAB_00723ba1:
            bVar101 = true;
            if (bVar100) goto LAB_00722258;
            param_1 = (undefined4 *)__vbaI2I4();
            puStack_4 = unaff_EBP + -0xb;
            puStack_8 = unaff_EBP + -0x26;
            apuStack_1c[4] = unaff_EBP + -0x25;
            apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
            apuStack_1c[2] = (undefined4 *)0x723bd1;
            uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7dc))();
            unaff_EBP[-0x29] = uVar12;
            if ((int)unaff_EBP[-0x29] < 0) {
              apuStack_1c[2] = (undefined4 *)0x7dc;
              apuStack_1c[1] = (undefined4 *)&DAT_004339ac;
              apuStack_1c[0] = (undefined4 *)unaff_EBP[2];
              puStack_20 = (undefined4 *)unaff_EBP[-0x29];
              puStack_24 = (undefined4 *)0x723bf8;
              uVar12 = __vbaHresultCheckObj();
              unaff_EBP[-0x9e] = uVar12;
            }
            else {
              unaff_EBP[-0x9e] = 0;
            }
            if (*(short *)(unaff_EBP[2] + 0x17c) == 0) {
              apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x110);
              apuStack_1c[1] = unaff_EBP + -0x16;
              apuStack_1c[0] = (undefined4 *)0x723d9d;
              __vbaAryLock();
              apuStack_1c[2] = unaff_EBP + -6;
              apuStack_1c[1] = unaff_EBP + -5;
              apuStack_1c[0] = (undefined4 *)unaff_EBP[-0x14];
              puStack_20 = (undefined4 *)unaff_EBP[-0x16];
              puStack_24 = (undefined4 *)0x723db0;
              apuStack_1c[0] = (undefined4 *)__vbaDerefAry1();
              puStack_20 = (undefined4 *)unaff_EBP[2];
              puStack_24 = (undefined4 *)0x723dbf;
              (**(code **)(*(int *)unaff_EBP[2] + 0x948))();
              apuStack_1c[4] = unaff_EBP + -0x16;
              apuStack_1c[3] = (undefined4 *)0x723dc8;
              __vbaAryUnlock();
              *(double *)(unaff_EBP + -0xa7) = (double)(int)unaff_EBP[-7];
              bVar101 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
              puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
              in_ECX = extraout_ECX_11;
              goto LAB_00723ddd;
            }
            apuStack_1c[2] = unaff_EBP + -0x25;
            apuStack_1c[1] = (undefined4 *)0x723c28;
            apuStack_1c[2] = (undefined4 *)__vbaI2I4();
            apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
            apuStack_1c[0] = (undefined4 *)0x723c37;
            uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x828))();
            unaff_EBP[-0x29] = uVar12;
            if ((int)unaff_EBP[-0x29] < 0) {
              apuStack_1c[0] = (undefined4 *)0x828;
              puStack_20 = (undefined4 *)&DAT_004339ac;
              puStack_24 = (undefined4 *)unaff_EBP[2];
              iStack_28 = unaff_EBP[-0x29];
              iStack_2c = 0x723c5e;
              uVar12 = __vbaHresultCheckObj();
              unaff_EBP[-0x9f] = uVar12;
            }
            else {
              unaff_EBP[-0x9f] = 0;
            }
            apuStack_1c[0] = unaff_EBP + -0x26;
            puStack_20 = (undefined4 *)0x723c7c;
            apuStack_1c[0] = (undefined4 *)__vbaI2I4();
            puStack_20 = (undefined4 *)unaff_EBP[2];
            puStack_24 = (undefined4 *)0x723c8b;
            uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x830))();
            unaff_EBP[-0x2a] = uVar12;
            if ((int)unaff_EBP[-0x2a] < 0) {
              puStack_4 = (undefined4 *)0x830;
              puStack_8 = (undefined4 *)&DAT_004339ac;
              apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
              apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x2a];
              apuStack_1c[2] = (undefined4 *)0x723cb2;
              uVar12 = __vbaHresultCheckObj();
              unaff_EBP[-0xa0] = uVar12;
              in_ECX = extraout_ECX_10;
            }
            else {
              unaff_EBP[-0xa0] = 0;
              in_ECX = extraout_ECX_09;
            }
            *(undefined2 *)(unaff_EBP + -0x27) = *(undefined2 *)(unaff_EBP + -0x26);
            puStack_4 = unaff_EBP + -0x27;
            puStack_8 = (undefined4 *)
                        CONCAT22((short)((uint)puStack_4 >> 0x10),
                                 ~*(ushort *)(unaff_EBP + -0x25) & *(ushort *)(unaff_EBP + -0x13));
            *(double *)(unaff_EBP + -0xa2) = (double)*(int *)(unaff_EBP[2] + 0x140);
            bVar99 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
            puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
LAB_00723d00:
            bVar100 = true;
            if (bVar99) goto LAB_00721b5e;
            unaff_EBP[-0xa3] = puVar13;
            *(double *)(unaff_EBP + -0xa5) = (double)(int)unaff_EBP[-0xa3];
            if (DAT_0086c000 != 0) {
              apuStack_1c[4] = (undefined4 *)0x40000000;
              apuStack_1c[3] = (undefined4 *)0x0;
              apuStack_1c[2] = (undefined4 *)0x723d40;
              _adj_fdiv_m64();
            }
            bVar101 = (in_FPUStatusWord & 0xd) == 0;
            if (!bVar101) goto LAB_00723efa;
            apuStack_1c[4] = (undefined4 *)0x723d4f;
            __vbaFPFix();
            bVar100 = (in_FPUStatusWord & 0xd) == 0;
            if (!bVar100) goto LAB_00721c72;
            apuStack_1c[4] = (undefined4 *)0x723d6a;
            puStack_4 = (undefined4 *)__vbaFpI4();
            puVar13 = (undefined4 *)(unaff_EBP[-7] + 2);
            bVar100 = true;
            if (!SCARRY4(unaff_EBP[-7],2)) {
              apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
              apuStack_1c[1] = (undefined4 *)0x723d86;
              apuStack_1c[3] = puVar13;
              (**(code **)(*(int *)unaff_EBP[2] + 0x94c))();
              goto LAB_00723f4c;
            }
LAB_007242ac:
            bVar98 = true;
            if (bVar100) goto LAB_00723b5b;
            puStack_8 = (undefined4 *)0x7242b7;
            uVar6 = __vbaI2I4();
            *(undefined2 *)(unaff_EBP + -0x26) = uVar6;
            puVar13 = (undefined4 *)unaff_EBP[2];
            bVar99 = SCARRY4(puVar13[0x4b],6);
            in_ECX = (undefined4 *)(puVar13[0x4b] + 6);
            goto LAB_007242ca;
          }
          uVar6 = __vbaI2I4();
          *(undefined2 *)(unaff_EBP + -0x25) = uVar6;
          in_ECX = (undefined4 *)unaff_EBP[2];
          bVar101 = SBORROW4(*(int *)(unaff_EBP[2] + 0xac),in_ECX[0x4b]);
          puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xac) - in_ECX[0x4b]);
LAB_007242fa:
          bVar100 = true;
          if (bVar101) goto LAB_00723e7d;
          puVar13 = puVar11 + -2;
          bVar101 = true;
          if (SBORROW4((int)puVar11,8)) goto LAB_00722c13;
          apuStack_1c[4] = (undefined4 *)0x724310;
          puStack_8 = (undefined4 *)__vbaI2I4();
          apuStack_1c[4] = (undefined4 *)0x0;
          apuStack_1c[3] = unaff_EBP + -0xb;
          apuStack_1c[2] = unaff_EBP + -0x26;
          apuStack_1c[1] = unaff_EBP + -0x25;
          apuStack_1c[0] = (undefined4 *)unaff_EBP[2];
          puStack_20 = (undefined4 *)0x724333;
          uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7dc))();
          unaff_EBP[-0x29] = uVar12;
          if ((int)unaff_EBP[-0x29] < 0) {
            puStack_20 = (undefined4 *)0x7dc;
            puStack_24 = (undefined4 *)&DAT_004339ac;
            iStack_28 = unaff_EBP[2];
            iStack_2c = unaff_EBP[-0x29];
            auStack_30[0] = 0x435a;
            auStack_30[1] = 0x72;
            uVar12 = __vbaHresultCheckObj();
            unaff_EBP[-0xbd] = uVar12;
          }
          else {
            unaff_EBP[-0xbd] = 0;
          }
          puStack_20 = *(undefined4 **)(unaff_EBP[2] + 0x110);
          puStack_24 = unaff_EBP + -0x16;
          iStack_28 = 0x72437b;
          __vbaAryLock();
          puStack_20 = unaff_EBP + -6;
          puStack_24 = unaff_EBP + -5;
          iStack_28 = unaff_EBP[-0x14];
          iStack_2c = unaff_EBP[-0x16];
          auStack_30[0] = 0x438e;
          auStack_30[1] = 0x72;
          iStack_28 = __vbaDerefAry1();
          iStack_2c = unaff_EBP[2];
          auStack_30[0] = 0x439d;
          auStack_30[1] = 0x72;
          (**(code **)(*(int *)unaff_EBP[2] + 0x948))();
          puStack_8 = unaff_EBP + -0x16;
          apuStack_1c[4] = (undefined4 *)0x7243a6;
          __vbaAryUnlock();
          if (*(short *)(unaff_EBP[2] + 0x1a4) == 0) {
            puVar13 = (undefined4 *)unaff_EBP[2];
            puStack_8 = (undefined4 *)&DAT_00000002;
            bVar99 = SBORROW4(2,puVar13[0x18]);
            in_ECX = (undefined4 *)(2 - puVar13[0x18]);
LAB_00724547:
            bVar100 = true;
            if (bVar99) goto LAB_00721d5c;
            unaff_EBP[-7] = in_ECX;
            bVar101 = SCARRY4(*(int *)(unaff_EBP[2] + 300),1);
            puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 1);
LAB_0072455c:
            bVar100 = true;
            if (bVar101) goto LAB_00722023;
            in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x140) - (int)puVar13);
            bVar100 = true;
            if (SBORROW4(*(int *)(unaff_EBP[2] + 0x140),(int)puVar13)) break;
            unaff_EBP[-0x15] = in_ECX;
            goto LAB_00724576;
          }
          puVar13 = (undefined4 *)unaff_EBP[2];
          puStack_8 = (undefined4 *)&DAT_00000002;
          in_ECX = (undefined4 *)(2 - puVar13[0x18]);
          bVar100 = true;
          if (SBORROW4(2,puVar13[0x18])) goto LAB_00721d5c;
          unaff_EBP[-0xbe] = in_ECX;
          *(double *)(unaff_EBP + -0xc0) = (double)(int)unaff_EBP[-0xbe];
          bVar101 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
          puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
LAB_007243e5:
          bVar99 = true;
          if (bVar101) goto LAB_00724547;
          unaff_EBP[-0xc1] = puVar13;
          *(double *)(unaff_EBP + -0xc3) = (double)(int)unaff_EBP[-0xc1];
          if (DAT_0086c000 != 0) {
            puStack_8 = (undefined4 *)0x40000000;
            apuStack_1c[4] = (undefined4 *)0x0;
            apuStack_1c[3] = (undefined4 *)0x724425;
            _adj_fdiv_m64();
          }
          *(double *)(unaff_EBP + -0xc5) = (double)(int)unaff_EBP[-5];
          if (DAT_0086c000 != 0) {
            puStack_8 = (undefined4 *)0x40000000;
            apuStack_1c[4] = (undefined4 *)0x0;
            apuStack_1c[3] = (undefined4 *)0x72445c;
            _adj_fdiv_m64();
          }
          bVar101 = (in_FPUStatusWord & 0xd) == 0;
          if (!bVar101) goto LAB_00721e6e;
          puStack_8 = (undefined4 *)0x72446d;
          uVar103 = __vbaFpI4();
          in_EDX = (int)((ulonglong)uVar103 >> 0x20);
          unaff_EBP[-7] = (int)uVar103;
          bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
          puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
          puVar9 = extraout_ECX_20;
LAB_0072447c:
          bVar101 = true;
          if (!bVar100) {
            bVar101 = SBORROW4(*(int *)(unaff_EBP[2] + 0x140),(int)puVar13);
            in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x140) - (int)puVar13);
            puVar11 = puVar13;
            goto LAB_0072448d;
          }
LAB_00724192:
          bVar99 = true;
          if (bVar101) {
LAB_007227fa:
            bVar100 = true;
            if (bVar99) goto LAB_00721d5c;
            in_ECX = (undefined4 *)((int)puVar9 + 1);
            bVar100 = true;
            if (!SCARRY4((int)puVar9,1)) {
              apuStack_1c[4] = (undefined4 *)0x72280e;
              uVar6 = __vbaI2I4();
              *(undefined2 *)(unaff_EBP[2] + 0x14e) = uVar6;
              if (*(short *)(unaff_EBP[2] + 0x50) == 0) goto LAB_00722a70;
              puStack_8 = (undefined4 *)unaff_EBP[2];
              apuStack_1c[4] = (undefined4 *)0x722835;
              apuStack_1c[4] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
              apuStack_1c[3] = unaff_EBP + -0x18;
              apuStack_1c[2] = (undefined4 *)0x72283f;
              uVar12 = __vbaObjSet();
              unaff_EBP[-0x29] = uVar12;
              apuStack_1c[4] = unaff_EBP + -0x28;
              apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
              apuStack_1c[2] = (undefined4 *)0x722860;
              uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x80))();
              in_FPUStatusWord = 0;
              unaff_EBP[-0x2a] = uVar12;
              if ((int)unaff_EBP[-0x2a] < 0) {
                apuStack_1c[4] = (undefined4 *)0x80;
                apuStack_1c[3] = (undefined4 *)&DAT_0042fdcc;
                apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
                apuStack_1c[1] = (undefined4 *)unaff_EBP[-0x2a];
                apuStack_1c[0] = (undefined4 *)0x72288c;
                uVar12 = __vbaHresultCheckObj();
                unaff_EBP[-0x61] = uVar12;
              }
              else {
                unaff_EBP[-0x61] = 0;
              }
              unaff_EBP[-0x62] = (int)*(short *)(unaff_EBP[2] + 0x14e);
              unaff_EBP[-99] = (float)(int)unaff_EBP[-0x62];
              bVar100 = (in_FPUStatusWord & 0xd) == 0;
              if (!bVar100) goto LAB_00721c72;
              apuStack_1c[4] = (undefined4 *)0x7228d2;
              fVar102 = (float10)__vbaFpR8();
              *(double *)(unaff_EBP + -0x65) = (double)*(int *)(unaff_EBP[2] + 0xe0);
              if (fVar102 <= (float10)*(double *)(unaff_EBP + -0x65)) {
                unaff_EBP[-0x66] = 0;
              }
              else {
                unaff_EBP[-0x66] = 1;
              }
              *(short *)(unaff_EBP + -0x2b) = -(short)unaff_EBP[-0x66];
              apuStack_1c[4] = (undefined4 *)0x722916;
              __vbaFreeObj();
              if (*(short *)(unaff_EBP + -0x2b) == 0) goto LAB_00722a70;
              apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
              apuStack_1c[3] = (undefined4 *)0x722933;
              apuStack_1c[3] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
              apuStack_1c[2] = unaff_EBP + -0x18;
              apuStack_1c[1] = (undefined4 *)0x72293d;
              uVar12 = __vbaObjSet();
              unaff_EBP[-0x29] = uVar12;
              apuStack_1c[3] = unaff_EBP + -0x28;
              apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
              apuStack_1c[1] = (undefined4 *)0x72295e;
              uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x80))();
              in_FPUStatusWord = 0;
              unaff_EBP[-0x2a] = uVar12;
              if ((int)unaff_EBP[-0x2a] < 0) {
                puStack_8 = (undefined4 *)0x80;
                apuStack_1c[4] = (undefined4 *)&DAT_0042fdcc;
                apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
                apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x2a];
                apuStack_1c[1] = (undefined4 *)0x72298a;
                uVar12 = __vbaHresultCheckObj();
                unaff_EBP[-0x67] = uVar12;
              }
              else {
                unaff_EBP[-0x67] = 0;
              }
              bVar100 = false;
              if ((in_FPUStatusWord & 0xd) != 0) goto LAB_00722a53;
              puStack_8 = (undefined4 *)0x7229b6;
              uVar6 = __vbaFpI2();
              *(undefined2 *)(unaff_EBP[2] + 0x14e) = uVar6;
              puStack_8 = (undefined4 *)0x7229c8;
              __vbaFreeObj();
              goto LAB_00722a70;
            }
            goto LAB_00723711;
          }
          apuStack_1c[4] = (undefined4 *)&DAT_00000003;
          apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
          apuStack_1c[2] = (undefined4 *)0x7241a9;
          puStack_8 = puVar13;
          (**(code **)(*(int *)unaff_EBP[2] + 0x94c))();
          puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 2);
          bVar101 = true;
          if (SCARRY4(*(int *)(unaff_EBP[2] + 300),2)) goto LAB_00724f07;
          in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x140) - (int)puVar13);
          bVar101 = true;
          iVar10 = extraout_EDX_10;
          if (!SBORROW4(*(int *)(unaff_EBP[2] + 0x140),(int)puVar13)) {
            apuStack_1c[4] = (undefined4 *)0x7241d1;
            uVar6 = __vbaI2I4();
            *(undefined2 *)(unaff_EBP + -0x26) = uVar6;
            puVar11 = (undefined4 *)unaff_EBP[2];
            if (SBORROW4(0x10,puVar11[0x18])) {
              bVar101 = true;
              goto LAB_00723b67;
            }
            puStack_8 = (undefined4 *)0x7241ec;
            uVar6 = __vbaI2I4();
            *(undefined2 *)(unaff_EBP + -0x25) = uVar6;
            puVar11 = (undefined4 *)unaff_EBP[2];
            bVar99 = SBORROW4(puVar11[0x2b],0x12);
LAB_007241ff:
            bVar101 = true;
            if (bVar99) goto LAB_00721d8a;
            puStack_4 = (undefined4 *)0x72420a;
            __vbaI2I4();
            puStack_4 = (undefined4 *)0x0;
            puStack_8 = unaff_EBP + -0xb;
            apuStack_1c[4] = unaff_EBP + -0x26;
            apuStack_1c[3] = unaff_EBP + -0x25;
            apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
            apuStack_1c[1] = (undefined4 *)0x72422d;
            uVar103 = (**(code **)(*(int *)unaff_EBP[2] + 0x7dc))();
            in_EDX = (int)((ulonglong)uVar103 >> 0x20);
            unaff_EBP[-0x29] = (int)uVar103;
            if ((int)unaff_EBP[-0x29] < 0) {
              param_1 = (undefined4 *)0x7dc;
              puStack_4 = (undefined4 *)unaff_EBP[2];
              puStack_8 = (undefined4 *)unaff_EBP[-0x29];
              apuStack_1c[4] = (undefined4 *)0x724254;
              uVar103 = __vbaHresultCheckObj();
              in_EDX = (int)((ulonglong)uVar103 >> 0x20);
              unaff_EBP[-0xbc] = (int)uVar103;
              in_ECX = extraout_ECX_18;
            }
            else {
              unaff_EBP[-0xbc] = 0;
              in_ECX = extraout_ECX_17;
            }
            goto LAB_00723735;
          }
LAB_007227d7:
          uVar103 = CONCAT44(iVar10,puVar13);
          bVar100 = true;
          if (bVar101) goto LAB_00723aa7;
          in_EDX = *(int *)(unaff_EBP[2] + 300) + 3;
          bVar101 = true;
          if (!SCARRY4(*(int *)(unaff_EBP[2] + 300),3)) {
            lVar5 = (longlong)(int)puVar13;
            puVar13 = (undefined4 *)(lVar5 * in_EDX);
            bVar100 = true;
            if ((longlong)(int)puVar13 == lVar5 * in_EDX) {
              bVar99 = SCARRY4((int)in_ECX,(int)puVar13);
              puVar9 = (undefined4 *)((int)in_ECX + (int)puVar13);
              goto LAB_007227fa;
            }
            goto LAB_00724615;
          }
LAB_00724a84:
          bVar100 = true;
          if (bVar101) goto LAB_00721ca1;
          apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0xf0);
          apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0xec);
          apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
          apuStack_1c[0] = (undefined4 *)0x724aab;
          apuStack_1c[4] = puVar13;
          uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
          unaff_EBP[-0x2a] = uVar12;
          if ((int)unaff_EBP[-0x2a] < 0) {
            puStack_4 = (undefined4 *)0x7d8;
            puStack_8 = (undefined4 *)&DAT_004339ac;
            apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
            apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x2a];
            apuStack_1c[2] = (undefined4 *)0x724ad2;
            uVar12 = __vbaHresultCheckObj();
            unaff_EBP[-0xd5] = uVar12;
          }
          else {
            unaff_EBP[-0xd5] = 0;
          }
          goto LAB_00724ae1;
        }
        unaff_EBP[-0xa8] = puVar13;
        *(double *)(unaff_EBP + -0xaa) = (double)(int)unaff_EBP[-0xa8];
        if (DAT_0086c000 != 0) {
          apuStack_1c[4] = (undefined4 *)0x40000000;
          apuStack_1c[3] = (undefined4 *)0x0;
          apuStack_1c[2] = (undefined4 *)0x723e1d;
          _adj_fdiv_m64();
        }
        *(double *)(unaff_EBP + -0xac) = (double)(int)unaff_EBP[-5];
        if (DAT_0086c000 != 0) {
          apuStack_1c[4] = (undefined4 *)0x40000000;
          apuStack_1c[3] = (undefined4 *)0x0;
          apuStack_1c[2] = (undefined4 *)0x723e54;
          _adj_fdiv_m64();
        }
        bVar101 = false;
        if ((in_FPUStatusWord & 0xd) != 0) goto LAB_00723efa;
        apuStack_1c[4] = (undefined4 *)0x723e65;
        uVar12 = __vbaFpI4();
        unaff_EBP[-7] = uVar12;
        *(double *)(unaff_EBP + -0xae) = (double)(int)unaff_EBP[-0x15];
        bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
        puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
LAB_00723e7d:
        bVar101 = true;
        if (!bVar100) goto code_r0x00723e83;
LAB_00721d8a:
        bVar100 = true;
        if (bVar101) goto LAB_00721f74;
        unaff_EBP[-8] = puVar11;
        goto LAB_00721d93;
      }
      apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0x100);
      apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0xfc);
      apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[0] = (undefined4 *)0x724b81;
      apuStack_1c[4] = puVar13;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        apuStack_1c[0] = (undefined4 *)0x7d8;
        puStack_20 = (undefined4 *)&DAT_004339ac;
        puStack_24 = (undefined4 *)unaff_EBP[2];
        iStack_28 = unaff_EBP[-0x2a];
        iStack_2c = 0x724ba8;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0xd7] = uVar12;
      }
      else {
        unaff_EBP[-0xd7] = 0;
      }
      unaff_EBP[-0x28] = 1;
      apuStack_1c[0] = unaff_EBP + -0xc;
      puStack_20 = unaff_EBP + -0x28;
      puStack_24 = (undefined4 *)(unaff_EBP[2] + 0x100);
      iStack_28 = unaff_EBP[2] + 0xfc;
      pcVar14 = *(char **)unaff_EBP[2];
      iStack_2c = unaff_EBP[2];
      while( true ) {
        auStack_30[0] = 0x4bec;
        auStack_30[1] = 0x72;
        (**(code **)(pcVar14 + 0x954))();
        in_EDX = extraout_EDX_14;
LAB_00724bec:
        unaff_EBP[-0x29] = 4;
        unaff_EBP[-0xd8] = 0;
        if (unaff_EBP[-0xd8] == 0) break;
        apuStack_1c[2] = (undefined4 *)0x724c09;
        pcVar14 = (char *)FUN_0072e804();
        if ((int)pcVar14 < 0) {
          return pcVar14;
        }
        *pcVar14 = *pcVar14 + (char)pcVar14;
        pcVar14[-0x75] = pcVar14[-0x75] + extraout_DL_00;
        unaff_EBP = (undefined4 *)((int)unaff_EBP + 1);
        *(byte *)(unaff_EBX + 0x875ff00) = *(byte *)(unaff_EBX + 0x875ff00) | extraout_CL_01;
      }
      in_EAX = unaff_EBP[2];
      in_ECX = (undefined4 *)unaff_EBP[2];
      goto code_r0x00724c28;
    }
  } while( true );
LAB_0072259a:
  bVar99 = true;
  if (bVar100) goto LAB_007245f7;
  puVar8 = (undefined1 *)unaff_EBP[2];
  puStack_8 = (undefined4 *)((int)in_ECX - *(int *)(puVar8 + 0x60));
  bVar99 = true;
  if (SBORROW4((int)in_ECX,*(int *)(puVar8 + 0x60))) {
LAB_0072254a:
    bVar101 = true;
    if (bVar99) goto LAB_007245dc;
    unaff_EBP[-0xd] = puVar8;
    if ((int)unaff_EBP[-0x2f] < (int)unaff_EBP[-0xd]) goto LAB_00722635;
    puStack_8 = (undefined4 *)0xe0e0e0;
    apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 400);
    apuStack_1c[3] = (undefined4 *)unaff_EBP[-0xd];
    apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x130);
    apuStack_1c[1] = (undefined4 *)0x722581;
    unaff_ESI = (undefined1 *)__vbaDerefAry1();
    apuStack_1c[3] = (undefined4 *)unaff_EBP[-0xd];
    apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x130);
    apuStack_1c[1] = (undefined4 *)0x722594;
    iVar10 = __vbaDerefAry1();
    bVar100 = SCARRY4(*(int *)(unaff_ESI + 8),*(int *)(iVar10 + 0x10));
    in_ECX = (undefined4 *)(*(int *)(unaff_ESI + 8) + *(int *)(iVar10 + 0x10));
    goto LAB_0072259a;
  }
  apuStack_1c[4] = (undefined4 *)0x0;
  apuStack_1c[3] = (undefined4 *)unaff_EBP[-0xd];
  apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x130);
  apuStack_1c[1] = (undefined4 *)0x7225c0;
  unaff_ESI = (undefined1 *)__vbaDerefAry1();
  apuStack_1c[3] = (undefined4 *)unaff_EBP[-0xd];
  apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x130);
  apuStack_1c[1] = (undefined4 *)0x7225d3;
  uVar103 = __vbaDerefAry1();
  in_EDX = (int)((ulonglong)uVar103 >> 0x20);
  piVar19 = (int *)((int)uVar103 + 0x10);
  in_ECX = (undefined4 *)(*(int *)(unaff_ESI + 8) + *piVar19);
  bVar100 = true;
  if (SCARRY4(*(int *)(unaff_ESI + 8),*piVar19)) goto LAB_00723aa7;
  puVar8 = (undefined1 *)unaff_EBP[2];
  bVar100 = SBORROW4((int)in_ECX,*(int *)(puVar8 + 0x60));
  in_ECX = (undefined4 *)((int)in_ECX - *(int *)(puVar8 + 0x60));
  bVar101 = true;
  if (!bVar100) {
    apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
    apuStack_1c[1] = (undefined4 *)0x7225fa;
    apuStack_1c[3] = in_ECX;
    uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d4))();
    unaff_EBP[-0x29] = uVar12;
    if ((int)unaff_EBP[-0x29] < 0) {
      puStack_8 = (undefined4 *)0x7d4;
      apuStack_1c[4] = (undefined4 *)&DAT_004339ac;
      apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
      apuStack_1c[1] = (undefined4 *)0x722621;
      uVar12 = __vbaHresultCheckObj();
      unaff_EBP[-0x5d] = uVar12;
    }
    else {
      unaff_EBP[-0x5d] = 0;
    }
    bVar99 = SCARRY4(unaff_EBP[-0xd],unaff_EBP[-0x2e]);
    puVar8 = (undefined1 *)(unaff_EBP[-0xd] + unaff_EBP[-0x2e]);
    goto LAB_0072254a;
  }
LAB_0072388f:
  do {
    bVar100 = true;
    if (bVar101) goto LAB_0072259a;
    *(undefined1 **)(unaff_EBP[2] + 0x140) = puVar8;
    *(undefined4 *)(unaff_EBP[2] + 0x144) = *(undefined4 *)(unaff_EBP[2] + 0x140);
    in_ECX = (undefined4 *)unaff_EBP[-0x14];
    if (((in_ECX != *(undefined4 **)(unaff_EBP[2] + 0x118)) || (unaff_EBP[-0x10] != 0)) ||
       (*(short *)(unaff_EBP + -0x13) == 0)) goto LAB_00723a29;
    *(undefined4 *)(unaff_EBP[2] + 0x88) = 1;
    in_ECX = (undefined4 *)unaff_EBP[2];
    bVar100 = SBORROW4(*(int *)(unaff_EBP[2] + 0x140),in_ECX[0x4b]);
    puVar8 = (undefined1 *)(*(int *)(unaff_EBP[2] + 0x140) - in_ECX[0x4b]);
LAB_007238f7:
    bVar99 = true;
    if (bVar100) goto LAB_0072254a;
    puVar13 = (undefined4 *)(puVar8 + -2);
    bVar100 = true;
    if (SBORROW4((int)puVar8,2)) goto LAB_0072386c;
    in_ECX = (undefined4 *)unaff_EBP[2];
    in_ECX[0x23] = puVar13;
    puVar8 = (undefined1 *)(*(int *)(unaff_EBP[2] + 0xac) + -1);
    bVar101 = true;
  } while (SBORROW4(*(int *)(unaff_EBP[2] + 0xac),1));
  *(undefined1 **)(unaff_EBP[2] + 0x90) = puVar8;
  in_ECX = *(undefined4 **)(unaff_EBP[2] + 0x140);
  *(undefined4 **)(unaff_EBP[2] + 0x94) = in_ECX;
  if (((((int)*(short *)(unaff_EBP[2] + 0x156) != unaff_EBP[-0x10]) ||
       (*(int *)(unaff_EBP[2] + 0x158) != unaff_EBP[-0x14])) ||
      ((*(short *)(unaff_EBP[2] + 0x174) == 0 || (*(short *)(unaff_EBP[2] + 0x17c) == 0)))) &&
     (*(short *)(unaff_EBP[2] + 0x1c0) == 0)) {
    unaff_EBP[-0x29] = 2;
    unaff_EBP[-0x9c] = 0;
    if (unaff_EBP[-0x9c] == 0) {
code_r0x007239b2:
      puStack_8 = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
      apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x94);
      apuStack_1c[3] = *(undefined4 **)(unaff_EBP[2] + 0x90);
      apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x8c);
    }
    else {
      puStack_8 = (undefined4 *)0x7239a7;
      iVar10 = func_0x007272d9();
      if (iVar10 < 0) {
        unaff_EBX = CONCAT31((int3)(unaff_EBX >> 8),(char)unaff_EBX + '\x01');
        goto code_r0x007239b2;
      }
    }
    apuStack_1c[1] = *(undefined4 **)(unaff_EBP[2] + 0x88);
    apuStack_1c[0] = (undefined4 *)unaff_EBP[2];
    puStack_20 = (undefined4 *)0x7239f3;
    uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
    unaff_EBP[-0x2a] = uVar12;
    if ((int)unaff_EBP[-0x2a] < 0) {
      puStack_8 = (undefined4 *)0x7d8;
      apuStack_1c[4] = (undefined4 *)&DAT_004339ac;
      apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x2a];
      apuStack_1c[1] = (undefined4 *)0x723a1a;
      uVar12 = __vbaHresultCheckObj();
      unaff_EBP[-0x9d] = uVar12;
      in_ECX = extraout_ECX_07;
    }
    else {
      unaff_EBP[-0x9d] = 0;
      in_ECX = extraout_ECX_06;
    }
  }
LAB_00723a29:
  if (*(short *)(unaff_EBP[2] + 0x174) != 0) {
    if (*(short *)(unaff_EBP[2] + 0x17c) != 0) {
      puStack_8 = unaff_EBP + -0x25;
      apuStack_1c[4] = (undefined4 *)0x724062;
      puStack_8 = (undefined4 *)__vbaI2I4();
      apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[3] = (undefined4 *)0x724071;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x828))();
      unaff_EBP[-0x29] = uVar12;
      if ((int)unaff_EBP[-0x29] < 0) {
        apuStack_1c[3] = (undefined4 *)0x828;
        apuStack_1c[2] = (undefined4 *)&DAT_004339ac;
        apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[0] = (undefined4 *)unaff_EBP[-0x29];
        puStack_20 = (undefined4 *)0x724098;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0xb5] = uVar12;
      }
      else {
        unaff_EBP[-0xb5] = 0;
      }
      apuStack_1c[3] = unaff_EBP + -0x26;
      apuStack_1c[2] = (undefined4 *)0x7240b6;
      apuStack_1c[3] = (undefined4 *)__vbaI2I4();
      apuStack_1c[2] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[1] = (undefined4 *)0x7240c5;
      uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x830))();
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        puStack_4 = (undefined4 *)0x830;
        puStack_8 = (undefined4 *)&DAT_004339ac;
        apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x2a];
        apuStack_1c[2] = (undefined4 *)0x7240ec;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0xb6] = uVar12;
        in_ECX = extraout_ECX_15;
      }
      else {
        unaff_EBP[-0xb6] = 0;
        in_ECX = extraout_ECX_14;
      }
      *(undefined2 *)(unaff_EBP + -0x27) = *(undefined2 *)(unaff_EBP + -0x26);
      puStack_4 = unaff_EBP + -0x27;
      puStack_8 = (undefined4 *)
                  CONCAT22((short)((uint)puStack_4 >> 0x10),
                           ~*(ushort *)(unaff_EBP + -0x25) & *(ushort *)(unaff_EBP + -0x13));
      *(double *)(unaff_EBP + -0xb8) = (double)*(int *)(unaff_EBP[2] + 0x140);
      bVar101 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
      puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
LAB_0072413a:
      bVar100 = true;
      if (bVar101) goto LAB_007244b1;
      unaff_EBP[-0xb9] = puVar13;
      *(double *)(unaff_EBP + -0xbb) = (double)(int)unaff_EBP[-0xb9];
      if (DAT_0086c000 != 0) {
        apuStack_1c[4] = (undefined4 *)0x40000000;
        apuStack_1c[3] = (undefined4 *)0x0;
        apuStack_1c[2] = (undefined4 *)0x72417a;
        _adj_fdiv_m64();
      }
      bVar101 = (in_FPUStatusWord & 0xd) == 0;
      if (!bVar101) goto LAB_00723efa;
      apuStack_1c[4] = (undefined4 *)0x72418f;
      uVar103 = __vbaFpI4();
      in_EDX = (int)((ulonglong)uVar103 >> 0x20);
      bVar101 = SBORROW4((int)uVar103,5);
      puVar13 = (undefined4 *)((int)uVar103 + -5);
      puVar9 = extraout_ECX_16;
      goto LAB_00724192;
    }
    puStack_8 = (undefined4 *)unaff_EBP[-0x14];
    apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x110);
    apuStack_1c[3] = (undefined4 *)0x724279;
    iVar10 = __vbaDerefAry1();
    in_ECX = extraout_ECX_19;
    if ((*(short *)(iVar10 + 4) == 0) || (unaff_EBP[-0x10] != 0)) {
      puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 2);
      bVar100 = true;
      if (SCARRY4(*(int *)(unaff_EBP[2] + 300),2)) goto LAB_0072383e;
      bVar101 = SBORROW4(*(int *)(unaff_EBP[2] + 0x140),(int)puVar13);
      goto LAB_007245dc;
    }
    puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 2);
    bVar101 = true;
    if (!SCARRY4(*(int *)(unaff_EBP[2] + 300),2)) {
      bVar100 = SBORROW4(*(int *)(unaff_EBP[2] + 0x140),(int)puVar13);
      goto LAB_007242ac;
    }
LAB_00722c13:
    bVar100 = true;
    if (!bVar101) {
      *(short *)(unaff_EBP[2] + 0x150) = (short)puVar13;
      goto LAB_00722c23;
    }
    goto LAB_0072259a;
  }
  if (*(short *)(unaff_EBP[2] + 0x17c) != 0) {
LAB_00723a66:
    if (unaff_EBP[-0x10] != 0) goto LAB_00723f5d;
    puStack_8 = (undefined4 *)0x0;
    apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
    apuStack_1c[3] = (undefined4 *)0x723a80;
    uVar103 = __vbaDerefAry1();
    uVar12 = (undefined4)((ulonglong)uVar103 >> 0x20);
    iVar10 = *(int *)((int)uVar103 + 8);
    puVar9 = (undefined4 *)(iVar10 + 2);
    bVar101 = true;
    if (!SCARRY4(iVar10,2)) {
      in_ECX = (undefined4 *)unaff_EBP[2];
      bVar100 = SBORROW4((int)puVar9,in_ECX[0x18]);
      iVar18 = (int)puVar9 - in_ECX[0x18];
LAB_00723a92:
      bVar99 = true;
      if (bVar100) goto LAB_007245f7;
      unaff_EBP[-7] = iVar18;
      bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
      uVar103 = CONCAT44(uVar12,*(int *)(unaff_EBP[2] + 300) + 3);
      goto LAB_00723aa7;
    }
    goto LAB_00723b12;
  }
  puStack_8 = (undefined4 *)unaff_EBP[-0x14];
  apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x110);
  apuStack_1c[3] = (undefined4 *)0x723a5a;
  iVar10 = __vbaDerefAry1();
  in_ECX = extraout_ECX_08;
  if (*(short *)(iVar10 + 4) != 0) goto LAB_00723a66;
LAB_00723f5d:
  bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 300),2);
  puVar11 = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 2);
LAB_00723f69:
  bVar101 = true;
  if (bVar100) goto LAB_007242fa;
  in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x140) - (int)puVar11);
  bVar101 = true;
  puVar13 = puVar11;
  if (SBORROW4(*(int *)(unaff_EBP[2] + 0x140),(int)puVar11)) {
LAB_00722258:
    bVar99 = true;
    if (!bVar101) {
      apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[3] = (undefined4 *)0x72226d;
      puStack_8 = in_ECX;
      (**(code **)(*(int *)unaff_EBP[2] + 0x958))();
LAB_00722635:
      puStack_8 = unaff_EBP + -0x25;
      apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[3] = (undefined4 *)0x72264a;
      uVar103 = (**(code **)(*(int *)unaff_EBP[2] + 0x838))();
      in_EDX = (int)((ulonglong)uVar103 >> 0x20);
      unaff_EBP[-0x29] = (int)uVar103;
      if ((int)unaff_EBP[-0x29] < 0) {
        puStack_4 = (undefined4 *)0x838;
        puStack_8 = (undefined4 *)&DAT_004339ac;
        apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
        apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[2] = (undefined4 *)0x722671;
        uVar103 = __vbaHresultCheckObj();
        in_EDX = (int)((ulonglong)uVar103 >> 0x20);
        unaff_EBP[-0x5e] = (int)uVar103;
      }
      else {
        unaff_EBP[-0x5e] = 0;
      }
      *(undefined2 *)(unaff_EBP + -0x13) = *(undefined2 *)(unaff_EBP + -0x25);
      if (*(short *)(unaff_EBP[2] + 0x14a) == 0) {
LAB_00724699:
        if (*(short *)(unaff_EBP[2] + 0x174) == 0) {
          puStack_4 = (undefined4 *)0xe0e0e0;
          puStack_8 = (undefined4 *)0x1;
          apuStack_1c[4] = (undefined4 *)0x0;
          apuStack_1c[3] = (undefined4 *)0x7246b9;
          uVar12 = FUN_006595b4();
          unaff_EBP[-10] = uVar12;
          puStack_4 = (undefined4 *)unaff_EBP[-10];
          puStack_8 = (undefined4 *)unaff_EBP[-9];
          apuStack_1c[4] = (undefined4 *)0x7246c7;
          uVar103 = FUN_006595f4();
          in_EDX = (int)((ulonglong)uVar103 >> 0x20);
          unaff_EBP[-0xc] = (int)uVar103;
          in_ECX = (undefined4 *)unaff_EBP[2];
          puVar9 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x11c) + in_ECX[0x48]);
          bVar101 = true;
          if (SCARRY4(*(int *)(unaff_EBP[2] + 0x11c),in_ECX[0x48])) {
LAB_007220c8:
            bVar100 = true;
            if (!bVar101) {
              iVar10 = *(int *)(unaff_EBP[2] + 0xac) + -1;
              uVar103 = CONCAT44(in_EDX,iVar10);
              bVar100 = true;
              if (!SBORROW4(*(int *)(unaff_EBP[2] + 0xac),1)) goto code_r0x007220e0;
              goto LAB_00723aa7;
            }
            goto LAB_00724c56;
          }
          puVar13 = (undefined4 *)((int)puVar9 + -1);
          bVar100 = true;
          if (SBORROW4((int)puVar9,1)) goto LAB_00722023;
          unaff_EBP[-0x35] = puVar13;
          unaff_EBP[-0x34] = 1;
          unaff_EBP[-0x14] = *(undefined4 *)(unaff_EBP[2] + 0x11c);
          if ((int)unaff_EBP[-0x35] < (int)unaff_EBP[-0x14]) {
            puStack_8 = (undefined4 *)unaff_EBP[-0xc];
            apuStack_1c[4] = (undefined4 *)unaff_EBP[-9];
            apuStack_1c[3] = (undefined4 *)0x7247ee;
            FUN_006595f4();
            puStack_8 = (undefined4 *)unaff_EBP[-10];
            apuStack_1c[4] = (undefined4 *)0x7247f6;
            FUN_00659614();
            in_EDX = extraout_EDX_12;
            goto LAB_007247f6;
          }
          *(undefined4 *)(unaff_EBP[2] + 0x138) = 0;
          puVar8 = (undefined1 *)(*(int *)(unaff_EBP[2] + 0xac) + -1);
          bVar100 = true;
          if (SBORROW4(*(int *)(unaff_EBP[2] + 0xac),1)) goto LAB_00724791;
          *(undefined1 **)(unaff_EBP[2] + 0x13c) = puVar8;
          puVar13 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x148);
          in_ECX = (undefined4 *)unaff_EBP[2];
          iVar10 = unaff_EBP[-0x14] - in_ECX[0x47];
          bVar99 = true;
          if (SBORROW4(unaff_EBP[-0x14],in_ECX[0x47])) goto LAB_007242ca;
          iVar18 = iVar10 + 1;
          bVar101 = true;
          if (!SCARRY4(iVar10,1)) {
            bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 300),3);
            in_ECX = (undefined4 *)(*(int *)(unaff_EBP[2] + 300) + 3);
LAB_00724780:
            bVar99 = true;
            if (bVar100) goto LAB_0072224c;
            iVar10 = (int)((longlong)iVar18 * (longlong)(int)in_ECX);
            bVar101 = true;
            if ((longlong)iVar10 == (longlong)iVar18 * (longlong)(int)in_ECX) {
              bVar100 = SCARRY4((int)puVar13,iVar10);
              puVar8 = (undefined1 *)((int)puVar13 + iVar10);
              goto LAB_00724791;
            }
            goto LAB_0072413a;
          }
          goto LAB_00722c13;
        }
LAB_007247f6:
        if (*(short *)(unaff_EBP + -0x13) == 0) {
          unaff_EBP[-0x29] = 2;
          unaff_EBP[-0xcf] = 0;
          if (unaff_EBP[-0xcf] == 0) {
            unaff_EBP[-0xc] = *(undefined4 *)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
          }
          else {
            apuStack_1c[2] = (undefined4 *)0x724820;
            uVar103 = FUN_00718051();
            in_EDX = (int)((ulonglong)uVar103 >> 0x20);
            iVar10 = (int)uVar103;
            if (-1 < iVar10) goto LAB_007247cd;
            unaff_EBP = (undefined4 *)((int)unaff_EBP - *(int *)(extraout_ECX_24 + -0x7e));
            piVar19 = (int *)(extraout_ECX_24 * 2 + 7);
            *piVar19 = *piVar19 + 0x74f7ba75;
            if (iVar10 == -1) {
              iVar10 = CONCAT22(_DAT_0000003e,CONCAT11(DAT_0000003d,uRam0000003c)) + 0x3c;
              uRam0000003c = (undefined1)iVar10;
              DAT_0000003d = (char)((uint)iVar10 >> 8);
              _DAT_0000003e = (undefined2)((uint)iVar10 >> 0x10);
              *(char *)(unaff_EBX + 0xb0ff0845) =
                   *(char *)(unaff_EBX + 0xb0ff0845) + (char)extraout_ECX_24;
              iVar10 = CONCAT13(uRam00000040,CONCAT21(_DAT_0000003e,DAT_0000003d)) + 0x3d;
              DAT_0000003d = (char)iVar10;
              _DAT_0000003e = (undefined2)((uint)iVar10 >> 8);
              uRam00000040 = (undefined1)((uint)iVar10 >> 0x18);
              *(char *)(unaff_EBX + 0xb0ff0845) =
                   *(char *)(unaff_EBX + 0xb0ff0845) + (char)extraout_ECX_24;
              DAT_0000003d = DAT_0000003d + '=';
              goto LAB_007247cd;
            }
            iVar18 = (int)unaff_EDI * 9;
            unaff_EBX = iVar18 - 1;
            *(int *)(iVar18 + 0x45898803) = *(int *)(iVar18 + 0x45898803) + -1;
            pbVar1 = (byte *)(iVar18 + -0x40f0f7bc);
            *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
            apuStack_1c[2] = (undefined4 *)(iVar10 + 2);
          }
        }
        else {
          unaff_EBP[-0xc] = 0;
        }
        if (*(short *)(unaff_EBP[2] + 0x50) == 0) goto LAB_00724bec;
        unaff_EBP[-0x29] = 4;
        unaff_EBP[-0xd0] = 0;
        if (unaff_EBP[-0xd0] != 0) {
                    /* WARNING: Call to offcut address within same function */
          apuStack_1c[2] = (undefined4 *)0x724869;
          uVar103 = func_0x00723f3b();
          piVar19 = (int *)((ulonglong)uVar103 >> 0x20);
          if ((int)uVar103 < 0) {
            *piVar19 = *piVar19 - (int)unaff_EBP;
            *(byte *)(unaff_EBX + 0x8d8b7440) = *(byte *)(unaff_EBX + 0x8d8b7440) | extraout_CL_00;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        in_ECX = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[2] = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + (int)in_ECX * 4);
        bVar100 = SCARRY4(*(int *)(unaff_EBP[2] + 0xe0),0x15);
        puVar9 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xe0) + 0x15);
        goto LAB_0072488e;
      }
      if (*(short *)(unaff_EBP + -0x13) == 0) {
        unaff_EBP[-0x29] = 2;
        unaff_EBP[-0x5f] = 0;
        if (unaff_EBP[-0x5f] == 0) {
code_r0x007226eb:
          puStack_4 = *(undefined4 **)(*(int *)(unaff_EBP[2] + 0x74) + unaff_EBP[-0x29] * 4);
          puStack_8 = (undefined4 *)unaff_EBP[-9];
          apuStack_1c[4] = (undefined4 *)0x722702;
          FUN_006596a6();
          goto LAB_00722702;
        }
        puStack_4 = (undefined4 *)0x7226e0;
        iVar10 = FUN_007290f1();
        if (-1 < iVar10) {
          DAT_225a386a = (undefined1)iVar10;
          goto code_r0x007226eb;
        }
        *(int *)(unaff_EBX + 0x8b0845) = *(int *)(unaff_EBX + 0x8b0845) + -1;
      }
      else {
        unaff_EBP[-0x11] = *(undefined4 *)(unaff_EBP[2] + 0x168);
        puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0x168);
        puStack_8 = (undefined4 *)unaff_EBP[-9];
        apuStack_1c[4] = (undefined4 *)0x7226c2;
        FUN_006596a6();
LAB_00722702:
        iVar10 = *(int *)unaff_EBP[2];
      }
      puStack_4 = (undefined4 *)unaff_EBP[2];
      puStack_8 = (undefined4 *)0x722710;
      puStack_8 = (undefined4 *)(**(code **)(iVar10 + 0x3b0))();
      apuStack_1c[4] = unaff_EBP + -0x18;
      apuStack_1c[3] = (undefined4 *)0x72271a;
      uVar12 = __vbaObjSet();
      unaff_EBP[-0x29] = uVar12;
      puStack_8 = unaff_EBP + -0x25;
      apuStack_1c[4] = (undefined4 *)unaff_EBP[-0x29];
      apuStack_1c[3] = (undefined4 *)0x72273b;
      uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x90))();
      in_FPUStatusWord = 0;
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        apuStack_1c[4] = (undefined4 *)0x90;
        apuStack_1c[3] = (undefined4 *)&DAT_0042fdcc;
        apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[1] = (undefined4 *)unaff_EBP[-0x2a];
        apuStack_1c[0] = (undefined4 *)0x722767;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x60] = uVar12;
      }
      else {
        unaff_EBP[-0x60] = 0;
      }
      *(undefined2 *)(unaff_EBP + -0x2b) = *(undefined2 *)(unaff_EBP + -0x25);
      apuStack_1c[4] = (undefined4 *)0x72278c;
      __vbaFreeObj();
      in_EDX = extraout_EDX;
      if (*(short *)(unaff_EBP + -0x2b) == 0) goto LAB_0072363c;
      in_ECX = (undefined4 *)unaff_EBP[2];
      puVar9 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x158) - in_ECX[0x47]);
      bVar100 = true;
      if (SBORROW4(*(int *)(unaff_EBP[2] + 0x158),in_ECX[0x47])) goto LAB_00721b9f;
      if (-1 < (int)puVar9) {
        in_ECX = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x148);
        iVar10 = unaff_EBP[2];
        bVar101 = SBORROW4(*(int *)(unaff_EBP[2] + 0x158),*(int *)(iVar10 + 0x11c));
        puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0x158) - *(int *)(iVar10 + 0x11c));
        goto LAB_007227d7;
      }
      apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
      apuStack_1c[3] = (undefined4 *)0x7229db;
      apuStack_1c[3] = (undefined4 *)(**(code **)(*(int *)unaff_EBP[2] + 0x3b0))();
      apuStack_1c[2] = unaff_EBP + -0x18;
      apuStack_1c[1] = (undefined4 *)0x7229e5;
      uVar12 = __vbaObjSet();
      unaff_EBP[-0x29] = uVar12;
      apuStack_1c[3] = unaff_EBP + -0x28;
      apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
      apuStack_1c[1] = (undefined4 *)0x722a06;
      uVar12 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x80))();
      in_FPUStatusWord = 0;
      unaff_EBP[-0x2a] = uVar12;
      if ((int)unaff_EBP[-0x2a] < 0) {
        apuStack_1c[4] = (undefined4 *)0x80;
        apuStack_1c[3] = (undefined4 *)&DAT_0042fdcc;
        apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x29];
        apuStack_1c[1] = (undefined4 *)unaff_EBP[-0x2a];
        apuStack_1c[0] = (undefined4 *)0x722a32;
        uVar12 = __vbaHresultCheckObj();
        unaff_EBP[-0x68] = uVar12;
      }
      else {
        unaff_EBP[-0x68] = 0;
      }
      bVar100 = (in_FPUStatusWord & 0xd) == 0;
      goto LAB_00722a53;
    }
    goto LAB_007242ca;
  }
  puStack_8 = (undefined4 *)0x723f85;
  uVar6 = __vbaI2I4();
  *(undefined2 *)(unaff_EBP + -0x26) = uVar6;
  puStack_4 = (undefined4 *)unaff_EBP[-0x10];
  puStack_8 = *(undefined4 **)(unaff_EBP[2] + 0x130);
  apuStack_1c[4] = (undefined4 *)0x723f9d;
  puVar11 = (undefined4 *)__vbaDerefAry1();
  bVar100 = SCARRY4(puVar11[2],2);
  iVar10 = puVar11[2] + 2;
LAB_00723fa3:
  bVar99 = true;
  if (bVar100) goto LAB_00723ab8;
  puVar13 = (undefined4 *)unaff_EBP[2];
  bVar101 = SBORROW4(iVar10,puVar13[0x18]);
LAB_00723faf:
  bVar100 = true;
  if (bVar101) goto LAB_007242ac;
  puStack_4 = (undefined4 *)0x723fba;
  uVar6 = __vbaI2I4();
  *(undefined2 *)(unaff_EBP + -0x25) = uVar6;
  puStack_4 = *(undefined4 **)(unaff_EBP[2] + 0x130);
  puStack_8 = (undefined4 *)0x723fd2;
  puVar13 = (undefined4 *)__vbaDerefAry1();
  bVar101 = true;
  if (SBORROW4(puVar13[4],4)) goto LAB_00724f07;
  param_1 = (undefined4 *)__vbaI2I4();
  puStack_4 = unaff_EBP + -0xb;
  puStack_8 = unaff_EBP + -0x26;
  apuStack_1c[4] = unaff_EBP + -0x25;
  apuStack_1c[3] = (undefined4 *)unaff_EBP[2];
  apuStack_1c[2] = (undefined4 *)0x724006;
  uVar103 = (**(code **)(*(int *)unaff_EBP[2] + 0x7dc))();
  in_EDX = (int)((ulonglong)uVar103 >> 0x20);
  unaff_EBP[-0x29] = (int)uVar103;
  if ((int)unaff_EBP[-0x29] < 0) {
    param_1 = (undefined4 *)0x7dc;
    puStack_4 = (undefined4 *)unaff_EBP[2];
    puStack_8 = (undefined4 *)unaff_EBP[-0x29];
    apuStack_1c[4] = (undefined4 *)0x72402d;
    uVar103 = __vbaHresultCheckObj();
    in_EDX = (int)((ulonglong)uVar103 >> 0x20);
    unaff_EBP[-0xb4] = (int)uVar103;
    in_ECX = extraout_ECX_13;
  }
  else {
    unaff_EBP[-0xb4] = 0;
    in_ECX = extraout_ECX_12;
  }
  goto LAB_00723735;
code_r0x007220e0:
  if ((int)in_ECX < iVar10) goto code_r0x007220e8;
  goto LAB_00722635;
code_r0x007220e8:
  unaff_EBP[-0x29] = 1;
  unaff_EBP[-0x52] = 0;
  if (unaff_EBP[-0x52] != 0) {
    pcVar14 = (char *)FUN_006dd51b();
    return pcVar14;
  }
  in_ECX = (undefined4 *)unaff_EBP[-0x29];
  param_2 = *(undefined4 *)(*(int *)(unaff_EBP[2] + 0x74) + (int)in_ECX * 4);
  bVar101 = SBORROW2(*(short *)(unaff_EBP[2] + 0x148),1);
  puVar13 = (undefined4 *)(uint)(ushort)(*(short *)(unaff_EBP[2] + 0x148) - 1);
LAB_0072212c:
  bVar100 = true;
  if (bVar101) goto LAB_00724cd0;
  param_1 = (undefined4 *)(int)(short)puVar13;
  uVar103 = CONCAT44(in_EDX,*(int *)(unaff_EBP[2] + 0xac) + -1);
  bVar101 = true;
  if (SBORROW4(*(int *)(unaff_EBP[2] + 0xac),1)) goto LAB_0072387e;
  puStack_4 = (undefined4 *)&DAT_00000002;
  puStack_8 = (undefined4 *)unaff_EBP[-0xd];
  apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
  apuStack_1c[3] = (undefined4 *)0x72215c;
  unaff_ESI = (undefined1 *)__vbaDerefAry1();
  puStack_8 = (undefined4 *)unaff_EBP[-0xd];
  apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
  apuStack_1c[3] = (undefined4 *)0x72216f;
  puVar13 = (undefined4 *)__vbaDerefAry1();
  bVar101 = SCARRY4(*(int *)(unaff_ESI + 8),puVar13[4]);
  in_ECX = (undefined4 *)(*(int *)(unaff_ESI + 8) + puVar13[4]);
LAB_00722175:
  bVar99 = true;
  if (bVar101) goto LAB_00723d00;
  bVar101 = SBORROW4((int)in_ECX,*(int *)(unaff_EBP[2] + 0x60));
  in_ECX = (undefined4 *)((int)in_ECX - *(int *)(unaff_EBP[2] + 0x60));
LAB_00722181:
  bVar99 = true;
  if (bVar101) goto LAB_007245f7;
  apuStack_1c[4] = (undefined4 *)unaff_EBP[2];
  apuStack_1c[3] = (undefined4 *)0x722196;
  puStack_8 = in_ECX;
  uVar12 = (**(code **)(*(int *)unaff_EBP[2] + 0x7d8))();
  unaff_EBP[-0x2a] = uVar12;
  if ((int)unaff_EBP[-0x2a] < 0) {
    param_2 = 0x7d8;
    param_1 = (undefined4 *)&DAT_004339ac;
    puStack_4 = (undefined4 *)unaff_EBP[-0x2a];
    puStack_8 = (undefined4 *)0x7221bd;
    uVar12 = __vbaHresultCheckObj();
    unaff_EBP[-0x53] = uVar12;
  }
  else {
    unaff_EBP[-0x53] = 0;
  }
  unaff_EBP[-0x29] = 2;
  unaff_EBP[-0x54] = 0;
  if (unaff_EBP[-0x54] != 0) {
    param_2 = 0x7221e9;
    iVar10 = FUN_00713caf();
    cVar95 = '\0';
    if (-1 < iVar10) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2 = 0x72221c;
    pcVar14 = (char *)func_0xc6f2311d();
    *pcVar14 = (*pcVar14 - (char)pcVar14) - cVar95;
    pcVar14[0x6a] = pcVar14[0x6a] + extraout_DL;
    cVar95 = (char)(unaff_EBX >> 8) * '\x02';
    unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),CONCAT11(cVar95,(char)unaff_EBX));
    if (cVar95 == '\0') goto code_r0x00722225;
  }
  in_ECX = (undefined4 *)unaff_EBP[-0x29];
  param_2 = *(undefined4 *)(*(int *)(unaff_EBP[2] + 0x74) + (int)in_ECX * 4);
  param_1 = (undefined4 *)(int)*(short *)(unaff_EBP[2] + 0x148);
  puVar13 = (undefined4 *)(*(int *)(unaff_EBP[2] + 0xac) + -1);
  bVar99 = true;
  if (SBORROW4(*(int *)(unaff_EBP[2] + 0xac),1)) goto LAB_00723ae5;
  puStack_4 = (undefined4 *)0x0;
  puStack_8 = (undefined4 *)unaff_EBP[-0xd];
code_r0x00722225:
  apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
  apuStack_1c[3] = (undefined4 *)0x722233;
  unaff_ESI = (undefined1 *)__vbaDerefAry1();
  puStack_8 = (undefined4 *)unaff_EBP[-0xd];
  apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x130);
  apuStack_1c[3] = (undefined4 *)0x722246;
  puVar13 = (undefined4 *)__vbaDerefAry1();
  bVar99 = SCARRY4(*(int *)(unaff_ESI + 8),puVar13[4]);
  in_ECX = (undefined4 *)(*(int *)(unaff_ESI + 8) + puVar13[4]);
LAB_0072224c:
  bVar101 = true;
  puVar11 = puVar13;
  if (bVar99) goto LAB_0072448d;
  piVar19 = (undefined4 *)unaff_EBP[2] + 0x18;
  bVar101 = SBORROW4((int)in_ECX,*piVar19);
  in_ECX = (undefined4 *)((int)in_ECX - *piVar19);
  puVar13 = (undefined4 *)unaff_EBP[2];
  goto LAB_00722258;
LAB_0072363c:
  if (*(int *)(unaff_EBP[2] + 0x1a0) != 0) {
    *(undefined2 *)(unaff_EBP[2] + 0x1a4) = 0xffff;
  }
  if (*(short *)(unaff_EBP[2] + 0x174) == 0) {
    puStack_4 = (undefined4 *)0x723675;
    FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_EBP[-0xf] = 0;
  unaff_EBP[-0x31] = unaff_EBP[-0xf];
  unaff_EBP[-0x30] = 1;
  unaff_EBP[-0x10] = 0;
  goto LAB_007236a5;
LAB_00723aa7:
  puVar11 = (undefined4 *)uVar103;
  bVar101 = true;
  if (bVar100) goto LAB_0072387e;
  bVar99 = SBORROW4(*(int *)(unaff_EBP[2] + 0x140),(int)puVar11);
  iVar10 = *(int *)(unaff_EBP[2] + 0x140) - (int)puVar11;
LAB_00723ab8:
  bVar101 = true;
  if (bVar99) goto LAB_00721d8a;
  unaff_EBP[-0x15] = iVar10;
  puStack_4 = (undefined4 *)0x0;
  puStack_8 = (undefined4 *)0x0;
  apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x140);
  apuStack_1c[3] = (undefined4 *)unaff_EBP[-0x10];
  apuStack_1c[2] = *(undefined4 **)(unaff_EBP[2] + 0x130);
  apuStack_1c[1] = (undefined4 *)0x723adf;
  puVar13 = (undefined4 *)__vbaDerefAry1();
  bVar99 = SCARRY4(unaff_EBP[-7],puVar13[4]);
  in_ECX = (undefined4 *)(unaff_EBP[-7] + puVar13[4]);
  goto LAB_00723ae5;
LAB_00724615:
  bVar99 = true;
  if (!bVar100) goto code_r0x0072461b;
LAB_007245f7:
  if (bVar99) goto LAB_007250b7;
  puStack_8 = (undefined4 *)0x724602;
  uVar6 = __vbaI2I4();
  *(undefined2 *)(unaff_EBP + -0x25) = uVar6;
  bVar100 = SBORROW4(*(int *)(unaff_EBP[2] + 0xac),4);
  goto LAB_00724615;
code_r0x0072461b:
  puStack_8 = (undefined4 *)0x724620;
  puStack_4 = (undefined4 *)__vbaI2I4();
  puStack_8 = (undefined4 *)0x0;
  apuStack_1c[4] = unaff_EBP + -0xb;
  apuStack_1c[3] = unaff_EBP + -0x26;
  apuStack_1c[2] = unaff_EBP + -0x25;
  apuStack_1c[1] = (undefined4 *)unaff_EBP[2];
  apuStack_1c[0] = (undefined4 *)0x724643;
  uVar103 = (**(code **)(*(int *)unaff_EBP[2] + 0x7dc))();
  in_EDX = (int)((ulonglong)uVar103 >> 0x20);
  unaff_EBP[-0x29] = (int)uVar103;
  if ((int)unaff_EBP[-0x29] < 0) {
    param_1 = (undefined4 *)0x7dc;
    puStack_4 = (undefined4 *)unaff_EBP[2];
    puStack_8 = (undefined4 *)unaff_EBP[-0x29];
    apuStack_1c[4] = (undefined4 *)0x72466a;
    uVar103 = __vbaHresultCheckObj();
    in_EDX = (int)((ulonglong)uVar103 >> 0x20);
    unaff_EBP[-0xce] = (int)uVar103;
    in_ECX = extraout_ECX_23;
  }
  else {
    unaff_EBP[-0xce] = 0;
    in_ECX = extraout_ECX_22;
  }
  goto LAB_00723735;
LAB_00773ea5:
  *(int **)(puVar8 + -0x1e4) = &DAT_00872b28;
  *(undefined4 *)(puVar8 + -0x6c) = **(undefined4 **)(puVar8 + -0x1e4);
  iVar18 = **(int **)(puVar8 + -0x6c);
  *(undefined4 *)(pcVar14 + -4) = *(undefined4 *)(puVar8 + -0x6c);
  pcVar3 = *(code **)(iVar18 + 0x2b4);
  puVar82 = (undefined4 *)(pcVar14 + -8);
  pcVar14 = pcVar14 + -8;
  *puVar82 = 0x773ec8;
  uVar12 = (*pcVar3)();
  *(undefined4 *)(puVar8 + -0x70) = uVar12;
  if (*(int *)(puVar8 + -0x70) < 0) {
    *(undefined4 *)(pcVar14 + -4) = 0x2b4;
    *(undefined **)(pcVar14 + -8) = &DAT_0042a24c;
    *(undefined4 *)(pcVar14 + -0xc) = *(undefined4 *)(puVar8 + -0x6c);
    *(undefined4 *)(pcVar14 + -0x10) = *(undefined4 *)(puVar8 + -0x70);
    *(undefined4 *)(pcVar14 + -0x14) = 0x773ee8;
    uVar12 = __vbaHresultCheckObj();
    *(undefined4 *)(puVar8 + -0x1e8) = uVar12;
  }
  else {
    *(undefined4 *)(puVar8 + -0x1e8) = 0;
  }
  if (((*(short *)(puVar8 + -0x24) != 0) && (*(short *)(puVar8 + -0x18) == 0)) &&
     ((*(short *)(puVar8 + -0x30) == 0 &&
      ((*(short *)(puVar8 + -0x1c) == 0 && (*(short *)(puVar8 + -0x34) == 0)))))) goto LAB_0077400f;
  uVar97 = DAT_00872b3c == 0;
  if (!(bool)uVar97) goto LAB_00773f47;
  *(int **)(pcVar14 + -4) = &DAT_00872b3c;
  *(undefined4 *)(pcVar14 + -8) = 0x37d7c3;
  *(undefined4 *)(pcVar14 + -0xc) = 10;
  *(undefined4 *)(pcVar14 + -0x10) = 0x773f3d;
  FUN_004772d4();
  puVar83 = (undefined4 *)(pcVar14 + -8);
  pcVar14 = pcVar14 + -8;
  *puVar83 = 0x773f42;
  func_0x00779a9f();
  if (!(bool)uVar97) goto LAB_00773f47;
  puVar8 = puVar8 + 1;
  goto LAB_00773ea5;
LAB_00773f47:
  while( true ) {
    *(int **)(puVar8 + -0x1ec) = &DAT_00872b3c;
    *(undefined4 *)(puVar8 + -0x6c) = **(undefined4 **)(puVar8 + -0x1ec);
    iVar18 = **(int **)(puVar8 + -0x6c);
    *(undefined4 *)(pcVar14 + -4) = *(undefined4 *)(puVar8 + -0x6c);
    pcVar3 = *(code **)(iVar18 + 0x2b4);
    pcVar84 = pcVar14 + -8;
    pcVar14[-0xffffffff00000008] = 'j';
    pcVar14[-0xffffffff00000007] = '?';
    pcVar14[-0xffffffff00000006] = 'w';
    pcVar14[-0xffffffff00000005] = '\0';
    uVar12 = (*pcVar3)();
    *(undefined4 *)(puVar8 + -0x70) = uVar12;
    if (*(int *)(puVar8 + -0x70) < 0) {
      *(undefined4 *)(pcVar84 + -4) = 0x2b4;
      *(undefined **)(pcVar84 + -8) = &DAT_0042a42c;
      *(undefined4 *)(pcVar84 + -0xc) = *(undefined4 *)(puVar8 + -0x6c);
      *(undefined4 *)(pcVar84 + -0x10) = *(undefined4 *)(puVar8 + -0x70);
      *(undefined4 *)(pcVar84 + -0x14) = 0x773f8a;
      uVar12 = __vbaHresultCheckObj();
      *(undefined4 *)(puVar8 + -0x1f0) = uVar12;
    }
    else {
      *(undefined4 *)(puVar8 + -0x1f0) = 0;
    }
    uVar97 = DAT_00872b14 == 0;
    if (!(bool)uVar97) break;
    *(int **)(pcVar84 + -4) = &DAT_00872b14;
    *(undefined4 *)(pcVar84 + -8) = 0x37ce55;
    *(undefined4 *)(pcVar84 + -0xc) = 10;
    *(undefined4 *)(pcVar84 + -0x10) = 0x773fb3;
    FUN_004772d4();
    *(undefined4 *)(pcVar84 + -8) = 0x773fb8;
    pcVar14 = (char *)FUN_0076cc85();
    if ((bool)uVar97) {
      return pcVar14;
    }
  }
  *(int **)(puVar8 + -500) = &DAT_00872b14;
  *(undefined4 *)(puVar8 + -0x6c) = **(undefined4 **)(puVar8 + -500);
  iVar18 = **(int **)(puVar8 + -0x6c);
  *(undefined4 *)(pcVar84 + -4) = *(undefined4 *)(puVar8 + -0x6c);
  pcVar3 = *(code **)(iVar18 + 0x2b4);
  pcVar14 = pcVar84 + -8;
  *(undefined4 *)(pcVar84 + -8) = 0x773fe0;
  uVar12 = (*pcVar3)();
  *(undefined4 *)(puVar8 + -0x70) = uVar12;
  if (*(int *)(puVar8 + -0x70) < 0) {
    *(undefined4 *)(pcVar14 + -4) = 0x2b4;
    *(undefined **)(pcVar14 + -8) = &DAT_0042a154;
    *(undefined4 *)(pcVar14 + -0xc) = *(undefined4 *)(puVar8 + -0x6c);
    *(undefined4 *)(pcVar14 + -0x10) = *(undefined4 *)(puVar8 + -0x70);
    *(undefined4 *)(pcVar14 + -0x14) = 0x774000;
    uVar12 = __vbaHresultCheckObj();
    *(undefined4 *)(puVar8 + -0x1f8) = uVar12;
  }
  else {
    *(undefined4 *)(puVar8 + -0x1f8) = 0;
  }
LAB_0077400f:
  if (DAT_00872b50 == 0) {
    *(int **)(pcVar14 + -4) = &DAT_00872b50;
    *(undefined4 *)(pcVar14 + -8) = 0x3669ab;
    *(undefined4 *)(pcVar14 + -0xc) = 10;
    *(undefined4 *)(pcVar14 + -0x10) = 0x774029;
    FUN_004772d4();
    *(undefined4 *)(pcVar14 + -8) = 0x77402e;
    FUN_00782397();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(puVar8 + -0x1fc) = &DAT_00872b50;
  *(undefined4 *)(puVar8 + -0x6c) = **(undefined4 **)(puVar8 + -0x1fc);
  *(undefined2 *)(puVar8 + -100) = 0xffff;
  *(undefined1 **)(pcVar14 + -4) = puVar8 + -100;
  iVar18 = **(int **)(puVar8 + -0x6c);
  *(undefined4 *)(pcVar14 + -8) = *(undefined4 *)(puVar8 + -0x6c);
  pcVar3 = *(code **)(iVar18 + 0x730);
  puVar85 = pcVar14 + -0xc;
  *(undefined4 *)(pcVar14 + -0xc) = 0x77405f;
  uVar12 = (*pcVar3)();
  *(undefined4 *)(puVar8 + -0x70) = uVar12;
  if (*(int *)(puVar8 + -0x70) < 0) {
    *(undefined4 *)(puVar85 + -4) = 0x730;
    *(undefined **)(puVar85 + -8) = &DAT_0042a518;
    *(undefined4 *)(puVar85 + -0xc) = *(undefined4 *)(puVar8 + -0x6c);
    *(undefined4 *)(puVar85 + -0x10) = *(undefined4 *)(puVar8 + -0x70);
    *(undefined4 *)(puVar85 + -0x14) = 0x77407f;
    uVar12 = __vbaHresultCheckObj();
    *(undefined4 *)(puVar8 + -0x200) = uVar12;
  }
  else {
    *(undefined4 *)(puVar8 + -0x200) = 0;
  }
  if ((*(short *)(puVar8 + -0x30) == 0) && (DAT_0086d304 != 2)) goto LAB_007741e2;
  if (DAT_00872a38 == 0) {
    *(int **)(puVar85 + -4) = &DAT_00872a38;
    *(undefined4 *)(puVar85 + -8) = 0x36d6dc;
    *(undefined4 *)(puVar85 + -0xc) = 10;
    *(undefined4 *)(puVar85 + -0x10) = 0x7740be;
    FUN_004772d4();
    abStack_58[iVar10] = abStack_58[iVar10] & 0x9e;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(puVar8 + -0x204) = &DAT_00872a38;
  *(undefined4 *)(puVar8 + -0x6c) = **(undefined4 **)(puVar8 + -0x204);
  *(undefined1 **)(puVar85 + -4) = puVar8 + -100;
  iVar10 = **(int **)(puVar8 + -0x6c);
  *(undefined4 *)(puVar85 + -8) = *(undefined4 *)(puVar8 + -0x6c);
  pcVar3 = *(code **)(iVar10 + 0x878);
  puVar86 = (undefined4 *)(puVar85 + -0xc);
  puVar85 = puVar85 + -0xc;
  *puVar86 = 0x7740ef;
  uVar12 = (*pcVar3)();
  *(undefined4 *)(puVar8 + -0x70) = uVar12;
  if (*(int *)(puVar8 + -0x70) < 0) {
    *(undefined4 *)(puVar85 + -4) = 0x878;
    *(undefined **)(puVar85 + -8) = &DAT_0042660c;
    *(undefined4 *)(puVar85 + -0xc) = *(undefined4 *)(puVar8 + -0x6c);
    *(undefined4 *)(puVar85 + -0x10) = *(undefined4 *)(puVar8 + -0x70);
    *(undefined4 *)(puVar85 + -0x14) = 0x77410f;
    uVar12 = __vbaHresultCheckObj();
    *(undefined4 *)(puVar8 + -0x208) = uVar12;
  }
  else {
    *(undefined4 *)(puVar8 + -0x208) = 0;
  }
  if (*(short *)(puVar8 + -100) == 0) goto LAB_007741e2;
  bVar96 = 0;
  uVar97 = DAT_00874c38 == 0;
  puVar87 = puVar85;
  if ((bool)uVar97) {
    *(int **)(puVar85 + -4) = &DAT_00874c38;
    *(undefined4 *)(puVar85 + -8) = 0x3551e2;
    *(undefined4 *)(puVar85 + -0xc) = 10;
    *(undefined4 *)(puVar85 + -0x10) = 0x774144;
    FUN_004772d4();
    puVar87 = puVar85 + -4;
    puVar88 = puVar85 + -4;
    *(undefined4 *)(puVar85 + -8) = 0x774149;
    FUN_00766010();
    if (!(bool)uVar97) {
      *(int *)(extraout_ECX_41 + 0x10) =
           (int)(unaff_EDI + (uint)bVar96 + *(int *)(extraout_ECX_41 + 0x10));
      goto LAB_0077414e;
    }
code_r0x007741c6:
    *(undefined4 *)(puVar88 + -4) = 0x7741cb;
    uVar12 = __vbaHresultCheckObj();
    puVar85 = puVar88 + 0x10;
    *(undefined4 *)(puVar8 + -0x214) = uVar12;
  }
  else {
LAB_0077414e:
    *(int **)(puVar8 + -0x20c) = &DAT_00874c38;
    *(undefined4 *)(puVar8 + -0x6c) = **(undefined4 **)(puVar8 + -0x20c);
    if (DAT_008730cc == 0) {
      *(int **)(puVar87 + -4) = &DAT_008730cc;
      *(undefined4 *)(puVar87 + -8) = 0x37ac83;
      *(undefined4 *)(puVar87 + -0xc) = 10;
      *(undefined4 *)(puVar87 + -0x10) = 0x77417d;
      FUN_004772d4();
      *(undefined4 *)(puVar87 + -8) = 0x774182;
      FUN_007bee5a();
      *(undefined4 *)(puVar87 + -8) = extraout_EDX_19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(int **)(puVar8 + -0x210) = &DAT_008730cc;
    *(undefined4 *)(puVar87 + -4) = **(undefined4 **)(puVar8 + -0x210);
    *(undefined1 **)(puVar87 + -8) = puVar8 + -0x3c;
    *(undefined4 *)(puVar87 + -0xc) = 0x7741a2;
    uVar12 = __vbaObjSetAddref();
    *(undefined4 *)(puVar87 + -4) = uVar12;
    iVar10 = **(int **)(puVar8 + -0x6c);
    *(undefined4 *)(puVar87 + -8) = *(undefined4 *)(puVar8 + -0x6c);
    pcVar3 = *(code **)(iVar10 + 0x10);
    puVar85 = puVar87 + -0xc;
    *(undefined4 *)(puVar87 + -0xc) = 0x7741ae;
    uVar12 = (*pcVar3)();
    *(undefined4 *)(puVar8 + -0x70) = uVar12;
    if (*(int *)(puVar8 + -0x70) < 0) {
      *(undefined4 *)(puVar85 + -4) = 0x10;
      *(undefined **)(puVar85 + -8) = &DAT_00422c3c;
      *(undefined4 *)(puVar85 + -0xc) = *(undefined4 *)(puVar8 + -0x6c);
      puVar88 = puVar85 + -0x10;
      *(undefined4 *)(puVar85 + -0x10) = *(undefined4 *)(puVar8 + -0x70);
      goto code_r0x007741c6;
    }
    *(undefined4 *)(puVar8 + -0x214) = 0;
  }
  *(undefined4 *)(puVar85 + -4) = 0x7741e2;
  __vbaFreeObj();
LAB_007741e2:
  puVar89 = puVar85;
  puVar87 = puVar8;
  if (*(short *)(puVar8 + -0x1c) != 0) goto LAB_007741fa;
  if (*(short *)(puVar8 + -0x30) != 0) goto LAB_007741fa;
  bVar100 = *(short *)(puVar8 + -0x34) == 0;
  do {
    puVar89 = puVar85;
    if (bVar100) {
LAB_00774270:
      if ((*(short *)(puVar87 + -0x30) != 0) ||
         ((*(short *)(puVar87 + -0x1c) != 0 && (DAT_0086d304 == 2)))) {
        *(undefined4 *)(puVar85 + -4) = 0xffffffff;
        *(undefined4 *)(puVar85 + -8) = 3;
        iVar10 = **(int **)(puVar87 + 8);
        *(undefined4 *)(puVar85 + -0xc) = *(undefined4 *)(puVar87 + 8);
        pcVar3 = *(code **)(iVar10 + 0x9f8);
        puVar90 = (undefined4 *)(puVar85 + -0x10);
        puVar85 = puVar85 + -0x10;
        *puVar90 = 0x77429c;
        uVar12 = (*pcVar3)();
        *(undefined4 *)(puVar87 + -0x6c) = uVar12;
        if (*(int *)(puVar87 + -0x6c) < 0) {
          *(undefined4 *)(puVar85 + -4) = 0x9f8;
          *(undefined **)(puVar85 + -8) = &DAT_00425120;
          *(undefined4 *)(puVar85 + -0xc) = *(undefined4 *)(puVar87 + 8);
          *(undefined4 *)(puVar85 + -0x10) = *(undefined4 *)(puVar87 + -0x6c);
          *(undefined4 *)(puVar85 + -0x14) = 0x7742ba;
          uVar12 = __vbaHresultCheckObj();
          *(undefined4 *)(puVar87 + -0x220) = uVar12;
        }
        else {
          *(undefined4 *)(puVar87 + -0x220) = 0;
        }
      }
      *(undefined4 *)(puVar87 + -0x68) = 0xc;
      *(undefined1 **)(puVar85 + -4) = puVar87 + -0x68;
      iVar10 = **(int **)(puVar87 + 8);
      *(undefined4 *)(puVar85 + -8) = *(undefined4 *)(puVar87 + 8);
      pcVar3 = *(code **)(iVar10 + 0x7d4);
      puVar91 = puVar85 + -0xc;
      *(undefined4 *)(puVar85 + -0xc) = 0x7742e2;
      uVar12 = (*pcVar3)();
      *(undefined4 *)(puVar87 + -0x6c) = uVar12;
      if (*(int *)(puVar87 + -0x6c) < 0) {
        *(undefined4 *)(puVar91 + -4) = 0x7d4;
        *(undefined **)(puVar91 + -8) = &DAT_00425120;
        *(undefined4 *)(puVar91 + -0xc) = *(undefined4 *)(puVar87 + 8);
        *(undefined4 *)(puVar91 + -0x10) = *(undefined4 *)(puVar87 + -0x6c);
        *(undefined4 *)(puVar91 + -0x14) = 0x774300;
        uVar12 = __vbaHresultCheckObj();
        *(undefined4 *)(puVar87 + -0x224) = uVar12;
      }
      else {
        *(undefined4 *)(puVar87 + -0x224) = 0;
      }
      *(undefined4 *)(puVar87 + -0x68) = 0xb;
      *(undefined1 **)(puVar91 + -4) = puVar87 + -0x68;
      iVar10 = **(int **)(puVar87 + 8);
      *(undefined4 *)(puVar91 + -8) = *(undefined4 *)(puVar87 + 8);
      pcVar3 = *(code **)(iVar10 + 0x7d4);
      puVar92 = puVar91 + -0xc;
      *(undefined4 *)(puVar91 + -0xc) = 0x774328;
      uVar12 = (*pcVar3)();
      *(undefined4 *)(puVar87 + -0x6c) = uVar12;
      if (*(int *)(puVar87 + -0x6c) < 0) {
        *(undefined4 *)(puVar92 + -4) = 0x7d4;
        *(undefined **)(puVar92 + -8) = &DAT_00425120;
        *(undefined4 *)(puVar92 + -0xc) = *(undefined4 *)(puVar87 + 8);
        *(undefined4 *)(puVar92 + -0x10) = *(undefined4 *)(puVar87 + -0x6c);
        *(undefined4 *)(puVar92 + -0x14) = 0x774346;
        uVar12 = __vbaHresultCheckObj();
        *(undefined4 *)(puVar87 + -0x228) = uVar12;
      }
      else {
        *(undefined4 *)(puVar87 + -0x228) = 0;
      }
      *(undefined4 *)(puVar87 + -0x68) = 0x18;
      *(undefined1 **)(puVar92 + -4) = puVar87 + -0x68;
      iVar10 = **(int **)(puVar87 + 8);
      *(undefined4 *)(puVar92 + -8) = *(undefined4 *)(puVar87 + 8);
      pcVar3 = *(code **)(iVar10 + 0x7d4);
      puVar93 = puVar92 + -0xc;
      *(undefined4 *)(puVar92 + -0xc) = 0x77436e;
      uVar12 = (*pcVar3)();
      *(undefined4 *)(puVar87 + -0x6c) = uVar12;
      if (*(int *)(puVar87 + -0x6c) < 0) {
        *(undefined4 *)(puVar93 + -4) = 0x7d4;
        *(undefined **)(puVar93 + -8) = &DAT_00425120;
        *(undefined4 *)(puVar93 + -0xc) = *(undefined4 *)(puVar87 + 8);
        *(undefined4 *)(puVar93 + -0x10) = *(undefined4 *)(puVar87 + -0x6c);
        *(undefined4 *)(puVar93 + -0x14) = 0x77438c;
        uVar12 = __vbaHresultCheckObj();
        *(undefined4 *)(puVar87 + -0x22c) = uVar12;
      }
      else {
        *(undefined4 *)(puVar87 + -0x22c) = 0;
      }
      *(undefined4 *)(puVar87 + -0x68) = 0x17;
      *(undefined1 **)(puVar93 + -4) = puVar87 + -0x68;
      iVar10 = **(int **)(puVar87 + 8);
      *(undefined4 *)(puVar93 + -8) = *(undefined4 *)(puVar87 + 8);
      pcVar3 = *(code **)(iVar10 + 0x7d4);
      puVar94 = puVar93 + -0xc;
      *(undefined4 *)(puVar93 + -0xc) = 0x7743b4;
      pcVar14 = (char *)(*pcVar3)();
      *(char **)(puVar87 + -0x6c) = pcVar14;
      if (*(int *)(puVar87 + -0x6c) < 0) {
        *(undefined4 *)(puVar94 + -4) = 0x7d4;
        *(undefined **)(puVar94 + -8) = &DAT_00425120;
        *(undefined4 *)(puVar94 + -0xc) = *(undefined4 *)(puVar87 + 8);
        *(undefined4 *)(puVar94 + -0x10) = *(undefined4 *)(puVar87 + -0x6c);
        *(undefined4 *)(puVar94 + -0x14) = 0x7743d2;
        pcVar14 = (char *)__vbaHresultCheckObj();
        *(char **)(puVar87 + -0x230) = pcVar14;
      }
      else {
        *(undefined4 *)(puVar87 + -0x230) = 0;
      }
      *(undefined **)(puVar94 + -4) = &DAT_00774404;
      return pcVar14;
    }
LAB_007741fa:
    bVar100 = ram0x00872b64 == 0;
    if (!bVar100) {
LAB_0077421e:
      *(undefined4 *)(puVar8 + -0x218) = 0x872b64;
      *(undefined4 *)(puVar8 + -0x6c) = **(undefined4 **)(puVar8 + -0x218);
      iVar10 = **(int **)(puVar8 + -0x6c);
      *(undefined4 *)(puVar89 + -4) = *(undefined4 *)(puVar8 + -0x6c);
      pcVar3 = *(code **)(iVar10 + 0x2b4);
      puVar85 = puVar89 + -8;
      *(undefined4 *)(puVar89 + -8) = 0x774241;
      uVar12 = (*pcVar3)();
      *(undefined4 *)(puVar8 + -0x70) = uVar12;
      if (*(int *)(puVar8 + -0x70) < 0) {
        *(undefined4 *)(puVar85 + -4) = 0x2b4;
        *(undefined **)(puVar85 + -8) = &DAT_0042a69c;
        *(undefined4 *)(puVar85 + -0xc) = *(undefined4 *)(puVar8 + -0x6c);
        *(undefined4 *)(puVar85 + -0x10) = *(undefined4 *)(puVar8 + -0x70);
        *(undefined4 *)(puVar85 + -0x14) = 0x774261;
        uVar12 = __vbaHresultCheckObj();
        *(undefined4 *)(puVar8 + -0x21c) = uVar12;
      }
      else {
        *(undefined4 *)(puVar8 + -0x21c) = 0;
      }
      goto LAB_00774270;
    }
    *(undefined4 *)(puVar89 + -4) = 0x872b64;
    *(undefined4 *)(puVar89 + -8) = 0x379bea;
    *(undefined4 *)(puVar89 + -0xc) = 10;
    *(undefined4 *)(puVar89 + -0x10) = 0x774214;
    FUN_004772d4();
    puVar85 = puVar89 + -4;
    puVar89 = puVar89 + -4;
    if (!bVar100) goto LAB_0077421e;
    *unaff_EDI = *unaff_EDI | extraout_CL_03;
    bVar100 = *unaff_EDI == 0;
    unaff_EDI = (byte *)0xc085cc45;
  } while( true );
code_r0x00725517:
  iVar18 = *(int *)((int)&iStack_48 + iVar10) + 2;
  uVar104 = CONCAT44(uVar15,iVar18);
  bVar100 = true;
  if (SCARRY4(*(int *)((int)&iStack_48 + iVar10),2)) goto LAB_00725320;
  iVar17 = *(int *)(&stack0x00000000 + iVar10);
  bVar99 = SBORROW4(iVar18,*(int *)(iVar17 + 0x60));
  uVar104 = CONCAT44(uVar15,iVar18 - *(int *)(iVar17 + 0x60));
LAB_00725529:
  do {
    uVar12 = (undefined4)(uVar104 >> 0x20);
    bVar101 = true;
    if (bVar99) goto LAB_00725113;
    *(int *)((int)&iStack_38 + iVar10) = (int)uVar104;
    iVar18 = *(int *)((int)&iStack_38 + iVar10) + *(int *)((int)&puStack_3c + iVar10);
    uVar104 = CONCAT44(uVar12,iVar18);
    bVar101 = true;
    if (SCARRY4(*(int *)((int)&iStack_38 + iVar10),*(int *)((int)&puStack_3c + iVar10)))
    goto LAB_00725113;
    bVar100 = SBORROW4(iVar18,3);
    uVar104 = CONCAT44(uVar12,iVar18 + -3);
LAB_00725541:
    uVar15 = (uint)(uVar104 >> 0x20);
    bVar99 = true;
  } while (bVar100);
  bVar99 = SBORROW4((int)uVar104,*(int *)((int)&iStack_28 + iVar10));
  iVar18 = (int)uVar104 - *(int *)((int)&iStack_28 + iVar10);
  goto LAB_0072554a;
LAB_007259c2:
  if (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x1a0) != 0) {
    *(undefined2 *)(*(int *)(&stack0x00000000 + iVar10) + 0x1a4) = 0xffff;
  }
  if (*(int *)((int)auStack_30 + iVar10) <= *(int *)((int)&iStack_38 + iVar10)) goto LAB_00725aec;
  if (((**(int **)((int)&param_1 + iVar10) == 0) &&
      (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x17c) != 0)) &&
     (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x174) == 0)) {
    iVar18 = *(int *)(&stack0x00000000 + iVar10);
    uVar104 = CONCAT44(uVar15,iVar18);
    iVar17 = *(int *)((int)&iStack_48 + iVar10) + *(int *)(iVar18 + 300);
    bVar100 = true;
    if (SCARRY4(*(int *)((int)&iStack_48 + iVar10),*(int *)(iVar18 + 300))) goto LAB_00725a7b;
    bVar101 = SCARRY4(iVar17,6);
    iVar17 = iVar17 + 6;
    bVar100 = true;
    if (bVar101) goto LAB_00725658;
    iVar18 = *(int *)(&stack0x00000000 + iVar10);
    bVar100 = SBORROW4(iVar17,*(int *)(iVar18 + 0x60));
    iVar17 = iVar17 - *(int *)(iVar18 + 0x60);
LAB_00725a2a:
    bVar101 = true;
    if (bVar100) goto LAB_0072572f;
    *(int *)((int)&iStack_38 + iVar10) = iVar17;
  }
  puVar20[-1] = *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x110);
  puVar20[-2] = (int)&uStack_5c + iVar10;
  puVar20[-3] = 0x725a45;
  __vbaAryLock();
  puVar20[-1] = **(undefined4 **)((int)&param_2 + iVar10);
  puVar20[-2] = *(undefined4 *)((int)&uStack_5c + iVar10);
  puVar20[-3] = 0x725a52;
  puVar9 = (undefined4 *)__vbaDerefAry1();
  puVar20[-1] = *puVar9;
  puVar20[-2] = abStack_58 + iVar10;
  puVar20[-3] = 0x725a5d;
  __vbaAryLock();
  puVar20[-1] = 0x725a65;
  uVar6 = __vbaI2I4();
  *(undefined2 *)((int)auStack_68 + iVar10) = uVar6;
  *puVar20 = 0x725a71;
  uVar104 = __vbaI2I4();
  puVar20 = puVar20 + 2;
  *(short *)((int)auStack_64 + iVar10) = (short)uVar104;
  bVar100 = SBORROW4(*(int *)((int)auStack_30 + iVar10),*(int *)((int)&iStack_38 + iVar10));
  iVar17 = *(int *)((int)auStack_30 + iVar10) - *(int *)((int)&iStack_38 + iVar10);
LAB_00725a7b:
  if (!bVar100) {
    puVar20[-1] = 0x725a86;
    uVar12 = __vbaI2I4();
    *puVar20 = uVar12;
    puVar20[-1] = 0;
    puVar20[-2] = **(undefined4 **)((int)&param_1 + iVar10);
    puVar20[-3] = *(undefined4 *)(abStack_58 + iVar10);
    puVar20[-4] = 0x725a96;
    uVar12 = __vbaDerefAry1();
    puVar20[-2] = uVar12;
    puVar20[-3] = (int)auStack_68 + iVar10;
    puVar20[-4] = (int)auStack_64 + iVar10;
    iVar18 = **(int **)(&stack0x00000000 + iVar10);
    puVar20[-5] = *(undefined4 *)(&stack0x00000000 + iVar10);
    pcVar3 = *(code **)(iVar18 + 0x7dc);
    puVar30 = puVar20 + -6;
    puVar20 = puVar20 + -6;
    *puVar30 = 0x725aad;
    uVar12 = (*pcVar3)();
    *(undefined4 *)((int)&iStack_70 + iVar10) = uVar12;
    if (*(int *)((int)&iStack_70 + iVar10) < 0) {
      *(undefined4 *)((int)puVar20 + -4) = 0x7dc;
      *(undefined **)((int)puVar20 + -8) = &DAT_004339ac;
      *(undefined4 *)((int)puVar20 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10);
      *(undefined4 *)((int)puVar20 + -0x10) = *(undefined4 *)((int)&iStack_70 + iVar10);
      *(undefined4 *)((int)puVar20 + -0x14) = 0x725acb;
      uVar12 = __vbaHresultCheckObj();
      *(undefined4 *)((int)aiStack_d8 + iVar10 + 4) = uVar12;
    }
    else {
      *(undefined4 *)((int)aiStack_d8 + iVar10 + 4) = 0;
    }
    *(byte **)((int)puVar20 + -4) = abStack_58 + iVar10;
    *(undefined4 *)((int)puVar20 + -8) = 0x725ae3;
    __vbaAryUnlock();
    *(int *)((int)puVar20 + -4) = (int)&uStack_5c + iVar10;
    *(undefined4 *)((int)puVar20 + -8) = 0x725aec;
    __vbaAryUnlock();
LAB_00725aec:
    *(undefined2 *)(*(int *)(&stack0x00000000 + iVar10) + 0x1a4) = 0;
    *(undefined2 *)(*(int *)(&stack0x00000000 + iVar10) + 0x19c) = 0xffff;
    if (*(int *)((int)apuStack_1c + iVar10) != 0) {
      *(int *)((int)puVar20 + -4) = (int)apuStack_1c + iVar10;
      *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)((int)&puStack_44 + iVar10);
      *(undefined4 *)((int)puVar20 + -0xc) = 0x725b14;
      FUN_0065b872();
    }
    if (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x1b4) == 0) {
      iVar18 = **(int **)(&stack0x00000000 + iVar10);
      *(undefined4 *)((int)puVar20 + -4) = *(undefined4 *)(&stack0x00000000 + iVar10);
      pcVar3 = *(code **)(iVar18 + 0x930);
      puVar31 = (undefined4 *)((int)puVar20 + -8);
      puVar20 = (undefined4 *)((int)puVar20 + -8);
      *puVar31 = 0x725b30;
      pcVar14 = (char *)(*pcVar3)();
      *(char **)((int)&iStack_70 + iVar10) = pcVar14;
      if (*(int *)((int)&iStack_70 + iVar10) < 0) {
        *(undefined4 *)((int)puVar20 + -4) = 0x930;
        *(undefined **)((int)puVar20 + -8) = &DAT_004339ac;
        *(undefined4 *)((int)puVar20 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10);
        *(undefined4 *)((int)puVar20 + -0x10) = *(undefined4 *)((int)&iStack_70 + iVar10);
        *(undefined4 *)((int)puVar20 + -0x14) = 0x725b4e;
        pcVar14 = (char *)__vbaHresultCheckObj();
        *(char **)((int)aiStack_d8 + iVar10) = pcVar14;
      }
      else {
        *(undefined4 *)((int)aiStack_d8 + iVar10) = 0;
      }
    }
    else {
      pcVar14 = *(char **)(&stack0x00000000 + iVar10);
      pcVar14[0x1b6] = -1;
      pcVar14[0x1b7] = -1;
    }
    goto code_r0x00725b6b;
  }
  goto LAB_007252c8;
code_r0x00723e83:
  unaff_EBP[-0xaf] = puVar11;
  *(double *)(unaff_EBP + -0xb1) = (double)(int)unaff_EBP[-0xaf];
  if (DAT_0086c000 != 0) {
    apuStack_1c[4] = (undefined4 *)0x40000000;
    apuStack_1c[3] = (undefined4 *)0x0;
    apuStack_1c[2] = (undefined4 *)0x723ebd;
    _adj_fdiv_m64();
  }
  *(double *)(unaff_EBP + -0xb3) = (double)(int)unaff_EBP[-6];
  if (DAT_0086c000 != 0) {
    apuStack_1c[4] = (undefined4 *)0x40000000;
    apuStack_1c[3] = (undefined4 *)0x0;
    apuStack_1c[2] = (undefined4 *)0x723ef4;
    _adj_fdiv_m64();
  }
  bVar101 = (in_FPUStatusWord & 0xd) == 0;
LAB_00723efa:
  bVar100 = false;
  if (bVar101) {
    apuStack_1c[4] = (undefined4 *)0x723f05;
    uVar12 = __vbaFpI4();
    unaff_EBP[-0x15] = uVar12;
    apuStack_1c[4] = *(undefined4 **)(unaff_EBP[2] + 0x110);
    apuStack_1c[3] = unaff_EBP + -0x16;
    apuStack_1c[2] = (undefined4 *)0x723f1a;
    __vbaAryLock();
    apuStack_1c[4] = (undefined4 *)unaff_EBP[-6];
    apuStack_1c[3] = (undefined4 *)unaff_EBP[-5];
    apuStack_1c[2] = (undefined4 *)unaff_EBP[-0x15];
    apuStack_1c[1] = (undefined4 *)unaff_EBP[-7];
    apuStack_1c[0] = (undefined4 *)unaff_EBP[-0x14];
    puStack_20 = (undefined4 *)unaff_EBP[-0x16];
    puStack_24 = (undefined4 *)0x723f31;
    apuStack_1c[0] = (undefined4 *)__vbaDerefAry1();
    puStack_20 = (undefined4 *)unaff_EBP[-9];
    puStack_24 = (undefined4 *)unaff_EBP[2];
    iStack_28 = 0x723f43;
    (**(code **)(*(int *)unaff_EBP[2] + 0x950))();
    apuStack_1c[1] = unaff_EBP + -0x16;
    apuStack_1c[0] = (undefined4 *)0x723f4c;
    __vbaAryUnlock();
LAB_00723f4c:
    apuStack_1c[1] = unaff_EBP + -0xe;
    apuStack_1c[0] = (undefined4 *)unaff_EBP[-9];
    puStack_20 = (undefined4 *)0x72403c;
    pcVar14 = (char *)FUN_0065b872();
    return pcVar14;
  }
  goto LAB_00721c72;
LAB_007250b7:
  while( true ) {
    puStack_8 = (undefined4 *)0x7250bc;
    __vbaErrorOverflow();
    puStack_4 = (undefined4 *)&DAT_000000c0;
    puStack_8 = (undefined4 *)0x32c393;
    apuStack_1c[4] = (undefined4 *)&DAT_0000001e;
    apuStack_1c[3] = (undefined4 *)0x7250cd;
    uVar103 = FUN_004772f5();
    puVar8 = (undefined1 *)((ulonglong)uVar103 >> 0x20);
    pcVar14 = (char *)uVar103;
    if (pcVar14 == (char *)0x0) {
      unaff_EDI[0x5e] = unaff_EDI[0x5e] + (char)unaff_EBX;
      return (char *)0x0;
    }
    if (pcVar14 != (char *)0x0) break;
    *puVar8 = *puVar8;
  }
  if (pcVar14 != (char *)0x0) {
    uRam68ffce70 = (char)uVar103;
    *pcVar14 = *pcVar14;
    pcVar14[-0x6d] = pcVar14[-0x6d] + extraout_CH;
    return pcVar14;
  }
  puStack_8 = (undefined4 *)0x7250de;
  uVar15 = FUN_007bdf24();
  iVar10 = -(int)unaff_ESI;
  cVar95 = (int)&puStack_4 + iVar10 < 0;
  bVar100 = &puStack_4 == (undefined4 **)unaff_ESI;
  do {
  } while (!bVar100 && (int)unaff_ESI <= (int)&puStack_4);
  puVar9 = (undefined4 *)((int)&puStack_8 + iVar10);
  puVar8 = (undefined1 *)((int)&puStack_8 + iVar10);
  *(undefined4 **)((int)&puStack_8 + iVar10) = unaff_EBP;
  cVar4 = '\a';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar9 = puVar9 + -1;
    *puVar9 = *unaff_EBP;
    cVar4 = cVar4 + -1;
  } while ('\0' < cVar4);
  *(int *)((int)&iStack_28 + iVar10) = (int)&puStack_8 + iVar10;
  *(undefined4 *)((int)auStack_45bb + iVar10 + 4) = *(undefined4 *)((uVar15 & 0x11f985fa) + 0x110);
  puVar20 = (undefined4 *)((int)auStack_45bb + iVar10);
  *(undefined4 *)((int)auStack_45bb + iVar10) = 0x7250f9;
  FUN_00477387();
  iVar18 = *(short *)(unaff_EBX + 0xd233104d) * 0x139;
  bVar101 = SBORROW4(**(int **)((int)&param_2 + iVar10),
                     *(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x11c));
  uVar104 = (ulonglong)
            CONCAT14(bVar100 || ((short)iVar18 != iVar18) != (bool)cVar95,
                     **(int **)((int)&param_2 + iVar10) -
                     *(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x11c));
LAB_00725113:
  if (bVar101) {
    puVar20[-1] = 0x725bab;
    __vbaErrorOverflow();
    *puVar20 = 0x7c;
    puVar20[-1] = 0x32c850;
    puVar20[-2] = 0x1f;
    puVar32 = puVar20 + -3;
    puVar20[-3] = 0x725bb9;
    pcVar14 = (char *)FUN_004772f5();
    if (pcVar14 != (char *)0x0) {
      cVar95 = *pcVar14;
      *(char *)(unaff_EBX + 0x78830c45) = *(char *)(unaff_EBX + 0x78830c45) + extraout_CL_02;
      if ((char)((char)pcVar14 + cVar95) == '\0') {
        *(undefined4 *)((int)puVar32 + -4) = 0;
        *(undefined4 *)((int)puVar32 + -8) = 4;
        *(undefined4 *)((int)puVar32 + -0xc) = *(undefined4 *)(*(int *)((int)&param_1 + iVar10) + 8)
        ;
        *(int *)((int)puVar32 + -0x10) = (int)&iStack_2c + iVar10;
        *(undefined4 *)((int)puVar32 + -0x14) = 0x725c2b;
        __vbaLateIdCallLd();
        *(undefined4 *)((int)&puStack_44 + iVar10) = 3;
        *(undefined4 *)((int)&uStack_4c + iVar10) = 3;
        *(undefined4 *)((int)auStack_34 + iVar10) = 8;
        *(undefined4 *)((int)&puStack_3c + iVar10) = 3;
        *(int *)((int)puVar32 + -4) = (int)auStack_50 + iVar10;
        puVar34 = (undefined1 *)((int)puVar32 + -8);
        *(undefined4 *)((int)puVar32 + -8) = 0x725c56;
        FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
        *(undefined4 *)(puVar34 + -4) = 0x725c5e;
        func_0x00725c60();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      **(undefined4 **)((int)&param_2 + iVar10) = 0x20;
      **(undefined4 **)(&stack0x0000000c + iVar10) = 0x20;
      *(int *)((int)puVar32 + -4) = (int)auStack_50 + iVar10;
      *(undefined4 *)((int)puVar32 + -8) = **(undefined4 **)(&stack0x0000000c + iVar10);
      *(undefined4 *)((int)puVar32 + -0xc) = **(undefined4 **)((int)&param_2 + iVar10);
      iVar18 = **(int **)(&stack0x00000000 + iVar10);
      *(undefined4 *)((int)puVar32 + -0x10) = *(undefined4 *)(&stack0x00000000 + iVar10);
      pcVar3 = *(code **)(iVar18 + 0x8a8);
      puVar35 = (undefined1 *)((int)puVar32 + -0x14);
      *(undefined4 *)((int)puVar32 + -0x14) = 0x725dae;
      (*pcVar3)();
      *(double *)((int)&uStack_78 + iVar10) =
           (double)*(int *)(*(int *)(&stack0x00000000 + iVar10) + 300);
      *(double *)((int)&uStack_80 + iVar10) = (double)*(int *)((int)auStack_50 + iVar10);
      if (DAT_0086c000 == 0) {
        fVar102 = (float10)*(double *)((int)&uStack_78 + iVar10) /
                  (float10)*(double *)((int)&uStack_80 + iVar10);
        uVar12 = extraout_ECX_39;
      }
      else {
        *(undefined4 *)(puVar35 + -4) = *(undefined4 *)((int)&uStack_80 + iVar10 + 4);
        *(undefined4 *)(puVar35 + -8) = *(undefined4 *)((int)&uStack_80 + iVar10);
        *(undefined4 *)(puVar35 + -0xc) = 0x725ddc;
        fVar102 = (float10)_adj_fdiv_m64();
        uVar12 = extraout_ECX_40;
      }
      if ((in_FPUStatusWord & 0xd) == 0) {
        *(float *)((int)&fStack_84 + iVar10) = (float)fVar102;
        uVar2 = *(undefined4 *)((int)&fStack_84 + iVar10);
        *(undefined4 *)(puVar35 + -4) = uVar12;
        *(undefined4 *)(puVar35 + -4) = uVar2;
        *(undefined4 *)(puVar35 + -8) = uVar12;
        *(undefined4 *)(puVar35 + -8) = 0x3f800000;
        *(undefined4 *)(puVar35 + -0xc) = 0x725dfb;
        fVar102 = (float10)FUN_00636a4a();
        *(float *)((int)apuStack_1c + iVar10) = (float)fVar102;
        *(double *)((int)&uStack_8c + iVar10) = (double)**(int **)((int)&param_2 + iVar10);
        if ((in_FPUStatusWord & 0xd) == 0) {
          *(undefined4 *)(puVar35 + -4) = 0x725e1d;
          uVar12 = __vbaFpI4();
          **(undefined4 **)((int)&param_2 + iVar10) = uVar12;
          *(double *)((int)&uStack_94 + iVar10) = (double)**(int **)(&stack0x0000000c + iVar10);
          if ((in_FPUStatusWord & 0xd) == 0) {
            *(undefined4 *)(puVar35 + -4) = 0x725e41;
            pcVar14 = (char *)__vbaFpI4();
            **(undefined4 **)(&stack0x0000000c + iVar10) = pcVar14;
            *(undefined **)(puVar35 + -4) = &UNK_00725e76;
            return pcVar14;
          }
        }
      }
      pcVar14 = (char *)__vbaFPException();
      return pcVar14;
    }
    puVar33 = (undefined1 *)((int)puVar32 + -4);
    *(undefined4 *)((int)puVar32 + -4) = 0x725bc2;
    pcVar14 = (char *)func_0x00650af4();
    if (pcVar14 == (char *)0x0) {
      *(undefined4 *)(puVar33 + -4) = 0x725bcb;
      pcVar14 = (char *)FUN_006ed246();
      return pcVar14;
    }
  }
  else {
    uVar15 = (uint)(((uint)(uVar104 >> 0x20) & (uint)(-1 < (int)uVar104)) != 0);
    iVar17 = *(int *)(&stack0x00000000 + iVar10);
    bVar100 = SCARRY4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x11c),*(int *)(iVar17 + 0x120)
                     );
    iVar18 = *(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x11c) + *(int *)(iVar17 + 0x120);
    puVar9 = puVar20;
LAB_0072513a:
    puVar20 = puVar9;
    bVar101 = true;
    if (bVar100) goto LAB_007254d0;
    pcVar14 = (char *)(iVar18 + -1);
    uVar104 = CONCAT44(uVar15,pcVar14);
    bVar100 = true;
    if (SBORROW4(iVar18,1)) goto LAB_00725320;
    unaff_EBX = (uint)(**(int **)((int)&param_2 + iVar10) <= (int)pcVar14);
    if ((uVar15 & unaff_EBX) != 0) {
      *(undefined4 *)((int)&puStack_44 + iVar10) =
           *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x180);
      pcVar14 = (char *)(int)*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x1b2);
      if (pcVar14 == (char *)0x0) {
        if (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x180) != 0) {
          *(int *)((int)puVar20 + -4) = (int)auStack_64 + iVar10;
          iVar18 = **(int **)(&stack0x00000000 + iVar10);
          *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
          pcVar3 = *(code **)(iVar18 + 0x838);
          puVar22 = (undefined4 *)((int)puVar20 + -0xc);
          puVar20 = (undefined4 *)((int)puVar20 + -0xc);
          *puVar22 = 0x7251d5;
          uVar12 = (*pcVar3)();
          *(undefined4 *)((int)&iStack_70 + iVar10) = uVar12;
          if (*(int *)((int)&iStack_70 + iVar10) < 0) {
            *(undefined4 *)((int)puVar20 + -4) = 0x838;
            *(undefined **)((int)puVar20 + -8) = &DAT_004339ac;
            *(undefined4 *)((int)puVar20 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10);
            *(undefined4 *)((int)puVar20 + -0x10) = *(undefined4 *)((int)&iStack_70 + iVar10);
            *(undefined4 *)((int)puVar20 + -0x14) = 0x7251f3;
            uVar12 = __vbaHresultCheckObj();
            *(undefined4 *)((int)&fStack_84 + iVar10) = uVar12;
          }
          else {
            *(undefined4 *)((int)&fStack_84 + iVar10) = 0;
          }
          *(undefined2 *)((int)auStack_54 + iVar10) = *(undefined2 *)((int)auStack_64 + iVar10);
          *(undefined4 *)((int)puVar20 + -4) = *(undefined4 *)((int)&puStack_44 + iVar10);
          *(undefined4 *)((int)puVar20 + -8) = 0x72520c;
          FUN_0065b79e();
          if (*(short *)((int)auStack_54 + iVar10) == 0) {
            *(undefined4 *)((int)&iStack_70 + iVar10) = 2;
            piVar19 = (int *)((int)&uStack_8c + iVar10 + 4);
            *piVar19 = 0;
            if (*piVar19 != 0) {
              pcVar14 = (char *)FUN_0076f39d();
              return pcVar14;
            }
            *(undefined4 *)((int)puVar20 + -4) =
                 *(undefined4 *)
                  (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x74) +
                  *(int *)((int)&iStack_70 + iVar10) * 4);
            *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)((int)&puStack_44 + iVar10);
            *(undefined4 *)((int)puVar20 + -0xc) = 0x7252a7;
            FUN_006596a6();
          }
          else {
            *(undefined4 *)((int)puVar20 + -4) = **(undefined4 **)((int)&param_1 + iVar10);
            *(undefined4 *)((int)puVar20 + -8) = **(undefined4 **)((int)&param_2 + iVar10);
            *(undefined4 *)((int)puVar20 + -0xc) =
                 *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x110);
            *(undefined4 *)((int)puVar20 + -0x10) = 0x72522c;
            puVar9 = (undefined4 *)__vbaDerefAry1();
            *(undefined4 *)((int)puVar20 + -8) = *puVar9;
            *(undefined4 *)((int)puVar20 + -0xc) = 0x725233;
            iVar18 = __vbaDerefAry1();
            if (*(int *)(iVar18 + 4) == 0) {
              *(undefined4 *)((int)puVar20 + -4) =
                   *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x168);
              *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)((int)&puStack_44 + iVar10);
              *(undefined4 *)((int)puVar20 + -0xc) = 0x725276;
              FUN_006596a6();
            }
            else {
              *(undefined4 *)((int)puVar20 + -4) = **(undefined4 **)((int)&param_1 + iVar10);
              *(undefined4 *)((int)puVar20 + -8) = **(undefined4 **)((int)&param_2 + iVar10);
              *(undefined4 *)((int)puVar20 + -0xc) =
                   *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x110);
              *(undefined4 *)((int)puVar20 + -0x10) = 0x725251;
              puVar9 = (undefined4 *)__vbaDerefAry1();
              *(undefined4 *)((int)puVar20 + -8) = *puVar9;
              *(undefined4 *)((int)puVar20 + -0xc) = 0x725258;
              iVar18 = __vbaDerefAry1();
              *(undefined4 *)((int)puVar20 + -4) = *(undefined4 *)(iVar18 + 4);
              *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)((int)&puStack_44 + iVar10);
              *(undefined4 *)((int)puVar20 + -0xc) = 0x725263;
              FUN_006596a6();
            }
          }
          uVar104 = CONCAT44(*(int *)(&stack0x00000000 + iVar10),
                             (int)*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x148));
          piVar19 = (int *)(*(int *)(&stack0x00000000 + iVar10) + 0x11c);
          iVar17 = **(int **)((int)&param_2 + iVar10) - *piVar19;
          bVar100 = true;
          if (SBORROW4(**(int **)((int)&param_2 + iVar10),*piVar19)) goto LAB_00725320;
          bVar100 = SCARRY4(iVar17,1);
          iVar17 = iVar17 + 1;
LAB_007252c8:
          bVar101 = true;
          if (bVar100) goto LAB_0072563a;
          bVar101 = SCARRY4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 300),3);
          uVar104 = CONCAT44(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 300) + 3,(int)uVar104);
LAB_007252da:
          uVar15 = (uint)(uVar104 >> 0x20);
          if (!bVar101) {
            lVar5 = (longlong)iVar17;
            iVar17 = (int)(lVar5 * (int)uVar15);
            bVar100 = true;
            if ((longlong)iVar17 != lVar5 * (int)uVar15) goto LAB_00725541;
            bVar101 = SCARRY4((int)uVar104,iVar17);
            iVar18 = (int)uVar104 + iVar17;
            do {
              uVar104 = CONCAT44(uVar15,iVar18);
              bVar100 = true;
              if (bVar101) goto LAB_00725a7b;
              *(int *)((int)auStack_50 + iVar10) = iVar18;
              iVar18 = *(int *)(*(int *)(&stack0x00000000 + iVar10) + 300) + 2;
              bVar99 = true;
              if (SCARRY4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 300),2)) goto LAB_0072554a;
              iVar17 = *(int *)((int)auStack_50 + iVar10) - iVar18;
              bVar101 = true;
            } while (SBORROW4(*(int *)((int)auStack_50 + iVar10),iVar18));
            *(int *)((int)auStack_34 + iVar10) = iVar17;
            bVar100 = SCARRY4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 300),3);
            uVar104 = CONCAT44(uVar15,*(int *)(*(int *)(&stack0x00000000 + iVar10) + 300) + 3);
LAB_00725320:
            bVar101 = true;
            if (!bVar100) {
              bVar100 = SCARRY4(*(int *)((int)auStack_34 + iVar10),(int)uVar104);
              iVar17 = (int)uVar104 + *(int *)((int)auStack_34 + iVar10);
              goto LAB_0072532b;
            }
LAB_00725878:
            if (!bVar101) {
              *(int *)((int)&iStack_c0 + iVar10) = (int)uVar104;
              *(double *)((int)&dStack_c8 + iVar10) = (double)*(int *)((int)&iStack_c0 + iVar10);
              if (DAT_0086c000 != 0) {
                *(undefined4 *)((int)puVar20 + -4) = 0x40000000;
                *(undefined4 *)((int)puVar20 + -8) = 0;
                *(undefined4 *)((int)puVar20 + -0xc) = 0x7258b8;
                _adj_fdiv_m64();
              }
              bVar100 = (in_FPUStatusWord & 0xd) == 0;
              do {
                while (bVar101 = false, bVar100) {
                  *(undefined4 *)((int)puVar20 + -4) = 0x7258c7;
                  __vbaFPFix();
                  bVar100 = false;
                  if ((in_FPUStatusWord & 0xd) == 0) {
                    *(undefined4 *)((int)puVar20 + -4) = 0x7258dc;
                    uVar12 = __vbaFpI4();
                    *(undefined4 *)((int)&iStack_28 + iVar10) = uVar12;
                    goto LAB_007258df;
                  }
                }
LAB_0072583e:
                if (!bVar101) {
                  pcVar14 = (char *)__vbaFPException();
                  return pcVar14;
                }
                *(undefined4 *)((int)puVar20 + -4) = 0x725849;
                __vbaFPFix();
                bVar100 = false;
              } while ((in_FPUStatusWord & 0xd) != 0);
              *(undefined4 *)((int)puVar20 + -4) = 0x72585e;
              uVar12 = __vbaFpI4();
              *(undefined4 *)((int)&iStack_28 + iVar10) = uVar12;
LAB_007258df:
              *(int *)((int)puVar20 + -4) = (int)auStack_64 + iVar10;
              *(undefined4 *)((int)puVar20 + -8) = 0x7258ed;
              uVar12 = __vbaI2I4();
              *(undefined4 *)((int)puVar20 + -4) = uVar12;
              iVar18 = **(int **)(&stack0x00000000 + iVar10);
              *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
              pcVar3 = *(code **)(iVar18 + 0x828);
              puVar27 = (undefined1 *)((int)puVar20 + -0xc);
              *(undefined4 *)((int)puVar20 + -0xc) = 0x7258fc;
              uVar12 = (*pcVar3)();
              *(undefined4 *)((int)&iStack_70 + iVar10) = uVar12;
              if (*(int *)((int)&iStack_70 + iVar10) < 0) {
                *(undefined4 *)(puVar27 + -4) = 0x828;
                *(undefined **)(puVar27 + -8) = &DAT_004339ac;
                *(undefined4 *)(puVar27 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10);
                *(undefined4 *)(puVar27 + -0x10) = *(undefined4 *)((int)&iStack_70 + iVar10);
                *(undefined4 *)(puVar27 + -0x14) = 0x72591a;
                uVar12 = __vbaHresultCheckObj();
                *(undefined4 *)((int)aiStack_d8 + iVar10 + 0xc) = uVar12;
              }
              else {
                *(undefined4 *)((int)aiStack_d8 + iVar10 + 0xc) = 0;
              }
              *(int *)(puVar27 + -4) = (int)auStack_68 + iVar10;
              *(undefined4 *)(puVar27 + -8) = 0x725937;
              uVar12 = __vbaI2I4();
              *(undefined4 *)(puVar27 + -4) = uVar12;
              iVar18 = **(int **)(&stack0x00000000 + iVar10);
              *(undefined4 *)(puVar27 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
              pcVar3 = *(code **)(iVar18 + 0x830);
              puVar28 = puVar27 + -0xc;
              *(undefined4 *)(puVar27 + -0xc) = 0x725946;
              uVar103 = (*pcVar3)();
              uVar15 = (uint)((ulonglong)uVar103 >> 0x20);
              *(int *)((int)&uStack_78 + iVar10 + 4) = (int)uVar103;
              if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                *(undefined4 *)(puVar28 + -4) = 0x830;
                *(undefined **)(puVar28 + -8) = &DAT_004339ac;
                *(undefined4 *)(puVar28 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10);
                *(undefined4 *)(puVar28 + -0x10) = *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                *(undefined4 *)(puVar28 + -0x14) = 0x725964;
                uVar103 = __vbaHresultCheckObj();
                uVar15 = (uint)((ulonglong)uVar103 >> 0x20);
                *(int *)((int)aiStack_d8 + iVar10 + 8) = (int)uVar103;
                iVar17 = extraout_ECX_37;
              }
              else {
                *(undefined4 *)((int)aiStack_d8 + iVar10 + 8) = 0;
                iVar17 = extraout_ECX_36;
              }
              *(undefined2 *)((int)auStack_6c + iVar10) = *(undefined2 *)((int)auStack_68 + iVar10);
              *(int *)(puVar28 + -4) = (int)auStack_6c + iVar10;
              puVar20 = (undefined4 *)(puVar28 + -8);
              *(uint *)(puVar28 + -8) =
                   CONCAT22((short)((uint)((int)auStack_6c + iVar10) >> 0x10),
                            ~*(ushort *)((int)auStack_64 + iVar10) &
                            *(ushort *)((int)auStack_54 + iVar10));
              iVar18 = *(int *)((int)&iStack_28 + iVar10) + -5;
              bVar101 = true;
              if (SBORROW4(*(int *)((int)&iStack_28 + iVar10),5)) goto LAB_007254d0;
              puVar20 = (undefined4 *)(puVar28 + -0xc);
              *(int *)(puVar28 + -0xc) = iVar18;
              bVar100 = SCARRY4(*(int *)((int)&iStack_38 + iVar10),2);
              iVar16 = *(int *)((int)&iStack_38 + iVar10) + 2;
LAB_0072599e:
              uVar104 = CONCAT44(uVar15,iVar16);
              bVar101 = true;
              if (!bVar100) {
                *(int *)((int)puVar20 + -4) = iVar16;
                iVar18 = **(int **)(&stack0x00000000 + iVar10);
                *(undefined4 *)((int)puVar20 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
                pcVar3 = *(code **)(iVar18 + 0x94c);
                puVar29 = (undefined4 *)((int)puVar20 + -0xc);
                puVar20 = (undefined4 *)((int)puVar20 + -0xc);
                *puVar29 = 0x7259b3;
                (*pcVar3)();
                bVar100 = SCARRY4(*(int *)((int)&iStack_38 + iVar10),0xf);
                iVar18 = *(int *)((int)&iStack_38 + iVar10) + 0xf;
                iVar17 = extraout_ECX_38;
                uVar15 = extraout_EDX_18;
LAB_007259b9:
                bVar99 = true;
                if (!bVar100) {
                  *(int *)((int)&iStack_38 + iVar10) = iVar18;
                  goto LAB_007259c2;
                }
LAB_0072554a:
                uVar104 = CONCAT44(uVar15,iVar18);
                if (!bVar99) {
                  *(int *)((int)auStack_30 + iVar10) = iVar18;
                  while( true ) {
                    iVar16 = *(int *)(*(int *)(&stack0x00000000 + iVar10) + 0xac) + -1;
                    uVar104 = CONCAT44(uVar15,iVar16);
                    bVar100 = true;
                    if (SBORROW4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0xac),1)) break;
                    iVar18 = iVar16 - *(int *)((int)&iStack_28 + iVar10);
                    bVar100 = true;
                    if (SBORROW4(iVar16,*(int *)((int)&iStack_28 + iVar10))) goto LAB_00725a2a;
                    *(int *)((int)puVar20 + -4) = iVar18;
                    *(int *)((int)puVar20 + -8) = (int)auStack_30 + iVar10;
                    iVar18 = **(int **)(&stack0x00000000 + iVar10);
                    *(undefined4 *)((int)puVar20 + -0xc) =
                         *(undefined4 *)(&stack0x00000000 + iVar10);
                    pcVar3 = *(code **)(iVar18 + 0x8a0);
                    puVar23 = (undefined4 *)((int)puVar20 + -0x10);
                    puVar20 = (undefined4 *)((int)puVar20 + -0x10);
                    *puVar23 = 0x725581;
                    (*pcVar3)();
                    iVar17 = extraout_ECX_30;
                    uVar15 = extraout_EDX_16;
                    if (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x174) == 0)
                    goto LAB_00725661;
                    iVar18 = **(int **)(&stack0x00000000 + iVar10);
                    *(undefined4 *)((int)puVar20 + -4) = *(undefined4 *)(&stack0x00000000 + iVar10);
                    pcVar3 = *(code **)(iVar18 + 0x3b0);
                    puVar24 = (undefined1 *)((int)puVar20 + -8);
                    *(undefined4 *)((int)puVar20 + -8) = 0x7255a1;
                    uVar12 = (*pcVar3)();
                    *(undefined4 *)(puVar24 + -4) = uVar12;
                    *(undefined1 **)(puVar24 + -8) = auStack_60 + iVar10;
                    *(undefined4 *)(puVar24 + -0xc) = 0x7255ab;
                    uVar12 = __vbaObjSet();
                    *(undefined4 *)((int)&iStack_70 + iVar10) = uVar12;
                    *(int *)(puVar24 + -4) = (int)auStack_64 + iVar10;
                    iVar18 = **(int **)((int)&iStack_70 + iVar10);
                    *(undefined4 *)(puVar24 + -8) = *(undefined4 *)((int)&iStack_70 + iVar10);
                    pcVar3 = *(code **)(iVar18 + 0x90);
                    puVar20 = (undefined4 *)(puVar24 + -0xc);
                    *(undefined4 *)(puVar24 + -0xc) = 0x7255c0;
                    uVar12 = (*pcVar3)();
                    in_FPUStatusWord = 0;
                    *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                    if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                      *(undefined4 *)((int)puVar20 + -4) = 0x90;
                      *(undefined **)((int)puVar20 + -8) = &DAT_0042fdcc;
                      *(undefined4 *)((int)puVar20 + -0xc) =
                           *(undefined4 *)((int)&iStack_70 + iVar10);
                      *(undefined4 *)((int)puVar20 + -0x10) =
                           *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                      *(undefined4 *)((int)puVar20 + -0x14) = 0x7255e0;
                      uVar12 = __vbaHresultCheckObj();
                      *(undefined4 *)((int)aiStack_a0 + iVar10 + 8) = uVar12;
                    }
                    else {
                      *(undefined4 *)((int)aiStack_a0 + iVar10 + 8) = 0;
                    }
                    *(undefined2 *)((int)&uStack_78 + iVar10) =
                         *(undefined2 *)((int)auStack_64 + iVar10);
                    *(undefined4 *)((int)puVar20 + -4) = 0x7255ff;
                    __vbaFreeObj();
                    bVar100 = *(short *)((int)&uStack_78 + iVar10) == 0;
                    iVar17 = extraout_ECX_31;
                    uVar12 = extraout_EDX_17;
                    while (!bVar100) {
                      *(undefined4 *)((int)&iStack_70 + iVar10) = 0;
                      piVar19 = (int *)((int)aiStack_a0 + iVar10 + 4);
                      *piVar19 = 0;
                      if (*piVar19 == 0) {
                        iVar17 = *(int *)((int)&iStack_70 + iVar10);
                        *(undefined4 *)((int)&uStack_4c + iVar10) =
                             *(undefined4 *)
                              (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x74) + iVar17 * 4);
                        break;
                      }
                      *(undefined4 *)((int)puVar20 + -4) = 0x72561e;
                      uVar103 = FUN_00716092();
                      uVar12 = (undefined4)((ulonglong)uVar103 >> 0x20);
                      bVar100 = (int)uVar103 == 0;
                      do {
                      } while ((int)uVar103 < 0);
                      unaff_EDI = (byte *)0xc0859045;
                      iVar17 = extraout_ECX_32;
                    }
                    bVar101 = SBORROW4(*(int *)((int)&iStack_38 + iVar10),1);
                    uVar104 = CONCAT44(uVar12,*(int *)((int)&iStack_38 + iVar10) + -1);
LAB_0072563a:
                    uVar15 = (uint)(uVar104 >> 0x20);
                    bVar100 = true;
                    if (bVar101) goto LAB_00725320;
                    *(int *)((int)&iStack_38 + iVar10) = (int)uVar104;
                    iVar18 = *(int *)((int)auStack_30 + iVar10) + -1;
                    bVar99 = true;
                    if (SBORROW4(*(int *)((int)auStack_30 + iVar10),1)) goto LAB_0072554a;
                    *(int *)((int)auStack_30 + iVar10) = iVar18;
                    bVar100 = SCARRY4(*(int *)((int)&iStack_2c + iVar10),1);
                    iVar18 = *(int *)((int)&iStack_2c + iVar10) + 1;
LAB_00725658:
                    do {
                      bVar99 = true;
                      if (bVar100) goto LAB_0072554a;
                      *(int *)((int)&iStack_2c + iVar10) = iVar18;
LAB_00725661:
                      if (*(int *)((int)auStack_30 + iVar10) <= *(int *)((int)&iStack_38 + iVar10))
                      goto LAB_00725aec;
                      bVar101 = SBORROW4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 400),2);
                      iVar18 = *(int *)(*(int *)(&stack0x00000000 + iVar10) + 400) + -2;
                      if (!bVar101) {
                        if ((((*(int *)((int)&iStack_2c + iVar10) <= iVar18) ||
                             (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x50) != 0)) &&
                            ((*(int *)((int)&iStack_2c + iVar10) <=
                              *(int *)(*(int *)(&stack0x00000000 + iVar10) + 0xe0) ||
                             (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x50) == 0)))) &&
                           (iVar17 = *(int *)((int)auStack_30 + iVar10),
                           iVar17 <= *(int *)(*(int *)(&stack0x00000000 + iVar10) + 0xac)))
                        goto LAB_00725765;
                        iVar17 = *(int *)((int)auStack_30 + iVar10);
                        if (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0xac) < iVar17) {
                          *(undefined4 *)((int)&puStack_20 + iVar10) =
                               *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0xac);
                        }
                        else {
                          *(undefined4 *)((int)&puStack_20 + iVar10) =
                               *(undefined4 *)((int)auStack_30 + iVar10);
                        }
                        if (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x50) == 0) {
                          bVar99 = SBORROW4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 400),2);
                          uVar104 = CONCAT44(uVar15,*(int *)(*(int *)(&stack0x00000000 + iVar10) +
                                                            400) + -2);
                          goto LAB_00725718;
                        }
                        iVar17 = *(int *)((int)&iStack_2c + iVar10);
                        if (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0xe0) < iVar17) {
                          *(undefined4 *)((int)&iStack_40 + iVar10) =
                               *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0xe0);
                          goto LAB_00725740;
                        }
                        *(undefined4 *)((int)&iStack_40 + iVar10) =
                             *(undefined4 *)((int)&iStack_2c + iVar10);
                        goto LAB_00725740;
                      }
LAB_007254d0:
                      uVar104 = CONCAT44(uVar15,iVar18);
                      bVar99 = true;
                      if (bVar101) goto LAB_00725718;
                      uVar104 = CONCAT44(uVar15,*(int *)(&stack0x00000000 + iVar10));
                      piVar19 = (int *)(*(int *)(&stack0x00000000 + iVar10) + 0x60);
                      bVar100 = SBORROW4(iVar17,*piVar19);
                      iVar17 = iVar17 - *piVar19;
                      bVar101 = true;
                      if (bVar100) goto LAB_00725878;
                      *(int *)((int)&iStack_38 + iVar10) = iVar17;
                      iVar18 = *(int *)((int)&iStack_38 + iVar10) +
                               *(int *)((int)&puStack_3c + iVar10);
                      bVar100 = true;
                    } while (SCARRY4(*(int *)((int)&iStack_38 + iVar10),
                                     *(int *)((int)&puStack_3c + iVar10)));
                    iVar17 = *(int *)(&stack0x00000000 + iVar10);
                    bVar101 = SBORROW4(iVar18,*(int *)(iVar17 + 300));
                    iVar18 = iVar18 - *(int *)(iVar17 + 300);
                    bVar100 = true;
                    if (bVar101) goto LAB_00725a2a;
                    bVar100 = SBORROW4(iVar18,7);
                    iVar18 = iVar18 + -7;
                    bVar101 = true;
                    if (bVar100) {
LAB_0072572f:
                      while (bVar100 = true, !bVar101) {
                        *(int *)((int)&iStack_40 + iVar10) = iVar18;
LAB_00725740:
                        while( true ) {
                          *(undefined4 *)((int)puVar20 + -4) = 0;
                          *(undefined4 *)((int)puVar20 + -8) = 0;
                          *(undefined4 *)((int)puVar20 + -0xc) =
                               *(undefined4 *)((int)&iStack_40 + iVar10);
                          iVar18 = *(int *)((int)&puStack_20 + iVar10) + 1;
                          bVar100 = true;
                          puVar9 = (undefined4 *)((int)puVar20 + -0xc);
                          if (SCARRY4(*(int *)((int)&puStack_20 + iVar10),1)) goto LAB_0072513a;
                          *(int *)((int)puVar20 + -0x10) = iVar18;
                          *(undefined4 *)((int)puVar20 + -0x14) =
                               *(undefined4 *)((int)auStack_34 + iVar10);
                          *(undefined4 *)((int)puVar20 + -0x18) =
                               *(undefined4 *)((int)&iStack_38 + iVar10);
                          *(undefined4 *)((int)puVar20 + -0x1c) =
                               *(undefined4 *)((int)&puStack_44 + iVar10);
                          *(undefined4 *)((int)puVar20 + -0x20) = 0x725762;
                          uVar103 = FUN_0065b835();
                          uVar15 = (uint)((ulonglong)uVar103 >> 0x20);
                          *(int *)((int)apuStack_1c + iVar10) = (int)uVar103;
                          iVar17 = extraout_ECX_33;
LAB_00725765:
                          *(undefined4 *)((int)puVar20 + -4) =
                               *(undefined4 *)((int)&uStack_4c + iVar10);
                          puVar25 = (undefined4 *)((int)puVar20 + -8);
                          puVar20 = (undefined4 *)((int)puVar20 + -8);
                          *puVar25 = *(undefined4 *)((int)&iStack_2c + iVar10);
                          bVar100 = SCARRY4(*(int *)((int)auStack_30 + iVar10),1);
                          uVar104 = CONCAT44(uVar15,*(int *)((int)auStack_30 + iVar10) + 1);
LAB_00725771:
                          bVar99 = true;
                          if (!bVar100) {
                            *(int *)((int)puVar20 + -4) = (int)uVar104;
                            *(undefined4 *)((int)puVar20 + -8) =
                                 *(undefined4 *)((int)auStack_34 + iVar10);
                            *(undefined4 *)((int)puVar20 + -0xc) =
                                 *(undefined4 *)((int)&iStack_38 + iVar10);
                            iVar18 = **(int **)(&stack0x00000000 + iVar10);
                            *(undefined4 *)((int)puVar20 + -0x10) =
                                 *(undefined4 *)(&stack0x00000000 + iVar10);
                            pcVar3 = *(code **)(iVar18 + 0x7d8);
                            puVar26 = (undefined4 *)((int)puVar20 + -0x14);
                            puVar20 = (undefined4 *)((int)puVar20 + -0x14);
                            *puVar26 = 0x72578c;
                            uVar103 = (*pcVar3)();
                            uVar15 = (uint)((ulonglong)uVar103 >> 0x20);
                            *(int *)((int)&iStack_70 + iVar10) = (int)uVar103;
                            if (*(int *)((int)&iStack_70 + iVar10) < 0) {
                              *(undefined4 *)((int)puVar20 + -4) = 0x7d8;
                              *(undefined **)((int)puVar20 + -8) = &DAT_004339ac;
                              *(undefined4 *)((int)puVar20 + -0xc) =
                                   *(undefined4 *)(&stack0x00000000 + iVar10);
                              *(undefined4 *)((int)puVar20 + -0x10) =
                                   *(undefined4 *)((int)&iStack_70 + iVar10);
                              *(undefined4 *)((int)puVar20 + -0x14) = 0x7257aa;
                              uVar103 = __vbaHresultCheckObj();
                              uVar15 = (uint)((ulonglong)uVar103 >> 0x20);
                              *(int *)((int)aiStack_a0 + iVar10) = (int)uVar103;
                              iVar17 = extraout_ECX_35;
                            }
                            else {
                              *(undefined4 *)((int)aiStack_a0 + iVar10) = 0;
                              iVar17 = extraout_ECX_34;
                            }
                            if ((**(int **)((int)&param_1 + iVar10) != 0) ||
                               (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x17c) == 0))
                            goto LAB_007259c2;
                            if (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x174) == 0) {
                              *(double *)((int)adStack_bc + iVar10) =
                                   (double)*(int *)((int)auStack_50 + iVar10);
                              bVar101 = SCARRY4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 300),
                                                3);
                              uVar104 = CONCAT44(uVar15,*(int *)(*(int *)(&stack0x00000000 + iVar10)
                                                                + 300) + 3);
                              goto LAB_00725878;
                            }
                            *(double *)((int)&dStack_a8 + iVar10) =
                                 (double)*(int *)((int)&iStack_2c + iVar10);
                            iVar18 = *(int *)(*(int *)(&stack0x00000000 + iVar10) + 300) + 3;
                            uVar104 = CONCAT44(uVar15,iVar18);
                            bVar99 = true;
                            if (SCARRY4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 300),3))
                            goto LAB_00725529;
                            *(int *)((int)&iStack_ac + iVar10) = iVar18;
                            *(double *)((int)adStack_bc + iVar10 + 8) =
                                 (double)*(int *)((int)&iStack_ac + iVar10);
                            if (DAT_0086c000 != 0) {
                              *(undefined4 *)((int)puVar20 + -4) = 0x40000000;
                              *(undefined4 *)((int)puVar20 + -8) = 0;
                              *(undefined4 *)((int)puVar20 + -0xc) = 0x72583a;
                              _adj_fdiv_m64();
                            }
                            bVar101 = (in_FPUStatusWord & 0xd) == 0;
                            goto LAB_0072583e;
                          }
LAB_00725718:
                          uVar15 = (uint)(uVar104 >> 0x20);
                          bVar101 = true;
                          if (bVar99) goto LAB_00725113;
                          if ((int)uVar104 < *(int *)((int)&iStack_2c + iVar10)) break;
                          *(undefined4 *)((int)&iStack_40 + iVar10) =
                               *(undefined4 *)((int)&iStack_2c + iVar10);
                        }
                        iVar18 = *(int *)(*(int *)(&stack0x00000000 + iVar10) + 400) + -2;
                        bVar101 = SBORROW4(*(int *)(*(int *)(&stack0x00000000 + iVar10) + 400),2);
                      }
                      goto LAB_007259b9;
                    }
                    iVar16 = iVar18 - *(int *)((int)&iStack_28 + iVar10);
                    bVar100 = true;
                    if (SBORROW4(iVar18,*(int *)((int)&iStack_28 + iVar10))) goto LAB_0072599e;
                    *(int *)((int)auStack_30 + iVar10) = iVar16;
                  }
LAB_0072532b:
                  do {
                    uVar15 = (uint)(uVar104 >> 0x20);
                    bVar101 = true;
                    if (bVar100) goto LAB_007252da;
                    bVar101 = SBORROW4(iVar17,2);
                    iVar17 = iVar17 + -2;
                    bVar100 = true;
                    if (bVar101) goto LAB_00725771;
                    *(int *)((int)&iStack_2c + iVar10) = iVar17;
                    *(undefined2 *)(*(int *)(&stack0x00000000 + iVar10) + 0x19c) = 0xffff;
                    if (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x174) != 0) {
                      *(undefined4 *)((int)&iStack_48 + iVar10) = 0;
                      *(undefined4 *)((int)&puStack_3c + iVar10) =
                           *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0xac);
                      goto LAB_007253c7;
                    }
                    *(undefined4 *)((int)puVar20 + -4) = **(undefined4 **)((int)&param_1 + iVar10);
                    *(undefined4 *)((int)puVar20 + -8) =
                         *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x130);
                    *(undefined4 *)((int)puVar20 + -0xc) = 0x725369;
                    iVar18 = __vbaDerefAry1();
                    if (*(int *)(iVar18 + 0x28) != 0) {
                      *(undefined4 *)((int)puVar20 + -4) = 0x725379;
                      uVar6 = __vbaI2I4();
                      puVar20 = (undefined4 *)((int)puVar20 + 4);
                      *(undefined2 *)(*(int *)(&stack0x00000000 + iVar10) + 0x19c) = uVar6;
                    }
                    *(undefined4 *)((int)puVar20 + -4) = **(undefined4 **)((int)&param_1 + iVar10);
                    *(undefined4 *)((int)puVar20 + -8) =
                         *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x130);
                    *(undefined4 *)((int)puVar20 + -0xc) = 0x725396;
                    pcVar14 = (char *)__vbaDerefAry1();
                    while( true ) {
                      *(undefined4 *)((int)&iStack_48 + iVar10) = *(undefined4 *)(pcVar14 + 8);
                      *(undefined4 *)((int)puVar20 + -4) = **(undefined4 **)((int)&param_1 + iVar10)
                      ;
                      *(undefined4 *)((int)puVar20 + -8) =
                           *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x130);
                      *(undefined4 *)((int)puVar20 + -0xc) = 0x7253af;
                      uVar103 = __vbaDerefAry1();
                      uVar15 = (uint)((ulonglong)uVar103 >> 0x20);
                      *(undefined4 *)((int)&puStack_3c + iVar10) =
                           *(undefined4 *)((int)uVar103 + 0x10);
LAB_007253c7:
                      if ((**(int **)((int)&param_2 + iVar10) !=
                           *(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x118)) ||
                         (*(short *)((int)auStack_54 + iVar10) == 0)) {
                        *(undefined4 *)((int)&iStack_28 + iVar10) = 1;
                        *(undefined4 *)((int)&iStack_70 + iVar10) = 0;
                        *(int *)((int)&uStack_94 + iVar10) = 0;
                        if (*(int *)((int)&uStack_94 + iVar10) == 0) {
                          *(undefined4 *)((int)&uStack_4c + iVar10) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x74) +
                                *(int *)((int)&iStack_70 + iVar10) * 4);
                          goto code_r0x00725486;
                        }
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)((int)puVar20 + -4) =
                             *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x350);
                        puVar36 = (undefined1 *)((int)puVar20 + -8);
                        *(undefined4 *)((int)puVar20 + -8) = 0x7732ca;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)(puVar36 + -4) = uVar12;
                        *(int *)(puVar36 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar36 + -0xc) = 0x7732d4;
                        uVar12 = __vbaObjSet();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        *(int *)(puVar36 + -4) = (int)&iStack_48 + iVar10;
                        *(undefined4 *)(puVar36 + -8) = 6;
                        iVar18 = **(int **)((int)&uStack_78 + iVar10 + 4);
                        *(undefined4 *)(puVar36 + -0xc) =
                             *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                        pcVar3 = *(code **)(iVar18 + 0x40);
                        puVar37 = puVar36 + -0x10;
                        *(undefined4 *)(puVar36 + -0x10) = 0x7732e8;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10) < 0) {
                          *(undefined4 *)(puVar37 + -4) = 0x40;
                          *(undefined **)(puVar37 + -8) = &DAT_0042a64c;
                          *(undefined4 *)(puVar37 + -0xc) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar37 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10);
                          *(undefined4 *)(puVar37 + -0x14) = 0x773305;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x78) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x78) = 0;
                        }
                        *(undefined4 *)((int)&uStack_80 + iVar10 + 4) =
                             *(undefined4 *)((int)&iStack_48 + iVar10);
                        *(undefined4 *)(puVar37 + -4) = *(undefined4 *)((int)auStack_34 + iVar10);
                        iVar18 = **(int **)((int)&uStack_80 + iVar10 + 4);
                        *(undefined4 *)(puVar37 + -8) =
                             *(undefined4 *)((int)&uStack_80 + iVar10 + 4);
                        pcVar3 = *(code **)(iVar18 + 0x5c);
                        puVar38 = puVar37 + -0xc;
                        *(undefined4 *)(puVar37 + -0xc) = 0x773328;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_80 + iVar10) = uVar12;
                        if (*(int *)((int)&uStack_80 + iVar10) < 0) {
                          *(undefined4 *)(puVar38 + -4) = 0x5c;
                          *(undefined **)(puVar38 + -8) = &DAT_0042a65c;
                          *(undefined4 *)(puVar38 + -0xc) =
                               *(undefined4 *)((int)&uStack_80 + iVar10 + 4);
                          *(undefined4 *)(puVar38 + -0x10) =
                               *(undefined4 *)((int)&uStack_80 + iVar10);
                          *(undefined4 *)(puVar38 + -0x14) = 0x773345;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x74) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x74) = 0;
                        }
                        *(int *)(puVar38 + -4) = (int)&iStack_48 + iVar10;
                        *(int *)(puVar38 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar38 + -0xc) = 2;
                        *(undefined4 *)(puVar38 + -0x10) = 0x773363;
                        __vbaFreeObjList();
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar38 + -4) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x308);
                        puVar39 = puVar38 + -8;
                        *(undefined4 *)(puVar38 + -8) = 0x773374;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)(puVar39 + -4) = uVar12;
                        *(int *)(puVar39 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar39 + -0xc) = 0x77337e;
                        uVar12 = __vbaObjSet();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        *(int *)(puVar39 + -4) = (int)&iStack_48 + iVar10;
                        *(undefined4 *)(puVar39 + -8) = 5;
                        iVar18 = **(int **)((int)&uStack_78 + iVar10 + 4);
                        *(undefined4 *)(puVar39 + -0xc) =
                             *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                        pcVar3 = *(code **)(iVar18 + 0x40);
                        puVar40 = puVar39 + -0x10;
                        *(undefined4 *)(puVar39 + -0x10) = 0x773392;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10) < 0) {
                          *(undefined4 *)(puVar40 + -4) = 0x40;
                          *(undefined **)(puVar40 + -8) = &DAT_0042a64c;
                          *(undefined4 *)(puVar40 + -0xc) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar40 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10);
                          *(undefined4 *)(puVar40 + -0x14) = 0x7733af;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x70) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x70) = 0;
                        }
                        uVar12 = *(undefined4 *)((int)&iStack_48 + iVar10);
                        *(undefined4 *)((int)&uStack_80 + iVar10 + 4) = uVar12;
                        *(uint *)(puVar40 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~*(ushort *)((int)&iStack_38 + iVar10));
                        iVar18 = **(int **)((int)&uStack_80 + iVar10 + 4);
                        *(undefined4 *)(puVar40 + -8) =
                             *(undefined4 *)((int)&uStack_80 + iVar10 + 4);
                        pcVar3 = *(code **)(iVar18 + 0x74);
                        puVar41 = puVar40 + -0xc;
                        *(undefined4 *)(puVar40 + -0xc) = 0x7733d7;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_80 + iVar10) = uVar12;
                        if (*(int *)((int)&uStack_80 + iVar10) < 0) {
                          *(undefined4 *)(puVar41 + -4) = 0x74;
                          *(undefined **)(puVar41 + -8) = &DAT_0042a65c;
                          *(undefined4 *)(puVar41 + -0xc) =
                               *(undefined4 *)((int)&uStack_80 + iVar10 + 4);
                          *(undefined4 *)(puVar41 + -0x10) =
                               *(undefined4 *)((int)&uStack_80 + iVar10);
                          *(undefined4 *)(puVar41 + -0x14) = 0x7733f4;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x6c) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x6c) = 0;
                        }
                        *(int *)(puVar41 + -4) = (int)&iStack_48 + iVar10;
                        *(int *)(puVar41 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar41 + -0xc) = 2;
                        *(undefined4 *)(puVar41 + -0x10) = 0x773412;
                        __vbaFreeObjList();
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar41 + -4) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x35c);
                        puVar42 = puVar41 + -8;
                        *(undefined4 *)(puVar41 + -8) = 0x773423;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)(puVar42 + -4) = uVar12;
                        *(int *)(puVar42 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar42 + -0xc) = 0x77342d;
                        uVar12 = __vbaObjSet();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        *(int *)(puVar42 + -4) = (int)&iStack_48 + iVar10;
                        *(undefined4 *)(puVar42 + -8) = 4;
                        iVar18 = **(int **)((int)&uStack_78 + iVar10 + 4);
                        *(undefined4 *)(puVar42 + -0xc) =
                             *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                        pcVar3 = *(code **)(iVar18 + 0x40);
                        puVar43 = puVar42 + -0x10;
                        *(undefined4 *)(puVar42 + -0x10) = 0x773441;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10) < 0) {
                          *(undefined4 *)(puVar43 + -4) = 0x40;
                          *(undefined **)(puVar43 + -8) = &DAT_0042a64c;
                          *(undefined4 *)(puVar43 + -0xc) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar43 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10);
                          *(undefined4 *)(puVar43 + -0x14) = 0x77345e;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x68) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x68) = 0;
                        }
                        uVar12 = *(undefined4 *)((int)&iStack_48 + iVar10);
                        *(undefined4 *)((int)&uStack_80 + iVar10 + 4) = uVar12;
                        *(uint *)(puVar43 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&puStack_3c + iVar10) |
                                        *(ushort *)((int)&iStack_2c + iVar10) |
                                        *(ushort *)((int)&iStack_28 + iVar10) |
                                        *(ushort *)((int)auStack_30 + iVar10) |
                                       -(ushort)(DAT_0086d304 == 1)));
                        iVar18 = **(int **)((int)&uStack_80 + iVar10 + 4);
                        *(undefined4 *)(puVar43 + -8) =
                             *(undefined4 *)((int)&uStack_80 + iVar10 + 4);
                        pcVar3 = *(code **)(iVar18 + 0x74);
                        puVar44 = puVar43 + -0xc;
                        *(undefined4 *)(puVar43 + -0xc) = 0x7734a4;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_80 + iVar10) = uVar12;
                        if (*(int *)((int)&uStack_80 + iVar10) < 0) {
                          *(undefined4 *)(puVar44 + -4) = 0x74;
                          *(undefined **)(puVar44 + -8) = &DAT_0042a65c;
                          *(undefined4 *)(puVar44 + -0xc) =
                               *(undefined4 *)((int)&uStack_80 + iVar10 + 4);
                          *(undefined4 *)(puVar44 + -0x10) =
                               *(undefined4 *)((int)&uStack_80 + iVar10);
                          *(undefined4 *)(puVar44 + -0x14) = 0x7734c1;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 100) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 100) = 0;
                        }
                        *(int *)(puVar44 + -4) = (int)&iStack_48 + iVar10;
                        *(int *)(puVar44 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar44 + -0xc) = 2;
                        *(undefined4 *)(puVar44 + -0x10) = 0x7734df;
                        __vbaFreeObjList();
                        *(ushort *)((int)auStack_50 + iVar10) =
                             ~(*(ushort *)((int)&puStack_3c + iVar10) |
                               *(ushort *)((int)auStack_30 + iVar10) |
                               *(ushort *)((int)&iStack_38 + iVar10) |
                              *(ushort *)((int)&puStack_24 + iVar10));
                        pbVar1 = abStack_58 + iVar10;
                        pbVar1[0] = 0xb;
                        pbVar1[1] = 0;
                        pbVar1[2] = 0;
                        pbVar1[3] = 0;
                        puVar45 = puVar44 + -4;
                        *(undefined4 *)(puVar44 + -4) = 0x773508;
                        FUN_00477271();
                        *(undefined4 *)(puVar45 + -4) = 0x68030007;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar45 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x300);
                        puVar46 = puVar45 + -0xc;
                        *(undefined4 *)(puVar45 + -0xc) = 0x773524;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)(puVar46 + -4) = uVar12;
                        *(int *)(puVar46 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar46 + -0xc) = 0x77352e;
                        uVar12 = __vbaObjSet();
                        *(undefined4 *)(puVar46 + -4) = uVar12;
                        *(undefined4 *)(puVar46 + -8) = 0x773534;
                        __vbaLateIdSt();
                        puVar47 = puVar46 + 0x14;
                        *(undefined4 *)(puVar46 + 0x10) = 0x77353c;
                        __vbaFreeObj();
                        *(undefined4 *)(puVar46 + 0x10) = 0x773544;
                        __vbaFreeVar();
                        *(undefined4 *)((int)auStack_50 + iVar10) = 0xffffffff;
                        pbVar1 = abStack_58 + iVar10;
                        pbVar1[0] = 0xb;
                        pbVar1[1] = 0;
                        pbVar1[2] = 0;
                        pbVar1[3] = 0;
                        *(undefined4 *)(puVar46 + 0x14) = 0x773557;
                        FUN_00477271();
                        *(undefined4 *)(puVar47 + -4) = 0x68030001;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar47 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x300);
                        puVar48 = puVar47 + -0xc;
                        *(undefined4 *)(puVar47 + -0xc) = 0x773573;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)(puVar48 + -4) = uVar12;
                        *(int *)(puVar48 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar48 + -0xc) = 0x77357d;
                        uVar12 = __vbaObjSet();
                        *(undefined4 *)(puVar48 + -4) = uVar12;
                        *(undefined4 *)(puVar48 + -8) = 0x773583;
                        __vbaLateIdSt();
                        *(undefined4 *)(puVar48 + 0x10) = 0x77358b;
                        __vbaFreeObj();
                        *(uint *)(puVar48 + 0x10) =
                             CONCAT22(extraout_var,
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar48 + 0xc) = 3;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar48 + 8) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar49 = puVar48 + 4;
                        *(undefined4 *)(puVar48 + 4) = 0x7735a7;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar49 + -4) = 0x80c;
                          *(undefined **)(puVar49 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar49 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar49 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar49 + -0x14) = 0x7735c5;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x60) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x60) = 0;
                        }
                        *(uint *)(puVar49 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar49 + -8) = 4;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar49 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar50 = puVar49 + -0x10;
                        *(undefined4 *)(puVar49 + -0x10) = 0x7735f0;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar50 + -4) = 0x80c;
                          *(undefined **)(puVar50 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar50 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar50 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar50 + -0x14) = 0x77360e;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x5c) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x5c) = 0;
                        }
                        *(uint *)(puVar50 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar50 + -8) = 7;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar50 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar51 = puVar50 + -0x10;
                        *(undefined4 *)(puVar50 + -0x10) = 0x773639;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar51 + -4) = 0x80c;
                          *(undefined **)(puVar51 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar51 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar51 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar51 + -0x14) = 0x773657;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x58) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x58) = 0;
                        }
                        *(uint *)(puVar51 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar51 + -8) = 5;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar51 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar52 = puVar51 + -0x10;
                        *(undefined4 *)(puVar51 + -0x10) = 0x773682;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar52 + -4) = 0x80c;
                          *(undefined **)(puVar52 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar52 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar52 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar52 + -0x14) = 0x7736a0;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x54) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x54) = 0;
                        }
                        *(uint *)(puVar52 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar52 + -8) = 6;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar52 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar53 = puVar52 + -0x10;
                        *(undefined4 *)(puVar52 + -0x10) = 0x7736cb;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar53 + -4) = 0x80c;
                          *(undefined **)(puVar53 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar53 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar53 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar53 + -0x14) = 0x7736e9;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x50) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x50) = 0;
                        }
                        *(uint *)(puVar53 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar53 + -8) = 9;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar53 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar54 = puVar53 + -0x10;
                        *(undefined4 *)(puVar53 + -0x10) = 0x773714;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar54 + -4) = 0x80c;
                          *(undefined **)(puVar54 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar54 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar54 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar54 + -0x14) = 0x773732;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x4c) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x4c) = 0;
                        }
                        *(uint *)(puVar54 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar54 + -8) = 10;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar54 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar55 = puVar54 + -0x10;
                        *(undefined4 *)(puVar54 + -0x10) = 0x77375d;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar55 + -4) = 0x80c;
                          *(undefined **)(puVar55 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar55 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar55 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar55 + -0x14) = 0x77377b;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x48) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x48) = 0;
                        }
                        *(uint *)(puVar55 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar55 + -8) = 0xb;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar55 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar56 = puVar55 + -0x10;
                        *(undefined4 *)(puVar55 + -0x10) = 0x7737a6;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar56 + -4) = 0x80c;
                          *(undefined **)(puVar56 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar56 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar56 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar56 + -0x14) = 0x7737c4;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x44) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x44) = 0;
                        }
                        *(uint *)(puVar56 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                       *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar56 + -8) = 0xc;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar56 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar57 = puVar56 + -0x10;
                        *(undefined4 *)(puVar56 + -0x10) = 0x7737ef;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar57 + -4) = 0x80c;
                          *(undefined **)(puVar57 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar57 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar57 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar57 + -0x14) = 0x77380d;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x40) = uVar12;
                          uVar6 = extraout_var_02;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x40) = 0;
                          uVar6 = extraout_var_01;
                        }
                        *(uint *)(puVar57 + -4) =
                             CONCAT22(uVar6,*(ushort *)((int)auStack_34 + iVar10) &
                                            ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                             *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar57 + -8) = 2;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar57 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar58 = puVar57 + -0x10;
                        *(undefined4 *)(puVar57 + -0x10) = 0x77383f;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar58 + -4) = 0x80c;
                          *(undefined **)(puVar58 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar58 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar58 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar58 + -0x14) = 0x77385d;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x3c) = uVar12;
                          uVar6 = extraout_var_04;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x3c) = 0;
                          uVar6 = extraout_var_03;
                        }
                        *(uint *)(puVar58 + -4) =
                             CONCAT22(uVar6,*(ushort *)((int)auStack_34 + iVar10) &
                                            ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                             *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar58 + -8) = 8;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar58 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar59 = puVar58 + -0x10;
                        *(undefined4 *)(puVar58 + -0x10) = 0x77388f;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar59 + -4) = 0x80c;
                          *(undefined **)(puVar59 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar59 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar59 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar59 + -0x14) = 0x7738ad;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x38) = uVar12;
                          uVar6 = extraout_var_06;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x38) = 0;
                          uVar6 = extraout_var_05;
                        }
                        *(uint *)(puVar59 + -4) =
                             CONCAT22(uVar6,*(ushort *)((int)auStack_34 + iVar10) &
                                            ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                             *(ushort *)((int)&iStack_28 + iVar10)));
                        *(undefined4 *)(puVar59 + -8) = 0x13;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar59 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar60 = puVar59 + -0x10;
                        *(undefined4 *)(puVar59 + -0x10) = 0x7738df;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar60 + -4) = 0x80c;
                          *(undefined **)(puVar60 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar60 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar60 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar60 + -0x14) = 0x7738fd;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x34) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x34) = 0;
                        }
                        *(undefined4 *)(puVar60 + -4) = *(undefined4 *)((int)auStack_34 + iVar10);
                        *(undefined4 *)(puVar60 + -8) = 0x10;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar60 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x80c);
                        puVar61 = puVar60 + -0x10;
                        *(undefined4 *)(puVar60 + -0x10) = 0x77391f;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar61 + -4) = 0x80c;
                          *(undefined **)(puVar61 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar61 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar61 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar61 + -0x14) = 0x77393d;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x30) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x30) = 0;
                        }
                        *(undefined4 *)((int)auStack_50 + iVar10) = 0;
                        pbVar1 = abStack_58 + iVar10;
                        pbVar1[0] = 0xb;
                        pbVar1[1] = 0;
                        pbVar1[2] = 0;
                        pbVar1[3] = 0;
                        puVar62 = puVar61 + -4;
                        *(undefined4 *)(puVar61 + -4) = 0x77395f;
                        FUN_00477271();
                        *(undefined4 *)(puVar62 + -4) = 0x68030001;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar62 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x300);
                        puVar63 = puVar62 + -0xc;
                        *(undefined4 *)(puVar62 + -0xc) = 0x77397b;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)(puVar63 + -4) = uVar12;
                        *(int *)(puVar63 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar63 + -0xc) = 0x773985;
                        uVar12 = __vbaObjSet();
                        *(undefined4 *)(puVar63 + -4) = uVar12;
                        *(undefined4 *)(puVar63 + -8) = 0x77398b;
                        __vbaLateIdSt();
                        *(undefined4 *)(puVar63 + 0x10) = 0x773993;
                        __vbaFreeObj();
                        *(undefined4 *)((int)auStack_50 + iVar10) = 0xffffffff;
                        pbVar1 = abStack_58 + iVar10;
                        pbVar1[0] = 0xb;
                        pbVar1[1] = 0;
                        pbVar1[2] = 0;
                        pbVar1[3] = 0;
                        puVar64 = puVar63 + 0x10;
                        *(undefined4 *)(puVar63 + 0x10) = 0x7739a6;
                        FUN_00477271();
                        *(undefined4 *)(puVar64 + -4) = 0x68030001;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar64 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x2fc);
                        puVar65 = puVar64 + -0xc;
                        *(undefined4 *)(puVar64 + -0xc) = 0x7739c2;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)(puVar65 + -4) = uVar12;
                        *(int *)(puVar65 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar65 + -0xc) = 0x7739cc;
                        uVar12 = __vbaObjSet();
                        *(undefined4 *)(puVar65 + -4) = uVar12;
                        *(undefined4 *)(puVar65 + -8) = 0x7739d2;
                        __vbaLateIdSt();
                        *(undefined4 *)(puVar65 + 0x10) = 0x7739da;
                        __vbaFreeObj();
                        *(uint *)(puVar65 + 0x10) =
                             CONCAT22(extraout_var_00,
                                      ~(*(ushort *)((int)auStack_30 + iVar10) |
                                        *(ushort *)((int)&iStack_38 + iVar10) |
                                       *(ushort *)((int)&puStack_24 + iVar10)));
                        *(undefined4 *)(puVar65 + 0xc) = 3;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar65 + 8) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar66 = puVar65 + 4;
                        *(undefined4 *)(puVar65 + 4) = 0x7739fa;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar66 + -4) = 0x81c;
                          *(undefined **)(puVar66 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar66 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar66 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar66 + -0x14) = 0x773a18;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x2c) = uVar12;
                          uVar6 = extraout_var_08;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x2c) = 0;
                          uVar6 = extraout_var_07;
                        }
                        *(uint *)(puVar66 + -4) =
                             CONCAT22(uVar6,~(*(ushort *)((int)&iStack_28 + iVar10) |
                                              ~*(ushort *)((int)auStack_34 + iVar10) &
                                              *(ushort *)((int)&iStack_2c + iVar10) |
                                              *(ushort *)((int)auStack_30 + iVar10) |
                                              *(ushort *)((int)&puStack_3c + iVar10) |
                                              *(ushort *)((int)&puStack_20 + iVar10) |
                                              *(ushort *)((int)&iStack_38 + iVar10) |
                                             *(ushort *)((int)&puStack_24 + iVar10)));
                        *(undefined4 *)(puVar66 + -8) = 4;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar66 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar67 = puVar66 + -0x10;
                        *(undefined4 *)(puVar66 + -0x10) = 0x773a61;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar67 + -4) = 0x81c;
                          *(undefined **)(puVar67 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar67 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar67 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar67 + -0x14) = 0x773a7f;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x28) = uVar12;
                          uVar6 = extraout_var_10;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x28) = 0;
                          uVar6 = extraout_var_09;
                        }
                        *(uint *)(puVar67 + -4) =
                             CONCAT22(uVar6,~(*(ushort *)((int)&iStack_28 + iVar10) |
                                              ~*(ushort *)((int)auStack_34 + iVar10) &
                                              *(ushort *)((int)&iStack_2c + iVar10) |
                                              *(ushort *)((int)auStack_30 + iVar10) |
                                              *(ushort *)((int)&puStack_3c + iVar10) |
                                             *(ushort *)((int)&iStack_38 + iVar10)));
                        *(undefined4 *)(puVar67 + -8) = 10;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar67 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar68 = puVar67 + -0x10;
                        *(undefined4 *)(puVar67 + -0x10) = 0x773ac0;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar68 + -4) = 0x81c;
                          *(undefined **)(puVar68 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar68 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar68 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar68 + -0x14) = 0x773ade;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x24) = uVar12;
                          uVar6 = extraout_var_12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x24) = 0;
                          uVar6 = extraout_var_11;
                        }
                        *(uint *)(puVar68 + -4) =
                             CONCAT22(uVar6,~(*(ushort *)((int)&iStack_28 + iVar10) |
                                              ~*(ushort *)((int)auStack_34 + iVar10) &
                                              *(ushort *)((int)&iStack_2c + iVar10) |
                                              *(ushort *)((int)auStack_30 + iVar10) |
                                              *(ushort *)((int)&puStack_3c + iVar10) |
                                             *(ushort *)((int)&iStack_38 + iVar10)));
                        *(undefined4 *)(puVar68 + -8) = 0xb;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar68 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar69 = puVar68 + -0x10;
                        *(undefined4 *)(puVar68 + -0x10) = 0x773b1f;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar69 + -4) = 0x81c;
                          *(undefined **)(puVar69 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar69 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar69 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar69 + -0x14) = 0x773b3d;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x20) = uVar12;
                          uVar6 = extraout_var_14;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x20) = 0;
                          uVar6 = extraout_var_13;
                        }
                        *(uint *)(puVar69 + -4) =
                             CONCAT22(uVar6,~(*(ushort *)((int)&iStack_28 + iVar10) |
                                              ~*(ushort *)((int)auStack_34 + iVar10) &
                                              *(ushort *)((int)&iStack_2c + iVar10) |
                                              *(ushort *)((int)auStack_30 + iVar10) |
                                              *(ushort *)((int)&puStack_3c + iVar10) |
                                             *(ushort *)((int)&iStack_38 + iVar10)));
                        *(undefined4 *)(puVar69 + -8) = 0xc;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar69 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar70 = puVar69 + -0x10;
                        *(undefined4 *)(puVar69 + -0x10) = 0x773b7e;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar70 + -4) = 0x81c;
                          *(undefined **)(puVar70 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar70 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar70 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar70 + -0x14) = 0x773b9c;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x1c) = uVar12;
                          uVar6 = extraout_var_16;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x1c) = 0;
                          uVar6 = extraout_var_15;
                        }
                        *(uint *)(puVar70 + -4) =
                             CONCAT22(uVar6,~(*(ushort *)((int)&iStack_28 + iVar10) |
                                              ~*(ushort *)((int)auStack_34 + iVar10) &
                                              *(ushort *)((int)&iStack_2c + iVar10) |
                                              *(ushort *)((int)auStack_30 + iVar10) |
                                              *(ushort *)((int)&puStack_3c + iVar10) |
                                             *(ushort *)((int)&iStack_38 + iVar10)));
                        *(undefined4 *)(puVar70 + -8) = 0xd;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar70 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar71 = puVar70 + -0x10;
                        *(undefined4 *)(puVar70 + -0x10) = 0x773bdd;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar71 + -4) = 0x81c;
                          *(undefined **)(puVar71 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar71 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar71 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar71 + -0x14) = 0x773bfb;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x18) = uVar12;
                          uVar6 = extraout_var_18;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x18) = 0;
                          uVar6 = extraout_var_17;
                        }
                        *(uint *)(puVar71 + -4) =
                             CONCAT22(uVar6,~(*(ushort *)((int)&iStack_28 + iVar10) |
                                              ~*(ushort *)((int)auStack_34 + iVar10) &
                                              *(ushort *)((int)&iStack_2c + iVar10) |
                                              *(ushort *)((int)auStack_30 + iVar10) |
                                              *(ushort *)((int)&puStack_3c + iVar10) |
                                             *(ushort *)((int)&iStack_38 + iVar10)));
                        *(undefined4 *)(puVar71 + -8) = 0xe;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar71 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar72 = puVar71 + -0x10;
                        *(undefined4 *)(puVar71 + -0x10) = 0x773c3c;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar72 + -4) = 0x81c;
                          *(undefined **)(puVar72 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar72 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar72 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar72 + -0x14) = 0x773c5a;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x14) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x14) = 0;
                        }
                        *(uint *)(puVar72 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                        *(ushort *)((int)&puStack_20 + iVar10) |
                                        *(ushort *)((int)&puStack_3c + iVar10) |
                                        *(ushort *)((int)&iStack_38 + iVar10) |
                                       *(ushort *)((int)&puStack_24 + iVar10)));
                        *(undefined4 *)(puVar72 + -8) = 8;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar72 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar73 = puVar72 + -0x10;
                        *(undefined4 *)(puVar72 + -0x10) = 0x773c91;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar73 + -4) = 0x81c;
                          *(undefined **)(puVar73 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar73 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar73 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar73 + -0x14) = 0x773caf;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x10) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0x10) = 0;
                        }
                        *(uint *)(puVar73 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&iStack_2c + iVar10) |
                                        *(ushort *)((int)&puStack_20 + iVar10) |
                                        *(ushort *)((int)&puStack_3c + iVar10) |
                                        *(ushort *)((int)&iStack_38 + iVar10) |
                                       *(ushort *)((int)&puStack_24 + iVar10)));
                        *(undefined4 *)(puVar73 + -8) = 9;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar73 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar74 = puVar73 + -0x10;
                        *(undefined4 *)(puVar73 + -0x10) = 0x773ce6;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar74 + -4) = 0x81c;
                          *(undefined **)(puVar74 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar74 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar74 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar74 + -0x14) = 0x773d04;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0xc) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 0xc) = 0;
                        }
                        *(uint *)(puVar74 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&puStack_3c + iVar10) |
                                        *(ushort *)((int)&puStack_20 + iVar10) |
                                        *(ushort *)((int)&iStack_38 + iVar10) |
                                       *(ushort *)((int)&puStack_24 + iVar10)));
                        *(undefined4 *)(puVar74 + -8) = 5;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar74 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar75 = puVar74 + -0x10;
                        *(undefined4 *)(puVar74 + -0x10) = 0x773d37;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar75 + -4) = 0x81c;
                          *(undefined **)(puVar75 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar75 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar75 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar75 + -0x14) = 0x773d55;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 8) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 8) = 0;
                        }
                        *(uint *)(puVar75 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&puStack_3c + iVar10) |
                                        *(ushort *)((int)&puStack_20 + iVar10) |
                                        *(ushort *)((int)&iStack_38 + iVar10) |
                                       *(ushort *)((int)&puStack_24 + iVar10)));
                        *(undefined4 *)(puVar75 + -8) = 6;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar75 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar76 = puVar75 + -0x10;
                        *(undefined4 *)(puVar75 + -0x10) = 0x773d88;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar76 + -4) = 0x81c;
                          *(undefined **)(puVar76 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar76 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar76 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar76 + -0x14) = 0x773da6;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 4) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10 + 4) = 0;
                        }
                        *(uint *)(puVar76 + -4) =
                             CONCAT22((short)((uint)uVar12 >> 0x10),
                                      ~(*(ushort *)((int)&puStack_3c + iVar10) |
                                        *(ushort *)((int)&puStack_20 + iVar10) |
                                        *(ushort *)((int)&iStack_38 + iVar10) |
                                       *(ushort *)((int)&puStack_24 + iVar10)));
                        *(undefined4 *)(puVar76 + -8) = 7;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar76 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10)
                        ;
                        pcVar3 = *(code **)(iVar18 + 0x81c);
                        puVar77 = puVar76 + -0x10;
                        *(undefined4 *)(puVar76 + -0x10) = 0x773dd9;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)((int)&uStack_78 + iVar10 + 4) = uVar12;
                        if (*(int *)((int)&uStack_78 + iVar10 + 4) < 0) {
                          *(undefined4 *)(puVar77 + -4) = 0x81c;
                          *(undefined **)(puVar77 + -8) = &DAT_00425120;
                          *(undefined4 *)(puVar77 + -0xc) =
                               *(undefined4 *)(&stack0x00000000 + iVar10);
                          *(undefined4 *)(puVar77 + -0x10) =
                               *(undefined4 *)((int)&uStack_78 + iVar10 + 4);
                          *(undefined4 *)(puVar77 + -0x14) = 0x773df7;
                          uVar12 = __vbaHresultCheckObj();
                          *(undefined4 *)((int)auStack_1e8 + iVar10) = uVar12;
                        }
                        else {
                          *(undefined4 *)((int)auStack_1e8 + iVar10) = 0;
                        }
                        *(undefined4 *)((int)auStack_50 + iVar10) = 0;
                        pbVar1 = abStack_58 + iVar10;
                        pbVar1[0] = 0xb;
                        pbVar1[1] = 0;
                        pbVar1[2] = 0;
                        pbVar1[3] = 0;
                        puVar78 = puVar77 + -4;
                        *(undefined4 *)(puVar77 + -4) = 0x773e19;
                        FUN_00477271();
                        *(undefined4 *)(puVar78 + -4) = 0x68030001;
                        iVar18 = **(int **)(&stack0x00000000 + iVar10);
                        *(undefined4 *)(puVar78 + -8) = *(undefined4 *)(&stack0x00000000 + iVar10);
                        pcVar3 = *(code **)(iVar18 + 0x2fc);
                        puVar79 = puVar78 + -0xc;
                        *(undefined4 *)(puVar78 + -0xc) = 0x773e35;
                        uVar12 = (*pcVar3)();
                        *(undefined4 *)(puVar79 + -4) = uVar12;
                        *(int *)(puVar79 + -8) = (int)&puStack_44 + iVar10;
                        *(undefined4 *)(puVar79 + -0xc) = 0x773e3f;
                        uVar12 = __vbaObjSet();
                        *(undefined4 *)(puVar79 + -4) = uVar12;
                        *(undefined4 *)(puVar79 + -8) = 0x773e45;
                        __vbaLateIdSt();
                        pcVar14 = puVar79 + 0x14;
                        puVar85 = puVar79 + 0x14;
                        *(undefined4 *)(puVar79 + 0x10) = 0x773e4d;
                        __vbaFreeObj();
                        if ((((*(short *)((int)&puStack_3c + iVar10) == 0) &&
                             (*(short *)((int)&iStack_2c + iVar10) == 0)) &&
                            (*(short *)((int)&iStack_28 + iVar10) == 0)) &&
                           (((*(short *)((int)&puStack_20 + iVar10) == 0 &&
                             (*(short *)((int)&iStack_38 + iVar10) == 0)) &&
                            (puVar87 = (undefined1 *)((int)&puStack_8 + iVar10),
                            *(short *)((int)&puStack_24 + iVar10) == 0)))) goto LAB_00774270;
                        if (DAT_00872b28 == 0) {
                          *(int **)(puVar79 + 0x10) = &DAT_00872b28;
                          *(undefined4 *)(puVar79 + 0xc) = 0x360219;
                          puVar80 = puVar79 + 8;
                          *(undefined4 *)(puVar79 + 8) = 10;
                          uVar97 = 1;
                          do {
                            *(undefined4 *)(puVar80 + -4) = 0x773e9b;
                            FUN_004772d4();
                            puVar81 = (undefined4 *)(puVar80 + 4);
                            puVar80 = puVar80 + 4;
                            *puVar81 = 0x773ea0;
                            func_0x007662cc();
                          } while (!(bool)uVar97);
                          (&stack0x1c85c715)[iVar10] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                          halt_baddata();
                        }
                        goto LAB_00773ea5;
                      }
                      *(undefined4 *)((int)&iStack_28 + iVar10) = 0;
                      sVar7 = *(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x1c0);
                      if (sVar7 != 0) {
                        *(undefined4 *)((int)&iStack_70 + iVar10) = 0;
                        piVar19 = (int *)((int)&uStack_94 + iVar10 + 4);
                        *piVar19 = 0;
                        if (*piVar19 != 0) {
                          *(undefined4 *)((int)apuStack_1c + iVar10 + 0x10) = 0;
                          *(undefined **)((int)puVar20 + -4) = &DAT_0071a585;
                          return (char *)CONCAT22(sVar7 >> 0xf,0xfeb);
                        }
                        *(undefined4 *)((int)&uStack_4c + iVar10) =
                             *(undefined4 *)
                              (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x74) +
                              *(int *)((int)&iStack_70 + iVar10) * 4);
                        goto code_r0x00725486;
                      }
                      *(undefined4 *)((int)&iStack_70 + iVar10) = 2;
                      *(int *)((int)&uStack_8c + iVar10) = 0;
                      if (*(int *)((int)&uStack_8c + iVar10) == 0) break;
                      *(undefined4 *)((int)puVar20 + -4) = 0x72540b;
                      pcVar14 = (char *)FUN_00720734();
                      puVar20 = (undefined4 *)((int)puVar20 + 0x10);
                      if (-1 < (int)pcVar14) {
                        return pcVar14;
                      }
                    }
                    *(undefined4 *)((int)&uStack_4c + iVar10) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(&stack0x00000000 + iVar10) + 0x74) +
                          *(int *)((int)&iStack_70 + iVar10) * 4);
code_r0x00725486:
                    if (**(int **)((int)&param_1 + iVar10) != 0) goto code_r0x00725517;
                    *(undefined4 *)((int)puVar20 + -4) = **(undefined4 **)((int)&param_2 + iVar10);
                    *(undefined4 *)((int)puVar20 + -8) =
                         *(undefined4 *)(*(int *)(&stack0x00000000 + iVar10) + 0x110);
                    *(undefined **)((int)puVar20 + -0xc) = &UNK_007254a5;
                    uVar103 = __vbaDerefAry1();
                    uVar15 = (uint)((ulonglong)uVar103 >> 0x20);
                    if ((*(short *)((int)uVar103 + 4) == 0) ||
                       (*(short *)(*(int *)(&stack0x00000000 + iVar10) + 0x17c) != 0))
                    goto code_r0x00725517;
                    iVar18 = *(int *)(&stack0x00000000 + iVar10);
                    uVar104 = CONCAT44(uVar15,iVar18);
                    bVar100 = SCARRY4(*(int *)((int)&iStack_48 + iVar10),*(int *)(iVar18 + 300));
                    iVar17 = *(int *)((int)&iStack_48 + iVar10) + *(int *)(iVar18 + 300);
                    if (!bVar100) {
                      bVar101 = SCARRY4(iVar17,6);
                      iVar17 = iVar17 + 6;
                      goto LAB_007254d0;
                    }
                  } while( true );
                }
                goto LAB_00725529;
              }
              goto LAB_007252da;
            }
          }
          goto LAB_00725113;
        }
        iVar18 = **(int **)(&stack0x00000000 + iVar10);
        *(undefined4 *)((int)puVar20 + -4) = *(undefined4 *)(&stack0x00000000 + iVar10);
        pcVar3 = *(code **)(iVar18 + 0x930);
        puVar21 = (undefined4 *)((int)puVar20 + -8);
        puVar20 = (undefined4 *)((int)puVar20 + -8);
        *puVar21 = 0x725197;
        pcVar14 = (char *)(*pcVar3)();
        *(char **)((int)&iStack_70 + iVar10) = pcVar14;
        if (*(int *)((int)&iStack_70 + iVar10) < 0) {
          *(undefined4 *)((int)puVar20 + -4) = 0x930;
          *(undefined **)((int)puVar20 + -8) = &DAT_004339ac;
          *(undefined4 *)((int)puVar20 + -0xc) = *(undefined4 *)(&stack0x00000000 + iVar10);
          *(undefined4 *)((int)puVar20 + -0x10) = *(undefined4 *)((int)&iStack_70 + iVar10);
          *(undefined4 *)((int)puVar20 + -0x14) = 0x7251b5;
          pcVar14 = (char *)__vbaHresultCheckObj();
          *(char **)((int)&uStack_80 + iVar10) = pcVar14;
        }
        else {
          *(undefined4 *)((int)&uStack_80 + iVar10) = 0;
        }
      }
    }
code_r0x00725b6b:
    *(undefined **)((int)puVar20 + -4) = &DAT_00725b8e;
  }
  return pcVar14;
}



// ==== FUN_0075809f @ 0x75809f (size=1623) ====
// DECOMPILATION FAILED: Exception while decompiling 0075809f: process: timeout



// ==== FUN_007b788c @ 0x7b788c (size=2477) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x007b7cd1) overlaps instruction at (ram,0x007b7cce)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b788c(void)

{
  uint uVar1;
  char cVar2;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  uint *unaff_EBX;
  uint unaff_EBP;
  int unaff_EDI;
  ushort in_DS;
  byte bVar10;
  undefined1 in_ZF;
  bool bVar11;
  float10 fVar12;
  undefined6 uVar13;
  int iStack0000000c;
  byte bVar3;
  
  (*(code *)*in_ECX)();
  if ((bool)in_ZF) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030014,1);
    fVar12 = (float10)__vbaR8Var();
    if (fVar12 == (float10)0.0) {
      *(undefined4 *)(unaff_EBP - 0xd0) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP - 0xd0) = 1;
    }
    _DAT_0086c9fc = -(short)*(undefined4 *)(unaff_EBP - 0xd0);
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x12) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030014,1);
    fVar12 = (float10)__vbaR8Var();
    if (fVar12 == (float10)0.0) {
      *(undefined4 *)(unaff_EBP - 0xd4) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP - 0xd4) = 1;
    }
    DAT_0086ca06 = -(short)*(undefined4 *)(unaff_EBP - 0xd4);
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x13) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030014,1);
    __vbaR8Var();
    DAT_0086c9d8 = __vbaFpI4();
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x14) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030015,1);
    __vbaStrVarMove();
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x15) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030015,1);
    __vbaStrVarMove();
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x16) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030014,1);
    __vbaR8Var();
    DAT_0086c9c4 = __vbaFpI4();
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x18) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030014,1);
    __vbaR8Var();
    DAT_0086c9fe = __vbaFpI2();
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if ((0x1e < *(int *)(unaff_EBP - 0x98)) && (*(int *)(unaff_EBP - 0x98) < 0x24)) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    iStack0000000c =
         __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030014,1);
    fVar12 = (float10)__vbaR8Var();
    bVar10 = 0;
    if (fVar12 == (float10)0.0) {
      *(undefined4 *)(unaff_EBP - 0xd8) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP - 0xd8) = 1;
    }
    iVar6 = *(int *)(unaff_EBP + 0xc);
    bVar11 = SBORROW4(iVar6,0x1e);
    iVar4 = iVar6 + -0x1e;
    if (!bVar11) {
      *(int *)(unaff_EBP - 0x90) = iVar6 + -0x1f;
      if (*(uint *)(unaff_EBP - 0x90) < 5) {
        *(undefined4 *)(unaff_EBP - 0xdc) = 0;
      }
      else {
        uVar5 = __vbaGenerateBoundsError();
        *(undefined4 *)(unaff_EBP - 0xdc) = uVar5;
      }
      *(short *)(&DAT_0086c9b0 + *(int *)(unaff_EBP - 0x90) * 2) =
           -(short)*(undefined4 *)(unaff_EBP - 0xd8);
      __vbaFreeVar();
      FUN_007b8138();
      return;
    }
    while( true ) {
      if (bVar11) {
        __vbaErrorOverflow();
        iVar6 = FUN_004772f5();
        if (iVar6 == 0) {
          FUN_008190be();
          uVar13 = FUN_0081b9e2();
          uVar7 = (uint)uVar13 & 0xffffff77;
          uVar1 = *unaff_EBX;
          *unaff_EBX = *unaff_EBX + unaff_EBP;
          *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_EBP - 0x48);
          out((short)((uint6)uVar13 >> 0x20),(char)uVar7);
          unaff_EBX = (uint *)(uint)in_DS;
          bVar3 = (byte)extraout_ECX;
          cVar2 = bVar3 + (9 < (bVar3 & 0xf) | bVar10) * '\x06' +
                  (0x99 < bVar3 || CARRY4(uVar1,unaff_EBP)) * '`';
          if (cVar2 != '\0' && SCARRY4(unaff_EDI,1) == cVar2 < '\0') {
            *(undefined4 *)(uVar7 - 4) = 0x7b8161;
            __vbaFreeStrList();
            *(undefined4 *)(uVar7 + 0xc) = 0x7b816c;
            __vbaFreeVar();
            return;
          }
          *(undefined2 *)(uVar7 - 2) = 0x458b;
          *(byte *)(unaff_EBX + 0x21d7fc0) = (byte)unaff_EBX[0x21d7fc0] | 4;
          (**(code **)(CONCAT31((int3)((uint)extraout_ECX >> 8),cVar2) + 0x304))();
          __vbaObjSet(unaff_EBP - 0xf4);
        }
        str_1967_Level(1,0xffffffff,0);
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),0);
        *(undefined4 *)(unaff_EBP - 0x18) = *(undefined4 *)(unaff_EBP - 0xe8);
        str_2730_Switch_current_section_here(unaff_EBP - 0xe8);
        str_3269_Current_Section(5,*(undefined4 *)(unaff_EBP - 0x18));
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),1);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        str_3050_Section(1,0xffffffff,0,unaff_EBP - 0xe8);
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),0x65);
        *(undefined4 *)(unaff_EBP - 0x18) = *(undefined4 *)(unaff_EBP - 0xe8);
        str_1078_X_position_of_upper_left_point_of_current_sectio(unaff_EBP - 0xe8);
        str_1045_X(2,*(undefined4 *)(unaff_EBP - 0x18));
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),2);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        str_2099_Y_position_of_upper_left_point_of_current_sectio(unaff_EBP - 0xe8);
        str_2120_Y(2,*(undefined4 *)(unaff_EBP - 0x18));
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),3);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        str_2183_Width_of_current_section(unaff_EBP - 0xe8);
        str_151_Width(2,*(undefined4 *)(unaff_EBP - 0x18));
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),4);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        str_1359_Height_of_current_section(unaff_EBP - 0xe8);
        str_2953_Height(2,*(undefined4 *)(unaff_EBP - 0x18));
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),5);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        str_112_Check_to_edit_current_section_boundry(unaff_EBP - 0xe8);
        uVar5 = *(undefined4 *)(unaff_EBP - 0x18);
        str_2428_Boundry(0x10,uVar5);
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),6);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        *(uint *)(unaff_EBP - 0x68) = unaff_EBP - 0x1c;
        *(undefined4 *)(unaff_EBP - 0x70) = 0x4003;
        uVar8 = FUN_00594906(0xc9);
        *(undefined4 *)(unaff_EBP - 0x44) = uVar8;
        *(undefined4 *)(unaff_EBP - 0x4c) = 0xd;
        FUN_00477271();
        puVar9 = (undefined4 *)__vbaVerifyVarObj(unaff_EBP - 0x4c);
        __vbaLateIdStAd(*(undefined4 *)(unaff_EBP - 0xf4),0x68030007,1,*puVar9,puVar9[1],puVar9[2],
                        puVar9[3]);
        __vbaFreeVar(uVar5);
        str_2406_Check_to_set_player_1_s_start_point(unaff_EBP - 0xe8);
        uVar5 = *(undefined4 *)(unaff_EBP - 0x18);
        str_2026_Player_1(0x10,uVar5);
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),7);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        *(uint *)(unaff_EBP - 0x68) = unaff_EBP - 0x1c;
        *(undefined4 *)(unaff_EBP - 0x70) = 0x4003;
        uVar8 = FUN_00594906(0x2788);
        *(undefined4 *)(unaff_EBP - 0x44) = uVar8;
        *(undefined4 *)(unaff_EBP - 0x4c) = 0xd;
        FUN_00477271();
        puVar9 = (undefined4 *)__vbaVerifyVarObj(unaff_EBP - 0x4c);
        __vbaLateIdStAd(*(undefined4 *)(unaff_EBP - 0xf4),0x68030007,1,*puVar9,puVar9[1],puVar9[2],
                        puVar9[3]);
        __vbaFreeVar(uVar5);
        str_385_Check_to_set_player_2_s_start_point(unaff_EBP - 0xe8);
        uVar5 = *(undefined4 *)(unaff_EBP - 0x18);
        str_624_Player_2(0x10,uVar5);
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),8);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        *(uint *)(unaff_EBP - 0x68) = unaff_EBP - 0x1c;
        *(undefined4 *)(unaff_EBP - 0x70) = 0x4003;
        uVar8 = FUN_00594906(0x27ed);
        *(undefined4 *)(unaff_EBP - 0x44) = uVar8;
        *(undefined4 *)(unaff_EBP - 0x4c) = 0xd;
        FUN_00477271();
        puVar9 = (undefined4 *)__vbaVerifyVarObj(unaff_EBP - 0x4c);
        __vbaLateIdStAd(*(undefined4 *)(unaff_EBP - 0xf4),0x68030007,1,*puVar9,puVar9[1],puVar9[2],
                        puVar9[3]);
        __vbaFreeVar(uVar5);
        str_3390_Properties(1,0xffffffff,0,unaff_EBP - 0xe8);
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),0x66);
        *(undefined4 *)(unaff_EBP - 0x18) = *(undefined4 *)(unaff_EBP - 0xe8);
        str_1454_Background_Picture_of_current_section(unaff_EBP - 0xe8);
        str_1862_Background(6,*(undefined4 *)(unaff_EBP - 0x18));
        (**(code **)(**(int **)(unaff_EBP + 8) + 0x8dc))(*(undefined4 *)(unaff_EBP + 8),0xb);
        *(undefined4 *)(unaff_EBP - 0x1c) = *(undefined4 *)(unaff_EBP - 0xe8);
        FUN_00477387(DAT_0086d90c);
        *(char *)((int)puVar9 + -0xfb7a67) = *(char *)((int)puVar9 + -0xfb7a67) + (char)unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(int *)(unaff_EBP - 0x14) = iVar4;
      if (*(int *)(unaff_EBP - 0xa8) < *(int *)(unaff_EBP - 0x14)) break;
      *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x14;
      *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
      FUN_00477271();
      __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030017,1);
      __vbaStrVarMove();
      __vbaStrMove();
      iStack0000000c = unaff_EBP - 0x20;
      FUN_00628732();
      __vbaFreeStr();
      __vbaFreeVar();
      bVar11 = SCARRY4(*(int *)(unaff_EBP - 0x14),*(int *)(unaff_EBP - 0xa4));
      iVar4 = *(int *)(unaff_EBP - 0x14) + *(int *)(unaff_EBP - 0xa4);
    }
    str_888_unnamed();
    *(int *)(unaff_EBP - 0x50) = iStack0000000c;
    *(undefined4 *)(unaff_EBP - 0x58) = 8;
    __vbaVarDup();
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x1c;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x6008;
    rtcJoin();
    __vbaStrMove();
    str_724_DEFT();
    FUN_00628ca1();
    __vbaStrMove();
    __vbaStrCat();
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStrList();
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x33) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030014,1);
    fVar12 = (float10)__vbaR8Var();
    if (fVar12 == (float10)0.0) {
      *(undefined4 *)(unaff_EBP - 0xe0) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP - 0xe0) = 1;
    }
    DAT_0086c9e4 = -(short)*(undefined4 *)(unaff_EBP - 0xe0);
    __vbaFreeVar();
    if (DAT_0086c9e4 == 0) {
      while( true ) {
        *(undefined4 *)(unaff_EBP - 0x40) = 0x34;
        *(undefined4 *)(unaff_EBP - 0x48) = 3;
        *(undefined4 *)(unaff_EBP - 0x60) = 0;
        *(undefined4 *)(unaff_EBP - 0x68) = 8;
        FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
        iVar6 = func_0x007b7d03();
        if (iVar6 != 0) break;
        unaff_EBP = unaff_EBP + 2;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x34) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030015,1);
    __vbaStrVarMove();
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x35) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030015,1);
    __vbaStrVarMove();
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x3d) {
    *(uint *)(unaff_EBP - 0x40) = unaff_EBP - 0x18;
    *(undefined4 *)(unaff_EBP - 0x48) = 0x4003;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x68030014,1);
    fVar12 = (float10)__vbaR8Var();
    if (fVar12 < (float10)2.0) {
      *(undefined4 *)(unaff_EBP - 0xec) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP - 0xec) = 1;
    }
    DAT_0086c9dc = -(short)*(undefined4 *)(unaff_EBP - 0xec);
    __vbaFreeVar();
    FUN_007b8138();
    return;
  }
  if (*(int *)(unaff_EBP - 0x98) == 0x3e) {
    *(undefined4 *)(unaff_EBP - 0x40) = 0x3e;
    *(undefined4 *)(unaff_EBP - 0x48) = 3;
    FUN_00477271();
    __vbaLateIdCallLd(unaff_EBP - 0x38,*(undefined4 *)(unaff_EBP - 0x94),0x6803001a,1);
    uVar5 = __vbaI4Var();
    *(undefined4 *)(unaff_EBP - 0x60) = uVar5;
    *(undefined4 *)(unaff_EBP - 0x68) = 3;
    *(uint *)(unaff_EBP - 0x80) = unaff_EBP - 0x1c;
    *(undefined4 *)(unaff_EBP - 0x88) = 0x6008;
    FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
    func_0x007b806c();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __vbaObjSetAddref(unaff_EBP - 0x94,0);
  __vbaFreeObj(&DAT_007b8184);
  __vbaAryDestruct(0,unaff_EBP - 0x1c);
  return;
}



// ==== FUN_0073d30e @ 0x73d30e (size=2281) ====
// DECOMPILATION FAILED: Exception while decompiling 0073d30e: process: timeout



// ==== FUN_0076f7d8 @ 0x76f7d8 (size=76) ====

void FUN_0076f7d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint in_EAX;
  int unaff_EBP;
  undefined4 unaff_retaddr;
  
  if ((in_EAX & 0x8d) == 0) {
    __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x48),0);
    __vbaVarCopy();
    str_2529_Blocks();
    *(undefined4 *)(unaff_EBP + -0x60) = unaff_retaddr;
    *(undefined4 *)(unaff_EBP + -0x68) = 8;
    __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x48));
    __vbaVarCopy();
    str_1024_BGOs();
    *(undefined4 *)(unaff_EBP + -0x70) = param_1;
    *(undefined4 *)(unaff_EBP + -0x78) = 8;
    __vbaDerefAry1();
    __vbaVarCopy();
    str_2901_NPCs();
    *(undefined4 *)(unaff_EBP + -0x80) = param_2;
    *(undefined4 *)(unaff_EBP + -0x88) = 8;
    __vbaDerefAry1();
    __vbaVarCopy();
    str_2895_Effects();
    *(undefined4 *)(unaff_EBP + -0x90) = param_3;
    *(undefined4 *)(unaff_EBP + -0x98) = 8;
    __vbaDerefAry1();
    __vbaVarCopy();
    str_1959_Tiles();
    *(undefined4 *)(unaff_EBP + -0xa0) = param_4;
    *(undefined4 *)(unaff_EBP + -0xa8) = 8;
    __vbaDerefAry1();
    __vbaVarCopy();
    str_3187_Scenerys();
    *(undefined4 *)(unaff_EBP + -0xb0) = param_5;
    *(undefined4 *)(unaff_EBP + -0xb8) = 8;
    __vbaDerefAry1();
    __vbaVarCopy();
    str_442_Paths();
    *(undefined4 *)(unaff_EBP + -0xc0) = param_6;
    *(undefined4 *)(unaff_EBP + -200) = 8;
    __vbaDerefAry1();
    __vbaVarCopy();
    str_2846_Levels();
    *(undefined4 *)(unaff_EBP + -0xd0) = param_7;
    *(undefined4 *)(unaff_EBP + -0xd8) = 8;
    __vbaDerefAry1();
    __vbaVarCopy();
    rtcArray();
    __vbaErase();
    __vbaVarMove();
    FUN_0076fcd8();
    return;
  }
  rtcArray();
  __vbaErase();
  __vbaVarMove();
  FUN_0076fcd8();
  return;
}



// ==== FUN_0076f825 @ 0x76f825 (size=325) ====

/* WARNING: Instruction at (ram,0x0076f826) overlaps instruction at (ram,0x0076f825)
    */

void FUN_0076f825(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  byte unaff_BH;
  int unaff_EBP;
  
  if ((unaff_BH & 0x7f) != 0) {
    __vbaDerefAry1();
    __vbaVarCopy();
    str_2529_Blocks();
    *(undefined4 *)(unaff_EBP + -0x60) = param_2;
    *(undefined4 *)(unaff_EBP + -0x68) = 8;
    uVar1 = *(undefined4 *)(unaff_EBP + -0x48);
    __vbaDerefAry1();
    __vbaVarCopy();
    param_2 = 0x76f818;
    str_1024_BGOs();
    *(undefined4 *)(unaff_EBP + -0x70) = uVar1;
    *(undefined4 *)(unaff_EBP + -0x78) = 8;
  }
  __vbaDerefAry1();
  __vbaVarCopy();
  str_2901_NPCs();
  *(undefined4 *)(unaff_EBP + -0x80) = param_2;
  *(undefined4 *)(unaff_EBP + -0x88) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_2895_Effects();
  *(undefined4 *)(unaff_EBP + -0x90) = param_3;
  *(undefined4 *)(unaff_EBP + -0x98) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_1959_Tiles();
  *(undefined4 *)(unaff_EBP + -0xa0) = param_4;
  *(undefined4 *)(unaff_EBP + -0xa8) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_3187_Scenerys();
  *(undefined4 *)(unaff_EBP + -0xb0) = param_5;
  *(undefined4 *)(unaff_EBP + -0xb8) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_442_Paths();
  *(undefined4 *)(unaff_EBP + -0xc0) = param_6;
  *(undefined4 *)(unaff_EBP + -200) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_2846_Levels();
  *(undefined4 *)(unaff_EBP + -0xd0) = param_7;
  *(undefined4 *)(unaff_EBP + -0xd8) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  rtcArray();
  __vbaErase();
  __vbaVarMove();
  FUN_0076fcd8();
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



// ==== FUN_0077060d @ 0x77060d (size=549) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0077060d(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  int unaff_EDI;
  undefined2 in_DS;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  
  do {
    *(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x38) = 0xffff;
    DAT_0086e148 = 0xffff;
    FUN_0064a4a4();
    *(undefined4 *)(unaff_EBP + -100) = 0x41200000;
    FUN_005e20f0(unaff_EBP + -100);
    uVar6 = DAT_00874c38 == 0;
    if (!(bool)uVar6) {
LAB_00770658:
      *(int **)(unaff_EBP + -0x88) = &DAT_00874c38;
      *(undefined4 *)(unaff_EBP + -0x68) = **(undefined4 **)(unaff_EBP + -0x88);
      uVar11 = *(undefined4 *)(unaff_EBP + -0x68);
      uVar2 = (**(code **)(**(int **)(unaff_EBP + -0x68) + 0x14))(uVar11,unaff_EBP + -0x20);
      *(undefined4 *)(unaff_EBP + -0x6c) = uVar2;
      if (*(int *)(unaff_EBP + -0x6c) < 0) {
        uVar2 = __vbaHresultCheckObj
                          (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + -0x68),
                           &DAT_00422c3c,0x14);
        *(undefined4 *)(unaff_EBP + -0x8c) = uVar2;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x8c) = 0;
      }
      *(undefined4 *)(unaff_EBP + -0x70) = *(undefined4 *)(unaff_EBP + -0x20);
      iVar5 = unaff_EBP + -0x18;
      uVar2 = *(undefined4 *)(unaff_EBP + -0x70);
      uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x70) + 0x50))(uVar2,iVar5);
      *(undefined4 *)(unaff_EBP + -0x74) = uVar3;
      if (*(int *)(unaff_EBP + -0x74) < 0) {
        uVar3 = __vbaHresultCheckObj
                          (*(undefined4 *)(unaff_EBP + -0x74),*(undefined4 *)(unaff_EBP + -0x70),
                           &DAT_00424d4c,0x50);
        *(undefined4 *)(unaff_EBP + -0x90) = uVar3;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x90) = 0;
      }
      uVar10 = 0x145001ed;
      uVar3 = *(undefined4 *)(unaff_EBP + -0x18);
      str_2079_graphics_editor_GPK(uVar3,0x145001ed);
      __vbaStrCat(uVar3,uVar10);
      uVar3 = __vbaStrMove();
      puVar9 = &DAT_0086e150;
      uVar1 = FUN_005e0786(&DAT_0086e150,uVar3);
      *(undefined2 *)(unaff_EBP + -0x78) = uVar1;
      __vbaFreeStrList(2,unaff_EBP + -0x18,unaff_EBP + -0x1c);
      __vbaFreeObj();
      if (*(short *)(unaff_EBP + -0x78) == 0) {
        _DAT_0086e15c = 0x145001ed;
      }
      _DAT_0086e162 = 0xffff;
      iVar8 = unaff_EBP + -0x18;
      str_1714_The_help_text_in_editor_is_unreliable_and_mislea(iVar8);
      uVar10 = *(undefined4 *)(unaff_EBP + 8);
      (**(code **)(**(int **)(unaff_EBP + 8) + 0x838))(uVar10);
      __vbaFreeStr();
      uVar7 = *(undefined4 *)(unaff_EBP + 8);
      uVar4 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x304))(uVar7);
      __vbaObjSet(unaff_EBP + -0x7c,uVar4);
      *(undefined4 *)(unaff_EBP + -0x28) = 0;
      *(undefined4 *)(unaff_EBP + -0x30) = 0xb;
      FUN_00477271();
      __vbaLateIdSt(*(undefined4 *)(unaff_EBP + -0x7c),0x6803001e,uVar7,uVar10,iVar8,puVar9);
      *(undefined4 *)(unaff_EBP + -0x28) = 2;
      *(undefined4 *)(unaff_EBP + -0x30) = 3;
      FUN_00477271();
      __vbaLateIdSt(*(undefined4 *)(unaff_EBP + -0x7c),0x68030021,uVar3,uVar2,iVar5,uVar11);
      do {
        *(undefined4 *)(unaff_EBP + -0x28) = 0x3ecccccd;
        *(undefined4 *)(unaff_EBP + -0x30) = 4;
        *(undefined4 *)(unaff_EBP + -0x48) = 0x3e4ccccd;
        *(undefined4 *)(unaff_EBP + -0x50) = 4;
        FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
        iVar5 = func_0x0077080c();
      } while (iVar5 == 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar12 = &DAT_00874c38;
    FUN_004772d4(10,0x3516f4);
    FUN_007ba480(puVar12);
    if ((bool)uVar6) {
      *(undefined2 *)(unaff_EDI + -9) = in_DS;
      goto LAB_00770658;
    }
    *(uint *)(unaff_EBP + 8) = *(uint *)(unaff_EBP + 8) & 0xfffffffe;
    (**(code **)(**(int **)(unaff_EBP + 8) + 4))(*(undefined4 *)(unaff_EBP + 8));
    if (DAT_0086d6aa == 0) {
      __vbaEnd();
    }
    if (0 < DAT_0086d77c) {
      FUN_0077136f();
      return;
    }
  } while( true );
}



// ==== FUN_007b4997 @ 0x7b4997 (size=299) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x007b4a55) overlaps instruction at (ram,0x007b4a53)
    */

void FUN_007b4997(void)

{
  int *piVar1;
  int iVar2;
  char cVar4;
  undefined4 uVar5;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  int iVar3;
  
  unaff_EBP[-0x5f] = &DAT_00872a38;
  unaff_EBP[-0x1b] = *(undefined4 *)unaff_EBP[-0x5f];
  unaff_EBP[-0xe] = unaff_EBP + -5;
  unaff_EBP[-0x10] = 0x4003;
  FUN_00477271();
  __vbaLateIdCallLd(unaff_EBP + -0xc,unaff_EBP[-0x1d],0x68030014,1);
  __vbaR8Var();
  __vbaFpI4();
  uVar5 = (**(code **)(*(int *)unaff_EBP[-0x1b] + 0x8cc))();
  unaff_EBP[-0x1c] = uVar5;
  if ((int)unaff_EBP[-0x1c] < 0) {
    uVar5 = __vbaHresultCheckObj(unaff_EBP[-0x1c],unaff_EBP[-0x1b],&DAT_0042660c);
    unaff_EBP[-0x60] = uVar5;
  }
  else {
    unaff_EBP[-0x60] = 0;
  }
  __vbaFreeVar();
  if (DAT_00872a38 != 0) {
    unaff_EBP[-0x61] = &DAT_00872a38;
    unaff_EBP[-0x1b] = *(undefined4 *)unaff_EBP[-0x61];
    uVar5 = (**(code **)(*(int *)unaff_EBP[-0x1b] + 0x8c8))();
    unaff_EBP[-0x1c] = uVar5;
    if ((int)unaff_EBP[-0x1c] < 0) {
      uVar5 = __vbaHresultCheckObj(unaff_EBP[-0x1c],unaff_EBP[-0x1b],&DAT_0042660c,0x8c8);
      unaff_EBP[-0x62] = uVar5;
    }
    else {
      unaff_EBP[-0x62] = 0;
    }
    *(double *)(unaff_EBP + -100) = (double)(int)unaff_EBP[-0x1a];
    FUN_005cc74d(1,*(undefined8 *)(unaff_EBP + -100));
    return;
  }
  FUN_004772d4();
  FUN_0076f7d8();
  piVar1 = (int *)(unaff_EDI + 0x73);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 - unaff_EBX;
  iVar3 = *piVar1;
  cVar4 = '\x04';
  do {
    unaff_EBP = unaff_EBP + -1;
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -4);
    *(undefined4 *)register0x00000010 = *unaff_EBP;
    cVar4 = cVar4 + -1;
  } while ('\0' < cVar4);
  do {
  } while (SBORROW4(iVar2,unaff_EBX) != iVar3 < 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



