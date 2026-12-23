// SMBX-38A Decompilation Bucket 0x480000..0x48ffff

// ==== FUN_00480f16 @ 0x480f16 (size=1709) ====

void FUN_00480f16(short *param_1,short *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  ushort in_FPUStatusWord;
  float10 fVar6;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piStack_8 = (int *)0x480f23;
  __vbaChkstk();
  piStack_24 = &iStack_1c;
  piStack_8 = (int *)0x3f800000;
  piStack_c = (int *)0x0;
  if ((*param_2 != 0) || (DAT_0086c11c == 0)) {
    piStack_18 = (int *)0x0;
    piStack_8 = (int *)0x0;
    piStack_c = (int *)0x0;
    uStack_10 = 0x480f7e;
    uStack_2c = FUN_005d579a();
    piStack_8 = (int *)&uStack_2c;
    piStack_c = (int *)&DAT_0086d290;
    uStack_10 = 8;
    puStack_14 = (undefined *)0x480f94;
    __vbaCopyBytes();
    piStack_8 = (int *)0x0;
    piStack_c = (int *)0x0;
    uStack_10 = 0x480fa5;
    uStack_34 = FUN_005d579a();
    piStack_8 = (int *)&uStack_34;
    piStack_c = (int *)&DAT_0086d298;
    uStack_10 = 8;
    puStack_14 = (undefined *)0x480fbb;
    __vbaCopyBytes();
    goto LAB_0048156d;
  }
  if ((*param_1 == 0) && (DAT_0086c11c == 1)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 1;
  }
  if ((*param_1 == -1) && (DAT_0086c11c == 2)) {
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
  if ((bool)(bVar2 & bVar1)) {
    if ((*param_1 == -1) && (DAT_0086c11c == 1)) {
      bVar2 = 0;
    }
    else {
      bVar2 = 1;
    }
    if ((*param_1 == 0) && (DAT_0086c11c == 2)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 1;
    }
    if ((bool)(bVar2 & bVar1)) {
      if ((*param_1 == 0) && (DAT_0086c11c == 3)) {
        bVar2 = 0;
      }
      else {
        bVar2 = 1;
      }
      if ((*param_1 == -1) && (DAT_0086c11c == 4)) {
        bVar1 = 0;
      }
      else {
        bVar1 = 1;
      }
      if (!(bool)(bVar2 & bVar1)) {
        piStack_18 = (int *)0x0;
        if (DAT_0086c000 == 0) {
          fVar6 = (float10)800.0 / (float10)2.0;
        }
        else {
          piStack_8 = (int *)0x40000000;
          piStack_c = (int *)0x0;
          uStack_10 = 0x481302;
          fVar6 = (float10)_adj_fdiv_m64();
        }
        fVar6 = fVar6 - (float10)1.0;
        bVar4 = false;
        if ((in_FPUStatusWord & 0xd) == 0) {
          piStack_8 = (int *)0x481317;
          iVar3 = __vbaFpI4();
          piStack_24[2] = iVar3;
          piStack_24[3] = 600;
          piStack_8 = (int *)0x0;
          piStack_c = (int *)0x0;
          uStack_10 = 0x481338;
          uStack_5c = FUN_005d579a();
          piStack_8 = (int *)&uStack_5c;
          piStack_c = (int *)&DAT_0086d290;
          uStack_10 = 8;
          puStack_14 = (undefined *)0x48134e;
          __vbaCopyBytes();
          piStack_8 = (int *)0x0;
          if (DAT_0086c000 == 0) {
            fVar6 = (float10)-800.0 / (float10)4.0;
          }
          else {
            piStack_c = (int *)0x40100000;
            uStack_10 = 0;
            puStack_14 = (undefined *)0x48137c;
            fVar6 = (float10)_adj_fdiv_m64();
          }
          bVar4 = (in_FPUStatusWord & 0xd) == 0;
          goto LAB_00481380;
        }
        goto LAB_004810ba;
      }
      if ((*param_1 == -1) && (DAT_0086c11c == 3)) {
        bVar2 = 0;
      }
      else {
        bVar2 = 1;
      }
      if ((*param_1 == 0) && (DAT_0086c11c == 4)) {
        bVar1 = 0;
      }
      else {
        bVar1 = 1;
      }
      if ((bool)(bVar2 & bVar1)) goto LAB_0048156d;
      if (DAT_0086c000 != 0) {
        piStack_8 = (int *)0x40000000;
        piStack_c = (int *)0x0;
        uStack_10 = 0x48143d;
        _adj_fdiv_m64();
      }
      bVar5 = (in_FPUStatusWord & 0xd) == 0;
    }
    else {
      piStack_18 = (int *)0x12d;
      puStack_14 = (undefined *)0x320;
      if (DAT_0086c000 == 0) {
        fVar6 = (float10)600.0 / (float10)2.0;
      }
      else {
        piStack_8 = (int *)0x40000000;
        piStack_c = (int *)0x0;
        uStack_10 = 0x481188;
        fVar6 = (float10)_adj_fdiv_m64();
      }
      fVar6 = fVar6 - (float10)1.0;
      bVar4 = (in_FPUStatusWord & 0xd) == 0;
      if (!bVar4) goto LAB_00481380;
      piStack_8 = (int *)0x48119d;
      iVar3 = __vbaFpI4();
      piStack_24[3] = iVar3;
      if (DAT_0086c000 == 0) {
        fVar6 = (float10)600.0 / (float10)2.0;
      }
      else {
        piStack_8 = (int *)0x40000000;
        piStack_c = (int *)0x0;
        uStack_10 = 0x4811cb;
        fVar6 = (float10)_adj_fdiv_m64();
      }
      bVar4 = (in_FPUStatusWord & 0xd) == 0;
      if (!bVar4) goto LAB_00481380;
      piStack_8 = (int *)(float)fVar6;
      piStack_c = (int *)0x0;
      uStack_10 = 0x4811f0;
      uStack_4c = FUN_005d579a();
      piStack_8 = (int *)&uStack_4c;
      piStack_c = (int *)&DAT_0086d290;
      uStack_10 = 8;
      puStack_14 = (undefined *)0x481206;
      __vbaCopyBytes();
      if (DAT_0086c000 == 0) {
        fVar6 = (float10)600.0 / (float10)4.0;
      }
      else {
        piStack_8 = (int *)0x40100000;
        piStack_c = (int *)0x0;
        uStack_10 = 0x48122e;
        fVar6 = (float10)_adj_fdiv_m64();
      }
      bVar5 = false;
      if ((in_FPUStatusWord & 0xd) == 0) {
        piStack_8 = (int *)(float)fVar6;
        piStack_c = (int *)0x0;
        uStack_10 = 0x481253;
        uStack_54 = FUN_005d579a();
        piStack_8 = (int *)&uStack_54;
        piStack_c = (int *)&DAT_0086d298;
        uStack_10 = 8;
        puStack_14 = (undefined *)0x481269;
        __vbaCopyBytes();
        goto LAB_0048156d;
      }
    }
  }
  else {
    piStack_18 = (int *)0x0;
    puStack_14 = (undefined *)0x320;
    if (DAT_0086c000 == 0) {
      fVar6 = (float10)600.0 / (float10)2.0;
    }
    else {
      piStack_8 = (int *)0x40000000;
      piStack_c = (int *)0x0;
      uStack_10 = 0x48104c;
      fVar6 = (float10)_adj_fdiv_m64();
    }
    fVar6 = fVar6 - (float10)1.0;
    bVar4 = (in_FPUStatusWord & 0xd) == 0;
    if (!bVar4) goto LAB_004814dd;
    piStack_8 = (int *)0x481061;
    iVar3 = __vbaFpI4();
    piStack_24[3] = iVar3;
    piStack_8 = (int *)0x0;
    piStack_c = (int *)0x0;
    uStack_10 = 0x481078;
    uStack_3c = FUN_005d579a();
    piStack_8 = (int *)&uStack_3c;
    piStack_c = (int *)&DAT_0086d290;
    uStack_10 = 8;
    puStack_14 = (undefined *)0x48108e;
    __vbaCopyBytes();
    if (DAT_0086c000 == 0) {
      fVar6 = (float10)-600.0 / (float10)4.0;
    }
    else {
      piStack_8 = (int *)0x40100000;
      piStack_c = (int *)0x0;
      uStack_10 = 0x4810b6;
      fVar6 = (float10)_adj_fdiv_m64();
    }
    bVar4 = (in_FPUStatusWord & 0xd) == 0;
LAB_004810ba:
    bVar5 = false;
    if (bVar4) {
      piStack_8 = (int *)(float)fVar6;
      piStack_c = (int *)0x0;
      uStack_10 = 0x4810d5;
      uStack_44 = FUN_005d579a();
      piStack_8 = (int *)&uStack_44;
      piStack_c = (int *)&DAT_0086d298;
      uStack_10 = 8;
      puStack_14 = (undefined *)0x4810eb;
      __vbaCopyBytes();
      goto LAB_0048156d;
    }
  }
  do {
    while( true ) {
      if (!bVar5) goto LAB_004815be;
      piStack_c = (int *)0x481452;
      iVar3 = __vbaFpI4();
      *piStack_24 = iVar3;
      piStack_24[1] = 0;
      if (DAT_0086c000 == 0) {
        fVar6 = (float10)800.0 / (float10)2.0;
      }
      else {
        piStack_c = (int *)0x40000000;
        uStack_10 = 0;
        puStack_14 = (undefined *)0x481486;
        fVar6 = (float10)_adj_fdiv_m64();
      }
      fVar6 = fVar6 - (float10)1.0;
      bVar4 = false;
      if ((in_FPUStatusWord & 0xd) == 0) break;
LAB_00481380:
      bVar5 = false;
      if (bVar4) {
        piStack_c = (int *)(float)fVar6;
        uStack_10 = 0x48139b;
        uStack_64 = FUN_005d579a();
        piStack_8 = (int *)&uStack_64;
        piStack_c = (int *)&DAT_0086d298;
        uStack_10 = 8;
        puStack_14 = (undefined *)0x4813b1;
        __vbaCopyBytes();
        goto LAB_0048156d;
      }
    }
    piStack_c = (int *)0x48149b;
    iVar3 = __vbaFpI4();
    piStack_24[2] = iVar3;
    piStack_24[3] = 600;
    piStack_c = (int *)0x0;
    if (DAT_0086c000 == 0) {
      fVar6 = (float10)800.0 / (float10)2.0;
    }
    else {
      uStack_10 = 0x40000000;
      puStack_14 = (undefined *)0x0;
      piStack_18 = (int *)0x4814d9;
      fVar6 = (float10)_adj_fdiv_m64();
    }
    bVar4 = (in_FPUStatusWord & 0xd) == 0;
LAB_004814dd:
    bVar5 = false;
  } while (!bVar4);
  piStack_c = (int *)(float)fVar6;
  uStack_10 = 0x4814f8;
  uStack_6c = FUN_005d579a();
  piStack_8 = (int *)&uStack_6c;
  piStack_c = (int *)&DAT_0086d290;
  uStack_10 = 8;
  puStack_14 = (undefined *)0x48150e;
  __vbaCopyBytes();
  piStack_8 = (int *)0x0;
  if (DAT_0086c000 == 0) {
    fVar6 = (float10)800.0 / (float10)4.0;
  }
  else {
    piStack_c = (int *)0x40100000;
    uStack_10 = 0;
    puStack_14 = (undefined *)0x48153c;
    fVar6 = (float10)_adj_fdiv_m64();
  }
  if ((in_FPUStatusWord & 0xd) != 0) {
LAB_004815be:
    __vbaFPException();
    return;
  }
  piStack_c = (int *)(float)fVar6;
  uStack_10 = 0x481557;
  uStack_74 = FUN_005d579a();
  piStack_8 = (int *)&uStack_74;
  piStack_c = (int *)&DAT_0086d298;
  uStack_10 = 8;
  puStack_14 = (undefined *)0x48156d;
  __vbaCopyBytes();
LAB_0048156d:
  piStack_24 = (int *)0x0;
  piStack_8 = &iStack_1c;
  piStack_c = DAT_0086d0e0;
  uStack_10 = 0x481588;
  iStack_1c = (**(code **)(*DAT_0086d0e0 + 0xbc))();
  if (iStack_1c < 0) {
    uStack_10 = 0xbc;
    puStack_14 = &DAT_00426488;
    piStack_18 = DAT_0086d0e0;
    uStack_20 = 0x4815ab;
    __vbaHresultCheckObj();
  }
  return;
}



// ==== FUN_004815c3 @ 0x4815c3 (size=419) ====

/* WARNING: Instruction at (ram,0x00481754) overlaps instruction at (ram,0x00481753)
    */
/* WARNING: Control flow encountered bad instruction data */

int FUN_004815c3(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  undefined2 uVar4;
  int iVar3;
  undefined2 extraout_var;
  bool bVar5;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 **ppuStack_24;
  undefined4 **ppuStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iVar3 = param_2;
  iStack_8 = 0x4815ce;
  iVar2 = __vbaChkstk();
  if (param_1 == 0) {
    iStack_14 = 0x14;
    iStack_28 = 0x10;
    iStack_8 = 0xc;
LAB_004815ef:
    bVar5 = SBORROW4(param_2,0x21);
    iVar3 = param_2 + -0x21;
    if (!bVar5) {
      iStack_10 = 4;
      iVar2 = iVar3;
      param_2 = iVar3;
      goto LAB_004816e2;
    }
LAB_004816bd:
    param_2 = iVar3;
    if (!bVar5) {
LAB_004816db:
      iStack_10 = 5;
      iVar2 = iVar3;
      goto LAB_004816e2;
    }
LAB_004816a0:
    param_2 = iVar3;
    if (!bVar5) goto LAB_004816db;
LAB_00481745:
    iStack_14 = 0x48174a;
    __vbaErrorOverflow();
    iStack_10 = 0x3c;
    iStack_14 = 0x800ef;
    puStack_18 = &DAT_0000001f;
    puStack_1c = (undefined1 *)0x481758;
    iVar3 = FUN_004772f5();
    if (iVar3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puStack_1c = (undefined1 *)0x481761;
    iVar3 = func_0x0038c0d9();
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else {
    if (param_1 == 1) {
      iStack_14 = 0x14;
      iStack_28 = 0x10;
      iStack_8 = 0xc;
LAB_00481625:
      iVar2 = param_2 + -0x21;
      if (SBORROW4(param_2,0x21)) goto LAB_004815ef;
      iStack_10 = 3;
      param_2 = iVar2;
    }
    else if (param_1 == 3) {
      iStack_14 = 0x12;
      iStack_28 = 0x12;
      iStack_8 = 0xe;
      iVar2 = param_2 + -0x21;
      if (SBORROW4(param_2,0x21)) goto LAB_00481625;
      iStack_10 = 6;
      param_2 = iVar2;
    }
    else if (param_1 == 2) {
      iStack_14 = 0x10;
      iStack_28 = 0x16;
      iStack_8 = 0x10;
      if ((0x2f < param_2) && (param_2 < 0x3a)) {
        bVar5 = SBORROW4(param_2,0x30);
        iVar3 = param_2 + -0x30;
        goto LAB_004816a0;
      }
      if ((0x40 < param_2) && (param_2 < 0x5b)) {
        bVar5 = SBORROW4(param_2,0x37);
        iVar3 = param_2 + -0x37;
        goto LAB_004816bd;
      }
      if (param_2 == 0x21) {
        param_2 = 0x24;
      }
      else {
        param_2 = -1;
      }
      goto LAB_004816db;
    }
LAB_004816e2:
    uVar4 = (undefined2)((uint)iVar2 >> 0x10);
    if (param_2 < 0) goto LAB_0048173d;
    iStack_8 = iStack_28;
    iStack_c = iStack_14;
    lVar1 = (longlong)(param_2 / iStack_28) * (longlong)iStack_28;
    iVar3 = (int)lVar1;
    if ((iVar3 != lVar1) ||
       (lVar1 = (longlong)(param_2 % iStack_28) * (longlong)iStack_14, iStack_14 = (int)lVar1,
       iStack_10 = iVar3, iStack_14 != lVar1)) goto LAB_00481745;
    puStack_18 = auStack_38;
  }
  puStack_1c = (undefined1 *)0x481713;
  FUN_005d5817();
  puStack_1c = auStack_38;
  ppuStack_20 = &ppuStack_24;
  ppuStack_24 = (undefined4 **)0x10;
  iStack_28 = 0x481722;
  __vbaCopyBytes();
  puStack_1c = (undefined1 *)param_5;
  ppuStack_20 = (undefined4 **)&iStack_10;
  ppuStack_24 = &ppuStack_24;
  iStack_28 = param_4;
  uStack_2c = param_3;
  uStack_30 = 0x481738;
  FUN_0063c7ac();
  iStack_c = 0xffff;
  uVar4 = extraout_var;
LAB_0048173d:
  return CONCAT22(uVar4,(undefined2)iStack_c);
}



// ==== FUN_004818be @ 0x4818be (size=647) ====

/* WARNING: Instruction at (ram,0x00481ca8) overlaps instruction at (ram,0x00481ca4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00481793) */
/* WARNING: Removing unreachable block (ram,0x004817a6) */
/* WARNING: Removing unreachable block (ram,0x004817b1) */

char * FUN_004818be(void)

{
  char *pcVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar11;
  char extraout_CL;
  undefined2 extraout_CX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  byte *pbVar12;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  byte *pbVar13;
  bool bVar14;
  char cVar15;
  bool bVar16;
  char cVar17;
  undefined8 uVar18;
  undefined6 uVar19;
  undefined **ppuVar20;
  undefined *puStack_18;
  undefined *puStack_14;
  int iStack_10;
  code *pcStack_c;
  code *pcStack_8;
  code *pcStack_4;
  uint uVar10;
  
  while( true ) {
    pcStack_4 = (code *)0x68;
    pcStack_8 = (code *)0x80f43;
    pcStack_c = (code *)&DAT_0000001f;
    iStack_10 = 0x4818cc;
    iVar6 = FUN_004772f5();
    if (iVar6 == 0) {
      unaff_EBP = unaff_EBP + 1;
      *(undefined1 *)(unaff_EBX + 0x477010e8) = *(undefined1 *)(unaff_EBX + 0x477010e8);
      iVar6 = 0;
      goto code_r0x00481872;
    }
    pcStack_8 = (code *)0x4818d5;
    iVar6 = func_0x0039aa42();
    if (iVar6 == 0) {
      do {
        puStack_18 = (undefined *)0x481863;
        sVar5 = FUN_004815c3();
        if (sVar5 == 0) {
          iVar6 = *(int *)(unaff_EBP + 8) + -0x10;
          if (SBORROW4(*(int *)(unaff_EBP + 8),0x10)) goto LAB_004818b9;
code_r0x00481872:
          *(int *)(unaff_EBP + 8) = iVar6;
        }
        do {
          if (SCARRY4(*(int *)(unaff_EBP + 8),0x10)) goto LAB_004818b9;
          *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 0x10;
          if (SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x44))) goto LAB_004818b9;
          *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x44);
          if (*(int *)(unaff_EBP + -0x48) < (int)*(char **)(unaff_EBP + -0x14)) {
            return *(char **)(unaff_EBP + -0x14);
          }
          *(undefined4 *)(unaff_EBP + -0x28) = 1;
          *(undefined4 *)(unaff_EBP + -0x30) = 2;
          pcStack_8 = (code *)(unaff_EBP + -0x30);
          pcStack_c = *(code **)(unaff_EBP + -0x14);
          iStack_10 = **(undefined4 **)(unaff_EBP + 0x10);
          puStack_14 = (undefined *)0x48180b;
          rtcMidCharBstr();
          pcStack_8 = (code *)0x481815;
          pcStack_8 = (code *)__vbaStrMove();
          pcStack_c = (code *)0x48181b;
          rtcUpperCaseBstr();
          pcStack_8 = (code *)0x481825;
          pcStack_8 = (code *)__vbaStrMove();
          pcStack_c = (code *)0x48182b;
          sVar5 = rtcAnsiValueBstr();
          *(int *)(unaff_EBP + -0x18) = (int)sVar5;
          pcStack_8 = (code *)(unaff_EBP + -0x20);
          pcStack_c = (code *)(unaff_EBP + -0x1c);
          iStack_10 = 2;
          puStack_14 = (undefined *)0x481840;
          __vbaFreeStrList();
          pcStack_8 = (code *)0x48184b;
          __vbaFreeVar();
        } while (*(int *)(unaff_EBP + -0x18) == 0x20);
        pcStack_4 = (code *)0xffffffff;
        pcStack_8 = *(code **)(unaff_EBP + 0xc);
        pcStack_c = *(code **)(unaff_EBP + 8);
        iStack_10 = *(undefined4 *)(unaff_EBP + -0x18);
        puStack_14 = (undefined *)0x2;
      } while( true );
    }
    puStack_18 = (undefined *)0x4818de;
    iVar6 = func_0x0054fe51();
    if (iVar6 == 0) break;
LAB_004818b9:
    pcStack_8 = FUN_004818be;
    __vbaErrorOverflow();
  }
  pcStack_8 = (code *)0x4818e7;
  iVar6 = FUN_0050ffc1();
  if (iVar6 == 0) {
    *(int *)(unaff_EBX + 0x45890845) = *(int *)(unaff_EBX + 0x45890845) + -1;
    in(0x8b);
    unaff_EBP = unaff_EBP + 2;
    pcStack_8 = (code *)0x4818fb;
    iVar6 = func_0x148dd80a();
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + 0xc);
    iVar6 = (int)*(short *)(unaff_EBP + 0x14);
  }
  if (iVar6 != 0) {
    *(undefined4 *)(unaff_EBP + 0x24) = 0x12;
  }
  pcVar8 = (char *)0x0;
  if (*(short *)(unaff_EBP + 0x18) == 0) goto LAB_0048193b;
  pcStack_8 = (code *)0x481918;
  iVar7 = FUN_00477292();
  pcVar8 = (char *)(*(int *)(unaff_EBP + 0x24) / 2);
  iVar6 = (int)((longlong)iVar7 * (longlong)(int)pcVar8);
  bVar14 = (longlong)iVar6 != (longlong)iVar7 * (longlong)(int)pcVar8;
LAB_00481925:
  bVar16 = true;
  if (bVar14) goto LAB_00481a12;
  pcVar8 = (char *)(400 - iVar6);
  bVar16 = true;
  if (SBORROW4(400,iVar6)) goto LAB_00481ab0;
  *(char **)(unaff_EBP + -0x1c) = pcVar8;
LAB_0048193b:
  if ((*(int *)(unaff_EBP + -0x18) < -0x32) || (0x28a < *(int *)(unaff_EBP + -0x18))) {
    return pcVar8;
  }
  pcStack_8 = (code *)0x481959;
  uVar9 = FUN_00477292();
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar9;
  *(undefined4 *)(unaff_EBP + -0x68) = 1;
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
  do {
    if (*(int *)(unaff_EBP + -0x6c) < (int)*(char **)(unaff_EBP + -0x14)) {
      return *(char **)(unaff_EBP + -0x14);
    }
    *(undefined4 *)(unaff_EBP + -0x2c) = 1;
    *(undefined4 *)(unaff_EBP + -0x34) = 2;
    pcStack_8 = (code *)(unaff_EBP + -0x34);
    pcStack_c = *(code **)(unaff_EBP + -0x14);
    iStack_10 = **(undefined4 **)(unaff_EBP + 0x10);
    puStack_14 = (undefined *)0x4819a6;
    rtcMidCharBstr();
    pcStack_8 = (code *)0x4819b0;
    pcStack_8 = (code *)__vbaStrMove();
    pcStack_c = (code *)0x4819b6;
    sVar5 = rtcAnsiValueBstr();
    *(int *)(unaff_EBP + -0x20) = (int)sVar5;
    pcStack_8 = (code *)0x4819c4;
    __vbaFreeStr();
    pcStack_8 = (code *)0x4819cc;
    __vbaFreeVar();
    *(undefined4 *)(unaff_EBP + -0x70) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(unaff_EBP + -0x78) = *(undefined4 *)(unaff_EBP + -0x70);
    if (*(int *)(unaff_EBP + -0x78) == 0x10) {
      pcStack_4 = (code *)0x0;
      pcStack_8 = (code *)0x0;
      pcStack_c = (code *)0x0;
      iStack_10 = 0;
      puStack_14 = (undefined *)0x4;
      puStack_18 = (undefined *)0x5;
      FUN_005d5873(unaff_EBP + -0x54);
      pcStack_4 = (code *)0xffffffff;
      pcStack_8 = (code *)(unaff_EBP + -0x54);
      pcStack_c = *(code **)(unaff_EBP + -0x18);
      iStack_10 = *(undefined4 *)(unaff_EBP + -0x1c);
      puStack_14 = (undefined *)0x481a0c;
      FUN_0063c86d();
      bVar16 = SCARRY4(*(int *)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + 0x24));
      pcVar8 = (char *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + 0x24));
      goto LAB_00481a12;
    }
    if (*(int *)(unaff_EBP + -0x78) == 0x11) {
      pcStack_4 = (code *)0x0;
      pcStack_8 = (code *)0x0;
      pcStack_c = (code *)0x0;
      iStack_10 = 0;
      puStack_14 = (undefined *)0xb;
      puStack_18 = (undefined *)0x4;
      FUN_005d5873(unaff_EBP + -100);
      pcStack_4 = *(code **)(unaff_EBP + 0x1c);
      pcStack_8 = (code *)(unaff_EBP + -100);
      pcVar8 = (char *)(*(int *)(unaff_EBP + -0x18) + 1);
      bVar16 = true;
      if (SCARRY4(*(int *)(unaff_EBP + -0x18),1)) goto LAB_00481972;
      iStack_10 = *(undefined4 *)(unaff_EBP + -0x1c);
      puStack_14 = (undefined *)0x481a51;
      pcStack_c = (code *)pcVar8;
      FUN_0063c86d();
      bVar14 = SCARRY4(*(int *)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + 0x24));
      pcVar8 = (char *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + 0x24));
LAB_00481a57:
      bVar16 = true;
      if (bVar14) goto LAB_00481a12;
      *(char **)(unaff_EBP + -0x1c) = pcVar8;
    }
    else if ((0x1f < *(int *)(unaff_EBP + -0x20)) && (*(int *)(unaff_EBP + -0x20) < 0x7f)) {
      if (*(int *)(unaff_EBP + 0x20) == -1) {
        if (*(short *)(unaff_EBP + 0x14) == 0) {
          if (0x20 < *(int *)(unaff_EBP + -0x20)) {
            pcStack_4 = *(code **)(unaff_EBP + 0x1c);
            pcStack_8 = *(code **)(unaff_EBP + -0x18);
            pcStack_c = *(code **)(unaff_EBP + -0x1c);
            iStack_10 = *(undefined4 *)(unaff_EBP + -0x20);
            puStack_14 = (undefined *)0x0;
            puStack_18 = (undefined *)0x481ad4;
            FUN_004815c3();
            pcStack_4 = (code *)0xff000000;
            pcStack_8 = *(code **)(unaff_EBP + -0x18);
            pcStack_c = *(code **)(unaff_EBP + -0x1c);
            iStack_10 = *(undefined4 *)(unaff_EBP + -0x20);
            puStack_14 = (undefined *)0x1;
            puStack_18 = (undefined *)0x481ae9;
            FUN_004815c3();
          }
          if (SCARRY4(*(int *)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + 0x24))) goto LAB_00481b62;
          *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + 0x24);
        }
        else {
          iVar6 = extraout_ECX;
          if (0x20 < *(int *)(unaff_EBP + -0x20)) {
            pcStack_4 = *(code **)(unaff_EBP + 0x1c);
            pcStack_8 = *(code **)(unaff_EBP + -0x18);
            pcVar8 = (char *)(*(int *)(unaff_EBP + -0x1c) + -2);
            bVar14 = true;
            if (SBORROW4(*(int *)(unaff_EBP + -0x1c),2)) goto LAB_00481a57;
            iStack_10 = *(undefined4 *)(unaff_EBP + -0x20);
            puStack_14 = (undefined *)0x0;
            puStack_18 = (undefined *)0x481aaa;
            pcStack_c = (code *)pcVar8;
            FUN_004815c3();
            iVar6 = extraout_ECX_00;
          }
          bVar16 = SCARRY4(*(int *)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + 0x24));
          pcVar8 = (char *)(*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + 0x24));
LAB_00481ab0:
          bVar14 = true;
          if (bVar16) goto LAB_00481925;
          *(char **)(unaff_EBP + -0x1c) = pcVar8;
        }
      }
      else {
        if (0x20 < *(int *)(unaff_EBP + -0x20)) {
          pcStack_4 = *(code **)(unaff_EBP + 0x1c);
          pcStack_8 = *(code **)(unaff_EBP + -0x18);
          pcStack_c = *(code **)(unaff_EBP + -0x1c);
          iStack_10 = *(undefined4 *)(unaff_EBP + -0x20);
          puStack_14 = (undefined *)0x0;
          puStack_18 = (undefined *)0x481b0f;
          FUN_004815c3();
          if (*(int *)(unaff_EBP + 0x20) != 0) {
            pcStack_4 = *(code **)(unaff_EBP + 0x20);
            pcStack_8 = *(code **)(unaff_EBP + -0x18);
            pcStack_c = *(code **)(unaff_EBP + -0x1c);
            iStack_10 = *(undefined4 *)(unaff_EBP + -0x20);
            puStack_14 = (undefined *)0x1;
            puStack_18 = (undefined *)0x481b28;
            FUN_004815c3();
          }
        }
        if (SCARRY4(*(int *)(unaff_EBP + -0x1c),*(int *)(unaff_EBP + 0x24))) {
LAB_00481b62:
          pcStack_4 = FUN_00481b67;
          __vbaErrorOverflow();
          pcStack_4 = (code *)0x80c2c;
          pcStack_8 = (code *)0x1f;
          pcStack_c = (code *)0x481b75;
          uVar19 = FUN_004772f5();
          if ((int)uVar19 != 0) {
                    /* WARNING: Subroutine does not return */
            pcStack_c = (code *)&UNK_00481b7e;
            __break();
          }
          bVar3 = in((short)((uint6)uVar19 >> 0x20));
          uVar10 = (uint)bVar3;
          break;
        }
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + 0x24);
      }
    }
    while( true ) {
      bVar16 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x68));
      pcVar8 = (char *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x68));
LAB_00481972:
      if (!bVar16) break;
LAB_00481a12:
      if (bVar16) goto LAB_00481b62;
      *(char **)(unaff_EBP + -0x1c) = pcVar8;
    }
    *(char **)(unaff_EBP + -0x14) = pcVar8;
  } while( true );
code_r0x00481bb4:
  bVar14 = SCARRY4(uVar10,*(int *)(unaff_EBP + -0x58));
  iVar6 = uVar10 + *(int *)(unaff_EBP + -0x58);
  while (!bVar14) {
    *(int *)(unaff_EBP + -0x14) = iVar6;
    if (*(int *)(unaff_EBP + -0x5c) < *(int *)(unaff_EBP + -0x14)) {
      pcStack_c = (code *)&DAT_00481d3b;
      iStack_10 = 0x481d3a;
      pcVar8 = (char *)__vbaFreeStr();
      return pcVar8;
    }
    *(undefined4 *)(unaff_EBP + -0x28) = 1;
    *(undefined4 *)(unaff_EBP + -0x30) = 2;
    pcStack_c = (code *)(unaff_EBP + -0x30);
    iStack_10 = *(undefined4 *)(unaff_EBP + -0x14);
    puStack_14 = (undefined *)**(undefined4 **)(unaff_EBP + 0x10);
    puStack_18 = (undefined *)0x481beb;
    rtcMidCharBstr();
    pcStack_c = (code *)0x481bf5;
    __vbaStrMove();
    pcStack_c = (code *)0x481bfd;
    __vbaFreeVar();
    pcStack_8 = *(code **)(unaff_EBP + -0x1c);
    pcStack_c = (code *)0x481c05;
    sVar5 = rtcCharValueBstr();
    *(int *)(unaff_EBP + -0x18) = (int)sVar5;
    if ((*(int *)(unaff_EBP + -0x18) < 0x21) || (0x7d < *(int *)(unaff_EBP + -0x18))) {
      if ((*(int *)(unaff_EBP + -0x18) < 0) || (0x7f < *(int *)(unaff_EBP + -0x18))) {
        iVar6 = *(int *)(unaff_EBP + 0xc) + 0x10;
        bVar14 = true;
        iVar7 = extraout_ECX_01;
        if (SCARRY4(*(int *)(unaff_EBP + 0xc),0x10)) goto LAB_00481c80;
        lVar2 = (longlong)*(int *)(unaff_EBP + -0x14) * 0x10;
        iVar7 = (int)lVar2;
        bVar16 = iVar7 != lVar2;
        pcStack_8 = (code *)iVar6;
        goto LAB_00481c75;
      }
      goto LAB_00481bb1;
    }
    pcStack_8 = (code *)0xff000000;
    bVar14 = SBORROW4(*(int *)(unaff_EBP + -0x14),1);
    iVar6 = *(int *)(unaff_EBP + -0x14) + -1;
    while (!bVar14) {
      iVar7 = (int)((longlong)iVar6 * 0x10);
      bVar16 = true;
      if ((longlong)iVar7 == (longlong)iVar6 * 0x10) {
        bVar14 = SCARRY4(*(int *)(unaff_EBP + 8),iVar7);
        pcStack_c = (code *)(*(int *)(unaff_EBP + 8) + iVar7);
        iVar6 = iVar7;
        if (!bVar14) {
          iStack_10 = *(undefined4 *)(unaff_EBP + -0x18);
          puStack_14 = (undefined *)0x3;
          puStack_18 = (undefined *)0x481d15;
          pcVar8 = (char *)FUN_004815c3();
          return pcVar8;
        }
      }
      else {
LAB_00481c75:
        bVar14 = true;
        iVar6 = iVar7;
        if (bVar16) goto LAB_00481c99;
        bVar14 = SCARRY4(*(int *)(unaff_EBP + 8),iVar7);
        iVar7 = *(int *)(unaff_EBP + 8) + iVar7;
LAB_00481c80:
        if (!bVar14) {
          pcStack_8 = *(code **)(unaff_EBP + 0xc);
          bVar14 = SBORROW4(*(int *)(unaff_EBP + -0x14),1);
          iVar6 = *(int *)(unaff_EBP + -0x14) + -1;
          pcStack_4 = (code *)iVar7;
          goto LAB_00481c90;
        }
      }
    }
  }
LAB_00481c90:
  do {
    if (!bVar14) {
      lVar2 = (longlong)iVar6;
      iVar6 = (int)(lVar2 * 0x10);
      bVar14 = (longlong)iVar6 != lVar2 * 0x10;
    }
LAB_00481c99:
    if (bVar14) {
      pcStack_c = FUN_00481d51;
      __vbaErrorOverflow();
      pcStack_8 = (code *)0x50;
      pcStack_c = (code *)0x80ab6;
      iStack_10 = 0x1f;
      puStack_14 = (undefined *)0x481d5f;
      iVar6 = FUN_004772f5();
      cVar17 = '\0';
      cVar15 = iVar6 < 0;
      bVar14 = iVar6 == 0;
      if (bVar14) goto code_r0x00481dcc;
      puStack_14 = (undefined *)0x481d68;
      ppuVar20 = &puStack_18;
      uVar18 = func_0x003fc1f9();
      pbVar12 = (byte *)((ulonglong)uVar18 >> 0x20);
      pcVar8 = (char *)uVar18;
      cVar4 = (char)uVar18;
      if (!bVar14 && cVar17 == cVar15) {
        do {
          *pcVar8 = *pcVar8 + cVar4;
          pcVar1 = (char *)(unaff_EBP + -0xaf2fbb);
          *pcVar1 = *pcVar1 + extraout_CL;
          pbVar13 = unaff_EDI;
          if (*pcVar1 == '\0') goto code_r0x00481de1;
          *pcVar8 = *pcVar8 + cVar4;
          unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                               CONCAT11((char)((uint)unaff_EBX >> 8) + cVar4,(char)unaff_EBX));
          unaff_EBP = unaff_EBP + 2;
          *pbVar12 = *pbVar12 << 1 | (char)*pbVar12 < '\0';
        } while( true );
      }
      pbVar13 = unaff_EDI + 4;
      *(undefined4 *)unaff_EDI = *(undefined4 *)(unaff_ESI + -1);
      out(0xe8,cVar4);
      unaff_EBX = -0x1da82447;
      __vbaStrI4(*(undefined4 *)(unaff_EBP + 0x10));
      __vbaStrMove(ppuVar20);
      uVar9 = FUN_00477292();
      *(undefined4 *)(unaff_EBP + -0x18) = uVar9;
      *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(unaff_EBP + -0x58) = 1;
      *(undefined4 *)(unaff_EBP + -0x14) = 1;
      goto LAB_00481dc0;
    }
    pcStack_c = (code *)(*(int *)(unaff_EBP + 8) + iVar6);
    bVar14 = true;
  } while (SCARRY4(*(int *)(unaff_EBP + 8),iVar6));
  iStack_10 = unaff_EBP + -0x54;
  puStack_14 = (undefined *)0x481cb4;
  FUN_005d57ca();
  *(undefined4 *)(unaff_EBP + -0x44) = 1;
  *(int *)(unaff_EBP + -100) = 0;
  if (*(int *)(unaff_EBP + -100) != 0) {
    pcVar8 = (char *)FUN_00437d08();
    if ((int)pcVar8 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (0 < (int)pcVar8) {
      ExceptionList = *(void **)(unaff_EBP + -0x10);
      return pcVar8;
    }
    *pcVar8 = *pcVar8 + (char)pcVar8;
    unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                         CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX));
  }
  pcStack_4 = (code *)0x25;
  pcStack_8 = (code *)(unaff_EBP + -0x54);
  pcStack_c = (code *)0xffffffff;
  iStack_10 = *(undefined4 *)(unaff_EBP + -0x1c);
  puStack_14 = (undefined *)DAT_0086d214;
  puStack_18 = (undefined *)(unaff_EBP + -0x20);
  puStack_14 = (undefined *)__vbaObjSetAddref();
  puStack_18 = *(undefined **)(DAT_0086d270 + *(int *)(unaff_EBP + -0x44) * 4);
  (**(code **)(**(int **)(DAT_0086d270 + *(int *)(unaff_EBP + -0x44) * 4) + 0x3c))();
  pcStack_c = (code *)0x481d15;
  __vbaFreeObj();
LAB_00481bb1:
  uVar10 = *(uint *)(unaff_EBP + -0x14);
  goto code_r0x00481bb4;
LAB_00481dc0:
  unaff_EDI = pbVar13;
  if (*(int *)(unaff_EBP + -0x5c) < *(int *)(unaff_EBP + -0x14)) {
    puStack_14 = &UNK_00481e80;
    puStack_18 = &UNK_00481e7f;
    pcVar8 = (char *)__vbaFreeStr();
    return pcVar8;
  }
code_r0x00481dcc:
  *(undefined4 *)(unaff_EBP + -0x28) = 1;
  *(undefined4 *)(unaff_EBP + -0x30) = 2;
  puStack_14 = (undefined *)(unaff_EBP + -0x30);
  puStack_18 = *(undefined **)(unaff_EBP + -0x14);
  pbVar13 = unaff_EDI;
code_r0x00481de1:
  rtcMidCharBstr(*(undefined4 *)(unaff_EBP + -0x1c));
  puStack_14 = (undefined *)0x481df3;
  puStack_14 = (undefined *)__vbaStrMove();
  puStack_18 = (undefined *)0x481df9;
  uVar11 = rtcAnsiValueBstr();
  *(short *)(unaff_EBP + -0x44) = (short)uVar11;
  puStack_14 = (undefined *)0xe;
  puStack_18 = (undefined *)0x8;
  uVar9 = 0;
  bVar14 = SBORROW2(*(short *)(unaff_EBP + -0x44),0x30);
  sVar5 = *(short *)(unaff_EBP + -0x44) + -0x30;
  iVar6 = CONCAT22((short)((uint)uVar11 >> 0x10),sVar5);
  if (!bVar14) {
    lVar2 = (longlong)(int)sVar5 * 8;
    iVar6 = (int)lVar2;
    if (iVar6 != lVar2) goto LAB_00481e91;
    FUN_005d5873(unaff_EBP + -0x54,9,0,iVar6,0);
    puStack_14 = (undefined *)0xffffffff;
    puStack_18 = (undefined *)(unaff_EBP + -0x54);
    uVar9 = *(undefined4 *)(unaff_EBP + 0xc);
    if (((SBORROW4(*(int *)(unaff_EBP + -0x14),1)) ||
        (lVar2 = (longlong)(*(int *)(unaff_EBP + -0x14) + -1) * 10, iVar6 = (int)lVar2,
        iVar6 != lVar2)) ||
       (iVar7 = *(int *)(unaff_EBP + 8) + iVar6, SCARRY4(*(int *)(unaff_EBP + 8),iVar6)))
    goto LAB_00481e91;
    FUN_0063c86d(iVar7,uVar9);
    __vbaFreeStr();
    __vbaFreeVar(iVar7);
    bVar14 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x58));
    iVar6 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x58);
  }
  if (bVar14) {
LAB_00481e91:
    __vbaErrorOverflow(uVar9);
    uVar11 = 0x80923;
    uVar9 = 0x1f;
    iVar6 = FUN_004772f5(0x1f,0x80923,0x7c);
    if (iVar6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar6 = FUN_0056e6d5();
    if (iVar6 != 0) {
      FUN_004ff6e1(uVar9,uVar11);
      iVar6 = *(int *)(extraout_ECX_02 + -0x56) * -0x3d;
      *(char *)(extraout_ECX_02 + -0x42) =
           *(char *)(extraout_ECX_02 + -0x42) + (char)extraout_ECX_02;
      return (char *)CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(100,(char)iVar6));
    }
    bVar3 = -(char)extraout_CX;
    *(char *)(unaff_EBP + -0x17078b40) = *(char *)(unaff_EBP + -0x17078b40) + bVar3;
    pcVar8 = (char *)((unaff_EBX - (int)(uint)bVar3) + 0x41);
    *pcVar8 = *pcVar8 + (char)((ushort)extraout_CX >> 8);
    *pbVar13 = bVar3;
    return (char *)(uint)bVar3;
  }
  *(int *)(unaff_EBP + -0x14) = iVar6;
  goto LAB_00481dc0;
}



// ==== FUN_00481b67 @ 0x481b67 (size=403) ====

/* WARNING: Instruction at (ram,0x00481ca8) overlaps instruction at (ram,0x00481ca4)
    */
/* WARNING: Control flow encountered bad instruction data */

char * FUN_00481b67(void)

{
  char *pcVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char extraout_CL;
  undefined2 extraout_CX;
  int extraout_ECX;
  int extraout_ECX_00;
  byte *pbVar12;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  byte *pbVar13;
  bool bVar14;
  char cVar15;
  bool bVar16;
  char cVar17;
  undefined8 uVar18;
  undefined6 uVar19;
  undefined **ppuVar20;
  undefined *puStack_1c;
  undefined *puStack_18;
  int iStack_14;
  code *pcStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  uint uVar6;
  
  uStack_4 = 0x54;
  iStack_8 = 0x80c2c;
  iStack_c = 0x1f;
  pcStack_10 = (code *)0x481b75;
  uVar19 = FUN_004772f5();
  if ((int)uVar19 != 0) {
                    /* WARNING: Subroutine does not return */
    pcStack_10 = (code *)&UNK_00481b7e;
    __break();
  }
  bVar3 = in((short)((uint6)uVar19 >> 0x20));
  uVar6 = (uint)bVar3;
  do {
    bVar16 = SCARRY4(uVar6,*(int *)(unaff_EBP + -0x58));
    iVar7 = uVar6 + *(int *)(unaff_EBP + -0x58);
    while (!bVar16) {
      *(int *)(unaff_EBP + -0x14) = iVar7;
      if (*(int *)(unaff_EBP + -0x5c) < *(int *)(unaff_EBP + -0x14)) {
        pcStack_10 = (code *)&DAT_00481d3b;
        iStack_14 = 0x481d3a;
        pcVar9 = (char *)__vbaFreeStr();
        return pcVar9;
      }
      *(undefined4 *)(unaff_EBP + -0x28) = 1;
      *(undefined4 *)(unaff_EBP + -0x30) = 2;
      pcStack_10 = (code *)(unaff_EBP + -0x30);
      iStack_14 = *(undefined4 *)(unaff_EBP + -0x14);
      puStack_18 = (undefined *)**(undefined4 **)(unaff_EBP + 0x10);
      puStack_1c = (undefined *)0x481beb;
      rtcMidCharBstr();
      pcStack_10 = (code *)0x481bf5;
      __vbaStrMove();
      pcStack_10 = (code *)0x481bfd;
      __vbaFreeVar();
      iStack_c = *(int *)(unaff_EBP + -0x1c);
      pcStack_10 = (code *)0x481c05;
      sVar5 = rtcCharValueBstr();
      *(int *)(unaff_EBP + -0x18) = (int)sVar5;
      if ((*(int *)(unaff_EBP + -0x18) < 0x21) || (0x7d < *(int *)(unaff_EBP + -0x18))) {
        if ((*(int *)(unaff_EBP + -0x18) < 0) || (0x7f < *(int *)(unaff_EBP + -0x18))) {
          iVar7 = *(int *)(unaff_EBP + 0xc) + 0x10;
          bVar16 = true;
          iVar8 = extraout_ECX;
          if (SCARRY4(*(int *)(unaff_EBP + 0xc),0x10)) goto LAB_00481c80;
          lVar2 = (longlong)*(int *)(unaff_EBP + -0x14) * 0x10;
          iVar8 = (int)lVar2;
          bVar14 = iVar8 != lVar2;
          iStack_c = iVar7;
          goto LAB_00481c75;
        }
        goto LAB_00481bb1;
      }
      iStack_c = -0x1000000;
      bVar16 = SBORROW4(*(int *)(unaff_EBP + -0x14),1);
      iVar7 = *(int *)(unaff_EBP + -0x14) + -1;
      while (!bVar16) {
        iVar8 = (int)((longlong)iVar7 * 0x10);
        bVar14 = true;
        if ((longlong)iVar8 == (longlong)iVar7 * 0x10) {
          bVar16 = SCARRY4(*(int *)(unaff_EBP + 8),iVar8);
          pcStack_10 = (code *)(*(int *)(unaff_EBP + 8) + iVar8);
          iVar7 = iVar8;
          if (!bVar16) {
            iStack_14 = *(undefined4 *)(unaff_EBP + -0x18);
            puStack_18 = (undefined *)0x3;
            puStack_1c = (undefined *)0x481d15;
            pcVar9 = (char *)FUN_004815c3();
            return pcVar9;
          }
        }
        else {
LAB_00481c75:
          bVar16 = true;
          iVar7 = iVar8;
          if (bVar14) goto LAB_00481c99;
          bVar16 = SCARRY4(*(int *)(unaff_EBP + 8),iVar8);
          iVar8 = *(int *)(unaff_EBP + 8) + iVar8;
LAB_00481c80:
          if (!bVar16) {
            iStack_c = *(int *)(unaff_EBP + 0xc);
            bVar16 = SBORROW4(*(int *)(unaff_EBP + -0x14),1);
            iVar7 = *(int *)(unaff_EBP + -0x14) + -1;
            iStack_8 = iVar8;
            goto LAB_00481c90;
          }
        }
      }
    }
LAB_00481c90:
    do {
      if (!bVar16) {
        lVar2 = (longlong)iVar7;
        iVar7 = (int)(lVar2 * 0x10);
        bVar16 = (longlong)iVar7 != lVar2 * 0x10;
      }
LAB_00481c99:
      if (bVar16) {
        pcStack_10 = FUN_00481d51;
        __vbaErrorOverflow();
        iStack_c = 0x50;
        pcStack_10 = (code *)0x80ab6;
        iStack_14 = 0x1f;
        puStack_18 = (undefined *)0x481d5f;
        iVar7 = FUN_004772f5();
        cVar17 = '\0';
        cVar15 = iVar7 < 0;
        bVar16 = iVar7 == 0;
        if (bVar16) goto code_r0x00481dcc;
        puStack_18 = (undefined *)0x481d68;
        ppuVar20 = &puStack_1c;
        uVar18 = func_0x003fc1f9();
        pbVar12 = (byte *)((ulonglong)uVar18 >> 0x20);
        pcVar9 = (char *)uVar18;
        cVar4 = (char)uVar18;
        if (!bVar16 && cVar17 == cVar15) {
          do {
            *pcVar9 = *pcVar9 + cVar4;
            pcVar1 = (char *)(unaff_EBP + -0xaf2fbb);
            *pcVar1 = *pcVar1 + extraout_CL;
            pbVar13 = unaff_EDI;
            if (*pcVar1 == '\0') goto code_r0x00481de1;
            *pcVar9 = *pcVar9 + cVar4;
            unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                 CONCAT11((char)((uint)unaff_EBX >> 8) + cVar4,(char)unaff_EBX));
            unaff_EBP = unaff_EBP + 2;
            *pbVar12 = *pbVar12 << 1 | (char)*pbVar12 < '\0';
          } while( true );
        }
        pbVar13 = unaff_EDI + 4;
        *(undefined4 *)unaff_EDI = *(undefined4 *)(unaff_ESI + -1);
        out(0xe8,cVar4);
        unaff_EBX = -0x1da82447;
        __vbaStrI4(*(undefined4 *)(unaff_EBP + 0x10));
        __vbaStrMove(ppuVar20);
        uVar10 = FUN_00477292();
        *(undefined4 *)(unaff_EBP + -0x18) = uVar10;
        *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x18);
        *(undefined4 *)(unaff_EBP + -0x58) = 1;
        *(undefined4 *)(unaff_EBP + -0x14) = 1;
        goto LAB_00481dc0;
      }
      pcStack_10 = (code *)(*(int *)(unaff_EBP + 8) + iVar7);
      bVar16 = true;
    } while (SCARRY4(*(int *)(unaff_EBP + 8),iVar7));
    iStack_14 = unaff_EBP + -0x54;
    puStack_18 = (undefined *)0x481cb4;
    FUN_005d57ca();
    *(undefined4 *)(unaff_EBP + -0x44) = 1;
    *(int *)(unaff_EBP + -100) = 0;
    if (*(int *)(unaff_EBP + -100) == 0) {
      uStack_4 = 0xff000000;
    }
    else {
      uStack_4 = 0x481cca;
      pcVar9 = (char *)FUN_00437d08();
      if ((int)pcVar9 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0 < (int)pcVar9) {
        ExceptionList = *(void **)(unaff_EBP + -0x10);
        return pcVar9;
      }
      *pcVar9 = *pcVar9 + (char)pcVar9;
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                           CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX));
    }
    iStack_8 = 0x25;
    iStack_c = unaff_EBP + -0x54;
    pcStack_10 = (code *)0xffffffff;
    iStack_14 = *(undefined4 *)(unaff_EBP + -0x1c);
    puStack_18 = (undefined *)DAT_0086d214;
    puStack_1c = (undefined *)(unaff_EBP + -0x20);
    puStack_18 = (undefined *)__vbaObjSetAddref();
    puStack_1c = *(undefined **)(DAT_0086d270 + *(int *)(unaff_EBP + -0x44) * 4);
    (**(code **)(**(int **)(DAT_0086d270 + *(int *)(unaff_EBP + -0x44) * 4) + 0x3c))();
    pcStack_10 = (code *)0x481d15;
    __vbaFreeObj();
LAB_00481bb1:
    uVar6 = *(uint *)(unaff_EBP + -0x14);
  } while( true );
LAB_00481dc0:
  unaff_EDI = pbVar13;
  if (*(int *)(unaff_EBP + -0x5c) < *(int *)(unaff_EBP + -0x14)) {
    puStack_18 = &UNK_00481e80;
    puStack_1c = &UNK_00481e7f;
    pcVar9 = (char *)__vbaFreeStr();
    return pcVar9;
  }
code_r0x00481dcc:
  *(undefined4 *)(unaff_EBP + -0x28) = 1;
  *(undefined4 *)(unaff_EBP + -0x30) = 2;
  puStack_18 = (undefined *)(unaff_EBP + -0x30);
  puStack_1c = *(undefined **)(unaff_EBP + -0x14);
  pbVar13 = unaff_EDI;
code_r0x00481de1:
  rtcMidCharBstr(*(undefined4 *)(unaff_EBP + -0x1c));
  puStack_18 = (undefined *)0x481df3;
  puStack_18 = (undefined *)__vbaStrMove();
  puStack_1c = (undefined *)0x481df9;
  uVar11 = rtcAnsiValueBstr();
  *(short *)(unaff_EBP + -0x44) = (short)uVar11;
  puStack_18 = (undefined *)0xe;
  puStack_1c = (undefined *)0x8;
  uVar10 = 0;
  bVar16 = SBORROW2(*(short *)(unaff_EBP + -0x44),0x30);
  sVar5 = *(short *)(unaff_EBP + -0x44) + -0x30;
  iVar7 = CONCAT22((short)((uint)uVar11 >> 0x10),sVar5);
  if (!bVar16) {
    lVar2 = (longlong)(int)sVar5 * 8;
    iVar7 = (int)lVar2;
    if (iVar7 != lVar2) goto LAB_00481e91;
    FUN_005d5873(unaff_EBP + -0x54,9,0,iVar7,0);
    puStack_18 = (undefined *)0xffffffff;
    puStack_1c = (undefined *)(unaff_EBP + -0x54);
    uVar10 = *(undefined4 *)(unaff_EBP + 0xc);
    if (((SBORROW4(*(int *)(unaff_EBP + -0x14),1)) ||
        (lVar2 = (longlong)(*(int *)(unaff_EBP + -0x14) + -1) * 10, iVar7 = (int)lVar2,
        iVar7 != lVar2)) ||
       (iVar8 = *(int *)(unaff_EBP + 8) + iVar7, SCARRY4(*(int *)(unaff_EBP + 8),iVar7)))
    goto LAB_00481e91;
    FUN_0063c86d(iVar8,uVar10);
    __vbaFreeStr();
    __vbaFreeVar(iVar8);
    bVar16 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x58));
    iVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x58);
  }
  if (bVar16) {
LAB_00481e91:
    __vbaErrorOverflow(uVar10);
    uVar11 = 0x80923;
    uVar10 = 0x1f;
    iVar7 = FUN_004772f5(0x1f,0x80923,0x7c);
    if (iVar7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar7 = FUN_0056e6d5();
    if (iVar7 == 0) {
      bVar3 = -(char)extraout_CX;
      *(char *)(unaff_EBP + -0x17078b40) = *(char *)(unaff_EBP + -0x17078b40) + bVar3;
      pcVar9 = (char *)((unaff_EBX - (int)(uint)bVar3) + 0x41);
      *pcVar9 = *pcVar9 + (char)((ushort)extraout_CX >> 8);
      *pbVar13 = bVar3;
      return (char *)(uint)bVar3;
    }
    FUN_004ff6e1(uVar10,uVar11);
    iVar7 = *(int *)(extraout_ECX_00 + -0x56) * -0x3d;
    *(char *)(extraout_ECX_00 + -0x42) = *(char *)(extraout_ECX_00 + -0x42) + (char)extraout_ECX_00;
    return (char *)CONCAT22((short)((uint)iVar7 >> 0x10),CONCAT11(100,(char)iVar7));
  }
  *(int *)(unaff_EBP + -0x14) = iVar7;
  goto LAB_00481dc0;
}



// ==== FUN_00481b7f @ 0x481b7f (size=29) ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_00481b7f(void)

{
  byte extraout_CL;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_ESI;
  byte in_CF;
  
  func_0xb675fff0();
  *(char *)(unaff_EBX + 0x56f4e800) =
       *(char *)(unaff_EBX + 0x56f4e800) +
       (extraout_CL &
       (byte)*(undefined4 *)(((extraout_EDX - *(int *)(unaff_ESI + 0x5d)) - (uint)in_CF) + 0x49));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_00481d51 @ 0x481d51 (size=271) ====

/* WARNING: Instruction at (ram,0x00481ea9) overlaps instruction at (ram,0x00481ea8)
    */
/* WARNING: Control flow encountered bad instruction data */

uint FUN_00481d51(void)

{
  char *pcVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  char extraout_CL;
  undefined2 extraout_CX;
  int iVar11;
  int extraout_ECX;
  byte *pbVar12;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  byte *pbVar13;
  bool bVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined **ppuVar18;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x50;
  uStack_8 = 0x80ab6;
  uStack_c = 0x1f;
  puStack_10 = (undefined *)0x481d5f;
  iVar6 = FUN_004772f5();
  cVar16 = '\0';
  cVar15 = iVar6 < 0;
  bVar14 = iVar6 == 0;
  if (bVar14) goto code_r0x00481dcc;
  puStack_10 = (undefined *)0x481d68;
  ppuVar18 = &puStack_14;
  uVar17 = func_0x003fc1f9();
  pbVar12 = (byte *)((ulonglong)uVar17 >> 0x20);
  pcVar7 = (char *)uVar17;
  cVar4 = (char)uVar17;
  if (!bVar14 && cVar16 == cVar15) {
    do {
      *pcVar7 = *pcVar7 + cVar4;
      pcVar1 = (char *)(unaff_EBP + -0xaf2fbb);
      *pcVar1 = *pcVar1 + extraout_CL;
      pbVar13 = unaff_EDI;
      if (*pcVar1 == '\0') goto code_r0x00481de1;
      *pcVar7 = *pcVar7 + cVar4;
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                           CONCAT11((char)((uint)unaff_EBX >> 8) + cVar4,(char)unaff_EBX));
      unaff_EBP = unaff_EBP + 2;
      *pbVar12 = *pbVar12 << 1 | (char)*pbVar12 < '\0';
    } while( true );
  }
  pbVar13 = unaff_EDI + 4;
  *(undefined4 *)unaff_EDI = *(undefined4 *)(unaff_ESI + -1);
  out(0xe8,cVar4);
  unaff_EBX = -0x1da82447;
  __vbaStrI4(*(undefined4 *)(unaff_EBP + 0x10));
  __vbaStrMove(ppuVar18);
  uVar8 = FUN_00477292();
  *(undefined4 *)(unaff_EBP + -0x18) = uVar8;
  *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x58) = 1;
  *(undefined4 *)(unaff_EBP + -0x14) = 1;
  while( true ) {
    unaff_EDI = pbVar13;
    if (*(int *)(unaff_EBP + -0x5c) < *(int *)(unaff_EBP + -0x14)) {
      puStack_10 = &UNK_00481e80;
      puStack_14 = &UNK_00481e7f;
      uVar10 = __vbaFreeStr();
      return uVar10;
    }
code_r0x00481dcc:
    *(undefined4 *)(unaff_EBP + -0x28) = 1;
    *(undefined4 *)(unaff_EBP + -0x30) = 2;
    puStack_10 = (undefined *)(unaff_EBP + -0x30);
    puStack_14 = *(undefined **)(unaff_EBP + -0x14);
    pbVar13 = unaff_EDI;
code_r0x00481de1:
    rtcMidCharBstr(*(undefined4 *)(unaff_EBP + -0x1c));
    puStack_10 = (undefined *)0x481df3;
    puStack_10 = (undefined *)__vbaStrMove();
    puStack_14 = (undefined *)0x481df9;
    uVar9 = rtcAnsiValueBstr();
    *(short *)(unaff_EBP + -0x44) = (short)uVar9;
    puStack_10 = (undefined *)0xe;
    puStack_14 = (undefined *)0x8;
    uVar8 = 0;
    bVar14 = SBORROW2(*(short *)(unaff_EBP + -0x44),0x30);
    sVar5 = *(short *)(unaff_EBP + -0x44) + -0x30;
    iVar6 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar5);
    if (!bVar14) {
      lVar2 = (longlong)(int)sVar5 * 8;
      iVar6 = (int)lVar2;
      if (iVar6 != lVar2) break;
      FUN_005d5873(unaff_EBP + -0x54,9,0,iVar6,0);
      puStack_10 = (undefined *)0xffffffff;
      puStack_14 = (undefined *)(unaff_EBP + -0x54);
      uVar8 = *(undefined4 *)(unaff_EBP + 0xc);
      if (((SBORROW4(*(int *)(unaff_EBP + -0x14),1)) ||
          (lVar2 = (longlong)(*(int *)(unaff_EBP + -0x14) + -1) * 10, iVar6 = (int)lVar2,
          iVar6 != lVar2)) ||
         (iVar11 = *(int *)(unaff_EBP + 8) + iVar6, SCARRY4(*(int *)(unaff_EBP + 8),iVar6))) break;
      FUN_0063c86d(iVar11,uVar8);
      __vbaFreeStr();
      __vbaFreeVar(iVar11);
      bVar14 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x58));
      iVar6 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x58);
    }
    if (bVar14) break;
    *(int *)(unaff_EBP + -0x14) = iVar6;
  }
  __vbaErrorOverflow(uVar8);
  uVar9 = 0x80923;
  uVar8 = 0x1f;
  iVar6 = FUN_004772f5(0x1f,0x80923,0x7c);
  if (iVar6 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = FUN_0056e6d5();
  if (iVar6 == 0) {
    bVar3 = -(char)extraout_CX;
    *(char *)(unaff_EBP + -0x17078b40) = *(char *)(unaff_EBP + -0x17078b40) + bVar3;
    pcVar7 = (char *)((unaff_EBX - (uint)bVar3) + 0x41);
    *pcVar7 = *pcVar7 + (char)((ushort)extraout_CX >> 8);
    *pbVar13 = bVar3;
    return (uint)bVar3;
  }
  FUN_004ff6e1(uVar8,uVar9);
  iVar6 = *(int *)(extraout_ECX + -0x56) * -0x3d;
  *(char *)(extraout_ECX + -0x42) = *(char *)(extraout_ECX + -0x42) + (char)extraout_ECX;
  return CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(100,(char)iVar6));
}



// ==== FUN_00481e96 @ 0x481e96 (size=42) ====

/* WARNING: Instruction at (ram,0x00481ea9) overlaps instruction at (ram,0x00481ea8)
    */
/* WARNING: Control flow encountered bad instruction data */

uint FUN_00481e96(void)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined2 extraout_CX;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_EDI;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x80923;
  uVar4 = 0x1f;
  iVar3 = FUN_004772f5(0x1f,0x80923,0x7c);
  if (iVar3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = FUN_0056e6d5();
  if (iVar3 != 0) {
    FUN_004ff6e1(uVar4,uVar5);
    iVar3 = *(int *)(extraout_ECX + -0x56) * -0x3d;
    *(char *)(extraout_ECX + -0x42) = *(char *)(extraout_ECX + -0x42) + (char)extraout_ECX;
    return CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(100,(char)iVar3));
  }
  bVar2 = -(char)extraout_CX;
  *(char *)(unaff_EBP + -0x17078b40) = *(char *)(unaff_EBP + -0x17078b40) + bVar2;
  pcVar1 = (char *)((unaff_EBX - (uint)bVar2) + 0x41);
  *pcVar1 = *pcVar1 + (char)((ushort)extraout_CX >> 8);
  *unaff_EDI = bVar2;
  return (uint)bVar2;
}



// ==== FUN_00482168 @ 0x482168 (size=72) ====

/* WARNING: Instruction at (ram,0x004821a8) overlaps instruction at (ram,0x004821a7)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0048224d) */
/* WARNING: Removing unreachable block (ram,0x004821dc) */
/* WARNING: Removing unreachable block (ram,0x004821e2) */
/* WARNING: Removing unreachable block (ram,0x004821ec) */
/* WARNING: Removing unreachable block (ram,0x00482269) */
/* WARNING: Removing unreachable block (ram,0x004821af) */

undefined4 FUN_00482168(int param_1,int param_2,int param_3,int param_4,undefined4 ****param_5)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 ****ppppuVar3;
  undefined4 ****ppppuVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int extraout_EDX;
  byte *unaff_EBX;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  undefined2 in_ES;
  bool bVar7;
  bool bVar8;
  undefined4 ***pppuStack_14;
  undefined4 ***pppuStack_10;
  undefined1 auStack_c [4];
  undefined4 ***pppuStack_8;
  
  pppuStack_8 = (undefined4 ***)0x482173;
  __vbaChkstk();
  auStack_c = (undefined1  [4])param_5;
  pppuStack_10 = (undefined4 ****)0xfff8f8f8;
  pppuStack_8 = &pppuStack_14;
  if (&stack0x00000000 != &DAT_0000000c) {
    bVar7 = SCARRY4((int)auStack_c,3);
    ppppuVar3 = (undefined4 ****)(auStack_c + 3);
    goto code_r0x00482197;
  }
  *(undefined4 *)(extraout_EDX + -0x7d) = 8;
  *unaff_EBX = *unaff_EBX << 7 | *unaff_EBX >> 1;
  ppppuVar3 = (undefined4 ****)((uint)(byte)-((*unaff_EBX & 1) != 0) << 8);
  *(undefined1 *)ppppuVar3 = *(undefined1 *)ppppuVar3;
code_r0x0048219d:
  *(undefined1 *)pppuStack_8 = *(undefined1 *)ppppuVar3;
  pppuStack_8 = pppuStack_14;
  uVar6 = (undefined2)extraout_EDX;
  if (&stack0x00000000 == &DAT_00000008) {
    puVar2 = (undefined4 *)segment(in_ES,(short)unaff_EDI);
    unaff_EDI = (undefined1 *)CONCAT22((short)((uint)unaff_EDI >> 0x10),(short)unaff_EDI + 4);
    uVar5 = in(uVar6);
    *puVar2 = uVar5;
  }
  ppppuVar3 = &pppuStack_8;
  bVar7 = true;
  if (!SCARRY4((int)&pppuStack_8,3)) {
    pppuStack_8 = &pppuStack_14;
    if (&stack0x00000000 == &DAT_0000000c) {
      auStack_c[3] = 0;
    }
    ppppuVar3 = (undefined4 ****)(auStack_c + 3);
    bVar8 = true;
    if (SCARRY4((int)auStack_c,3)) goto code_r0x0048228f;
                    /* WARNING: Ignoring partial resolution of indirect */
    pppuStack_14._0_1_ = auStack_c[3];
    uVar1 = in(uVar6);
    *unaff_EDI = uVar1;
    uVar5 = in(uVar6);
    *(undefined4 *)(unaff_EDI + 1) = uVar5;
    unaff_EDI = unaff_EDI + *(int *)(unaff_ESI + 0xdc6583) + 5;
    pppuStack_8 = pppuStack_14;
    bVar7 = SCARRY4((int)&pppuStack_10,3);
    ppppuVar3 = &pppuStack_10;
  }
  ppppuVar3 = (undefined4 ****)((int)ppppuVar3 + 3);
  bVar8 = true;
  pppuStack_8 = pppuStack_14;
  if (bVar7) goto code_r0x0048228f;
  *(char *)ppppuVar3 = (char)pppuStack_14;
  pppuStack_8 = (undefined4 ****)0x40000000;
  auStack_c = (undefined1  [4])0x40000000;
  bVar7 = SCARRY4(param_2,param_4);
  ppppuVar4 = (undefined4 ****)(param_2 + param_4);
code_r0x00482270:
  ppppuVar3 = ppppuVar4;
  bVar8 = true;
  if (bVar7) goto code_r0x0048228f;
  bVar7 = SBORROW4((int)ppppuVar3,1);
  ppppuVar3 = (undefined4 ****)((int)ppppuVar3 + -1);
  do {
    bVar8 = true;
    if (bVar7) {
code_r0x0048228f:
      if (bVar8) {
code_r0x0048232f:
        auStack_c = (undefined1  [4])FUN_00482334;
        __vbaErrorOverflow();
        auStack_c = (undefined1  [4])0x0;
        pppuStack_14 = DAT_0086d6b8;
        if ((int)DAT_0086d6b8 < 0x3c) {
          if (((int)DAT_0086d6b8 < 0x28) || (0x3c < (int)DAT_0086d6b8)) {
            if (((int)DAT_0086d6b8 < 0x1e) || (0x28 < (int)DAT_0086d6b8)) {
              if (((int)DAT_0086d6b8 < 0x14) || (0x1e < (int)DAT_0086d6b8)) {
                if (((int)DAT_0086d6b8 < 10) || (0x14 < (int)DAT_0086d6b8)) {
                  if ((-1 < (int)DAT_0086d6b8) && ((int)DAT_0086d6b8 < 0xb)) {
                    auStack_c = (undefined1  [4])0xffed1c24;
                  }
                }
                else {
                  auStack_c = (undefined1  [4])0xffff7f27;
                }
              }
              else {
                auStack_c = (undefined1  [4])0xfffff200;
              }
            }
            else {
              auStack_c = (undefined1  [4])0xffb5e61d;
            }
          }
          else {
            auStack_c = (undefined1  [4])0xff22b14c;
          }
        }
        else {
          auStack_c = (undefined1  [4])0xff00ff00;
        }
        pppuStack_10 = (undefined4 ***)0x0;
        pppuStack_8 = (undefined4 ***)&stack0xfffffffc;
        uVar5 = FUN_00481e96(8,8,0x10,(short)DAT_0086d6b8,auStack_c,&pppuStack_10);
        return uVar5;
      }
      ppppuVar4 = (undefined4 ****)(param_2 + 1);
      bVar7 = true;
      auStack_c = (undefined1  [4])ppppuVar3;
      if (SCARRY4(param_2,1)) goto code_r0x00482270;
      bVar7 = SCARRY4(param_1,1);
      ppppuVar3 = (undefined4 ****)(param_1 + 1);
      pppuStack_10 = ppppuVar4;
      if (!bVar7) {
        pppuStack_14 = ppppuVar3;
        FUN_005ecef0();
        pppuStack_8 = pppuStack_10;
        if ((((!SCARRY4(param_4,0x40000000)) && (!SBORROW4(param_4 + 0x40000000,3))) &&
            (pppuStack_8 = (undefined4 ****)(param_4 + 0x3ffffffd), !SCARRY4(param_1,param_3))) &&
           (!SBORROW4(param_1 + param_3,3))) {
          pppuStack_8 = (undefined4 ****)0x40000003;
          auStack_c = (undefined1  [4])(param_1 + 3);
          if (!SCARRY4(param_1,3)) {
            pppuStack_10 = (undefined4 ***)&UNK_004822f5;
            pppuStack_8 = (undefined4 ***)0x40000003;
            FUN_005ecef0();
            pppuStack_8 = (undefined4 ***)auStack_c;
            if (((!SCARRY4(param_4,0x40000000)) && (!SBORROW4(param_4 + 0x40000000,4))) &&
               ((pppuStack_8 = (undefined4 ****)(param_4 + 0x3ffffffc), !SCARRY4(param_1,param_3) &&
                (!SBORROW4(param_1 + param_3,4))))) {
              pppuStack_8 = (undefined4 ****)0x40000004;
              auStack_c = (undefined1  [4])(param_1 + 4);
              if (!SCARRY4(param_1,4)) {
                pppuStack_10 = (undefined4 ***)&UNK_0048232b;
                pppuStack_8 = (undefined4 ***)0x40000004;
                uVar5 = FUN_005eae72();
                return uVar5;
              }
            }
          }
        }
        goto code_r0x0048232f;
      }
    }
    else {
      pppuStack_8 = ppppuVar3;
      bVar7 = SCARRY4(param_1,param_3);
      ppppuVar3 = (undefined4 ****)(param_1 + param_3);
      if (!bVar7) {
        bVar8 = SBORROW4((int)ppppuVar3,1);
        ppppuVar3 = (undefined4 ****)((int)ppppuVar3 + -1);
        goto code_r0x0048228f;
      }
    }
code_r0x00482197:
    if (!bVar7) goto code_r0x0048219d;
  } while( true );
}



// ==== FUN_00482334 @ 0x482334 (size=167) ====

void FUN_00482334(void)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  if (DAT_0086d6b8 < 0x3c) {
    if ((DAT_0086d6b8 < 0x28) || (0x3c < DAT_0086d6b8)) {
      if ((DAT_0086d6b8 < 0x1e) || (0x28 < DAT_0086d6b8)) {
        if ((DAT_0086d6b8 < 0x14) || (0x1e < DAT_0086d6b8)) {
          if ((DAT_0086d6b8 < 10) || (0x14 < DAT_0086d6b8)) {
            if ((-1 < DAT_0086d6b8) && (DAT_0086d6b8 < 0xb)) {
              uStack_8 = 0xffed1c24;
            }
          }
          else {
            uStack_8 = 0xffff7f27;
          }
        }
        else {
          uStack_8 = 0xfffff200;
        }
      }
      else {
        uStack_8 = 0xffb5e61d;
      }
    }
    else {
      uStack_8 = 0xff22b14c;
    }
  }
  else {
    uStack_8 = 0xff00ff00;
  }
  uStack_c = 0;
  FUN_00481e96(8,8,0x10,DAT_0086d6b8,uStack_8,&uStack_c);
  return;
}



// ==== FUN_004823db @ 0x4823db (size=104) ====

/* WARNING: Instruction at (ram,0x00483207) overlaps instruction at (ram,0x00483203)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00483207) */
/* WARNING: Removing unreachable block (ram,0x004831ec) */
/* WARNING: Removing unreachable block (ram,0x004831f1) */
/* WARNING: Removing unreachable block (ram,0x00482439) */
/* WARNING: Removing unreachable block (ram,0x00482ee1) */
/* WARNING: Removing unreachable block (ram,0x00482eec) */
/* WARNING: Removing unreachable block (ram,0x00482f0f) */
/* WARNING: Removing unreachable block (ram,0x00482f07) */
/* WARNING: Removing unreachable block (ram,0x00482f20) */
/* WARNING: Removing unreachable block (ram,0x00482f2d) */
/* WARNING: Removing unreachable block (ram,0x00482f98) */
/* WARNING: Removing unreachable block (ram,0x00482fa3) */
/* WARNING: Removing unreachable block (ram,0x00482fdc) */
/* WARNING: Removing unreachable block (ram,0x00482ff0) */
/* WARNING: Removing unreachable block (ram,0x00483022) */
/* WARNING: Removing unreachable block (ram,0x0048302b) */
/* WARNING: Removing unreachable block (ram,0x00482ff5) */
/* WARNING: Removing unreachable block (ram,0x00483003) */
/* WARNING: Removing unreachable block (ram,0x0048300e) */
/* WARNING: Removing unreachable block (ram,0x00483017) */
/* WARNING: Removing unreachable block (ram,0x00483035) */
/* WARNING: Removing unreachable block (ram,0x0048303b) */
/* WARNING: Removing unreachable block (ram,0x00483044) */
/* WARNING: Removing unreachable block (ram,0x00483059) */
/* WARNING: Removing unreachable block (ram,0x00483082) */
/* WARNING: Removing unreachable block (ram,0x0048307a) */
/* WARNING: Removing unreachable block (ram,0x00483093) */
/* WARNING: Removing unreachable block (ram,0x004830a3) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004823db(void)

{
  char cVar1;
  int ****ppppiVar2;
  undefined1 *puVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint in_EAX;
  uint uVar8;
  short *psVar9;
  int iVar10;
  short extraout_var;
  char ******unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *puVar11;
  bool bVar12;
  bool bVar13;
  ushort uVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST1;
  undefined4 uStack_90;
  short sStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 *puStack_70;
  char *******pppppppcStack_6c;
  char ******ppppppcStack_60;
  int **ppiStack_5c;
  undefined *puStack_58;
  int ****ppppiStack_54;
  int ****ppppiStack_50;
  int ****ppppiStack_4c;
  int ****ppppiStack_48;
  int ****ppppiStack_44;
  int ****ppppiStack_40;
  short *psStack_3c;
  int ****ppppiStack_38;
  short *psStack_34;
  int ****ppppiStack_30;
  short *psStack_2c;
  int ****ppppiStack_28;
  int ****ppppiStack_24;
  short *psVar17;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  code *pcStack_8;
  
  if (0 < DAT_0086d624) {
    return in_EAX;
  }
  if (180.0 <= _DAT_0086c29c) {
    _DAT_0086c29c = 0.0;
  }
  else {
    _DAT_0086c29c = _DAT_0086c29c + 0.125;
  }
  uVar8 = DAT_0086c2a0 + 1;
  if (!SCARRY4(DAT_0086c2a0,1)) {
    if (DAT_0086d088 == 4) {
      DAT_0086c2a0 = uVar8;
      return uVar8;
    }
    pcStack_8 = (code *)0x482437;
    DAT_0086c2a0 = uVar8;
    uVar8 = FUN_004a15d4();
    return uVar8;
  }
  pcStack_8 = FUN_00482443;
  __vbaErrorOverflow();
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  pcStack_8 = (code *)&DAT_00401818;
  puVar3 = &stack0xffffffe0;
  if (DAT_0086d088 == 4) {
LAB_00482773:
    puStack_c = puVar3;
    if (DAT_0086d624 < 1) {
      ppppiStack_24 = (int ****)0x482788;
      FUN_0052b23c();
    }
    else {
      ppppiStack_24 = (int ****)0x482781;
      FUN_0052af67();
    }
    ppppiStack_24 = (int ****)&DAT_00482798;
    ppppiStack_28 = (int ****)&stack0xffffffe4;
    psStack_2c = (short *)0x482797;
    uVar8 = __vbaAryUnlock();
    return uVar8;
  }
  ppppiStack_24 = DAT_0086c0f8;
  ppppiStack_28 = (int ****)0x482488;
  FUN_00477387();
  puVar11 = unaff_ESI;
  psVar9 = (short *)&DAT_00000001;
  do {
    psVar17 = psVar9;
    puVar3 = puStack_c;
    if ((int)ppppiStack_28 < (int)psVar17) goto LAB_00482773;
    ppppiStack_24 = DAT_0086c0f8;
    ppppiStack_28 = (int ****)&stack0xffffffe4;
    psStack_2c = (short *)0x4824c7;
    __vbaAryLock();
    psStack_2c = (short *)0x4824d2;
    ppppiStack_28 = (int ****)unaff_ESI;
    ppppiStack_24 = (int ****)psVar17;
    psVar9 = (short *)__vbaDerefAry1();
    if (psVar9[0x78] < 1) {
      uVar14 = 0;
      if (60.0 <= *(float *)(psVar9 + 0xb6)) {
        *(float *)(psVar9 + 0xb6) = *(float *)(psVar9 + 0xb6) - 60.0;
        bVar12 = true;
        goto LAB_00482516;
      }
      if (psVar9[0x72] == 0) {
        if (psVar9[0x33] == 0) {
          if (*(int *)(psVar9 + 100) < 1) {
            if (*(char *)((int)psVar9 + 0x189) == '\x05') {
              *(float *)(psVar9 + 0xb6) = *(float *)(psVar9 + 0xb6) + 0.2;
            }
            else if (*(char *)((int)psVar9 + 0x189) == '\t') {
              *(float *)(psVar9 + 0xb6) = *(float *)(psVar9 + 0xb6) + 1.0;
            }
            else if ((((*(int *)(psVar9 + 2) == 8) && (psVar9[0x2e] != 0)) &&
                     (*(int *)(psVar9 + 0x98) == 0)) && ((psVar9[0x38] == 0 && (*psVar9 != 4)))) {
              *(float *)(psVar9 + 0xb6) = *(float *)(psVar9 + 0xb6) + 0.125;
              if (3.0 <= *(float *)(psVar9 + 0xb6)) {
                psVar9[0xb6] = 0;
                psVar9[0xb7] = 0;
              }
            }
            else {
              if ((char)psVar9[0xb8] == '\0') {
                fVar15 = (float10)*(float *)(psVar9 + 0xb6) + (float10)0.125;
                if (DAT_0086c000 == 0) {
                  fVar16 = (float10)*(float *)(psVar9 + 0x1a) / (float10)18.0;
                }
                else {
                  ppppiStack_24 = (int ****)0x41900000;
                  ppppiStack_28 = (int ****)0x4826c2;
                  fVar16 = (float10)_adj_fdiv_m32();
                  fVar15 = extraout_ST1;
                }
                bVar12 = false;
                if ((uVar14 & 0xd) == 0) {
                  *(float *)(psVar9 + 0xb6) = (float)(ABS(fVar16) + fVar15);
                  bVar12 = false;
                  if ((uVar14 & 0xd) == 0) goto LAB_0048249d;
                }
LAB_00482516:
                bVar13 = false;
                if (bVar12) goto LAB_0048249d;
              }
              else {
                *(float *)(psVar9 + 0xb6) = *(float *)(psVar9 + 0xb6) + 0.125;
                bVar13 = true;
              }
              if (!bVar13) {
LAB_004827a7:
                uVar8 = __vbaFPException();
                return uVar8;
              }
            }
          }
          else {
            *(float *)(psVar9 + 0xb6) = *(float *)(psVar9 + 0xb6) + 0.125;
          }
        }
        else {
          ppppiStack_28 = (int ****)&DAT_00000006;
          psStack_2c = (short *)0x4826ef;
          ppppiStack_24 = (int ****)psVar17;
          sVar7 = FUN_005cf733();
          ppppiStack_30 = (int ****)0x7;
          psStack_34 = (short *)0x482701;
          psStack_2c = psVar17;
          sVar4 = FUN_005cf733();
          ppppiStack_38 = (int ****)0x8;
          psStack_3c = (short *)0x48271b;
          psStack_34 = psVar17;
          sVar5 = FUN_005cf733();
          ppppiStack_40 = (int ****)0x9;
          ppppiStack_44 = (int ****)0x482735;
          psStack_3c = psVar17;
          sVar6 = FUN_005cf733();
          puVar11 = (undefined1 *)(uint)(((sVar7 == 0 && sVar4 == 0) && sVar5 == 0) && sVar6 == 0);
          if ((puVar11 == (undefined1 *)0x0) &&
             (*(float *)(psVar9 + 0xb6) = *(float *)(psVar9 + 0xb6) + 0.2, (uVar14 & 0xd) != 0))
          goto LAB_004827a7;
        }
      }
    }
LAB_0048249d:
    ppppiStack_24 = (int ****)&stack0xffffffe4;
    ppppiStack_28 = (int ****)0x48276e;
    __vbaAryUnlock();
    psVar9 = (short *)((int)psVar17 + (int)ppppiStack_24);
  } while (!SCARRY4((int)psVar17,(int)ppppiStack_24));
  ppppiStack_24 = (int ****)FUN_004827b1;
  __vbaErrorOverflow();
  ppppiStack_24 = (int ****)0x4827bc;
  __vbaChkstk();
  ppppiStack_24 = (int ****)0x4827c8;
  __vbaStrCopy();
  if (*psVar17 == 0) {
    psStack_2c = (short *)0x1c;
    ppppiStack_24 = (int ****)0x4827e4;
    FUN_005cd7f0();
    ppppiStack_24 = (int ****)0x4827e9;
    DAT_0086d6bc = (int ****)FUN_005cecaf();
  }
  FUN_005cc296();
  psStack_2c = (short *)(*(code *)(*DAT_0086d0e0)[0x29])();
  if ((int)psStack_2c < 0) {
    ppppiStack_24 = (int ****)&DAT_00426488;
    ppppiStack_28 = DAT_0086d0e0;
    ppppiStack_30 = (int ****)0x48282b;
    __vbaHresultCheckObj();
  }
  ppppiStack_24 = (int ****)0x0;
  ppppiStack_28 = (int ****)0xff000000;
  psStack_2c = (short *)0x3;
  ppppiStack_30 = (int ****)0x0;
  psStack_34 = (short *)0x0;
  ppppiStack_38 = DAT_0086d0e0;
  psStack_3c = (short *)0x48285a;
  ppppiStack_30 = (int ****)(*(code *)(*DAT_0086d0e0)[0x2b])();
  if ((int)ppppiStack_30 < 0) {
    psStack_3c = (short *)0xac;
    ppppiStack_40 = (int ****)&DAT_00426488;
    ppppiStack_44 = DAT_0086d0e0;
    ppppiStack_4c = (int ****)0x48287d;
    ppppiStack_48 = ppppiStack_30;
    ppppiStack_38 = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_38 = (int ****)0x0;
  }
  psStack_3c = (short *)0x50;
  ppppiStack_40 = DAT_0086d214;
  ppppiStack_44 = (int ****)0x482898;
  ppppiStack_30 = (int ****)(*(code *)(*DAT_0086d214)[8])();
  uVar14 = 0;
  if ((int)ppppiStack_30 < 0) {
    ppppiStack_44 = (int ****)0x20;
    ppppiStack_48 = (int ****)&DAT_00426960;
    ppppiStack_4c = DAT_0086d214;
    ppppiStack_54 = (int ****)0x4828b8;
    ppppiStack_50 = ppppiStack_30;
    psStack_3c = (short *)__vbaHresultCheckObj();
  }
  else {
    psStack_3c = (short *)0x0;
  }
  DAT_0086d2c0 = 0xffff;
  ppppiStack_44 = (int ****)0x4828ce;
  FUN_0047f0db();
  if (DAT_0086ca02 != 0) goto LAB_004829bc;
  ppppiStack_44 = (int ****)0x31;
  ppppiStack_48 = (int ****)0x4828e4;
  ppppiStack_28 = (int ****)FUN_006ac61f();
  if (ppppiStack_28 != (int ****)0x0) {
    ppppiStack_44 = DAT_0086d6bc;
    ppppiStack_48 = (int ****)0x1;
    ppppiStack_50 = (int ****)&DAT_00482903;
    ppppiStack_4c = ppppiStack_28;
                    /* WARNING: Could not recover jumptable at 0x004828fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*_DAT_00872a94)();
    return uVar8;
  }
  ppppiStack_44 = (int ****)0x0;
  ppppiStack_48 = (int ****)0x0;
  ppppiStack_4c = (int ****)0x1;
  ppppiStack_50 = (int ****)0x482918;
  FUN_0056196d();
  if (DAT_0086c118 == 0) {
    ppppiStack_24 = (int ****)0x186;
  }
  else {
    ppppiStack_24 = (int ****)0x168;
  }
  psStack_34 = (short *)0xffffffff;
  ppppiStack_38 = (int ****)0x0;
  psStack_3c = (short *)0x0;
  ppppiStack_40 = (int ****)0x1;
  ppppiStack_44 = DAT_0086c0f8;
  ppppiStack_48 = (int ****)0x48294a;
  iVar10 = __vbaDerefAry1();
  ppppiStack_40 = (int ****)(0x144 - *(int *)(iVar10 + 0x30));
  bVar12 = true;
  if (SBORROW4(0x144,*(int *)(iVar10 + 0x30))) {
LAB_00482998:
    if (bVar12) {
      ppppiStack_40 = (int ****)0x482a5c;
      __vbaErrorOverflow();
      psStack_3c = (short *)0xc0;
      ppppiStack_40 = (int ****)0x832db;
      ppppiStack_44 = (int ****)0x1e;
      ppppiStack_48 = (int ****)0x482a6d;
      uVar8 = FUN_004772f5();
      if (uVar8 != 0) {
        puVar11[-0x7d] = puVar11[-0x7d] | (byte)(uVar8 >> 8);
        return uVar8 | 0x86d6c0;
      }
      ppppiStack_48 = (int ****)0x482a76;
      iVar10 = func_0x004b230d();
      if (iVar10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      ppppiStack_48 = (int ****)0x482a7f;
      func_0x004e8e9c();
      ppppiStack_48 = (int ****)0x482a84;
      func_0x003eaf1a();
      out(*puVar11,extraout_var >> 0xf);
      if (*(int *)(DAT_0086d884 + 0x10) == 0) {
        ppppiStack_48 = (int ****)0x482a9f;
        str_2224_Super_Mario_Bros_X_n_n_n_n_n_n_nCreated_By_n_nAn();
        ppppiStack_48 = (int ****)0x482aa7;
        __vbaStrCopy();
        ppppiStack_40 = (int ****)0x482ab2;
        iVar10 = FUN_00477292();
        if (iVar10 < 1) {
          ppppiStack_40 = (int ****)0x0;
          ppppiStack_44 = (int ****)0xffffffff;
          ppppiStack_48 = (int ****)0x1;
          ppppiStack_4c = (int ****)0x0;
          ppppiStack_50 = (int ****)0x482b05;
          str_2531_s();
          ppppiStack_4c = ppppiStack_44;
          ppppiStack_50 = (int ****)0x482b0d;
          rtcReplace();
          ppppiStack_38 = (int ****)0x482b17;
          __vbaStrMove();
        }
        else {
          ppppiStack_40 = (int ****)0x0;
          ppppiStack_44 = (int ****)0xffffffff;
          ppppiStack_48 = (int ****)0x1;
          ppppiStack_4c = (int ****)DAT_0086d620;
          ppppiStack_50 = (int ****)0x482ac7;
          str_3108_n_n_n_n();
          ppppiStack_50 = (int ****)0x482acc;
          __vbaStrCat();
          ppppiStack_48 = (int ****)0x482ad6;
          ppppiStack_48 = (int ****)__vbaStrMove();
          ppppiStack_4c = (int ****)0x482adc;
          str_2531_s();
          ppppiStack_4c = ppppiStack_44;
          ppppiStack_50 = (int ****)0x482ae4;
          rtcReplace();
          ppppiStack_38 = (int ****)0x482aee;
          __vbaStrMove();
          ppppiStack_38 = (int ****)&UNK_00482af6;
          __vbaFreeStr();
        }
        ppppiStack_38 = (int ****)0x0;
        psStack_3c = (short *)0xffffffff;
        ppppiStack_40 = (int ****)0x1;
        ppppiStack_44 = (int ****)0x482b22;
        str_888_unnamed();
        ppppiStack_44 = (int ****)0x482b27;
        str_3022_n();
        ppppiStack_48 = (int ****)0x482b2f;
        rtcReplace();
        ppppiStack_30 = (int ****)0x482b39;
        __vbaStrMove();
        ppppiStack_30 = (int ****)0x482b3e;
        str_888_unnamed();
        uStack_80 = ppppiStack_40;
        uStack_88 = 8;
        ppppiStack_40 = (int ****)0x482b52;
        __vbaVarDup();
        puStack_58 = (undefined *)0x0;
        ppppiStack_40 = (int ****)0x0;
        ppppiStack_44 = (int ****)0xffffffff;
        ppppiStack_48 = (int ****)&stack0xffffff98;
        ppppiStack_4c = (int ****)0x482b6f;
        ppppiStack_4c = (int ****)__vbaStrMove();
        ppppiStack_50 = (int ****)&uStack_78;
        ppppiStack_54 = (int ****)0x482b79;
        rtcSplit();
        ppppiStack_40 = (int ****)&uStack_78;
        ppppiStack_44 = (int ****)0x2008;
        ppppiStack_48 = (int ****)0x482b87;
        uStack_90 = __vbaAryVar();
        ppppiStack_40 = (int ****)&uStack_90;
        ppppiStack_44 = (int ****)(DAT_0086d884 + 0x14);
        ppppiStack_48 = (int ****)0x482b9c;
        __vbaAryCopy();
        ppppiStack_40 = (int ****)&puStack_58;
        ppppiStack_44 = (int ****)&ppppiStack_54;
        ppppiStack_48 = (int ****)0x2;
        ppppiStack_4c = (int ****)0x482bab;
        __vbaFreeStrList();
        ppppiStack_40 = (int ****)&uStack_78;
        ppppiStack_44 = (int ****)&stack0xffffff98;
        ppppiStack_48 = (int ****)0x2;
        ppppiStack_4c = (int ****)0x482bbd;
        __vbaFreeVarList();
        ppppiStack_40 = (int ****)0x0;
        ppppiStack_44 = (int ****)0xfffffffc;
        ppppiStack_48 = (int ****)0x482bc9;
        FUN_005ccf39();
      }
      if (SCARRY4(*(int *)(DAT_0086d884 + 0x10),1)) {
LAB_00482f9d:
        ppppiStack_48 = (int ****)FUN_00483135;
        __vbaErrorOverflow();
        ppppiStack_48 = (int ****)&DAT_0086d798;
        DAT_0086d7b4 = psStack_3c;
        DAT_0086d7b8 = ppppiStack_38;
        DAT_0086d79c = (int)psStack_34;
        ppppiStack_4c = (int ****)0x0;
        ppppiStack_50 = (int ****)((int)psStack_34 + -1);
        if (SBORROW4((int)psStack_34,1)) {
          ppppiStack_50 = (int ****)FUN_0048319e;
          ppppiStack_44 = (int ****)&stack0xffffffe0;
          __vbaErrorOverflow();
          puStack_58 = &DAT_0040c026;
          ppiStack_5c = ExceptionList;
          ExceptionList = &ppiStack_5c;
          ppppiStack_4c = (int ****)&ppppiStack_44;
          __vbaChkstk();
          ppppiStack_54 = (int ****)&stack0xffffff98;
          ppppiStack_50 = (int ****)&DAT_00401860;
          puStack_70 = &DAT_0086d798;
          uStack_7c = 0;
          ppppppcStack_60 = unaff_EBX;
          ppppiVar2 = (int ****)&stack0xffffff98;
          if (DAT_0086d798 != 0) {
            pppppppcStack_6c = (char *******)0x483208;
            iVar10 = FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
            cVar1 = *(char *)(iVar10 - (int)unaff_EBX[-0x1ffc3f90]);
            ppppppcStack_60 =
                 (char ******)
                 CONCAT31((int3)((uint)(iVar10 - (int)unaff_EBX[-0x1ffc3f90]) >> 8),cVar1);
            *(char *)ppppppcStack_60 = *(char *)ppppppcStack_60 + cVar1;
            ppppiVar2 = ppppiStack_54;
          }
          ppppiStack_54 = ppppiVar2;
          pppppppcStack_6c = (char *******)ppppppcStack_60;
          puStack_70 = (undefined4 *)0x1;
          puStack_74 = &DAT_0042071c;
          uStack_78 = 1;
          uStack_7c = 0xc;
          uStack_80 = 0;
          uStack_84 = 0x48322e;
          __vbaRedimPreserve();
          pppppppcStack_6c = (char *******)&pppppppcStack_6c;
          puStack_70 = (undefined4 *)0x48323f;
          __vbaAryLock();
          puStack_70 = (undefined4 *)0x48324a;
          puStack_74 = (undefined *)__vbaDerefAry1();
          __vbaStrCopy();
          *(short **)((int)puStack_74 + 4) = psStack_3c;
          *(int *****)((int)puStack_74 + 8) = ppppiStack_40;
          puStack_74 = (undefined *)0x0;
          __vbaAryUnlock();
          puStack_70 = (undefined4 *)0x0;
          uVar8 = __vbaAryUnlock();
          return uVar8;
        }
        ppppiStack_54 = (int ****)0x1;
        puStack_58 = (undefined *)0x0;
        ppiStack_5c = (int **)&DAT_0086d7a0;
        ppppiStack_44 = (int ****)&stack0xffffffe0;
        __vbaRedim();
        ppppiStack_4c = ppppiStack_48;
        ppppiStack_50 = (int ****)&DAT_0042071c;
        ppppiStack_54 = (int ****)0x483191;
        uVar8 = __vbaErase();
        return uVar8;
      }
      *(int *)(DAT_0086d884 + 0x10) = *(int *)(DAT_0086d884 + 0x10) + 1;
      ppppiStack_48 = (int ****)0x1b;
      ppppiStack_4c = (int ****)0x482bea;
      sStack_8c = api_Shell32_GetAsyncKeyState();
      psStack_3c = (short *)0x482bf3;
      __vbaSetSystemError();
      bVar12 = -1 < sStack_8c;
      psStack_3c = (short *)0x1;
      ppppiStack_40 = (int ****)0xa;
      ppppiStack_44 = (int ****)0x482c06;
      sVar7 = FUN_005cf733();
      unaff_EBX = (char ******)(uint)(bVar12 && sVar7 == 0);
      if (unaff_EBX == (char ******)0x0) {
        *(undefined4 *)(DAT_0086d884 + 0x10) = 0x13ec;
      }
      if (*(int *)(DAT_0086d884 + 0x10) < 0x4b) {
        ppppiStack_44 = (int ****)0xff000000;
        if (DAT_0086c000 != 0) {
          ppppiStack_48 = (int ****)0x4052c000;
          ppppiStack_4c = (int ****)0x0;
          ppppiStack_50 = (int ****)0x482c5c;
          _adj_fdiv_m64();
        }
        if (SBORROW4(0x4b,*(int *)(DAT_0086d884 + 0x10))) goto LAB_00482f9d;
        ppppiStack_48 = (int ****)0x4b;
        if ((uVar14 & 0xd) == 0) {
          ppppiStack_48 = (int ****)0x482c94;
          ppppiStack_48 = (int ****)__vbaFpI4();
          ppppiStack_4c = (int ****)0x320;
          ppppiStack_50 = (int ****)0x0;
          ppppiStack_54 = (int ****)0x0;
          puStack_58 = (undefined *)0x482ca3;
          FUN_005eae72();
          psStack_3c = (short *)0xff000000;
          ppppiStack_40 = (int ****)0x258;
          ppppiStack_44 = (int ****)0x320;
          if (DAT_0086c000 != 0) {
            ppppiStack_48 = (int ****)0x4052c000;
            ppppiStack_4c = (int ****)0x0;
            ppppiStack_50 = (int ****)0x482cda;
            _adj_fdiv_m64();
          }
          if ((uVar14 & 0xd) == 0) {
            ppppiStack_48 = (int ****)0x482d03;
            ppppiStack_48 = (int ****)__vbaFpI4();
            ppppiStack_4c = (int ****)0x0;
            ppppiStack_50 = (int ****)0x482ec0;
            uVar8 = FUN_005eae72();
            return uVar8;
          }
        }
      }
      else {
        if ((*(int *)(DAT_0086d884 + 0x10) < 0x125d) || (5000 < *(int *)(DAT_0086d884 + 0x10))) {
          if ((*(int *)(DAT_0086d884 + 0x10) < 0x1389) || (0x13eb < *(int *)(DAT_0086d884 + 0x10)))
          {
            if (0x13eb < *(int *)(DAT_0086d884 + 0x10)) {
              ppppiStack_44 = (int ****)0xff000000;
              ppppiStack_48 = (int ****)0x258;
              ppppiStack_4c = (int ****)0x320;
              ppppiStack_50 = (int ****)0x0;
              ppppiStack_54 = (int ****)0x0;
              puStack_58 = (undefined *)0x482e96;
              FUN_005eae72();
              *(undefined4 *)(DAT_0086d884 + 0x10) = 0;
              if (DAT_0086d77c == 0) {
                _DAT_0086d794 = 0xffff;
              }
              else {
                psStack_3c = (short *)0x0;
                ppppiStack_40 = (int ****)0x0;
                ppppiStack_44 = (int ****)0x482eb1;
                FUN_0048b3bb();
              }
              psStack_3c = (short *)&DAT_0048311c;
              ppppiStack_40 = (int ****)0x483113;
              __vbaFreeStr();
              ppppiStack_40 = (int ****)0x48311b;
              uVar8 = __vbaFreeStr();
              return uVar8;
            }
          }
          else {
            ppppiStack_44 = (int ****)0xff000000;
            ppppiStack_48 = (int ****)0x258;
            ppppiStack_4c = (int ****)0x320;
            ppppiStack_50 = (int ****)0x0;
            ppppiStack_54 = (int ****)0x0;
            puStack_58 = (undefined *)0x482e51;
            FUN_005eae72();
            if (*(int *)(DAT_0086d884 + 0x10) == 0x13a6) {
              psStack_3c = (short *)0x3e8;
              ppppiStack_40 = (int ****)0x482e69;
              api_SDL2MixerVB_Mix_FadeOutMusic();
              psStack_3c = (short *)0x482e6e;
              __vbaSetSystemError();
            }
          }
          psStack_3c = *(short **)(DAT_0086d884 + 0x14);
          ppppiStack_40 = (int ****)&UNK_00482ecd;
          FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        ppppiStack_44 = (int ****)0xff000000;
        if (DAT_0086c000 != 0) {
          ppppiStack_48 = (int ****)0x4072c000;
          ppppiStack_4c = (int ****)0x0;
          ppppiStack_50 = (int ****)0x482d6f;
          _adj_fdiv_m64();
        }
        bVar12 = (uVar14 & 0xd) == 0;
        while (bVar12) {
          ppppiStack_48 = (int ****)0x482d8a;
          ppppiStack_48 = (int ****)__vbaFpI4();
          ppppiStack_4c = (int ****)0x320;
          ppppiStack_50 = (int ****)0x0;
          ppppiStack_54 = (int ****)0x0;
          puStack_58 = (undefined *)0x482d99;
          FUN_005eae72();
          psStack_3c = (short *)0xff000000;
          ppppiStack_40 = (int ****)0x258;
          ppppiStack_44 = (int ****)0x320;
          if (DAT_0086c000 != 0) {
            ppppiStack_48 = (int ****)0x4072c000;
            ppppiStack_4c = (int ****)0x0;
            ppppiStack_50 = (int ****)0x482dd0;
            _adj_fdiv_m64();
          }
          if (SBORROW4(5000,*(int *)(DAT_0086d884 + 0x10))) goto LAB_00482f9d;
          bVar12 = false;
          if ((uVar14 & 0xd) == 0) {
            ppppiStack_48 = (int ****)0x482e10;
            ppppiStack_48 = (int ****)__vbaFpI4();
            ppppiStack_4c = (int ****)0x0;
            ppppiStack_50 = (int ****)0x482ec0;
            uVar8 = FUN_005eae72();
            return uVar8;
          }
        }
      }
      uVar8 = __vbaFPException();
      return uVar8;
    }
    ppppiStack_44 = (int ****)0x1a4;
    ppppiStack_48 = (int ****)0x2;
    ppppiStack_4c = (int ****)0x4829ab;
    FUN_0056a1e5();
  }
  else {
    ppppiStack_44 = ppppiStack_24;
    ppppiStack_48 = (int ****)0x1;
    ppppiStack_4c = (int ****)0x482963;
    FUN_0056a1e5();
    if (DAT_0086c118 != 0) {
      ppppiStack_44 = (int ****)0x0;
      ppppiStack_48 = (int ****)0x0;
      ppppiStack_4c = (int ****)0x2;
      ppppiStack_50 = (int ****)0x482979;
      FUN_0056196d();
      psStack_34 = (short *)0xffffffff;
      ppppiStack_38 = (int ****)0x0;
      psStack_3c = (short *)0xffffffff;
      ppppiStack_40 = (int ****)0x2;
      ppppiStack_44 = DAT_0086c0f8;
      ppppiStack_48 = (int ****)0x482990;
      iVar10 = __vbaDerefAry1();
      bVar12 = SBORROW4(0x144,*(int *)(iVar10 + 0x30));
      ppppiStack_40 = (int ****)(0x144 - *(int *)(iVar10 + 0x30));
      goto LAB_00482998;
    }
  }
  ppppiStack_44 = (int ****)0x0;
  ppppiStack_48 = (int ****)0x14b;
  ppppiStack_4c = (int ****)&DAT_00000162;
  ppppiStack_50 = (int ****)0x4829bc;
  FUN_0055f7c7();
LAB_004829bc:
  DAT_0086d2c0 = 0;
  ppppiStack_44 = DAT_0086d214;
  ppppiStack_48 = (int ****)0x4829d4;
  ppppiStack_30 = (int ****)(*(code *)(*DAT_0086d214)[0xb])();
  if ((int)ppppiStack_30 < 0) {
    ppppiStack_48 = (int ****)0x2c;
    ppppiStack_4c = (int ****)&DAT_00426960;
    ppppiStack_50 = DAT_0086d214;
    puStack_58 = (undefined *)0x4829f4;
    ppppiStack_54 = ppppiStack_30;
    ppppiStack_40 = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_40 = (int ****)0x0;
  }
  ppppiStack_48 = DAT_0086d0e0;
  ppppiStack_4c = (int ****)0x482a10;
  ppppiStack_30 = (int ****)(*(code *)(*DAT_0086d0e0)[0x2a])();
  if ((int)ppppiStack_30 < 0) {
    ppppiStack_4c = (int ****)0xa8;
    ppppiStack_50 = (int ****)&DAT_00426488;
    ppppiStack_54 = DAT_0086d0e0;
    ppiStack_5c = (int **)0x482a33;
    puStack_58 = (undefined *)ppppiStack_30;
    ppppiStack_44 = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_44 = (int ****)0x0;
  }
  ppppiStack_4c = (int ****)0x482a41;
  FUN_00479504();
  if ((int)*psVar17 == 0) {
    DAT_0086d6c0 = 0xffff;
  }
  return (int)*psVar17;
}



// ==== FUN_00482443 @ 0x482443 (size=863) ====

/* WARNING: Instruction at (ram,0x00483207) overlaps instruction at (ram,0x00483203)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004831ec) */
/* WARNING: Removing unreachable block (ram,0x004831f1) */
/* WARNING: Removing unreachable block (ram,0x00483207) */
/* WARNING: Removing unreachable block (ram,0x00482ee1) */
/* WARNING: Removing unreachable block (ram,0x00482eec) */
/* WARNING: Removing unreachable block (ram,0x00482f0f) */
/* WARNING: Removing unreachable block (ram,0x00482f07) */
/* WARNING: Removing unreachable block (ram,0x00482f20) */
/* WARNING: Removing unreachable block (ram,0x00482f2d) */
/* WARNING: Removing unreachable block (ram,0x00482f98) */
/* WARNING: Removing unreachable block (ram,0x00482fa3) */
/* WARNING: Removing unreachable block (ram,0x00482fdc) */
/* WARNING: Removing unreachable block (ram,0x00482ff0) */
/* WARNING: Removing unreachable block (ram,0x00483022) */
/* WARNING: Removing unreachable block (ram,0x0048302b) */
/* WARNING: Removing unreachable block (ram,0x00482ff5) */
/* WARNING: Removing unreachable block (ram,0x00483003) */
/* WARNING: Removing unreachable block (ram,0x0048300e) */
/* WARNING: Removing unreachable block (ram,0x00483017) */
/* WARNING: Removing unreachable block (ram,0x00483035) */
/* WARNING: Removing unreachable block (ram,0x0048303b) */
/* WARNING: Removing unreachable block (ram,0x00483044) */
/* WARNING: Removing unreachable block (ram,0x00483059) */
/* WARNING: Removing unreachable block (ram,0x00483082) */
/* WARNING: Removing unreachable block (ram,0x0048307a) */
/* WARNING: Removing unreachable block (ram,0x00483093) */
/* WARNING: Removing unreachable block (ram,0x004830a3) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00482443(void)

{
  char cVar1;
  int ****ppppiVar2;
  undefined1 *puVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  short extraout_var;
  char ******unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *puVar11;
  bool bVar12;
  bool bVar13;
  ushort uVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST1;
  undefined4 uStack_90;
  short sStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 *puStack_70;
  char *******pppppppcStack_6c;
  char ******ppppppcStack_60;
  int **ppiStack_5c;
  undefined *puStack_58;
  int ****ppppiStack_54;
  int ****ppppiStack_50;
  int ****ppppiStack_4c;
  int ****ppppiStack_48;
  int ****ppppiStack_44;
  int ****ppppiStack_40;
  short *psStack_3c;
  int ****ppppiStack_38;
  short *psStack_34;
  int ****ppppiStack_30;
  short *psStack_2c;
  int ****ppppiStack_28;
  int ****ppppiStack_24;
  short *psVar17;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401818;
  puVar3 = &stack0xffffffe0;
  if (DAT_0086d088 == 4) {
LAB_00482773:
    puStack_c = puVar3;
    if (DAT_0086d624 < 1) {
      ppppiStack_24 = (int ****)0x482788;
      FUN_0052b23c();
    }
    else {
      ppppiStack_24 = (int ****)0x482781;
      FUN_0052af67();
    }
    ppppiStack_24 = (int ****)&DAT_00482798;
    ppppiStack_28 = (int ****)&stack0xffffffe4;
    psStack_2c = (short *)0x482797;
    uVar9 = __vbaAryUnlock();
    return uVar9;
  }
  ppppiStack_24 = DAT_0086c0f8;
  ppppiStack_28 = (int ****)0x482488;
  FUN_00477387();
  puVar11 = unaff_ESI;
  psVar8 = (short *)&DAT_00000001;
  do {
    psVar17 = psVar8;
    puVar3 = puStack_c;
    if ((int)ppppiStack_28 < (int)psVar17) goto LAB_00482773;
    ppppiStack_24 = DAT_0086c0f8;
    ppppiStack_28 = (int ****)&stack0xffffffe4;
    psStack_2c = (short *)0x4824c7;
    __vbaAryLock();
    psStack_2c = (short *)0x4824d2;
    ppppiStack_28 = (int ****)unaff_ESI;
    ppppiStack_24 = (int ****)psVar17;
    psVar8 = (short *)__vbaDerefAry1();
    if (psVar8[0x78] < 1) {
      uVar14 = 0;
      if (60.0 <= *(float *)(psVar8 + 0xb6)) {
        *(float *)(psVar8 + 0xb6) = *(float *)(psVar8 + 0xb6) - 60.0;
        bVar12 = true;
        goto LAB_00482516;
      }
      if (psVar8[0x72] == 0) {
        if (psVar8[0x33] == 0) {
          if (*(int *)(psVar8 + 100) < 1) {
            if (*(char *)((int)psVar8 + 0x189) == '\x05') {
              *(float *)(psVar8 + 0xb6) = *(float *)(psVar8 + 0xb6) + 0.2;
            }
            else if (*(char *)((int)psVar8 + 0x189) == '\t') {
              *(float *)(psVar8 + 0xb6) = *(float *)(psVar8 + 0xb6) + 1.0;
            }
            else if ((((*(int *)(psVar8 + 2) == 8) && (psVar8[0x2e] != 0)) &&
                     (*(int *)(psVar8 + 0x98) == 0)) && ((psVar8[0x38] == 0 && (*psVar8 != 4)))) {
              *(float *)(psVar8 + 0xb6) = *(float *)(psVar8 + 0xb6) + 0.125;
              if (3.0 <= *(float *)(psVar8 + 0xb6)) {
                psVar8[0xb6] = 0;
                psVar8[0xb7] = 0;
              }
            }
            else {
              if ((char)psVar8[0xb8] == '\0') {
                fVar15 = (float10)*(float *)(psVar8 + 0xb6) + (float10)0.125;
                if (DAT_0086c000 == 0) {
                  fVar16 = (float10)*(float *)(psVar8 + 0x1a) / (float10)18.0;
                }
                else {
                  ppppiStack_24 = (int ****)0x41900000;
                  ppppiStack_28 = (int ****)0x4826c2;
                  fVar16 = (float10)_adj_fdiv_m32();
                  fVar15 = extraout_ST1;
                }
                bVar12 = false;
                if ((uVar14 & 0xd) == 0) {
                  *(float *)(psVar8 + 0xb6) = (float)(ABS(fVar16) + fVar15);
                  bVar12 = false;
                  if ((uVar14 & 0xd) == 0) goto LAB_0048249d;
                }
LAB_00482516:
                bVar13 = false;
                if (bVar12) goto LAB_0048249d;
              }
              else {
                *(float *)(psVar8 + 0xb6) = *(float *)(psVar8 + 0xb6) + 0.125;
                bVar13 = true;
              }
              if (!bVar13) {
LAB_004827a7:
                uVar9 = __vbaFPException();
                return uVar9;
              }
            }
          }
          else {
            *(float *)(psVar8 + 0xb6) = *(float *)(psVar8 + 0xb6) + 0.125;
          }
        }
        else {
          ppppiStack_28 = (int ****)&DAT_00000006;
          psStack_2c = (short *)0x4826ef;
          ppppiStack_24 = (int ****)psVar17;
          sVar7 = FUN_005cf733();
          ppppiStack_30 = (int ****)0x7;
          psStack_34 = (short *)0x482701;
          psStack_2c = psVar17;
          sVar4 = FUN_005cf733();
          ppppiStack_38 = (int ****)0x8;
          psStack_3c = (short *)0x48271b;
          psStack_34 = psVar17;
          sVar5 = FUN_005cf733();
          ppppiStack_40 = (int ****)0x9;
          ppppiStack_44 = (int ****)0x482735;
          psStack_3c = psVar17;
          sVar6 = FUN_005cf733();
          puVar11 = (undefined1 *)(uint)(((sVar7 == 0 && sVar4 == 0) && sVar5 == 0) && sVar6 == 0);
          if ((puVar11 == (undefined1 *)0x0) &&
             (*(float *)(psVar8 + 0xb6) = *(float *)(psVar8 + 0xb6) + 0.2, (uVar14 & 0xd) != 0))
          goto LAB_004827a7;
        }
      }
    }
LAB_0048249d:
    ppppiStack_24 = (int ****)&stack0xffffffe4;
    ppppiStack_28 = (int ****)0x48276e;
    __vbaAryUnlock();
    psVar8 = (short *)((int)psVar17 + (int)ppppiStack_24);
  } while (!SCARRY4((int)psVar17,(int)ppppiStack_24));
  ppppiStack_24 = (int ****)FUN_004827b1;
  __vbaErrorOverflow();
  ppppiStack_24 = (int ****)0x4827bc;
  __vbaChkstk();
  ppppiStack_24 = (int ****)0x4827c8;
  __vbaStrCopy();
  if (*psVar17 == 0) {
    psStack_2c = (short *)0x1c;
    ppppiStack_24 = (int ****)0x4827e4;
    FUN_005cd7f0();
    ppppiStack_24 = (int ****)0x4827e9;
    DAT_0086d6bc = (int ****)FUN_005cecaf();
  }
  FUN_005cc296();
  psStack_2c = (short *)(*(code *)(*DAT_0086d0e0)[0x29])();
  if ((int)psStack_2c < 0) {
    ppppiStack_24 = (int ****)&DAT_00426488;
    ppppiStack_28 = DAT_0086d0e0;
    ppppiStack_30 = (int ****)0x48282b;
    __vbaHresultCheckObj();
  }
  ppppiStack_24 = (int ****)0x0;
  ppppiStack_28 = (int ****)0xff000000;
  psStack_2c = (short *)0x3;
  ppppiStack_30 = (int ****)0x0;
  psStack_34 = (short *)0x0;
  ppppiStack_38 = DAT_0086d0e0;
  psStack_3c = (short *)0x48285a;
  ppppiStack_30 = (int ****)(*(code *)(*DAT_0086d0e0)[0x2b])();
  if ((int)ppppiStack_30 < 0) {
    psStack_3c = (short *)0xac;
    ppppiStack_40 = (int ****)&DAT_00426488;
    ppppiStack_44 = DAT_0086d0e0;
    ppppiStack_4c = (int ****)0x48287d;
    ppppiStack_48 = ppppiStack_30;
    ppppiStack_38 = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_38 = (int ****)0x0;
  }
  psStack_3c = (short *)0x50;
  ppppiStack_40 = DAT_0086d214;
  ppppiStack_44 = (int ****)0x482898;
  ppppiStack_30 = (int ****)(*(code *)(*DAT_0086d214)[8])();
  uVar14 = 0;
  if ((int)ppppiStack_30 < 0) {
    ppppiStack_44 = (int ****)0x20;
    ppppiStack_48 = (int ****)&DAT_00426960;
    ppppiStack_4c = DAT_0086d214;
    ppppiStack_54 = (int ****)0x4828b8;
    ppppiStack_50 = ppppiStack_30;
    psStack_3c = (short *)__vbaHresultCheckObj();
  }
  else {
    psStack_3c = (short *)0x0;
  }
  DAT_0086d2c0 = 0xffff;
  ppppiStack_44 = (int ****)0x4828ce;
  FUN_0047f0db();
  if (DAT_0086ca02 != 0) goto LAB_004829bc;
  ppppiStack_44 = (int ****)0x31;
  ppppiStack_48 = (int ****)0x4828e4;
  ppppiStack_28 = (int ****)FUN_006ac61f();
  if (ppppiStack_28 != (int ****)0x0) {
    ppppiStack_44 = DAT_0086d6bc;
    ppppiStack_48 = (int ****)0x1;
    ppppiStack_50 = (int ****)&DAT_00482903;
    ppppiStack_4c = ppppiStack_28;
                    /* WARNING: Could not recover jumptable at 0x004828fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar9 = (*_DAT_00872a94)();
    return uVar9;
  }
  ppppiStack_44 = (int ****)0x0;
  ppppiStack_48 = (int ****)0x0;
  ppppiStack_4c = (int ****)0x1;
  ppppiStack_50 = (int ****)0x482918;
  FUN_0056196d();
  if (DAT_0086c118 == 0) {
    ppppiStack_24 = (int ****)0x186;
  }
  else {
    ppppiStack_24 = (int ****)0x168;
  }
  psStack_34 = (short *)0xffffffff;
  ppppiStack_38 = (int ****)0x0;
  psStack_3c = (short *)0x0;
  ppppiStack_40 = (int ****)0x1;
  ppppiStack_44 = DAT_0086c0f8;
  ppppiStack_48 = (int ****)0x48294a;
  iVar10 = __vbaDerefAry1();
  ppppiStack_40 = (int ****)(0x144 - *(int *)(iVar10 + 0x30));
  bVar12 = true;
  if (SBORROW4(0x144,*(int *)(iVar10 + 0x30))) {
LAB_00482998:
    if (bVar12) {
      ppppiStack_40 = (int ****)0x482a5c;
      __vbaErrorOverflow();
      psStack_3c = (short *)0xc0;
      ppppiStack_40 = (int ****)0x832db;
      ppppiStack_44 = (int ****)0x1e;
      ppppiStack_48 = (int ****)0x482a6d;
      uVar9 = FUN_004772f5();
      if (uVar9 != 0) {
        puVar11[-0x7d] = puVar11[-0x7d] | (byte)(uVar9 >> 8);
        return uVar9 | 0x86d6c0;
      }
      ppppiStack_48 = (int ****)0x482a76;
      iVar10 = func_0x004b230d();
      if (iVar10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      ppppiStack_48 = (int ****)0x482a7f;
      func_0x004e8e9c();
      ppppiStack_48 = (int ****)0x482a84;
      func_0x003eaf1a();
      out(*puVar11,extraout_var >> 0xf);
      if (*(int *)(DAT_0086d884 + 0x10) == 0) {
        ppppiStack_48 = (int ****)0x482a9f;
        str_2224_Super_Mario_Bros_X_n_n_n_n_n_n_nCreated_By_n_nAn();
        ppppiStack_48 = (int ****)0x482aa7;
        __vbaStrCopy();
        ppppiStack_40 = (int ****)0x482ab2;
        iVar10 = FUN_00477292();
        if (iVar10 < 1) {
          ppppiStack_40 = (int ****)0x0;
          ppppiStack_44 = (int ****)0xffffffff;
          ppppiStack_48 = (int ****)0x1;
          ppppiStack_4c = (int ****)0x0;
          ppppiStack_50 = (int ****)0x482b05;
          str_2531_s();
          ppppiStack_4c = ppppiStack_44;
          ppppiStack_50 = (int ****)0x482b0d;
          rtcReplace();
          ppppiStack_38 = (int ****)0x482b17;
          __vbaStrMove();
        }
        else {
          ppppiStack_40 = (int ****)0x0;
          ppppiStack_44 = (int ****)0xffffffff;
          ppppiStack_48 = (int ****)0x1;
          ppppiStack_4c = (int ****)DAT_0086d620;
          ppppiStack_50 = (int ****)0x482ac7;
          str_3108_n_n_n_n();
          ppppiStack_50 = (int ****)0x482acc;
          __vbaStrCat();
          ppppiStack_48 = (int ****)0x482ad6;
          ppppiStack_48 = (int ****)__vbaStrMove();
          ppppiStack_4c = (int ****)0x482adc;
          str_2531_s();
          ppppiStack_4c = ppppiStack_44;
          ppppiStack_50 = (int ****)0x482ae4;
          rtcReplace();
          ppppiStack_38 = (int ****)0x482aee;
          __vbaStrMove();
          ppppiStack_38 = (int ****)&UNK_00482af6;
          __vbaFreeStr();
        }
        ppppiStack_38 = (int ****)0x0;
        psStack_3c = (short *)0xffffffff;
        ppppiStack_40 = (int ****)0x1;
        ppppiStack_44 = (int ****)0x482b22;
        str_888_unnamed();
        ppppiStack_44 = (int ****)0x482b27;
        str_3022_n();
        ppppiStack_48 = (int ****)0x482b2f;
        rtcReplace();
        ppppiStack_30 = (int ****)0x482b39;
        __vbaStrMove();
        ppppiStack_30 = (int ****)0x482b3e;
        str_888_unnamed();
        uStack_80 = ppppiStack_40;
        uStack_88 = 8;
        ppppiStack_40 = (int ****)0x482b52;
        __vbaVarDup();
        puStack_58 = (undefined *)0x0;
        ppppiStack_40 = (int ****)0x0;
        ppppiStack_44 = (int ****)0xffffffff;
        ppppiStack_48 = (int ****)&stack0xffffff98;
        ppppiStack_4c = (int ****)0x482b6f;
        ppppiStack_4c = (int ****)__vbaStrMove();
        ppppiStack_50 = (int ****)&uStack_78;
        ppppiStack_54 = (int ****)0x482b79;
        rtcSplit();
        ppppiStack_40 = (int ****)&uStack_78;
        ppppiStack_44 = (int ****)0x2008;
        ppppiStack_48 = (int ****)0x482b87;
        uStack_90 = __vbaAryVar();
        ppppiStack_40 = (int ****)&uStack_90;
        ppppiStack_44 = (int ****)(DAT_0086d884 + 0x14);
        ppppiStack_48 = (int ****)0x482b9c;
        __vbaAryCopy();
        ppppiStack_40 = (int ****)&puStack_58;
        ppppiStack_44 = (int ****)&ppppiStack_54;
        ppppiStack_48 = (int ****)0x2;
        ppppiStack_4c = (int ****)0x482bab;
        __vbaFreeStrList();
        ppppiStack_40 = (int ****)&uStack_78;
        ppppiStack_44 = (int ****)&stack0xffffff98;
        ppppiStack_48 = (int ****)0x2;
        ppppiStack_4c = (int ****)0x482bbd;
        __vbaFreeVarList();
        ppppiStack_40 = (int ****)0x0;
        ppppiStack_44 = (int ****)0xfffffffc;
        ppppiStack_48 = (int ****)0x482bc9;
        FUN_005ccf39();
      }
      if (SCARRY4(*(int *)(DAT_0086d884 + 0x10),1)) {
LAB_00482f9d:
        ppppiStack_48 = (int ****)FUN_00483135;
        __vbaErrorOverflow();
        ppppiStack_48 = (int ****)&DAT_0086d798;
        DAT_0086d7b4 = psStack_3c;
        DAT_0086d7b8 = ppppiStack_38;
        DAT_0086d79c = (int)psStack_34;
        ppppiStack_4c = (int ****)0x0;
        ppppiStack_50 = (int ****)((int)psStack_34 + -1);
        if (SBORROW4((int)psStack_34,1)) {
          ppppiStack_50 = (int ****)FUN_0048319e;
          ppppiStack_44 = (int ****)&stack0xffffffe0;
          __vbaErrorOverflow();
          puStack_58 = &DAT_0040c026;
          ppiStack_5c = ExceptionList;
          ExceptionList = &ppiStack_5c;
          ppppiStack_4c = (int ****)&ppppiStack_44;
          __vbaChkstk();
          ppppiStack_54 = (int ****)&stack0xffffff98;
          ppppiStack_50 = (int ****)&DAT_00401860;
          puStack_70 = &DAT_0086d798;
          uStack_7c = 0;
          ppppppcStack_60 = unaff_EBX;
          ppppiVar2 = (int ****)&stack0xffffff98;
          if (DAT_0086d798 != 0) {
            pppppppcStack_6c = (char *******)0x483208;
            iVar10 = FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
            cVar1 = *(char *)(iVar10 - (int)unaff_EBX[-0x1ffc3f90]);
            ppppppcStack_60 =
                 (char ******)
                 CONCAT31((int3)((uint)(iVar10 - (int)unaff_EBX[-0x1ffc3f90]) >> 8),cVar1);
            *(char *)ppppppcStack_60 = *(char *)ppppppcStack_60 + cVar1;
            ppppiVar2 = ppppiStack_54;
          }
          ppppiStack_54 = ppppiVar2;
          pppppppcStack_6c = (char *******)ppppppcStack_60;
          puStack_70 = (undefined4 *)0x1;
          puStack_74 = &DAT_0042071c;
          uStack_78 = 1;
          uStack_7c = 0xc;
          uStack_80 = 0;
          uStack_84 = 0x48322e;
          __vbaRedimPreserve();
          pppppppcStack_6c = (char *******)&pppppppcStack_6c;
          puStack_70 = (undefined4 *)0x48323f;
          __vbaAryLock();
          puStack_70 = (undefined4 *)0x48324a;
          puStack_74 = (undefined *)__vbaDerefAry1();
          __vbaStrCopy();
          *(short **)((int)puStack_74 + 4) = psStack_3c;
          *(int *****)((int)puStack_74 + 8) = ppppiStack_40;
          puStack_74 = (undefined *)0x0;
          __vbaAryUnlock();
          puStack_70 = (undefined4 *)0x0;
          uVar9 = __vbaAryUnlock();
          return uVar9;
        }
        ppppiStack_54 = (int ****)0x1;
        puStack_58 = (undefined *)0x0;
        ppiStack_5c = (int **)&DAT_0086d7a0;
        ppppiStack_44 = (int ****)&stack0xffffffe0;
        __vbaRedim();
        ppppiStack_4c = ppppiStack_48;
        ppppiStack_50 = (int ****)&DAT_0042071c;
        ppppiStack_54 = (int ****)0x483191;
        uVar9 = __vbaErase();
        return uVar9;
      }
      *(int *)(DAT_0086d884 + 0x10) = *(int *)(DAT_0086d884 + 0x10) + 1;
      ppppiStack_48 = (int ****)0x1b;
      ppppiStack_4c = (int ****)0x482bea;
      sStack_8c = api_Shell32_GetAsyncKeyState();
      psStack_3c = (short *)0x482bf3;
      __vbaSetSystemError();
      bVar12 = -1 < sStack_8c;
      psStack_3c = (short *)0x1;
      ppppiStack_40 = (int ****)0xa;
      ppppiStack_44 = (int ****)0x482c06;
      sVar7 = FUN_005cf733();
      unaff_EBX = (char ******)(uint)(bVar12 && sVar7 == 0);
      if (unaff_EBX == (char ******)0x0) {
        *(undefined4 *)(DAT_0086d884 + 0x10) = 0x13ec;
      }
      if (*(int *)(DAT_0086d884 + 0x10) < 0x4b) {
        ppppiStack_44 = (int ****)0xff000000;
        if (DAT_0086c000 != 0) {
          ppppiStack_48 = (int ****)0x4052c000;
          ppppiStack_4c = (int ****)0x0;
          ppppiStack_50 = (int ****)0x482c5c;
          _adj_fdiv_m64();
        }
        if (SBORROW4(0x4b,*(int *)(DAT_0086d884 + 0x10))) goto LAB_00482f9d;
        ppppiStack_48 = (int ****)0x4b;
        if ((uVar14 & 0xd) == 0) {
          ppppiStack_48 = (int ****)0x482c94;
          ppppiStack_48 = (int ****)__vbaFpI4();
          ppppiStack_4c = (int ****)0x320;
          ppppiStack_50 = (int ****)0x0;
          ppppiStack_54 = (int ****)0x0;
          puStack_58 = (undefined *)0x482ca3;
          FUN_005eae72();
          psStack_3c = (short *)0xff000000;
          ppppiStack_40 = (int ****)0x258;
          ppppiStack_44 = (int ****)0x320;
          if (DAT_0086c000 != 0) {
            ppppiStack_48 = (int ****)0x4052c000;
            ppppiStack_4c = (int ****)0x0;
            ppppiStack_50 = (int ****)0x482cda;
            _adj_fdiv_m64();
          }
          if ((uVar14 & 0xd) == 0) {
            ppppiStack_48 = (int ****)0x482d03;
            ppppiStack_48 = (int ****)__vbaFpI4();
            ppppiStack_4c = (int ****)0x0;
            ppppiStack_50 = (int ****)0x482ec0;
            uVar9 = FUN_005eae72();
            return uVar9;
          }
        }
      }
      else {
        if ((*(int *)(DAT_0086d884 + 0x10) < 0x125d) || (5000 < *(int *)(DAT_0086d884 + 0x10))) {
          if ((*(int *)(DAT_0086d884 + 0x10) < 0x1389) || (0x13eb < *(int *)(DAT_0086d884 + 0x10)))
          {
            if (0x13eb < *(int *)(DAT_0086d884 + 0x10)) {
              ppppiStack_44 = (int ****)0xff000000;
              ppppiStack_48 = (int ****)0x258;
              ppppiStack_4c = (int ****)0x320;
              ppppiStack_50 = (int ****)0x0;
              ppppiStack_54 = (int ****)0x0;
              puStack_58 = (undefined *)0x482e96;
              FUN_005eae72();
              *(undefined4 *)(DAT_0086d884 + 0x10) = 0;
              if (DAT_0086d77c == 0) {
                _DAT_0086d794 = 0xffff;
              }
              else {
                psStack_3c = (short *)0x0;
                ppppiStack_40 = (int ****)0x0;
                ppppiStack_44 = (int ****)0x482eb1;
                FUN_0048b3bb();
              }
              psStack_3c = (short *)&DAT_0048311c;
              ppppiStack_40 = (int ****)0x483113;
              __vbaFreeStr();
              ppppiStack_40 = (int ****)0x48311b;
              uVar9 = __vbaFreeStr();
              return uVar9;
            }
          }
          else {
            ppppiStack_44 = (int ****)0xff000000;
            ppppiStack_48 = (int ****)0x258;
            ppppiStack_4c = (int ****)0x320;
            ppppiStack_50 = (int ****)0x0;
            ppppiStack_54 = (int ****)0x0;
            puStack_58 = (undefined *)0x482e51;
            FUN_005eae72();
            if (*(int *)(DAT_0086d884 + 0x10) == 0x13a6) {
              psStack_3c = (short *)0x3e8;
              ppppiStack_40 = (int ****)0x482e69;
              api_SDL2MixerVB_Mix_FadeOutMusic();
              psStack_3c = (short *)0x482e6e;
              __vbaSetSystemError();
            }
          }
          psStack_3c = *(short **)(DAT_0086d884 + 0x14);
          ppppiStack_40 = (int ****)&UNK_00482ecd;
          FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        ppppiStack_44 = (int ****)0xff000000;
        if (DAT_0086c000 != 0) {
          ppppiStack_48 = (int ****)0x4072c000;
          ppppiStack_4c = (int ****)0x0;
          ppppiStack_50 = (int ****)0x482d6f;
          _adj_fdiv_m64();
        }
        bVar12 = (uVar14 & 0xd) == 0;
        while (bVar12) {
          ppppiStack_48 = (int ****)0x482d8a;
          ppppiStack_48 = (int ****)__vbaFpI4();
          ppppiStack_4c = (int ****)0x320;
          ppppiStack_50 = (int ****)0x0;
          ppppiStack_54 = (int ****)0x0;
          puStack_58 = (undefined *)0x482d99;
          FUN_005eae72();
          psStack_3c = (short *)0xff000000;
          ppppiStack_40 = (int ****)0x258;
          ppppiStack_44 = (int ****)0x320;
          if (DAT_0086c000 != 0) {
            ppppiStack_48 = (int ****)0x4072c000;
            ppppiStack_4c = (int ****)0x0;
            ppppiStack_50 = (int ****)0x482dd0;
            _adj_fdiv_m64();
          }
          if (SBORROW4(5000,*(int *)(DAT_0086d884 + 0x10))) goto LAB_00482f9d;
          bVar12 = false;
          if ((uVar14 & 0xd) == 0) {
            ppppiStack_48 = (int ****)0x482e10;
            ppppiStack_48 = (int ****)__vbaFpI4();
            ppppiStack_4c = (int ****)0x0;
            ppppiStack_50 = (int ****)0x482ec0;
            uVar9 = FUN_005eae72();
            return uVar9;
          }
        }
      }
      uVar9 = __vbaFPException();
      return uVar9;
    }
    ppppiStack_44 = (int ****)0x1a4;
    ppppiStack_48 = (int ****)0x2;
    ppppiStack_4c = (int ****)0x4829ab;
    FUN_0056a1e5();
  }
  else {
    ppppiStack_44 = ppppiStack_24;
    ppppiStack_48 = (int ****)0x1;
    ppppiStack_4c = (int ****)0x482963;
    FUN_0056a1e5();
    if (DAT_0086c118 != 0) {
      ppppiStack_44 = (int ****)0x0;
      ppppiStack_48 = (int ****)0x0;
      ppppiStack_4c = (int ****)0x2;
      ppppiStack_50 = (int ****)0x482979;
      FUN_0056196d();
      psStack_34 = (short *)0xffffffff;
      ppppiStack_38 = (int ****)0x0;
      psStack_3c = (short *)0xffffffff;
      ppppiStack_40 = (int ****)0x2;
      ppppiStack_44 = DAT_0086c0f8;
      ppppiStack_48 = (int ****)0x482990;
      iVar10 = __vbaDerefAry1();
      bVar12 = SBORROW4(0x144,*(int *)(iVar10 + 0x30));
      ppppiStack_40 = (int ****)(0x144 - *(int *)(iVar10 + 0x30));
      goto LAB_00482998;
    }
  }
  ppppiStack_44 = (int ****)0x0;
  ppppiStack_48 = (int ****)0x14b;
  ppppiStack_4c = (int ****)&DAT_00000162;
  ppppiStack_50 = (int ****)0x4829bc;
  FUN_0055f7c7();
LAB_004829bc:
  DAT_0086d2c0 = 0;
  ppppiStack_44 = DAT_0086d214;
  ppppiStack_48 = (int ****)0x4829d4;
  ppppiStack_30 = (int ****)(*(code *)(*DAT_0086d214)[0xb])();
  if ((int)ppppiStack_30 < 0) {
    ppppiStack_48 = (int ****)0x2c;
    ppppiStack_4c = (int ****)&DAT_00426960;
    ppppiStack_50 = DAT_0086d214;
    puStack_58 = (undefined *)0x4829f4;
    ppppiStack_54 = ppppiStack_30;
    ppppiStack_40 = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_40 = (int ****)0x0;
  }
  ppppiStack_48 = DAT_0086d0e0;
  ppppiStack_4c = (int ****)0x482a10;
  ppppiStack_30 = (int ****)(*(code *)(*DAT_0086d0e0)[0x2a])();
  if ((int)ppppiStack_30 < 0) {
    ppppiStack_4c = (int ****)0xa8;
    ppppiStack_50 = (int ****)&DAT_00426488;
    ppppiStack_54 = DAT_0086d0e0;
    ppiStack_5c = (int **)0x482a33;
    puStack_58 = (undefined *)ppppiStack_30;
    ppppiStack_44 = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_44 = (int ****)0x0;
  }
  ppppiStack_4c = (int ****)0x482a41;
  FUN_00479504();
  if ((int)*psVar17 == 0) {
    DAT_0086d6c0 = 0xffff;
  }
  return (int)*psVar17;
}



// ==== FUN_004827b1 @ 0x4827b1 (size=2266) ====

/* WARNING: Instruction at (ram,0x00483207) overlaps instruction at (ram,0x00483203)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004831ec) */
/* WARNING: Removing unreachable block (ram,0x004831f1) */
/* WARNING: Removing unreachable block (ram,0x00483207) */
/* WARNING: Removing unreachable block (ram,0x00482ee1) */
/* WARNING: Removing unreachable block (ram,0x00482eec) */
/* WARNING: Removing unreachable block (ram,0x00482f0f) */
/* WARNING: Removing unreachable block (ram,0x00482f07) */
/* WARNING: Removing unreachable block (ram,0x00482f20) */
/* WARNING: Removing unreachable block (ram,0x00482f2d) */
/* WARNING: Removing unreachable block (ram,0x00482f98) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004827b1(short *param_1)

{
  char cVar1;
  int ****ppppiVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  short extraout_var;
  char ******unaff_EBX;
  undefined1 *unaff_ESI;
  bool bVar6;
  bool bVar7;
  ushort uVar8;
  undefined4 uStack_74;
  short sStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 *puStack_54;
  char *******pppppppcStack_50;
  char ******ppppppcStack_44;
  int ****ppppiStack_40;
  undefined *puStack_3c;
  int ****ppppiStack_38;
  int ****ppppiStack_34;
  int ****ppppiStack_30;
  int ****ppppiStack_2c;
  int ****ppppiStack_28;
  int ****ppppiStack_24;
  undefined *puStack_20;
  int ****ppppiStack_1c;
  int iStack_18;
  int ****ppppiStack_14;
  int iStack_10;
  int ****ppppiStack_c;
  int ****ppppiStack_8;
  
  ppppiStack_8 = (int ****)0x4827bc;
  __vbaChkstk();
  ppppiStack_8 = (int ****)0x4827c8;
  __vbaStrCopy();
  if (*param_1 == 0) {
    iStack_10 = 0x1c;
    ppppiStack_8 = (int ****)0x4827e4;
    FUN_005cd7f0();
    ppppiStack_8 = (int ****)0x4827e9;
    DAT_0086d6bc = (int ****)FUN_005cecaf();
  }
  FUN_005cc296();
  iStack_10 = (*(code *)(*DAT_0086d0e0)[0x29])();
  if (iStack_10 < 0) {
    ppppiStack_8 = (int ****)&DAT_00426488;
    ppppiStack_c = DAT_0086d0e0;
    ppppiStack_14 = (int ****)0x48282b;
    __vbaHresultCheckObj();
  }
  ppppiStack_8 = (int ****)0x0;
  ppppiStack_c = (int ****)0xff000000;
  iStack_10 = 3;
  ppppiStack_14 = (int ****)0x0;
  iStack_18 = 0;
  ppppiStack_1c = DAT_0086d0e0;
  puStack_20 = (undefined *)0x48285a;
  ppppiStack_14 = (int ****)(*(code *)(*DAT_0086d0e0)[0x2b])();
  if ((int)ppppiStack_14 < 0) {
    puStack_20 = (undefined *)0xac;
    ppppiStack_24 = (int ****)&DAT_00426488;
    ppppiStack_28 = DAT_0086d0e0;
    ppppiStack_30 = (int ****)0x48287d;
    ppppiStack_2c = ppppiStack_14;
    ppppiStack_1c = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_1c = (int ****)0x0;
  }
  puStack_20 = (undefined *)0x50;
  ppppiStack_24 = DAT_0086d214;
  ppppiStack_28 = (int ****)0x482898;
  ppppiStack_14 = (int ****)(*(code *)(*DAT_0086d214)[8])();
  uVar8 = 0;
  if ((int)ppppiStack_14 < 0) {
    ppppiStack_28 = (int ****)0x20;
    ppppiStack_2c = (int ****)&DAT_00426960;
    ppppiStack_30 = DAT_0086d214;
    ppppiStack_38 = (int ****)0x4828b8;
    ppppiStack_34 = ppppiStack_14;
    puStack_20 = (undefined *)__vbaHresultCheckObj();
  }
  else {
    puStack_20 = (undefined *)0x0;
  }
  DAT_0086d2c0 = 0xffff;
  ppppiStack_28 = (int ****)0x4828ce;
  FUN_0047f0db();
  if (DAT_0086ca02 != 0) goto LAB_004829bc;
  ppppiStack_28 = (int ****)0x31;
  ppppiStack_2c = (int ****)0x4828e4;
  ppppiStack_c = (int ****)FUN_006ac61f();
  if (ppppiStack_c != (int ****)0x0) {
    ppppiStack_28 = DAT_0086d6bc;
    ppppiStack_2c = (int ****)0x1;
    ppppiStack_34 = (int ****)&DAT_00482903;
    ppppiStack_30 = ppppiStack_c;
                    /* WARNING: Could not recover jumptable at 0x004828fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*_DAT_00872a94)();
    return uVar4;
  }
  ppppiStack_28 = (int ****)0x0;
  ppppiStack_2c = (int ****)0x0;
  ppppiStack_30 = (int ****)0x1;
  ppppiStack_34 = (int ****)0x482918;
  FUN_0056196d();
  if (DAT_0086c118 == 0) {
    ppppiStack_8 = (int ****)0x186;
  }
  else {
    ppppiStack_8 = (int ****)0x168;
  }
  iStack_18 = -1;
  ppppiStack_1c = (int ****)0x0;
  puStack_20 = (undefined *)0x0;
  ppppiStack_24 = (int ****)0x1;
  ppppiStack_28 = DAT_0086c0f8;
  ppppiStack_2c = (int ****)0x48294a;
  iVar5 = __vbaDerefAry1();
  ppppiStack_24 = (int ****)(0x144 - *(int *)(iVar5 + 0x30));
  bVar7 = true;
  if (SBORROW4(0x144,*(int *)(iVar5 + 0x30))) {
LAB_00482998:
    if (bVar7) {
      ppppiStack_24 = (int ****)0x482a5c;
      __vbaErrorOverflow();
      puStack_20 = (undefined *)0xc0;
      ppppiStack_24 = (int ****)0x832db;
      ppppiStack_28 = (int ****)0x1e;
      ppppiStack_2c = (int ****)0x482a6d;
      uVar4 = FUN_004772f5();
      if (uVar4 != 0) {
        unaff_ESI[-0x7d] = unaff_ESI[-0x7d] | (byte)(uVar4 >> 8);
        return uVar4 | 0x86d6c0;
      }
      ppppiStack_2c = (int ****)0x482a76;
      iVar5 = func_0x004b230d();
      if (iVar5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      ppppiStack_2c = (int ****)0x482a7f;
      func_0x004e8e9c();
      ppppiStack_2c = (int ****)0x482a84;
      func_0x003eaf1a();
      out(*unaff_ESI,extraout_var >> 0xf);
      if (*(int *)(DAT_0086d884 + 0x10) == 0) {
        ppppiStack_2c = (int ****)0x482a9f;
        str_2224_Super_Mario_Bros_X_n_n_n_n_n_n_nCreated_By_n_nAn();
        ppppiStack_2c = (int ****)0x482aa7;
        __vbaStrCopy();
        ppppiStack_24 = (int ****)0x482ab2;
        iVar5 = FUN_00477292();
        if (iVar5 < 1) {
          ppppiStack_24 = (int ****)0x0;
          ppppiStack_28 = (int ****)0xffffffff;
          ppppiStack_2c = (int ****)0x1;
          ppppiStack_30 = (int ****)0x0;
          ppppiStack_34 = (int ****)0x482b05;
          str_2531_s();
          ppppiStack_30 = ppppiStack_28;
          ppppiStack_34 = (int ****)0x482b0d;
          rtcReplace();
          ppppiStack_1c = (int ****)0x482b17;
          __vbaStrMove();
        }
        else {
          ppppiStack_24 = (int ****)0x0;
          ppppiStack_28 = (int ****)0xffffffff;
          ppppiStack_2c = (int ****)0x1;
          ppppiStack_30 = (int ****)DAT_0086d620;
          ppppiStack_34 = (int ****)0x482ac7;
          str_3108_n_n_n_n();
          ppppiStack_34 = (int ****)0x482acc;
          __vbaStrCat();
          ppppiStack_2c = (int ****)0x482ad6;
          ppppiStack_2c = (int ****)__vbaStrMove();
          ppppiStack_30 = (int ****)0x482adc;
          str_2531_s();
          ppppiStack_30 = ppppiStack_28;
          ppppiStack_34 = (int ****)0x482ae4;
          rtcReplace();
          ppppiStack_1c = (int ****)0x482aee;
          __vbaStrMove();
          ppppiStack_1c = (int ****)&UNK_00482af6;
          __vbaFreeStr();
        }
        ppppiStack_1c = (int ****)0x0;
        puStack_20 = (undefined *)0xffffffff;
        ppppiStack_24 = (int ****)0x1;
        ppppiStack_28 = (int ****)0x482b22;
        str_888_unnamed();
        ppppiStack_28 = (int ****)0x482b27;
        str_3022_n();
        ppppiStack_2c = (int ****)0x482b2f;
        rtcReplace();
        ppppiStack_14 = (int ****)0x482b39;
        __vbaStrMove();
        ppppiStack_14 = (int ****)0x482b3e;
        str_888_unnamed();
        uStack_64 = ppppiStack_24;
        uStack_6c = 8;
        ppppiStack_24 = (int ****)0x482b52;
        __vbaVarDup();
        puStack_3c = (undefined *)0x0;
        ppppiStack_24 = (int ****)0x0;
        ppppiStack_28 = (int ****)0xffffffff;
        ppppiStack_2c = (int ****)&stack0xffffffb4;
        ppppiStack_30 = (int ****)0x482b6f;
        ppppiStack_30 = (int ****)__vbaStrMove();
        ppppiStack_34 = (int ****)&uStack_5c;
        ppppiStack_38 = (int ****)0x482b79;
        rtcSplit();
        ppppiStack_24 = (int ****)&uStack_5c;
        ppppiStack_28 = (int ****)0x2008;
        ppppiStack_2c = (int ****)0x482b87;
        uStack_74 = __vbaAryVar();
        ppppiStack_24 = (int ****)&uStack_74;
        ppppiStack_28 = (int ****)(DAT_0086d884 + 0x14);
        ppppiStack_2c = (int ****)0x482b9c;
        __vbaAryCopy();
        ppppiStack_24 = (int ****)&puStack_3c;
        ppppiStack_28 = (int ****)&ppppiStack_38;
        ppppiStack_2c = (int ****)0x2;
        ppppiStack_30 = (int ****)0x482bab;
        __vbaFreeStrList();
        ppppiStack_24 = (int ****)&uStack_5c;
        ppppiStack_28 = (int ****)&stack0xffffffb4;
        ppppiStack_2c = (int ****)0x2;
        ppppiStack_30 = (int ****)0x482bbd;
        __vbaFreeVarList();
        ppppiStack_24 = (int ****)0x0;
        ppppiStack_28 = (int ****)0xfffffffc;
        ppppiStack_2c = (int ****)0x482bc9;
        FUN_005ccf39();
      }
      iVar5 = *(int *)(DAT_0086d884 + 0x10) + 1;
      bVar7 = true;
      if (SCARRY4(*(int *)(DAT_0086d884 + 0x10),1)) goto LAB_00482fea;
      *(int *)(DAT_0086d884 + 0x10) = iVar5;
      ppppiStack_2c = (int ****)0x1b;
      ppppiStack_30 = (int ****)0x482bea;
      sStack_70 = api_Shell32_GetAsyncKeyState();
      puStack_20 = (undefined *)0x482bf3;
      __vbaSetSystemError();
      bVar7 = -1 < sStack_70;
      puStack_20 = (undefined *)0x1;
      ppppiStack_24 = (int ****)0xa;
      ppppiStack_28 = (int ****)0x482c06;
      sVar3 = FUN_005cf733();
      unaff_EBX = (char ******)(uint)(bVar7 && sVar3 == 0);
      if (unaff_EBX == (char ******)0x0) {
        *(undefined4 *)(DAT_0086d884 + 0x10) = 0x13ec;
      }
      if (*(int *)(DAT_0086d884 + 0x10) < 0x4b) {
        ppppiStack_28 = (int ****)0xff000000;
        if (DAT_0086c000 != 0) {
          ppppiStack_2c = (int ****)0x4052c000;
          ppppiStack_30 = (int ****)0x0;
          ppppiStack_34 = (int ****)0x482c5c;
          _adj_fdiv_m64();
        }
        ppppiStack_2c = (int ****)0x4b;
        bVar6 = true;
        iVar5 = DAT_0086d884;
        if (SBORROW4(0x4b,*(int *)(DAT_0086d884 + 0x10))) {
LAB_0048303e:
          bVar7 = true;
          if (bVar6) goto LAB_00482fea;
          ppppiStack_30 = (int ****)0x48304a;
          ppppiStack_2c = (int ****)iVar5;
          ppppiStack_34 = (int ****)FUN_006369f7();
LAB_0048304d:
          ppppiStack_2c = (int ****)0x26;
          bVar7 = SBORROW4(0x26,(int)ppppiStack_34);
LAB_00483053:
          bVar6 = true;
          if (bVar7) {
LAB_00482f9d:
            do {
              if (bVar6) {
                ppppiStack_2c = (int ****)FUN_00483135;
                __vbaErrorOverflow();
                ppppiStack_2c = (int ****)&DAT_0086d798;
                DAT_0086d7b4 = puStack_20;
                DAT_0086d7b8 = (int ***)ppppiStack_1c;
                DAT_0086d79c = iStack_18;
                ppppiStack_30 = (int ****)0x0;
                ppppiStack_34 = (int ****)(iStack_18 + -1);
                if (!SBORROW4(iStack_18,1)) {
                  ppppiStack_38 = (int ****)0x1;
                  puStack_3c = (undefined *)0x0;
                  ppppiStack_40 = (int ****)&DAT_0086d7a0;
                  ppppiStack_28 = (int ****)&stack0xfffffffc;
                  __vbaRedim();
                  ppppiStack_30 = ppppiStack_2c;
                  ppppiStack_34 = (int ****)&DAT_0042071c;
                  ppppiStack_38 = (int ****)0x483191;
                  uVar4 = __vbaErase();
                  return uVar4;
                }
                ppppiStack_34 = (int ****)FUN_0048319e;
                ppppiStack_28 = (int ****)&stack0xfffffffc;
                __vbaErrorOverflow();
                puStack_3c = &DAT_0040c026;
                ppppiStack_40 = ExceptionList;
                ExceptionList = &ppppiStack_40;
                ppppiStack_30 = (int ****)&ppppiStack_28;
                __vbaChkstk();
                ppppiStack_38 = (int ****)&stack0xffffffb4;
                ppppiStack_34 = (int ****)&DAT_00401860;
                puStack_54 = &DAT_0086d798;
                uStack_60 = 0;
                ppppppcStack_44 = unaff_EBX;
                ppppiVar2 = (int ****)&stack0xffffffb4;
                if (DAT_0086d798 != 0) {
                  pppppppcStack_50 = (char *******)0x483208;
                  iVar5 = FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
                  cVar1 = *(char *)(iVar5 - (int)unaff_EBX[-0x1ffc3f90]);
                  ppppppcStack_44 =
                       (char ******)
                       CONCAT31((int3)((uint)(iVar5 - (int)unaff_EBX[-0x1ffc3f90]) >> 8),cVar1);
                  *(char *)ppppppcStack_44 = *(char *)ppppppcStack_44 + cVar1;
                  ppppiVar2 = ppppiStack_38;
                }
                ppppiStack_38 = ppppiVar2;
                pppppppcStack_50 = (char *******)ppppppcStack_44;
                puStack_54 = (undefined4 *)0x1;
                puStack_58 = &DAT_0042071c;
                uStack_5c = 1;
                uStack_60 = 0xc;
                uStack_64 = 0;
                uStack_68 = 0x48322e;
                __vbaRedimPreserve();
                pppppppcStack_50 = (char *******)&pppppppcStack_50;
                puStack_54 = (undefined4 *)0x48323f;
                __vbaAryLock();
                puStack_54 = (undefined4 *)0x48324a;
                puStack_58 = (undefined *)__vbaDerefAry1();
                __vbaStrCopy();
                *(undefined **)((int)puStack_58 + 4) = puStack_20;
                *(int *****)((int)puStack_58 + 8) = ppppiStack_24;
                puStack_58 = (undefined *)0x0;
                __vbaAryUnlock();
                puStack_54 = (undefined4 *)0x0;
                uVar4 = __vbaAryUnlock();
                return uVar4;
              }
              bVar7 = (uVar8 & 0xd) == 0;
              if (!bVar7) goto LAB_00482c89;
              ppppiStack_2c = (int ****)0x482fe1;
              ppppiStack_24 = (int ****)__vbaFpI4();
              bVar7 = SCARRY4((int)ppppiStack_24,0x10);
              iVar5 = (int)ppppiStack_24 + 0x10;
LAB_00482fea:
              bVar6 = true;
            } while (bVar7);
            if (iVar5 < 0x20) {
              ppppiStack_2c = (int ****)0x26;
              iVar5 = (int)ppppiStack_24 + 0x10;
              bVar7 = true;
              if (SCARRY4((int)ppppiStack_24,0x10)) goto LAB_00483053;
              ppppiStack_30 = (int ****)0x20;
              bVar6 = true;
              if (!SBORROW4(0x20,iVar5)) {
                bVar6 = SCARRY4(-iVar5 + 0x20,0x12);
                if (!bVar6) {
                  ppppiStack_34 = (int ****)0x48301d;
                  ppppiStack_30 = (int ****)(-iVar5 + 0x32);
                  ppppiStack_34 = (int ****)FUN_006369f7();
                  goto LAB_0048304d;
                }
                goto LAB_00482f9d;
              }
            }
            else {
              if ((int)ppppiStack_24 < 0x239) goto LAB_0048304d;
              bVar6 = SBORROW4((int)ppppiStack_24,0x238);
              iVar5 = (int)ppppiStack_24 + -0x238;
            }
            ppppiStack_2c = (int ****)0x26;
            if (!bVar6) {
              bVar6 = SCARRY4(iVar5,0x12);
              iVar5 = iVar5 + 0x12;
            }
            goto LAB_0048303e;
          }
          if (DAT_0086c000 != 0) {
            ppppiStack_2c = (int ****)0x40340000;
            ppppiStack_30 = (int ****)0x0;
            ppppiStack_34 = (int ****)0x483093;
            _adj_fdiv_m64();
          }
          bVar6 = (uVar8 & 0xd) == 0;
        }
        else {
          bVar7 = (uVar8 & 0xd) == 0;
LAB_00482c89:
          bVar6 = false;
          if (bVar7) {
            ppppiStack_2c = (int ****)0x482c94;
            ppppiStack_2c = (int ****)__vbaFpI4();
            ppppiStack_30 = (int ****)0x320;
            ppppiStack_34 = (int ****)0x0;
            ppppiStack_38 = (int ****)0x0;
            puStack_3c = (undefined *)0x482ca3;
            FUN_005eae72();
            puStack_20 = (undefined *)0xff000000;
            ppppiStack_24 = (int ****)0x258;
            ppppiStack_28 = (int ****)0x320;
            if (DAT_0086c000 != 0) {
              ppppiStack_2c = (int ****)0x4052c000;
              ppppiStack_30 = (int ****)0x0;
              ppppiStack_34 = (int ****)0x482cda;
              _adj_fdiv_m64();
            }
            bVar6 = false;
            if ((uVar8 & 0xd) == 0) {
              ppppiStack_2c = (int ****)0x482d03;
              ppppiStack_2c = (int ****)__vbaFpI4();
              ppppiStack_30 = (int ****)0x0;
              ppppiStack_34 = (int ****)0x482ec0;
              uVar4 = FUN_005eae72();
              return uVar4;
            }
          }
        }
      }
      else {
        if ((*(int *)(DAT_0086d884 + 0x10) < 0x125d) || (5000 < *(int *)(DAT_0086d884 + 0x10))) {
          if ((*(int *)(DAT_0086d884 + 0x10) < 0x1389) || (0x13eb < *(int *)(DAT_0086d884 + 0x10)))
          {
            if (0x13eb < *(int *)(DAT_0086d884 + 0x10)) {
              ppppiStack_28 = (int ****)0xff000000;
              ppppiStack_2c = (int ****)0x258;
              ppppiStack_30 = (int ****)0x320;
              ppppiStack_34 = (int ****)0x0;
              ppppiStack_38 = (int ****)0x0;
              puStack_3c = (undefined *)0x482e96;
              FUN_005eae72();
              *(undefined4 *)(DAT_0086d884 + 0x10) = 0;
              if (DAT_0086d77c == 0) {
                _DAT_0086d794 = 0xffff;
              }
              else {
                puStack_20 = (undefined *)0x0;
                ppppiStack_24 = (int ****)0x0;
                ppppiStack_28 = (int ****)0x482eb1;
                FUN_0048b3bb();
              }
              puStack_20 = &DAT_0048311c;
              ppppiStack_24 = (int ****)0x483113;
              __vbaFreeStr();
              ppppiStack_24 = (int ****)0x48311b;
              uVar4 = __vbaFreeStr();
              return uVar4;
            }
          }
          else {
            ppppiStack_28 = (int ****)0xff000000;
            ppppiStack_2c = (int ****)0x258;
            ppppiStack_30 = (int ****)0x320;
            ppppiStack_34 = (int ****)0x0;
            ppppiStack_38 = (int ****)0x0;
            puStack_3c = (undefined *)0x482e51;
            FUN_005eae72();
            if (*(int *)(DAT_0086d884 + 0x10) == 0x13a6) {
              puStack_20 = (undefined *)0x3e8;
              ppppiStack_24 = (int ****)0x482e69;
              api_SDL2MixerVB_Mix_FadeOutMusic();
              puStack_20 = (undefined *)0x482e6e;
              __vbaSetSystemError();
            }
          }
          puStack_20 = *(undefined **)(DAT_0086d884 + 0x14);
          ppppiStack_24 = (int ****)&UNK_00482ecd;
          FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        ppppiStack_28 = (int ****)0xff000000;
        if (DAT_0086c000 != 0) {
          ppppiStack_2c = (int ****)0x4072c000;
          ppppiStack_30 = (int ****)0x0;
          ppppiStack_34 = (int ****)0x482d6f;
          _adj_fdiv_m64();
        }
        bVar7 = (uVar8 & 0xd) == 0;
        while (bVar6 = false, bVar7) {
          ppppiStack_2c = (int ****)0x482d8a;
          ppppiStack_2c = (int ****)__vbaFpI4();
          ppppiStack_30 = (int ****)0x320;
          ppppiStack_34 = (int ****)0x0;
          ppppiStack_38 = (int ****)0x0;
          puStack_3c = (undefined *)0x482d99;
          FUN_005eae72();
          puStack_20 = (undefined *)0xff000000;
          ppppiStack_24 = (int ****)0x258;
          ppppiStack_28 = (int ****)0x320;
          if (DAT_0086c000 != 0) {
            ppppiStack_2c = (int ****)0x4072c000;
            ppppiStack_30 = (int ****)0x0;
            ppppiStack_34 = (int ****)0x482dd0;
            _adj_fdiv_m64();
          }
          if (SBORROW4(5000,*(int *)(DAT_0086d884 + 0x10))) {
            bVar7 = true;
            goto LAB_00483053;
          }
          bVar7 = false;
          if ((uVar8 & 0xd) == 0) {
            ppppiStack_2c = (int ****)0x482e10;
            ppppiStack_2c = (int ****)__vbaFpI4();
            ppppiStack_30 = (int ****)0x0;
            ppppiStack_34 = (int ****)0x482ec0;
            uVar4 = FUN_005eae72();
            return uVar4;
          }
        }
      }
      if (bVar6) {
        ppppiStack_2c = (int ****)0x4830a8;
        ppppiStack_2c = (int ****)__vbaFpI2();
        ppppiStack_30 = (int ****)0xff;
        ppppiStack_34 = (int ****)0xff;
        ppppiStack_38 = (int ****)0xff;
        puStack_3c = (undefined *)0x4830bd;
        FUN_005e8773();
        ppppiStack_2c = (int ****)0x12;
        ppppiStack_30 = (int ****)0x0;
        ppppiStack_34 = (int ****)0x0;
        ppppiStack_38 = (int ****)0xffffffff;
        puStack_3c = (undefined *)0x0;
        ppppiStack_40 = (int ****)&ppppiStack_1c;
        uVar4 = FUN_004818be();
        return uVar4;
      }
      uVar4 = __vbaFPException();
      return uVar4;
    }
    ppppiStack_28 = (int ****)0x1a4;
    ppppiStack_2c = (int ****)0x2;
    ppppiStack_30 = (int ****)0x4829ab;
    FUN_0056a1e5();
  }
  else {
    ppppiStack_28 = ppppiStack_8;
    ppppiStack_2c = (int ****)0x1;
    ppppiStack_30 = (int ****)0x482963;
    FUN_0056a1e5();
    if (DAT_0086c118 != 0) {
      ppppiStack_28 = (int ****)0x0;
      ppppiStack_2c = (int ****)0x0;
      ppppiStack_30 = (int ****)0x2;
      ppppiStack_34 = (int ****)0x482979;
      FUN_0056196d();
      iStack_18 = -1;
      ppppiStack_1c = (int ****)0x0;
      puStack_20 = (undefined *)0xffffffff;
      ppppiStack_24 = (int ****)0x2;
      ppppiStack_28 = DAT_0086c0f8;
      ppppiStack_2c = (int ****)0x482990;
      iVar5 = __vbaDerefAry1();
      bVar7 = SBORROW4(0x144,*(int *)(iVar5 + 0x30));
      ppppiStack_24 = (int ****)(0x144 - *(int *)(iVar5 + 0x30));
      goto LAB_00482998;
    }
  }
  ppppiStack_28 = (int ****)0x0;
  ppppiStack_2c = (int ****)0x14b;
  ppppiStack_30 = (int ****)&DAT_00000162;
  ppppiStack_34 = (int ****)0x4829bc;
  FUN_0055f7c7();
LAB_004829bc:
  DAT_0086d2c0 = 0;
  ppppiStack_28 = DAT_0086d214;
  ppppiStack_2c = (int ****)0x4829d4;
  ppppiStack_14 = (int ****)(*(code *)(*DAT_0086d214)[0xb])();
  if ((int)ppppiStack_14 < 0) {
    ppppiStack_2c = (int ****)0x2c;
    ppppiStack_30 = (int ****)&DAT_00426960;
    ppppiStack_34 = DAT_0086d214;
    puStack_3c = (undefined *)0x4829f4;
    ppppiStack_38 = ppppiStack_14;
    ppppiStack_24 = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_24 = (int ****)0x0;
  }
  ppppiStack_2c = DAT_0086d0e0;
  ppppiStack_30 = (int ****)0x482a10;
  ppppiStack_14 = (int ****)(*(code *)(*DAT_0086d0e0)[0x2a])();
  if ((int)ppppiStack_14 < 0) {
    ppppiStack_30 = (int ****)0xa8;
    ppppiStack_34 = (int ****)&DAT_00426488;
    ppppiStack_38 = DAT_0086d0e0;
    ppppiStack_40 = (int ****)0x482a33;
    puStack_3c = (undefined *)ppppiStack_14;
    ppppiStack_28 = (int ****)__vbaHresultCheckObj();
  }
  else {
    ppppiStack_28 = (int ****)0x0;
  }
  ppppiStack_30 = (int ****)0x482a41;
  FUN_00479504();
  if ((int)*param_1 == 0) {
    DAT_0086d6c0 = 0xffff;
  }
  return (int)*param_1;
}



// ==== FUN_00483135 @ 0x483135 (size=101) ====

/* WARNING: Instruction at (ram,0x00483207) overlaps instruction at (ram,0x00483203)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004831ec) */
/* WARNING: Removing unreachable block (ram,0x004831f1) */
/* WARNING: Removing unreachable block (ram,0x00483207) */

void FUN_00483135(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  char ****unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  char ****ppppcStack_2c;
  undefined4 *puStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  code *pcStack_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = &DAT_0086d798;
  DAT_0086d7b4 = param_1;
  DAT_0086d7b8 = param_2;
  DAT_0086d79c = param_3;
  puStack_c = (undefined4 *)0x0;
  pcStack_10 = (code *)(param_3 + -1);
  if (SBORROW4(param_3,1)) {
    pcStack_10 = FUN_0048319e;
    __vbaErrorOverflow();
    puStack_18 = &DAT_0040c026;
    puStack_1c = ExceptionList;
    ExceptionList = &puStack_1c;
    puStack_c = (undefined4 *)&stack0xfffffffc;
    __vbaChkstk();
    puStack_14 = &stack0xffffffd8;
    pcStack_10 = (code *)&DAT_00401860;
    ppppcStack_2c = unaff_EBX;
    puVar2 = &stack0xffffffd8;
    if (unaff_ESI != 0) {
      ppppcStack_2c = (char ****)0x483208;
      iVar3 = FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
      cVar1 = *(char *)(iVar3 - (int)unaff_EBX[-0x1ffc3f90]);
      ppppcStack_2c =
           (char ****)CONCAT31((int3)((uint)(iVar3 - (int)unaff_EBX[-0x1ffc3f90]) >> 8),cVar1);
      *(char *)ppppcStack_2c = *(char *)ppppcStack_2c + cVar1;
      puVar2 = puStack_14;
    }
    puStack_14 = puVar2;
    __vbaRedimPreserve(0,0xc,1,&DAT_0042071c);
    ppppcStack_2c = (char ****)&ppppcStack_2c;
    __vbaAryLock();
    iVar3 = __vbaDerefAry1();
    __vbaStrCopy();
    *(undefined4 *)(iVar3 + 4) = param_1;
    *(undefined4 *)(iVar3 + 8) = unaff_retaddr;
    __vbaAryUnlock();
    __vbaAryUnlock();
    return;
  }
  puStack_14 = (undefined1 *)0x1;
  puStack_18 = (undefined *)0x0;
  puStack_1c = &DAT_0086d7a0;
  __vbaRedim();
  puStack_c = puStack_8;
  pcStack_10 = (code *)&DAT_0042071c;
  puStack_14 = (undefined1 *)0x483191;
  __vbaErase();
  return;
}



// ==== FUN_0048319e @ 0x48319e (size=238) ====

/* WARNING: Instruction at (ram,0x00483207) overlaps instruction at (ram,0x00483203)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004831ec) */
/* WARNING: Removing unreachable block (ram,0x004831f1) */
/* WARNING: Removing unreachable block (ram,0x00483207) */

void FUN_0048319e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  char ****unaff_EBX;
  int unaff_ESI;
  char ****ppppcStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401860;
  ppppcStack_24 = unaff_EBX;
  puVar2 = &stack0xffffffe0;
  if (unaff_ESI != 0) {
    ppppcStack_24 = (char ****)0x483208;
    iVar3 = FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
    cVar1 = *(char *)(iVar3 - (int)unaff_EBX[-0x1ffc3f90]);
    ppppcStack_24 =
         (char ****)CONCAT31((int3)((uint)(iVar3 - (int)unaff_EBX[-0x1ffc3f90]) >> 8),cVar1);
    *(char *)ppppcStack_24 = *(char *)ppppcStack_24 + cVar1;
    puVar2 = puStack_c;
  }
  puStack_c = puVar2;
  __vbaRedimPreserve(0,0xc,1,&DAT_0042071c);
  ppppcStack_24 = (char ****)&ppppcStack_24;
  __vbaAryLock();
  iVar3 = __vbaDerefAry1();
  __vbaStrCopy();
  *(undefined4 *)(iVar3 + 4) = param_3;
  *(undefined4 *)(iVar3 + 8) = param_2;
  __vbaAryUnlock();
  __vbaAryUnlock();
  return;
}



// ==== FUN_004832a2 @ 0x4832a2 (size=41) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004832fe) overlaps instruction at (ram,0x004832fb)
    */
/* WARNING: Removing unreachable block (ram,0x004832c2) */
/* WARNING: Removing unreachable block (ram,0x004832f2) */
/* WARNING: Removing unreachable block (ram,0x004832fe) */
/* WARNING: Removing unreachable block (ram,0x00483301) */
/* WARNING: Removing unreachable block (ram,0x00483300) */
/* WARNING: Removing unreachable block (ram,0x004832f5) */
/* WARNING: Removing unreachable block (ram,0x00483312) */
/* WARNING: Removing unreachable block (ram,0x00483352) */
/* WARNING: Removing unreachable block (ram,0x004832eb) */
/* WARNING: Removing unreachable block (ram,0x00483327) */
/* WARNING: Removing unreachable block (ram,0x0048330a) */
/* WARNING: Removing unreachable block (ram,0x00483316) */
/* WARNING: Removing unreachable block (ram,0x0048331f) */
/* WARNING: Removing unreachable block (ram,0x0048332e) */
/* WARNING: Removing unreachable block (ram,0x00483340) */
/* WARNING: Removing unreachable block (ram,0x00483363) */
/* WARNING: Removing unreachable block (ram,0x0048338a) */
/* WARNING: Removing unreachable block (ram,0x004833b1) */
/* WARNING: Removing unreachable block (ram,0x004833c9) */
/* WARNING: Removing unreachable block (ram,0x004833c1) */
/* WARNING: Removing unreachable block (ram,0x004833da) */
/* WARNING: Removing unreachable block (ram,0x004833ea) */
/* WARNING: Removing unreachable block (ram,0x004833f5) */
/* WARNING: Removing unreachable block (ram,0x00483407) */
/* WARNING: Removing unreachable block (ram,0x00483410) */
/* WARNING: Removing unreachable block (ram,0x0048343d) */
/* WARNING: Removing unreachable block (ram,0x0048344c) */
/* WARNING: Removing unreachable block (ram,0x00483457) */
/* WARNING: Removing unreachable block (ram,0x00483460) */
/* WARNING: Removing unreachable block (ram,0x00483494) */
/* WARNING: Removing unreachable block (ram,0x00483634) */
/* WARNING: Removing unreachable block (ram,0x00483646) */
/* WARNING: Removing unreachable block (ram,0x0048364e) */
/* WARNING: Removing unreachable block (ram,0x00483671) */
/* WARNING: Removing unreachable block (ram,0x00483681) */
/* WARNING: Removing unreachable block (ram,0x00483689) */
/* WARNING: Removing unreachable block (ram,0x00483499) */
/* WARNING: Removing unreachable block (ram,0x004834a2) */
/* WARNING: Removing unreachable block (ram,0x004834a8) */
/* WARNING: Removing unreachable block (ram,0x004834ce) */
/* WARNING: Removing unreachable block (ram,0x004834e4) */
/* WARNING: Removing unreachable block (ram,0x004834ef) */
/* WARNING: Removing unreachable block (ram,0x004834fa) */
/* WARNING: Removing unreachable block (ram,0x00483509) */
/* WARNING: Removing unreachable block (ram,0x00483516) */
/* WARNING: Removing unreachable block (ram,0x00483529) */
/* WARNING: Removing unreachable block (ram,0x004835e1) */
/* WARNING: Removing unreachable block (ram,0x004835ed) */
/* WARNING: Removing unreachable block (ram,0x00483614) */
/* WARNING: Removing unreachable block (ram,0x0048361a) */
/* WARNING: Removing unreachable block (ram,0x0048358c) */
/* WARNING: Removing unreachable block (ram,0x004835ac) */
/* WARNING: Removing unreachable block (ram,0x004835b2) */
/* WARNING: Removing unreachable block (ram,0x004835d3) */
/* WARNING: Removing unreachable block (ram,0x004836e3) */
/* WARNING: Removing unreachable block (ram,0x00483702) */
/* WARNING: Removing unreachable block (ram,0x0048370b) */
/* WARNING: Removing unreachable block (ram,0x004836cb) */
/* WARNING: Removing unreachable block (ram,0x00483714) */
/* WARNING: Removing unreachable block (ram,0x00483726) */
/* WARNING: Removing unreachable block (ram,0x004837e6) */
/* WARNING: Removing unreachable block (ram,0x0048382b) */
/* WARNING: Removing unreachable block (ram,0x004837d4) */
/* WARNING: Removing unreachable block (ram,0x004838e7) */
/* WARNING: Removing unreachable block (ram,0x00483913) */
/* WARNING: Removing unreachable block (ram,0x0048390d) */
/* WARNING: Removing unreachable block (ram,0x0048391b) */
/* WARNING: Removing unreachable block (ram,0x00483977) */
/* WARNING: Removing unreachable block (ram,0x004839b2) */
/* WARNING: Removing unreachable block (ram,0x004839d6) */
/* WARNING: Removing unreachable block (ram,0x00483a70) */
/* WARNING: Removing unreachable block (ram,0x004839e5) */
/* WARNING: Removing unreachable block (ram,0x00483a00) */
/* WARNING: Removing unreachable block (ram,0x004839fa) */
/* WARNING: Removing unreachable block (ram,0x00483a08) */
/* WARNING: Removing unreachable block (ram,0x00483a6a) */
/* WARNING: Removing unreachable block (ram,0x004837e3) */
/* WARNING: Removing unreachable block (ram,0x0048368f) */
/* WARNING: Removing unreachable block (ram,0x0048369a) */
/* WARNING: Removing unreachable block (ram,0x004836de) */
/* WARNING: Removing unreachable block (ram,0x004836a6) */
/* WARNING: Removing unreachable block (ram,0x004836b1) */
/* WARNING: Removing unreachable block (ram,0x004836e9) */
/* WARNING: Removing unreachable block (ram,0x004835d9) */
/* WARNING: Removing unreachable block (ram,0x00483620) */
/* WARNING: Removing unreachable block (ram,0x00483626) */
/* WARNING: Removing unreachable block (ram,0x0048342b) */
/* WARNING: Removing unreachable block (ram,0x00483434) */
/* WARNING: Removing unreachable block (ram,0x0048343a) */
/* WARNING: Removing unreachable block (ram,0x004832aa) */

undefined4 FUN_004832a2(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x80;
  uVar3 = 0x82aa9;
  iVar2 = FUN_004772f5(0x1e,0x82aa9,0x80);
  if (iVar2 == 0) {
    iVar2 = func_0x004c892d();
    if (iVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    __vbaAryLock();
    uVar1 = __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x20),*(undefined4 *)(unaff_EBP + -0x14));
    *(undefined4 *)(unaff_EBP + -0x28) = uVar1;
    __vbaStrCopy(uVar3,uVar4);
    *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 8) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
  }
  __vbaAryUnlock(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  uVar3 = __vbaAryUnlock(unaff_EBP + -0x20);
  return uVar3;
}



// ==== FUN_004832cb @ 0x4832cb (size=80) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004832fe) overlaps instruction at (ram,0x004832fb)
    */
/* WARNING: Removing unreachable block (ram,0x004832fe) */
/* WARNING: Removing unreachable block (ram,0x00483301) */
/* WARNING: Removing unreachable block (ram,0x004832c2) */
/* WARNING: Removing unreachable block (ram,0x004832f2) */
/* WARNING: Removing unreachable block (ram,0x004832f5) */
/* WARNING: Removing unreachable block (ram,0x00483312) */
/* WARNING: Removing unreachable block (ram,0x00483352) */
/* WARNING: Removing unreachable block (ram,0x00483300) */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_004832cb(void)

{
  int *piVar1;
  undefined **ppuVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  int unaff_EBP;
  int unaff_EDI;
  char cVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  code *pcStack_e8c8;
  undefined1 *puStack_e8c4;
  undefined1 *puStack_e8c0;
  undefined1 *puStack_e8bc;
  undefined4 *puStack_e8b8;
  undefined *puStack_e8b4;
  undefined **ppuStack_e8b0;
  undefined4 uStack_e8ac;
  undefined1 *puStack_e8a8;
  undefined4 uStack_e8a4;
  undefined4 uStack_e8a0;
  undefined1 *puStack_e89c;
  undefined4 *puStack_e898;
  undefined4 *puStack_e894;
  int iStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 auStack_84 [2];
  undefined4 uStack_7c;
  undefined4 auStack_74 [4];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [12];
  undefined **ppuStack_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [4];
  undefined **ppuStack_20;
  int iStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  byte *apbStack_10 [3];
  code *pcStack_4;
  
  *(short *)(unaff_EDI + -0x421f21ad) = (short)ROUND(in_ST0);
  *(undefined4 **)(unaff_EBP + -0x30) = &DAT_0086d798;
  apbStack_10[2] = *(byte **)(unaff_EBP + -0x30);
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)apbStack_10[2];
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  pcStack_4 = (code *)&DAT_000010eb;
  *(undefined4 *)(unaff_EBP + -0x90) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Bad instruction - Truncating control flow here */
  cVar11 = '\0';
  cVar10 = *(int *)(unaff_EBP + -0x28) < 0;
  if (*(int *)(unaff_EBP + -0x28) == 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x30) + 0x10) = 0;
  }
  else {
    pcStack_4 = (code *)**(undefined4 **)(unaff_EBP + -0x30);
    apbStack_10[2] = &UNK_00483314;
    pbVar3 = (byte *)FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
    if (cVar11 == cVar10) {
      *pbVar3 = *pbVar3 | (byte)pbVar3;
      pcStack_4 = (code *)0x1e;
      apbStack_10[2] = (byte *)0x4832b3;
      iVar8 = FUN_004772f5();
      if (iVar8 == 0) {
        apbStack_10[0] = (undefined *)0x4832bc;
        iVar8 = func_0x004c892d();
        if (iVar8 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      else {
        __vbaAryLock();
        apbStack_10[1] = *(byte **)(unaff_EBP + -0x14);
        apbStack_10[0] = *(byte **)(unaff_EBP + -0x20);
        puStack_14 = (undefined *)0x48324a;
        uVar5 = __vbaDerefAry1();
        *(undefined4 *)(unaff_EBP + -0x28) = uVar5;
        apbStack_10[1] = (byte *)0x48325a;
        __vbaStrCopy();
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 4) = *(undefined4 *)(unaff_EBP + 0x10);
        *(undefined4 *)(*(int *)(unaff_EBP + -0x28) + 8) = *(undefined4 *)(unaff_EBP + 0xc);
        *(undefined4 *)(unaff_EBP + -0x28) = 0;
      }
      pcStack_4 = (code *)(unaff_EBP + -0x20);
      apbStack_10[2] = (byte *)0x483279;
      __vbaAryUnlock();
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
      pcStack_4 = (code *)&DAT_0048328c;
      apbStack_10[2] = (byte *)(unaff_EBP + -0x20);
      apbStack_10[1] = (byte *)0x48328b;
      puVar9 = (undefined4 *)__vbaAryUnlock();
      return puVar9;
    }
    pbVar4 = pbVar3 + 1;
    bVar12 = true;
    if (SCARRY4((int)pbVar3,1)) goto code_r0x00483434;
    *(byte **)(*(int *)(unaff_EBP + -0x30) + 0x10) = pbVar4;
  }
  iVar8 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0x10);
  piVar1 = (int *)(*(int *)(unaff_EBP + -0x30) + 4);
  pbVar4 = (byte *)(iVar8 - *piVar1);
  bVar12 = true;
  if (SBORROW4(iVar8,*piVar1)) goto code_r0x00483626;
  apbStack_10[2] = (byte *)0x0;
  apbStack_10[1] = &UNK_00483348;
  pcStack_4 = (code *)pbVar4;
  pcStack_4 = (code *)FUN_006369cf();
  iVar8 = (int)*(short *)(*(int *)(unaff_EBP + -0x30) + 0x18);
  pbVar4 = (byte *)(*(int *)(*(int *)(unaff_EBP + -0x30) + 4) / 2);
  puVar9 = (undefined4 *)(iVar8 - (int)pbVar4);
  bVar12 = true;
  if (SBORROW4(iVar8,(int)pbVar4)) goto code_r0x004835ac;
  apbStack_10[1] = (byte *)0x0;
  apbStack_10[0] = &UNK_0048336b;
  apbStack_10[2] = (byte *)puVar9;
  uVar5 = FUN_00636ab3();
  *(undefined4 *)(*(int *)(unaff_EBP + -0x30) + 0xc) = uVar5;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x30) + 0x14) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(*(int *)(unaff_EBP + -0x30) + 0x20);
  if (*(int *)(*(int *)(unaff_EBP + -0x30) + 0xc) != 0) {
    pcStack_4 = (code *)0x0;
    apbStack_10[2] = (byte *)0x0;
    apbStack_10[1] = (byte *)0x0;
    apbStack_10[0] = (undefined *)0x0;
    puStack_14 = (undefined *)0x1;
    puStack_18 = (undefined *)0xb;
    iStack_1c = unaff_EBP + -0x40;
    ppuStack_20 = (undefined **)&UNK_0048339f;
    FUN_005d5873();
    pcStack_4 = (code *)0xffffffff;
    apbStack_10[2] = (byte *)(unaff_EBP + -0x40);
    pbVar4 = (byte *)(*(int *)(unaff_EBP + -0x20) + -0x12);
    bVar13 = true;
    puVar9 = extraout_ECX;
    if (SBORROW4(*(int *)(unaff_EBP + -0x20),0x12)) goto code_r0x004834a2;
    apbStack_10[1] = pbVar4;
    if (DAT_0086c000 != 0) {
      apbStack_10[0] = (undefined *)0x40000000;
      puStack_14 = (undefined *)0x0;
      puStack_18 = &UNK_004833da;
      _adj_fdiv_m64();
    }
    if ((in_FPUStatusWord & 0xd) != 0) goto LAB_004836de;
    apbStack_10[0] = &UNK_004833ef;
    apbStack_10[0] = (byte *)__vbaFpI4();
    puStack_14 = &UNK_004833f5;
    FUN_0063c86d();
  }
  puVar9 = *(undefined4 **)(unaff_EBP + -0x30);
  iVar8 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0xc);
  pbVar4 = (byte *)(iVar8 + puVar9[1]);
  bVar13 = true;
  if (SCARRY4(iVar8,puVar9[1])) goto code_r0x004834a2;
  bVar12 = SBORROW4((int)pbVar4,1);
  pbVar4 = pbVar4 + -1;
  bVar14 = true;
  if (bVar12) goto code_r0x004835d3;
  *(byte **)(unaff_EBP + -0x88) = pbVar4;
  *(undefined4 *)(unaff_EBP + -0x84) = 1;
  *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -0x30) + 0xc);
code_r0x0048343d:
  if (*(int *)(unaff_EBP + -0x88) < *(int *)(unaff_EBP + -0x14)) {
code_r0x00483634:
    iVar8 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0xc);
    piVar1 = (int *)(*(int *)(unaff_EBP + -0x30) + 4);
    pbVar4 = (byte *)(iVar8 + *piVar1);
    bVar13 = true;
    if (!SCARRY4(iVar8,*piVar1)) {
      if (*(int *)(*(int *)(unaff_EBP + -0x30) + 0x10) <= (int)pbVar4) goto code_r0x004836b1;
      pcStack_4 = (code *)0x0;
      apbStack_10[2] = (byte *)0x0;
      apbStack_10[1] = &DAT_00000002;
      apbStack_10[0] = (undefined *)0xb;
      puStack_14 = (undefined *)(unaff_EBP + -0x80);
      puStack_18 = &UNK_00483663;
      FUN_005d5873();
      pcStack_4 = (code *)(*(int *)(unaff_EBP + -0x20) + -10);
      if (SBORROW4(*(int *)(unaff_EBP + -0x20),10)) {
code_r0x004836e3:
        do {
          pcStack_4 = FUN_004836e8;
          __vbaErrorOverflow();
          pcStack_4 = (code *)0x82f9f;
          apbStack_10[2] = &DAT_0000001e;
          apbStack_10[1] = (byte *)0x4836f9;
          FUN_004772f5();
          apbStack_10[1] = (byte *)0x4836fe;
          iVar8 = FUN_00436e52();
        } while (iVar8 == 0);
        pcStack_4 = (code *)0x483707;
        iVar8 = func_0x00441f16();
        if (iVar8 == 0) {
          apbStack_10[1] = (byte *)0x483710;
          iVar8 = func_0x0056df6d();
          if (iVar8 == 0) {
            ExceptionList = *(void **)(unaff_EBP + -0x10);
            return (undefined4 *)0x0;
          }
          *(int *)(unaff_EBP + -0x72af27bb) = *(int *)(unaff_EBP + -0x72af27bb) + -1;
          apbStack_10[1] = (byte *)(unaff_EBP + 1);
          ppuStack_48 = apbStack_10 + 1;
          ppuVar2 = apbStack_10 + 1;
          cVar10 = '\x0e';
          puVar9 = (undefined4 *)apbStack_10[1];
          do {
            puVar9 = puVar9 + -1;
            ppuVar2 = ppuVar2 + -1;
            *ppuVar2 = (undefined *)*puVar9;
            cVar10 = cVar10 + -1;
          } while ('\0' < cVar10);
          puStack_e89c = (undefined1 *)0x483732;
          (**(code **)(iVar8 + 0x421a5578))();
          *(int *)(iVar8 + 0x4df7e3d5) = *(int *)(iVar8 + 0x4df7e3d5) + -1;
          auStack_74[0] = puStack_e898;
          puStack_e898 = (undefined4 *)0x483740;
          str_124_5438A38A();
          uStack_7c = puStack_e894;
          auStack_84[0] = 8;
          puStack_e894 = auStack_74;
          puStack_e898 = (undefined4 *)auStack_44;
          puStack_e89c = auStack_54;
          uStack_e8a0 = 0x48375a;
          puStack_e894 = (undefined4 *)__vbaVarCat();
          puStack_e898 = auStack_84;
          puStack_e89c = auStack_64;
          uStack_e8a0 = 0x483768;
          puStack_e894 = (undefined4 *)__vbaVarCat();
          puStack_e898 = (undefined4 *)0x48376e;
          __vbaStrVarMove();
          puStack_e894 = (undefined4 *)0x483778;
          __vbaStrMove();
          puStack_e894 = (undefined4 *)0x14;
          puStack_e898 = (undefined4 *)0xff4f20c8;
          puStack_e89c = (undefined1 *)0xffffffff;
          uStack_e8a0 = 0xffffffff;
          uStack_e8a4 = 0xffffffff;
          puStack_e8a8 = auStack_24;
          uStack_e8ac = 0x240;
          ppuStack_e8b0 = (undefined **)0x0;
          puStack_e8b4 = &UNK_00483795;
          FUN_004818be();
          puStack_e8b4 = (undefined *)0x48379d;
          __vbaFreeStr();
          puStack_e8b4 = auStack_64;
          puStack_e8b8 = (undefined4 *)auStack_54;
          puStack_e8bc = auStack_44;
          puStack_e8c0 = auStack_34;
          puStack_e8c4 = (undefined1 *)0x4;
          pcStack_e8c8 = (code *)0x4837b4;
          __vbaFreeVarList();
          iStack_c0 = 800;
          iStack_bc = 0x40;
          ppuStack_20 = (undefined **)0xffffffef;
          ppuVar2 = ppuStack_20;
          do {
            ppuStack_20 = ppuVar2;
            if (iStack_c0 < (int)ppuStack_20) {
              puStack_e8b4 = (undefined *)0x96;
              puStack_e8b8 = (undefined4 *)0x176;
              puStack_e8bc = (undefined1 *)0x0;
              puStack_e8c0 = (undefined1 *)0x0;
              puStack_e8c4 = auStack_a8;
              pcStack_e8c8 = (code *)0x483845;
              FUN_005d57ca();
              uStack_88 = 7;
              puStack_e8b4 = (undefined *)0xffffffff;
              puStack_e8b8 = &uStack_88;
              puStack_e8bc = auStack_a8;
              puStack_e8c0 = (undefined1 *)0x46;
              puStack_e8c4 = (undefined1 *)0xd5;
              pcStack_e8c8 = (code *)0x483865;
              FUN_0063c7ac();
              pcStack_e8c8 = (code *)0xfa;
              FUN_005d57ca(auStack_b8,0x8e,0x96,0xea);
              uStack_88 = 7;
              pcStack_e8c8 = (code *)0xffffffff;
              FUN_0063c7ac(0x163,0xdc,auStack_b8,&uStack_88);
              puVar9 = (undefined4 *)FUN_004832a2();
              return puVar9;
            }
            puStack_e8b4 = (undefined *)0xfa;
            puStack_e8b8 = (undefined4 *)0x40;
            puStack_e8bc = (undefined1 *)0xca;
            puStack_e8c0 = (undefined1 *)0x0;
            puStack_e8c4 = auStack_98;
            pcStack_e8c8 = (code *)0x48380b;
            FUN_005d57ca();
            uStack_88 = 7;
            puStack_e8b4 = (undefined *)0xffffffff;
            puStack_e8b8 = &uStack_88;
            puStack_e8bc = auStack_98;
            puStack_e8c0 = (undefined1 *)0x0;
            ppuStack_e8b0 = ppuStack_20;
            pcStack_e8c8 = (code *)0x483829;
            FUN_0063c7ac();
            ppuVar2 = (undefined **)((int)ppuStack_20 + iStack_bc);
          } while (!SCARRY4((int)ppuStack_20,iStack_bc));
          pcStack_e8c8 = FUN_004838ec;
          __vbaErrorOverflow();
          pcStack_e8c8 = (code *)0x4838f7;
          ppuStack_e8b0 = apbStack_10 + 1;
          __vbaChkstk();
          puVar9 = &DAT_0086d798;
          uVar6 = DAT_0086d814;
          if (9 < DAT_0086d814) {
            pcStack_e8c8 = (code *)0x483918;
            __vbaGenerateBoundsError();
          }
          puVar7 = puVar9 + uVar6 * 2 + 0xb;
          *puVar7 = DAT_0086d7bc;
          *(undefined2 *)(puVar7 + 1) = DAT_0086d7b0;
          *(undefined2 *)((int)puVar7 + 6) = DAT_0086d7b2;
          puVar9[9] = puStack_e8bc;
          *(undefined2 *)((int)puVar9 + 0x1a) = 0xffff;
          *(undefined2 *)(puVar9 + 6) = 0;
          if (SCARRY4(puVar9[0x1f],1)) {
            pcStack_e8c8 = FUN_004839b7;
            __vbaErrorOverflow();
            pcStack_e8c8 = (code *)0x4839c2;
            ppuStack_e8b0 = (undefined **)&ppuStack_e8b0;
            __vbaChkstk();
            puVar9 = &DAT_0086d798;
            puVar7 = &DAT_0086d798;
            if (0 < (int)DAT_0086d814) {
              uVar6 = DAT_0086d814 - 1;
              if (SBORROW4(DAT_0086d814,1)) {
                pcStack_e8c8 = FUN_00483a75;
                __vbaErrorOverflow();
                pcStack_e8c8 = DAT_0086d7bc;
                ppuStack_e8b0 = (undefined **)&ppuStack_e8b0;
                puVar9 = (undefined4 *)FUN_00483a85();
                return puVar9;
              }
              DAT_0086d814 = uVar6;
              if (9 < uVar6) {
                pcStack_e8c8 = (code *)0x483a05;
                __vbaGenerateBoundsError();
              }
              puVar9 = puVar9 + uVar6 * 2 + 0xb;
              DAT_0086d7bc = (code *)*puVar9;
              DAT_0086d7b0 = *(undefined2 *)(puVar9 + 1);
              DAT_0086d7b2 = *(undefined2 *)((int)puVar9 + 6);
              DAT_0086c240 = 0;
              pcStack_e8c8 = (code *)0x0;
              iVar8 = 0x483a57;
              FUN_005cd7f0(&pcStack_e8c8);
              DAT_0086c240 = 0xffff;
              puVar7 = (undefined4 *)FUN_00483a85(*(undefined4 *)(iVar8 + 0x24));
            }
            return puVar7;
          }
          puVar9[0x1f] = puVar9[0x1f] + 1;
          DAT_0086c240 = 0;
          pcStack_e8c8 = (code *)0x0;
          iVar8 = 0x483997;
          FUN_005cd7f0(&pcStack_e8c8);
          DAT_0086c240 = 0xffff;
          puVar9 = (undefined4 *)FUN_00483a85(*(undefined4 *)(iVar8 + 0x24));
          return puVar9;
        }
      }
      else {
        if (DAT_0086c000 == 0) goto code_r0x0048369a;
        apbStack_10[2] = (byte *)0x40000000;
      }
      apbStack_10[1] = (byte *)0x0;
      apbStack_10[0] = (undefined *)0x48369a;
      _adj_fdiv_m64();
code_r0x0048369a:
      if ((in_FPUStatusWord & 0xd) == 0) {
        apbStack_10[2] = (byte *)0x4836ab;
        apbStack_10[2] = (byte *)__vbaFpI4();
        apbStack_10[1] = (byte *)0x4836b1;
        FUN_0063c86d();
code_r0x004836b1:
        *(undefined4 *)(unaff_EBP + -0x30) = 0;
        puVar9 = (undefined4 *)__vbaFreeStr();
        return puVar9;
      }
LAB_004836de:
      puVar9 = (undefined4 *)__vbaFPException();
      return puVar9;
    }
  }
  else {
    if (*(int *)(*(int *)(unaff_EBP + -0x30) + 0x10) <= *(int *)(unaff_EBP + -0x14)) {
      if (*(int *)(*(int *)(unaff_EBP + -0x30) + 0x10) == 0) {
        func_0x004500bc();
        __vbaStrCopy();
        FUN_004818be();
        __vbaFreeStr();
      }
      goto code_r0x00483634;
    }
    pbVar4 = *(byte **)(unaff_EBP + -0x30);
    bVar13 = SBORROW4(*(int *)(unaff_EBP + -0x14),*(int *)(pbVar4 + 0xc));
    puVar9 = (undefined4 *)(*(int *)(unaff_EBP + -0x14) - *(int *)(pbVar4 + 0xc));
code_r0x004834a2:
    while( true ) {
      do {
        bVar14 = true;
        if (bVar13) goto code_r0x004835d3;
        *(undefined4 **)(unaff_EBP + -0x18) = puVar9;
        pcStack_4 = *(code **)(unaff_EBP + -0x14);
        apbStack_10[2] = (byte *)**(undefined4 **)(unaff_EBP + -0x30);
        apbStack_10[1] = &UNK_004834b8;
        __vbaDerefAry1();
        pcStack_4 = (code *)&UNK_004834c2;
        __vbaStrCopy();
        iVar8 = FUN_00477292();
        if (iVar8 == 0) {
          pcStack_4 = (code *)&UNK_004834db;
          iVar8 = __vbaDerefAry1();
          if (*(int *)(iVar8 + 8) == 0xf462b) {
            if ((DAT_0086d63a == 0) && (DAT_0086d63c == 0)) {
              func_0x00451fe8();
              pcStack_4 = (code *)&UNK_00483516;
              __vbaStrCopy();
            }
            else {
              func_0x0044e32a();
              pcStack_4 = (code *)&UNK_00483507;
              __vbaStrCopy();
            }
          }
        }
        iVar8 = FUN_00477292();
        pbVar4 = (byte *)((longlong)iVar8 * 0x13);
        bVar13 = true;
        puVar9 = extraout_ECX_00;
      } while ((longlong)(int)pbVar4 != (longlong)iVar8 * 0x13);
      pcStack_4 = *(code **)(unaff_EBP + -0x20);
      apbStack_10[2] = *(byte **)(*(int *)(unaff_EBP + -0x30) + 0x1c);
      apbStack_10[1] = (byte *)(unaff_EBP + -0x50);
      apbStack_10[0] = &UNK_0048353c;
      FUN_005d5817();
      __vbaDerefAry1();
      __vbaCopyBytes();
      __vbaDerefAry1();
      FUN_004818be();
      if (*(int *)(unaff_EBP + -0x14) != (int)*(short *)(*(int *)(unaff_EBP + -0x30) + 0x18)) break;
      uVar5 = __vbaI2Abs();
      bVar12 = SCARRY2((short)uVar5,6);
      pbVar4 = (byte *)CONCAT22((short)((uint)uVar5 >> 0x10),(short)uVar5 + 6);
      puVar9 = extraout_ECX_01;
code_r0x004835ac:
      bVar13 = true;
      if (!bVar12) {
        pcStack_4 = (code *)0x5;
        apbStack_10[2] = (byte *)(unaff_EBP + -0x60);
        apbStack_10[1] = &UNK_004835c1;
        FUN_005d5873();
        iVar8 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0x1c);
        bVar14 = SBORROW4(iVar8,0x14);
        pbVar4 = (byte *)(iVar8 + -0x14);
        goto code_r0x004835d3;
      }
    }
    if (*(int *)(unaff_EBP + -0x14) != (int)*(short *)(*(int *)(unaff_EBP + -0x30) + 0x1a))
    goto code_r0x00483620;
    pcStack_4 = (code *)&DAT_00000005;
    apbStack_10[2] = (byte *)(unaff_EBP + -0x70);
    apbStack_10[1] = &UNK_00483602;
    FUN_005d5873();
    iVar8 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0x1c);
    bVar13 = SBORROW4(iVar8,0x14);
    pbVar4 = (byte *)(iVar8 + -0x14);
  }
  bVar12 = true;
  if (bVar13) goto code_r0x00483434;
  FUN_0063c86d();
code_r0x00483620:
  do {
    bVar12 = SCARRY4(*(int *)(unaff_EBP + -0x20),0x1e);
    pbVar4 = (byte *)(*(int *)(unaff_EBP + -0x20) + 0x1e);
code_r0x00483626:
    bVar14 = true;
    if (!bVar12) {
      *(byte **)(unaff_EBP + -0x20) = pbVar4;
      bVar12 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x84));
      pbVar4 = (byte *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x84));
code_r0x00483434:
      bVar14 = true;
      if (!bVar12) break;
    }
code_r0x004835d3:
    if (bVar14) goto code_r0x004836e3;
    apbStack_10[2] = &UNK_004835df;
    pcStack_4 = (code *)pbVar4;
    FUN_0063c86d();
  } while( true );
  *(byte **)(unaff_EBP + -0x14) = pbVar4;
  goto code_r0x0048343d;
}



// ==== FUN_004836e8 @ 0x4836e8 (size=233) ====

/* WARNING: Instruction at (ram,0x004836ce) overlaps instruction at (ram,0x004836cd)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_004836e8(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  undefined4 *puVar5;
  code *pcStack_e8c0;
  undefined1 *puStack_e8bc;
  undefined1 *puStack_e8b8;
  undefined1 *puStack_e8b4;
  undefined4 *puStack_e8b0;
  undefined *puStack_e8ac;
  undefined4 *puStack_e8a8;
  undefined4 uStack_e8a4;
  undefined1 *puStack_e8a0;
  undefined4 uStack_e89c;
  undefined4 uStack_e898;
  undefined1 *puStack_e894;
  undefined4 *puStack_e890;
  undefined4 *puStack_e88c;
  int iStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 auStack_7c [2];
  undefined4 uStack_74;
  undefined4 auStack_6c [4];
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [12];
  undefined4 *puStack_40;
  undefined1 auStack_3c [16];
  undefined1 auStack_2c [16];
  undefined1 auStack_1c [4];
  undefined4 *puStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *apuStack_8 [2];
  
  do {
    apuStack_8[1] = (undefined4 *)0xa8;
    apuStack_8[0] = (undefined4 *)0x82f9f;
    uStack_c = 0x1e;
    uStack_10 = 0x4836f9;
    FUN_004772f5();
    uStack_10 = 0x4836fe;
    iVar3 = FUN_00436e52();
  } while (iVar3 == 0);
  apuStack_8[1] = (undefined4 *)0x483707;
  iVar3 = func_0x00441f16();
  if (iVar3 != 0) {
    apuStack_8[1] = (undefined4 *)0x0;
    apuStack_8[0] = (undefined4 *)0x48369a;
    _adj_fdiv_m64();
    if ((in_FPUStatusWord & 0xd) != 0) {
      __vbaFPException();
      return;
    }
    __vbaFpI4();
    apuStack_8[1] = (undefined4 *)0x4836b1;
    FUN_0063c86d();
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    apuStack_8[1] = (undefined4 *)&DAT_004836cf;
    apuStack_8[0] = (undefined4 *)0x4836ce;
    __vbaFreeStr();
    return;
  }
  apuStack_8[1] = (undefined4 *)0x483710;
  iVar3 = func_0x0056df6d();
  if (iVar3 == 0) {
    ExceptionList = *(void **)(unaff_EBP + -0x10);
    return;
  }
  *(int *)(unaff_EBP + -0x72af27bb) = *(int *)(unaff_EBP + -0x72af27bb) + -1;
  apuStack_8[1] = (undefined4 *)(unaff_EBP + 1);
  puStack_40 = apuStack_8 + 1;
  puVar5 = apuStack_8 + 1;
  cVar2 = '\x0e';
  puVar1 = apuStack_8[1];
  do {
    puVar1 = puVar1 + -1;
    puVar5 = puVar5 + -1;
    *puVar5 = *puVar1;
    cVar2 = cVar2 + -1;
  } while ('\0' < cVar2);
  puStack_e894 = (undefined1 *)0x483732;
  (**(code **)(iVar3 + 0x421a5578))();
  *(int *)(iVar3 + 0x4df7e3d5) = *(int *)(iVar3 + 0x4df7e3d5) + -1;
  auStack_6c[0] = puStack_e890;
  puStack_e890 = (undefined4 *)0x483740;
  str_124_5438A38A();
  uStack_74 = puStack_e88c;
  auStack_7c[0] = 8;
  puStack_e88c = auStack_6c;
  puStack_e890 = (undefined4 *)auStack_3c;
  puStack_e894 = auStack_4c;
  uStack_e898 = 0x48375a;
  puStack_e88c = (undefined4 *)__vbaVarCat();
  puStack_e890 = auStack_7c;
  puStack_e894 = auStack_5c;
  uStack_e898 = 0x483768;
  puStack_e88c = (undefined4 *)__vbaVarCat();
  puStack_e890 = (undefined4 *)0x48376e;
  __vbaStrVarMove();
  puStack_e88c = (undefined4 *)0x483778;
  __vbaStrMove();
  puStack_e88c = (undefined4 *)0x14;
  puStack_e890 = (undefined4 *)0xff4f20c8;
  puStack_e894 = (undefined1 *)0xffffffff;
  uStack_e898 = 0xffffffff;
  uStack_e89c = 0xffffffff;
  puStack_e8a0 = auStack_1c;
  uStack_e8a4 = 0x240;
  puStack_e8a8 = (undefined4 *)0x0;
  puStack_e8ac = &UNK_00483795;
  FUN_004818be();
  puStack_e8ac = (undefined *)0x48379d;
  __vbaFreeStr();
  puStack_e8ac = auStack_5c;
  puStack_e8b0 = (undefined4 *)auStack_4c;
  puStack_e8b4 = auStack_3c;
  puStack_e8b8 = auStack_2c;
  puStack_e8bc = (undefined1 *)0x4;
  pcStack_e8c0 = (code *)0x4837b4;
  __vbaFreeVarList();
  iStack_b8 = 800;
  iStack_b4 = 0x40;
  puStack_18 = (undefined4 *)0xffffffef;
  puVar5 = puStack_18;
  do {
    puStack_18 = puVar5;
    if (iStack_b8 < (int)puStack_18) {
      puStack_e8ac = (undefined *)0x96;
      puStack_e8b0 = (undefined4 *)0x176;
      puStack_e8b4 = (undefined1 *)0x0;
      puStack_e8b8 = (undefined1 *)0x0;
      puStack_e8bc = auStack_a0;
      pcStack_e8c0 = (code *)0x483845;
      FUN_005d57ca();
      uStack_80 = 7;
      puStack_e8ac = (undefined *)0xffffffff;
      puStack_e8b0 = &uStack_80;
      puStack_e8b4 = auStack_a0;
      puStack_e8b8 = (undefined1 *)0x46;
      puStack_e8bc = (undefined1 *)0xd5;
      pcStack_e8c0 = (code *)0x483865;
      FUN_0063c7ac();
      pcStack_e8c0 = (code *)0xfa;
      FUN_005d57ca(auStack_b0,0x8e,0x96,0xea);
      uStack_80 = 7;
      pcStack_e8c0 = (code *)0xffffffff;
      FUN_0063c7ac(0x163,0xdc,auStack_b0,&uStack_80);
      FUN_004832a2();
      return;
    }
    puStack_e8ac = (undefined *)0xfa;
    puStack_e8b0 = (undefined4 *)0x40;
    puStack_e8b4 = (undefined1 *)0xca;
    puStack_e8b8 = (undefined1 *)0x0;
    puStack_e8bc = auStack_90;
    pcStack_e8c0 = (code *)0x48380b;
    FUN_005d57ca();
    uStack_80 = 7;
    puStack_e8ac = (undefined *)0xffffffff;
    puStack_e8b0 = &uStack_80;
    puStack_e8b4 = auStack_90;
    puStack_e8b8 = (undefined1 *)0x0;
    puStack_e8a8 = puStack_18;
    pcStack_e8c0 = (code *)0x483829;
    FUN_0063c7ac();
    puVar5 = (undefined4 *)((int)puStack_18 + iStack_b4);
  } while (!SCARRY4((int)puStack_18,iStack_b4));
  pcStack_e8c0 = FUN_004838ec;
  __vbaErrorOverflow();
  pcStack_e8c0 = (code *)0x4838f7;
  puStack_e8a8 = apuStack_8 + 1;
  __vbaChkstk();
  puVar5 = &DAT_0086d798;
  uVar4 = DAT_0086d814;
  if (9 < DAT_0086d814) {
    pcStack_e8c0 = (code *)0x483918;
    __vbaGenerateBoundsError();
  }
  puVar1 = puVar5 + uVar4 * 2 + 0xb;
  *puVar1 = DAT_0086d7bc;
  *(undefined2 *)(puVar1 + 1) = DAT_0086d7b0;
  *(undefined2 *)((int)puVar1 + 6) = DAT_0086d7b2;
  puVar5[9] = puStack_e8b4;
  *(undefined2 *)((int)puVar5 + 0x1a) = 0xffff;
  *(undefined2 *)(puVar5 + 6) = 0;
  if (SCARRY4(puVar5[0x1f],1)) {
    pcStack_e8c0 = FUN_004839b7;
    __vbaErrorOverflow();
    pcStack_e8c0 = (code *)0x4839c2;
    puStack_e8a8 = &puStack_e8a8;
    __vbaChkstk();
    puVar5 = &DAT_0086d798;
    if (0 < (int)DAT_0086d814) {
      uVar4 = DAT_0086d814 - 1;
      if (SBORROW4(DAT_0086d814,1)) {
        pcStack_e8c0 = FUN_00483a75;
        __vbaErrorOverflow();
        pcStack_e8c0 = DAT_0086d7bc;
        puStack_e8a8 = &puStack_e8a8;
        FUN_00483a85();
        return;
      }
      DAT_0086d814 = uVar4;
      if (9 < uVar4) {
        pcStack_e8c0 = (code *)0x483a05;
        __vbaGenerateBoundsError();
      }
      puVar5 = puVar5 + uVar4 * 2 + 0xb;
      DAT_0086d7bc = (code *)*puVar5;
      DAT_0086d7b0 = *(undefined2 *)(puVar5 + 1);
      DAT_0086d7b2 = *(undefined2 *)((int)puVar5 + 6);
      DAT_0086c240 = 0;
      pcStack_e8c0 = (code *)0x0;
      iVar3 = 0x483a57;
      FUN_005cd7f0(&pcStack_e8c0);
      DAT_0086c240 = 0xffff;
      FUN_00483a85(*(undefined4 *)(iVar3 + 0x24));
    }
    return;
  }
  puVar5[0x1f] = puVar5[0x1f] + 1;
  DAT_0086c240 = 0;
  pcStack_e8c0 = (code *)0x0;
  iVar3 = 0x483997;
  FUN_005cd7f0(&pcStack_e8c0);
  DAT_0086c240 = 0xffff;
  FUN_00483a85(*(undefined4 *)(iVar3 + 0x24));
  return;
}



// ==== FUN_004838ec @ 0x4838ec (size=203) ====

void FUN_004838ec(undefined4 param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcStack_8;
  
  pcStack_8 = (code *)0x4838f7;
  __vbaChkstk();
  puVar3 = &DAT_0086d798;
  uVar2 = DAT_0086d814;
  if (9 < DAT_0086d814) {
    pcStack_8 = (code *)0x483918;
    __vbaGenerateBoundsError();
  }
  puVar1 = puVar3 + uVar2 * 2 + 0xb;
  *puVar1 = DAT_0086d7bc;
  *(undefined2 *)(puVar1 + 1) = DAT_0086d7b0;
  *(undefined2 *)((int)puVar1 + 6) = DAT_0086d7b2;
  puVar3[9] = param_1;
  *(undefined2 *)((int)puVar3 + 0x1a) = 0xffff;
  *(undefined2 *)(puVar3 + 6) = 0;
  if (SCARRY4(puVar3[0x1f],1)) {
    pcStack_8 = FUN_004839b7;
    __vbaErrorOverflow();
    pcStack_8 = (code *)0x4839c2;
    __vbaChkstk();
    puVar3 = &DAT_0086d798;
    if (0 < (int)DAT_0086d814) {
      uVar2 = DAT_0086d814 - 1;
      if (SBORROW4(DAT_0086d814,1)) {
        pcStack_8 = FUN_00483a75;
        __vbaErrorOverflow();
        pcStack_8 = DAT_0086d7bc;
        FUN_00483a85();
        return;
      }
      DAT_0086d814 = uVar2;
      if (9 < uVar2) {
        pcStack_8 = (code *)0x483a05;
        __vbaGenerateBoundsError();
      }
      puVar3 = puVar3 + uVar2 * 2 + 0xb;
      DAT_0086d7bc = (code *)*puVar3;
      DAT_0086d7b0 = *(undefined2 *)(puVar3 + 1);
      DAT_0086d7b2 = *(undefined2 *)((int)puVar3 + 6);
      DAT_0086c240 = 0;
      pcStack_8 = (code *)0x0;
      iVar4 = 0x483a57;
      FUN_005cd7f0(&pcStack_8);
      DAT_0086c240 = 0xffff;
      FUN_00483a85(*(undefined4 *)(iVar4 + 0x24));
    }
    return;
  }
  puVar3[0x1f] = puVar3[0x1f] + 1;
  DAT_0086c240 = 0;
  pcStack_8 = (code *)0x0;
  iVar4 = 0x483997;
  FUN_005cd7f0(&pcStack_8);
  DAT_0086c240 = 0xffff;
  FUN_00483a85(*(undefined4 *)(iVar4 + 0x24));
  return;
}



// ==== FUN_004839b7 @ 0x4839b7 (size=190) ====

void FUN_004839b7(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcStack_8;
  
  pcStack_8 = (code *)0x4839c2;
  __vbaChkstk();
  puVar2 = &DAT_0086d798;
  if (0 < (int)DAT_0086d814) {
    uVar1 = DAT_0086d814 - 1;
    if (SBORROW4(DAT_0086d814,1)) {
      pcStack_8 = FUN_00483a75;
      __vbaErrorOverflow();
      pcStack_8 = DAT_0086d7bc;
      FUN_00483a85();
      return;
    }
    DAT_0086d814 = uVar1;
    if (9 < uVar1) {
      pcStack_8 = (code *)0x483a05;
      __vbaGenerateBoundsError();
    }
    puVar2 = puVar2 + uVar1 * 2 + 0xb;
    DAT_0086d7bc = (code *)*puVar2;
    DAT_0086d7b0 = *(undefined2 *)(puVar2 + 1);
    DAT_0086d7b2 = *(undefined2 *)((int)puVar2 + 6);
    DAT_0086c240 = 0;
    pcStack_8 = (code *)0x0;
    iVar3 = 0x483a57;
    FUN_005cd7f0(&pcStack_8);
    DAT_0086c240 = 0xffff;
    FUN_00483a85(*(undefined4 *)(iVar3 + 0x24));
  }
  return;
}



// ==== FUN_00483a85 @ 0x483a85 (size=4992) ====
// DECOMPILATION FAILED: Exception while decompiling 00483a85: process: timeout



// ==== FUN_00484f37 @ 0x484f37 (size=44) ====
// DECOMPILATION FAILED: Exception while decompiling 00484f37: process: timeout



// ==== FUN_00484f62 @ 0x484f62 (size=3307) ====
// DECOMPILATION FAILED: Exception while decompiling 00484f62: process: timeout



// ==== FUN_00486050 @ 0x486050 (size=955) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004860bf) overlaps instruction at (ram,0x004860bb)
    */

void FUN_00486050(void)

{
  byte bVar1;
  char cVar2;
  undefined3 uVar10;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined2 extraout_CX;
  byte bVar11;
  int extraout_ECX;
  uint unaff_EBX;
  undefined4 *puVar12;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  bool bVar13;
  undefined1 uVar14;
  undefined8 uVar15;
  undefined4 *puStack_18;
  byte *pbVar3;
  int *piVar4;
  
  uVar15 = FUN_004772f5();
  iVar8 = (int)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  if (iVar5 == 0) {
    pcVar6 = (char *)(iVar8 + 1);
    *pcVar6 = *pcVar6 + (char)((ushort)extraout_CX >> 8);
  }
  else {
    if (iVar5 == 0) {
      func_0x004cdac1();
      iVar5 = *(int *)(unaff_EBX + 0x4f);
      puVar12 = (undefined4 *)&stack0x0000f1ef;
      cVar2 = '\x19';
      do {
        unaff_EBP = unaff_EBP + -1;
        puVar12 = puVar12 + -1;
        *puVar12 = *unaff_EBP;
        cVar2 = cVar2 + -1;
      } while ('\0' < cVar2);
      unaff_EBX = unaff_EBX & *(uint *)(unaff_ESI + iVar5 + 0x218a30ab);
      unaff_EBP = (undefined4 *)&stack0x0000f1ef;
      piVar4 = unaff_EDI;
    }
    else {
      piVar4 = unaff_EDI + 1;
      *unaff_EDI = iVar5;
      (&DAT_006a4421)[iVar8] = (&DAT_006a4421)[iVar8] ^ (byte)extraout_CX;
    }
    puStack_18 = (undefined4 *)0x8;
    __vbaRedim();
    puStack_18 = (undefined4 *)0x8;
    __vbaRedim();
    unaff_EDI = piVar4;
  }
  puStack_18 = (undefined4 *)0x10;
  __vbaRedim();
  if (*(short *)(unaff_EBP + 2) != 0) {
    uVar14 = DAT_00874c38 == 0;
    if (!(bool)uVar14) {
      unaff_EBP[-0x48] = &DAT_00874c38;
      unaff_EBP[-0x29] = *(undefined4 *)unaff_EBP[-0x48];
      uVar7 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x14))();
      unaff_EBP[-0x2a] = uVar7;
      if ((int)unaff_EBP[-0x2a] < 0) {
        puStack_18 = (undefined4 *)unaff_EBP[-0x2a];
        uVar7 = __vbaHresultCheckObj();
        unaff_EBP[-0x49] = uVar7;
      }
      else {
        unaff_EBP[-0x49] = 0;
      }
      unaff_EBP[-0x2b] = unaff_EBP[-0x12];
      uVar7 = (**(code **)(*(int *)unaff_EBP[-0x2b] + 0x50))();
      unaff_EBP[-0x2c] = uVar7;
      bVar1 = 0;
      if ((int)unaff_EBP[-0x2c] < 0) {
        puStack_18 = (undefined4 *)&DAT_00424d4c;
        uVar7 = __vbaHresultCheckObj();
        unaff_EBP[-0x4a] = uVar7;
      }
      else {
        bVar1 = 0;
        unaff_EBP[-0x4a] = 0;
      }
      puStack_18 = (undefined4 *)0x486a3c;
      str_2444_battle();
      puStack_18 = (undefined4 *)0x486a41;
      __vbaStrCat();
      __vbaStrMove();
      __vbaFreeStr();
      __vbaFreeObj();
      str_870_lvl();
      __vbaStrCat();
      __vbaStrMove();
      puStack_18 = (undefined4 *)0x486a81;
      FUN_0062c56c();
      puStack_18 = (undefined4 *)0x486a89;
      __vbaFreeStr();
      puStack_18 = (undefined4 *)unaff_EBP[-8];
      FUN_00477387();
      *(int *)((int)unaff_EDI + -0xfb7a77) =
           (*(int *)((int)unaff_EDI + -0xfb7a77) - (int)&puStack_18) - (uint)bVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_004772d4();
    func_0x0048702b();
    if ((bool)uVar14) {
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar5 = FUN_00477292();
  puVar12 = unaff_EBP;
  if (iVar5 == 0) {
    while (unaff_EBP = puVar12, bVar13 = DAT_00874c38 == 0, bVar13) {
      pcVar6 = (char *)FUN_004772d4();
      if (!bVar13) {
        *(int *)(unaff_EBX + 0x5cb5ff00) = *(int *)(unaff_EBX + 0x5cb5ff00) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *pcVar6 = -*pcVar6;
      if ((POPCOUNT(*pcVar6) & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar5 = extraout_ECX + -1;
      if (iVar5 == 0 || *pcVar6 != '\0') {
        out(0x2d,pcVar6);
        break;
      }
      bVar11 = (byte)((uint)iVar5 >> 8);
      pcVar6[0x18] = pcVar6[0x18] + bVar11;
      uVar10 = (undefined3)((uint)pcVar6 >> 8);
      bVar1 = (char)pcVar6 + bVar11;
      pbVar3 = (byte *)CONCAT31(uVar10,bVar1);
      *(int *)(unaff_EBX + 0xbf0f1cc4) = *(int *)(unaff_EBX + 0xbf0f1cc4) + 1;
      *(byte *)((int)unaff_EBP + 0x78850fc1) = *(byte *)((int)unaff_EBP + 0x78850fc1) | bVar1;
      *pbVar3 = *pbVar3 | bVar1;
      *(char *)(unaff_EBX + 0x86e12805) = *(char *)(unaff_EBX + 0x86e12805) + (char)iVar5;
      cVar2 = bVar1 + bVar11;
      piVar4 = (int *)CONCAT31(uVar10,cVar2);
      *(char *)unaff_EDI = cVar2;
      unaff_EDI = (int *)((int)((int)unaff_EDI + 1) * 2 + (uint)CARRY1(bVar1,bVar11));
      *(int *)((int)unaff_EBP + 0x8850fc1) = *(int *)((int)unaff_EBP + 0x8850fc1) + 1;
      *piVar4 = (int)(*piVar4 + (int)piVar4);
      *(char *)(unaff_EBX + 0x874c383d) = *(char *)(unaff_EBX + 0x874c383d) + cVar2;
      *(char *)piVar4 = (char)*piVar4 + cVar2;
      puVar12 = (undefined4 *)((int)unaff_EBP + 1);
      puStack_18 = unaff_EBP;
    }
    unaff_EBP[-0x45] = &DAT_00874c38;
    unaff_EBP[-0x29] = *(undefined4 *)unaff_EBP[-0x45];
    uVar7 = (**(code **)(*(int *)unaff_EBP[-0x29] + 0x14))();
    unaff_EBP[-0x2a] = uVar7;
    if ((int)unaff_EBP[-0x2a] < 0) {
      puStack_18 = (undefined4 *)unaff_EBP[-0x2a];
      uVar7 = __vbaHresultCheckObj();
      unaff_EBP[-0x46] = uVar7;
    }
    else {
      unaff_EBP[-0x46] = 0;
    }
    unaff_EBP[-0x2b] = unaff_EBP[-0x12];
    uVar7 = (**(code **)(*(int *)unaff_EBP[-0x2b] + 0x50))();
    unaff_EBP[-0x2c] = uVar7;
    if ((int)unaff_EBP[-0x2c] < 0) {
      puStack_18 = (undefined4 *)&DAT_00424d4c;
      uVar7 = __vbaHresultCheckObj();
      unaff_EBP[-0x47] = uVar7;
    }
    else {
      unaff_EBP[-0x47] = 0;
    }
    puStack_18 = (undefined4 *)&UNK_004861d7;
    str_2917_worlds();
    __vbaStrCat();
    __vbaStrMove();
    __vbaFreeStr();
    __vbaFreeObj();
  }
  else {
    __vbaStrCopy();
  }
  str_1227_unnamed();
  __vbaStrCat();
  __vbaStrMove();
  unaff_EBP[-0x1d] = unaff_EBP + -10;
  unaff_EBP[-0x1f] = 0x4008;
  rtcDir();
  __vbaStrMove();
  while( true ) {
    iVar5 = FUN_00477292();
    if (iVar5 < 1) break;
    str_417_unnamed();
    iVar5 = __vbaStrCmp();
    str_708_unnamed();
    iVar8 = __vbaStrCmp();
    if (iVar5 != 0 && iVar8 != 0) {
      __vbaStrCat();
      __vbaStrMove();
      uVar9 = rtcGetFileAttr();
      *(ushort *)(unaff_EBP + -0x29) = -(ushort)((uVar9 & 0x10) == 0x10);
      __vbaFreeStr();
      if (*(short *)(unaff_EBP + -0x29) != 0) {
        __vbaStrCat();
        __vbaStrMove();
        str_1227_unnamed();
        __vbaStrCat();
        __vbaStrMove();
        FUN_00628732();
        __vbaFreeStrList();
      }
    }
    unaff_EBP[-0x14] = 0x80020004;
    unaff_EBP[-0x16] = 10;
    rtcDir();
    __vbaStrMove();
    __vbaFreeVar();
  }
  FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_0048653f @ 0x48653f (size=2656) ====

/* WARNING: Instruction at (ram,0x004873af) overlaps instruction at (ram,0x004873a9)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00487845) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0048653f(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  byte extraout_CL;
  char extraout_CL_00;
  byte extraout_CH;
  byte extraout_CH_00;
  int extraout_ECX;
  char *extraout_ECX_00;
  undefined2 extraout_DX;
  undefined4 extraout_EDX;
  uint uVar15;
  undefined *unaff_EBX;
  code *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined2 in_ES;
  char cVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  float10 extraout_ST0;
  undefined8 uVar20;
  undefined6 uVar21;
  undefined4 *puVar22;
  undefined4 *in_stack_ffffffec;
  undefined *puVar23;
  undefined4 *puVar24;
  undefined4 in_stack_fffffff0;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 *in_stack_fffffff4;
  undefined4 **ppuVar27;
  undefined4 *puStack_8;
  code *pcStack_4;
  
code_r0x0048653f:
  pcStack_4 = (code *)0x486544;
  __vbaStrMove();
  pcStack_4 = *(code **)((int)unaff_EBP + -0xb4);
  puStack_8 = (undefined4 *)0x48654f;
  str_744_ini();
  puVar22 = (undefined4 *)0x486554;
  iVar8 = __vbaStrCmp(in_stack_ffffffec,in_stack_fffffff0);
  if (iVar8 == 0) {
    bVar17 = SCARRY4(*(int *)((int)unaff_EBP + -0x34),1);
    iVar8 = *(int *)((int)unaff_EBP + -0x34) + 1;
  }
  else {
    uVar9 = *(undefined4 *)((int)unaff_EBP + -0xb4);
    in_stack_ffffffec = (undefined4 *)0x486658;
    str_628_wld(uVar9);
    puVar22 = (undefined4 *)0x48665d;
    iVar8 = __vbaStrCmp(in_stack_ffffffec,uVar9);
    if (iVar8 != 0) goto LAB_00486502;
    __vbaRedim(0x880,0x10,(undefined4 *)((int)unaff_EBP + -0x6c),0,1,1,0);
    *(undefined4 *)((int)unaff_EBP + -0x74) = 1;
    *(undefined4 *)((int)unaff_EBP + -0x7c) = 2;
    __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x6c),0);
    __vbaVarMove();
    *(undefined4 *)((int)unaff_EBP + -0x84) = 2;
    *(undefined4 *)((int)unaff_EBP + -0x8c) = 2;
    unaff_ESI = (undefined4 *)((int)unaff_EBP + -0x8c);
    __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x6c),1);
    __vbaVarMove();
    __vbaAryLock((undefined4 *)((int)unaff_EBP + -0x38),*(undefined4 *)((int)unaff_EBP + -0x20));
    puVar10 = (undefined4 *)((int)unaff_EBP + -0x6c);
    uVar25 = 0x4866ec;
    uVar9 = __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x38),
                           *(undefined4 *)((int)unaff_EBP + -0x14));
    puVar22 = (undefined4 *)0x4866f2;
    uVar9 = FUN_0062c3c0(uVar9,puVar10);
    *(undefined4 *)((int)unaff_EBP + -0xa4) = uVar9;
    __vbaAryUnlock((undefined4 *)((int)unaff_EBP + -0x38));
    __vbaErase(0,(undefined4 *)((int)unaff_EBP + -0x6c));
    *(undefined4 *)((int)unaff_EBP + -0xa0) = *(undefined4 *)((int)unaff_EBP + -0xa4);
    __vbaAryMove((undefined4 *)((int)unaff_EBP + -0x24),(undefined4 *)((int)unaff_EBP + -0xa0));
    in_stack_ffffffec = (undefined4 *)0x486732;
    in_stack_fffffff4 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x24),0);
    in_stack_fffffff4 = (undefined4 *)*in_stack_fffffff4;
    uVar9 = FUN_005f2583(in_stack_fffffff4);
    *(undefined4 *)((int)unaff_EBP + -0x18) = uVar9;
    if (*(int *)((int)unaff_EBP + -0x18) < 1) {
      if (-1 < *(int *)((int)unaff_EBP + -0x18)) goto LAB_00486502;
      iVar8 = *(int *)((int)unaff_EBP + -0x34) + 1;
      bVar18 = true;
      if (SCARRY4(*(int *)((int)unaff_EBP + -0x34),1)) goto LAB_00486366;
      *(int *)((int)unaff_EBP + -0x34) = iVar8;
      __vbaRedimPreserve(0,0x10,&DAT_0086d818,&DAT_00422cec,1,
                         *(undefined4 *)((int)unaff_EBP + -0x34),0);
      __vbaAryLock((undefined4 *)((int)unaff_EBP + -0xc0),DAT_0086d818);
      uVar9 = __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0xc0),
                             *(undefined4 *)((int)unaff_EBP + -0x34));
      *(undefined4 *)((int)unaff_EBP + -0xd8) = uVar9;
      in_stack_ffffffec = *(undefined4 **)((int)unaff_EBP + -0x20);
      puVar22 = (undefined4 *)0x4868e3;
      __vbaDerefAry1(in_stack_ffffffec,*(undefined4 *)((int)unaff_EBP + -0x14));
      __vbaStrCopy(in_stack_fffffff4);
      puStack_8 = *(undefined4 **)((int)unaff_EBP + -0x24);
      __vbaAryLock((undefined4 *)((int)unaff_EBP + -0x38));
      puStack_8 = (undefined4 *)0x1;
      puStack_8 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x38));
      FUN_00628a07();
      __vbaStrMove();
      __vbaAryUnlock((undefined4 *)((int)unaff_EBP + -0x38));
      in_stack_fffffff4 = (undefined4 *)0x486930;
      __vbaStrCopy();
      pcStack_4 = (code *)0x486938;
      __vbaFreeStr();
      *(undefined4 *)((int)unaff_EBP + -0xd8) = 0;
      pcStack_4 = (code *)((int)unaff_EBP + -0xc0);
      puStack_8 = (undefined4 *)0x48694b;
      __vbaAryUnlock();
      goto LAB_00486502;
    }
    uVar26 = 0x48674b;
    str_1287_unnamed();
    *(undefined4 *)((int)unaff_EBP + -0x74) = uVar25;
    *(undefined4 *)((int)unaff_EBP + -0x7c) = 8;
    __vbaVarDup();
    uVar25 = 0;
    uVar9 = 0xffffffff;
    puVar10 = (undefined4 *)((int)unaff_EBP + -0x58);
    puVar24 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x24),1);
    rtcSplit((undefined4 *)((int)unaff_EBP + -0x68),*puVar24,puVar10,uVar9,uVar25);
    uVar9 = __vbaAryVar(0x2008,(undefined4 *)((int)unaff_EBP + -0x68));
    *(undefined4 *)((int)unaff_EBP + -0xa0) = uVar9;
    __vbaAryCopy((undefined4 *)((int)unaff_EBP + -0x24),(undefined4 *)((int)unaff_EBP + -0xa0));
    __vbaFreeVarList(2,(undefined4 *)((int)unaff_EBP + -0x58),(undefined4 *)((int)unaff_EBP + -0x68)
                    );
    bVar17 = SCARRY4(*(int *)((int)unaff_EBP + -0x34),1);
    iVar8 = *(int *)((int)unaff_EBP + -0x34) + 1;
    if (!bVar17) {
      *(int *)((int)unaff_EBP + -0x34) = iVar8;
      __vbaRedimPreserve(0,0x10,&DAT_0086d818,&DAT_00422cec,1,
                         *(undefined4 *)((int)unaff_EBP + -0x34),0);
      __vbaAryLock((undefined4 *)((int)unaff_EBP + -0xbc),DAT_0086d818);
      uVar9 = __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0xbc),
                             *(undefined4 *)((int)unaff_EBP + -0x34));
      *(undefined4 *)((int)unaff_EBP + -0xd4) = uVar9;
      __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20),*(undefined4 *)((int)unaff_EBP + -0x14)
                    );
      __vbaStrCopy(puVar22,in_stack_ffffffec);
      __vbaAryLock(puVar22,*(undefined4 *)((int)unaff_EBP + -0x24));
      uVar9 = __vbaDerefAry1(puVar22,1);
      in_stack_fffffff4 = (undefined4 *)0x48683b;
      FUN_006270b5();
      __vbaStrMove(uVar9);
      __vbaAryUnlock((undefined4 *)((int)unaff_EBP + -0x38));
      puVar22 = (undefined4 *)0x48685c;
      __vbaStrCopy(uVar9,uVar26);
      __vbaFreeStr();
      *(undefined4 *)((int)unaff_EBP + -0xd4) = 0;
      in_stack_ffffffec = (undefined4 *)0x486877;
      __vbaAryUnlock((undefined4 *)((int)unaff_EBP + -0xbc));
      goto LAB_00486502;
    }
LAB_0048645e:
    if (!bVar17) {
      *(int *)((int)unaff_EBP + -0x1c) = iVar8;
      if (*(int *)((int)unaff_EBP + -0x1c) != 2) {
        *(undefined4 *)((int)unaff_EBP + -0x50) = 0x80020004;
        *(undefined4 *)((int)unaff_EBP + -0x58) = 10;
        in_stack_ffffffec = (undefined4 *)((int)unaff_EBP + -0x58);
        puVar22 = (undefined4 *)0x486488;
        rtcDir(in_stack_ffffffec,0);
        __vbaStrMove();
        __vbaFreeVar(in_stack_fffffff4);
        goto LAB_0048643b;
      }
      do {
        if (*(int *)((int)unaff_EBP + -0x1c) == 1) {
          puVar22 = (undefined4 *)
                    __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x24),
                                   *(undefined4 *)((int)unaff_EBP + -0x14));
          __vbaStrCat(*(undefined4 *)((int)unaff_EBP + -0x30),*puVar22);
          __vbaStrMove();
          in_stack_ffffffec = (undefined4 *)((int)unaff_EBP + -0x20);
          FUN_00628732(in_stack_ffffffec,(undefined4 *)((int)unaff_EBP + -0x3c));
          puVar22 = (undefined4 *)0x4864d6;
          __vbaFreeStr();
        }
        *(undefined4 *)((int)unaff_EBP + -0x1c) = 0;
        while( true ) {
          bVar18 = SCARRY4(*(int *)((int)unaff_EBP + -0x14),*(int *)((int)unaff_EBP + -0xe8));
          iVar8 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0xe8);
LAB_00486366:
          bVar17 = true;
          if (bVar18) goto LAB_0048645e;
          *(int *)((int)unaff_EBP + -0x14) = iVar8;
          if (*(int *)((int)unaff_EBP + -0xec) < *(int *)((int)unaff_EBP + -0x14)) {
            in_stack_ffffffec = (undefined4 *)0x4864e7;
            uVar9 = FUN_00477387(*(undefined4 *)((int)unaff_EBP + -0x20));
            *(undefined4 *)((int)pcStack_4 + -0xf4) = uVar9;
            *(undefined4 *)((int)pcStack_4 + -0xf0) = 1;
            *(undefined4 *)((int)pcStack_4 + -0x14) = 1;
            unaff_EBP = pcStack_4;
            goto LAB_00486514;
          }
          puVar22 = (undefined4 *)
                    __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x24),
                                   *(undefined4 *)((int)unaff_EBP + -0x14));
          uVar9 = *puVar22;
          str_3341_Game_ini(uVar9);
          __vbaStrCat(uVar9,in_stack_fffffff4);
          __vbaStrMove();
          in_stack_fffffff4 = (undefined4 *)((int)unaff_EBP + -0x3c);
          uVar6 = FUN_0062b808();
          *(undefined2 *)((int)unaff_EBP + -0xa4) = uVar6;
          __vbaFreeStr();
          if (*(short *)((int)unaff_EBP + -0xa4) == 0) break;
          puVar22 = (undefined4 *)0x4863cd;
          puVar10 = (undefined4 *)
                    __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x24),
                                   *(undefined4 *)((int)unaff_EBP + -0x14));
          in_stack_ffffffec = (undefined4 *)0x4863d4;
          str_3341_Game_ini(*puVar10);
          __vbaStrCat(in_stack_fffffff4);
          puStack_8 = (undefined4 *)0x4863e3;
          __vbaStrMove();
          puStack_8 = (undefined4 *)((int)unaff_EBP + -0x3c);
          in_stack_fffffff4 = (undefined4 *)((int)unaff_EBP + -0x20);
          FUN_00628732();
          __vbaFreeStr();
        }
        uVar25 = 0x486408;
        puVar22 = (undefined4 *)
                  __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x24),
                                 *(undefined4 *)((int)unaff_EBP + -0x14));
        uVar9 = *puVar22;
        uVar26 = 0x48640f;
        str_348_wld(uVar9);
        uVar25 = __vbaStrCat(uVar25,uVar26);
        *(undefined4 *)((int)unaff_EBP + -0x50) = uVar25;
        *(undefined4 *)((int)unaff_EBP + -0x58) = 8;
        puVar22 = (undefined4 *)((int)unaff_EBP + -0x58);
        rtcDir(puVar22,0);
        __vbaStrMove();
        in_stack_ffffffec = (undefined4 *)0x48643b;
        __vbaFreeVar(uVar9);
LAB_0048643b:
        iVar8 = FUN_00477292();
      } while (iVar8 < 1);
      if (*(int *)((int)unaff_EBP + -0x1c) == 0) {
        __vbaStrCopy(in_stack_fffffff4);
      }
      bVar17 = SCARRY4(*(int *)((int)unaff_EBP + -0x1c),1);
      iVar8 = *(int *)((int)unaff_EBP + -0x1c) + 1;
      goto LAB_0048645e;
    }
  }
  do {
    if (!bVar17) {
      *(int *)((int)unaff_EBP + -0x34) = iVar8;
      __vbaRedimPreserve(0,0x10,&DAT_0086d818,&DAT_00422cec,1,
                         *(undefined4 *)((int)unaff_EBP + -0x34),0);
      __vbaAryLock((undefined4 *)((int)unaff_EBP + -0xb8),DAT_0086d818);
      uVar9 = __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0xb8),
                             *(undefined4 *)((int)unaff_EBP + -0x34));
      *(undefined4 *)((int)unaff_EBP + -0xd0) = uVar9;
      uVar9 = *(undefined4 *)((int)unaff_EBP + -0x20);
      __vbaDerefAry1(uVar9,*(undefined4 *)((int)unaff_EBP + -0x14));
      uVar25 = 0x4865c9;
      __vbaStrCopy(in_stack_fffffff4);
      puStack_8 = (undefined4 *)0x4865ce;
      str_3286_Name();
      puStack_8 = (undefined4 *)0x4865d6;
      __vbaStrCopy();
      str_3185_World_Config();
      __vbaStrCopy();
      puVar22 = (undefined4 *)__vbaDerefAry1();
      param_2 = *puVar22;
      pcStack_4 = (code *)0x4865fd;
      FUN_005b2cdf();
      __vbaStrMove();
      __vbaStrCopy(uVar9,uVar25);
      puVar22 = (undefined4 *)((int)unaff_EBP + -0x3c);
      __vbaFreeStrList(3,puVar22,(undefined4 *)((int)unaff_EBP + -0x40),
                       (undefined4 *)((int)unaff_EBP + -0x44));
      *(undefined2 *)(*(int *)((int)unaff_EBP + -0xd0) + 8) = 0xffff;
      *(undefined4 *)((int)unaff_EBP + -0xd0) = 0;
      in_stack_ffffffec = (undefined4 *)&UNK_00486648;
      __vbaAryUnlock((undefined4 *)((int)unaff_EBP + -0xb8));
LAB_00486502:
      bVar17 = SCARRY4(*(int *)((int)unaff_EBP + -0x14),*(int *)((int)unaff_EBP + -0xf0));
      iVar8 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0xf0);
    }
LAB_0048650b:
    bVar18 = true;
    if (bVar17) goto LAB_00486ab5;
    *(int *)((int)unaff_EBP + -0x14) = iVar8;
LAB_00486514:
    cVar16 = *(int *)((int)unaff_EBP + -0x14) == *(int *)((int)unaff_EBP + -0xf4);
    if (*(int *)((int)unaff_EBP + -0x14) <= *(int *)((int)unaff_EBP + -0xf4)) {
      pcStack_4 = (code *)0x4;
      puStack_8 = *(undefined4 **)((int)unaff_EBP + -0x14);
      in_stack_fffffff0 = 0x486530;
      puStack_8 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20));
      puStack_8 = (undefined4 *)*puStack_8;
      in_stack_fffffff4 = (undefined4 *)0x486537;
      rtcRightCharBstr();
      goto code_r0x0048653f;
    }
LAB_00486df0:
    pcStack_4 = (code *)DAT_0086d818;
    puStack_8 = (undefined4 *)0x486dfb;
    uVar9 = FUN_00477387();
    if (extraout_ECX != 1 && cVar16 != '\0') goto LAB_00486e63;
    *(undefined4 *)((int)unaff_EBP + -0x104) = uVar9;
    *(undefined4 *)((int)unaff_EBP + -0x100) = 1;
    *(undefined4 *)((int)unaff_EBP + -0x14) = 1;
    while( true ) {
      if (*(int *)((int)unaff_EBP + -0x104) < *(int *)((int)unaff_EBP + -0x14)) {
        pcVar12 = (char *)FUN_00487084();
        return pcVar12;
      }
      __vbaAryLock((undefined4 *)((int)unaff_EBP + -0xcc),DAT_0086d818);
      in_stack_ffffffec = *(undefined4 **)((int)unaff_EBP + -0xcc);
      puVar22 = (undefined4 *)0x486e57;
      uVar9 = __vbaDerefAry1(in_stack_ffffffec,*(undefined4 *)((int)unaff_EBP + -0x14));
      *(undefined4 *)((int)unaff_EBP + -0xe4) = uVar9;
LAB_00486e63:
      iVar8 = FUN_00477292();
      if (iVar8 == 0) {
        *(undefined4 *)(*(int *)((int)unaff_EBP + -0xe4) + 0xc) = 0xff808080;
        uVar25 = 0x486e80;
        str_35_unnamed();
        __vbaStrI4(*(undefined4 *)((int)unaff_EBP + -0x14));
        uVar9 = __vbaStrMove();
        __vbaStrCat(uVar9,puVar22);
        __vbaStrMove();
        __vbaStrCopy(in_stack_ffffffec,uVar25);
        puVar22 = (undefined4 *)&DAT_00000002;
        __vbaFreeStrList(2,(undefined4 *)((int)unaff_EBP + -0x3c),
                         (undefined4 *)((int)unaff_EBP + -0x40));
      }
      else {
        rtcLeftCharBstr(**(undefined4 **)((int)unaff_EBP + -0xe4),3);
        uVar9 = __vbaStrMove();
        uVar25 = 0x486ee5;
        str_508_C(uVar9);
        puVar22 = (undefined4 *)0x486eea;
        iVar8 = __vbaStrCmp(uVar25,uVar9);
        iVar11 = FUN_00477292();
        uVar7 = (ushort)-(uint)(iVar8 == 0) & -(ushort)(10 < iVar11);
        unaff_ESI = (undefined4 *)CONCAT22((short)(-(uint)(iVar8 == 0) >> 0x10),uVar7);
        *(ushort *)((int)unaff_EBP + -0xa4) = uVar7;
        __vbaFreeStr();
        if (*(short *)((int)unaff_EBP + -0xa4) == 0) {
          *(undefined4 *)(*(int *)((int)unaff_EBP + -0xe4) + 0xc) = 0xffffffff;
        }
        else {
          *(undefined4 *)((int)unaff_EBP + -0x50) = 2;
          *(undefined4 *)((int)unaff_EBP + -0x58) = 2;
          *(undefined4 *)((int)unaff_EBP + -0x60) = 6;
          *(undefined4 *)((int)unaff_EBP + -0x68) = 2;
          rtcMidCharBstr(**(undefined4 **)((int)unaff_EBP + -0xe4),10,
                         (undefined4 *)((int)unaff_EBP + -0x58));
          uVar9 = __vbaStrMove();
          rtcMidCharBstr(**(undefined4 **)((int)unaff_EBP + -0xe4),4,
                         (undefined4 *)((int)unaff_EBP + -0x68));
          uVar25 = __vbaStrMove(uVar9);
          puVar22 = (undefined4 *)&UNK_00486f88;
          __vbaStrCat(uVar25,uVar9);
          __vbaStrMove();
          puVar10 = (undefined4 *)((int)unaff_EBP + -0x44);
          puVar23 = &UNK_00486f9b;
          uVar9 = FUN_00628576(puVar10);
          *(undefined4 *)(*(int *)((int)unaff_EBP + -0xe4) + 0xc) = uVar9;
          __vbaFreeStrList(3,(undefined4 *)((int)unaff_EBP + -0x3c),
                           (undefined4 *)((int)unaff_EBP + -0x40),
                           (undefined4 *)((int)unaff_EBP + -0x44));
          __vbaFreeVarList(2,(undefined4 *)((int)unaff_EBP + -0x58),
                           (undefined4 *)((int)unaff_EBP + -0x68));
          *(undefined4 *)((int)unaff_EBP + -0x50) = 0x80020004;
          *(undefined4 *)((int)unaff_EBP + -0x58) = 10;
          rtcMidCharBstr(**(undefined4 **)((int)unaff_EBP + -0xe4),0xc,
                         (undefined4 *)((int)unaff_EBP + -0x58));
          __vbaStrMove();
          __vbaStrCopy(puVar22,puVar23);
          __vbaFreeStr();
          __vbaFreeVar(puVar10);
        }
      }
      *(undefined4 *)((int)unaff_EBP + -0xe4) = 0;
      in_stack_ffffffec = (undefined4 *)0x487033;
      __vbaAryUnlock((undefined4 *)((int)unaff_EBP + -0xcc));
      iVar8 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0x100);
      bVar17 = true;
      if (SCARRY4(*(int *)((int)unaff_EBP + -0x14),*(int *)((int)unaff_EBP + -0x100))) break;
      *(int *)((int)unaff_EBP + -0x14) = iVar8;
    }
    while (!bVar17) {
      *(int *)((int)unaff_EBP + -0x34) = iVar8;
      __vbaRedimPreserve(0,0x10,&DAT_0086d818,&DAT_00422cec,1,
                         *(undefined4 *)((int)unaff_EBP + -0x34),0);
      __vbaAryLock((undefined4 *)((int)unaff_EBP + -0xc4),DAT_0086d818);
      in_stack_ffffffec = *(undefined4 **)((int)unaff_EBP + -0xc4);
      puVar22 = (undefined4 *)0x486cb2;
      uVar9 = __vbaDerefAry1(in_stack_ffffffec,*(undefined4 *)((int)unaff_EBP + -0x34));
      *(undefined4 *)((int)unaff_EBP + -0xdc) = uVar9;
      __vbaStrCopy(in_stack_fffffff4);
      puStack_8 = *(undefined4 **)((int)unaff_EBP + -0x24);
      __vbaAryLock((undefined4 *)((int)unaff_EBP + -0x38));
      puStack_8 = (undefined4 *)0x2;
      puStack_8 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x38));
      FUN_006270b5();
      __vbaStrMove();
      __vbaAryUnlock((undefined4 *)((int)unaff_EBP + -0x38));
      in_stack_fffffff4 = (undefined4 *)0x486d06;
      __vbaStrCopy();
      pcStack_4 = (code *)0x486d0e;
      __vbaFreeStr();
      *(undefined4 *)((int)unaff_EBP + -0xdc) = 0;
      pcStack_4 = (code *)((int)unaff_EBP + -0xc4);
      puStack_8 = (undefined4 *)0x486d21;
      __vbaAryUnlock();
LAB_00486aac:
      bVar18 = SCARRY4(*(int *)((int)unaff_EBP + -0x14),*(int *)((int)unaff_EBP + -0xf8));
      iVar8 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0xf8);
LAB_00486ab5:
      if (bVar18) {
        pcStack_4 = FUN_00487138;
        __vbaErrorOverflow();
        pcStack_4 = (code *)0x8699f;
        puStack_8 = (undefined4 *)&DAT_0000001e;
        iVar8 = FUN_004772f5();
        if (iVar8 == 0) {
          FUN_0040365e();
          in(extraout_DX);
          unaff_EBX = (undefined *)((int)unaff_EBP + -0x1640c543);
          iVar8 = func_0xbf581666();
          if (iVar8 != -0x86d86c) goto LAB_0048857d;
        }
        else {
          _DAT_0086d82e = 0;
        }
        _DAT_0086d82e = _DAT_0086d82e & 0xffff0000;
        puVar10 = DAT_0086d818;
        __vbaDerefAry1(DAT_0086d818,*(undefined4 *)((int)unaff_EBP + 8));
        uVar9 = 0x487199;
        __vbaStrCopy();
        *(undefined4 *)((int)unaff_EBP + -0xfc) = 0;
        *(int *)((int)unaff_EBP + -0x144) = 0;
        if (*(int *)((int)unaff_EBP + -0x144) == 0) {
          pcStack_4 = (code *)0x4871c5;
          func_0x0044ba44();
code_r0x004871d2:
          pcStack_4 = (code *)&UNK_004871d7;
          __vbaStrCopy();
          *(undefined4 *)((int)unaff_EBP + -0xfc) = 1;
          *(int *)((int)unaff_EBP + -0x148) = 0;
          if (*(int *)((int)unaff_EBP + -0x148) == 0) {
            func_0x0044b4c2();
          }
          else {
            pcVar12 = (char *)func_0x004d3945();
            if (-1 < (int)pcVar12) {
              return pcVar12;
            }
          }
        }
        else {
          pcStack_4 = (code *)0x4871b2;
          uVar20 = FUN_0048ee89();
          unaff_EBP = (code *)uVar20;
          if (-1 < (int)unaff_EBP) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (*(int *)((int)((ulonglong)uVar20 >> 0x20) + -0x15) <= (int)unaff_EBX) {
            *(int *)(unaff_EBX + -0xfb7b) = *(int *)(unaff_EBX + -0xfb7b) + -1;
            *(int *)((int)unaff_EBP + -0x27c37af4) = *(int *)((int)unaff_EBP + -0x27c37af4) + -1;
            LOCK();
            *unaff_EBP = (code)(char)uVar20;
            UNLOCK();
            goto code_r0x004871d2;
          }
          LOCK();
          *unaff_EBP = (code)(char)uVar20;
          UNLOCK();
        }
        pcStack_4 = (code *)0x487215;
        __vbaStrCopy();
        *(undefined4 *)((int)unaff_EBP + -0xfc) = 2;
        *(int *)((int)unaff_EBP + -0x14c) = 0;
        if (*(int *)((int)unaff_EBP + -0x14c) == 0) {
          func_0x0044ec30();
          goto code_r0x0048724e;
        }
        pcVar12 = (char *)FUN_004cfab1();
        if (-1 < (int)pcVar12) {
          return pcVar12;
        }
        *pcVar12 = *pcVar12 + (char)pcVar12;
        goto code_r0x0048729b;
      }
      *(int *)((int)unaff_EBP + -0x14) = iVar8;
      cVar16 = *(int *)((int)unaff_EBP + -0x14) == *(int *)((int)unaff_EBP + -0xfc);
      if (!(bool)cVar16 && *(int *)((int)unaff_EBP + -0xfc) <= *(int *)((int)unaff_EBP + -0x14))
      goto LAB_00486df0;
      pcStack_4 = *(code **)((int)unaff_EBP + -0x28);
      puStack_8 = (undefined4 *)0x486ad5;
      str_1227_unnamed();
      puStack_8 = (undefined4 *)0x486ada;
      __vbaStrCat();
      __vbaStrMove();
      pcStack_4 = *(code **)((int)unaff_EBP + -0x14);
      puStack_8 = *(undefined4 **)((int)unaff_EBP + -0x20);
      puVar22 = (undefined4 *)__vbaDerefAry1();
      pcStack_4 = (code *)*puVar22;
      puStack_8 = (undefined4 *)0x486af7;
      __vbaStrCat();
      __vbaStrMove();
      __vbaFreeStr();
      pcStack_4 = (code *)0x2;
      puStack_8 = (undefined4 *)0x1;
      puVar22 = (undefined4 *)0x880;
      __vbaRedim(0x880,0x10,(undefined4 *)((int)unaff_EBP + -0x6c),0);
      *(undefined4 *)((int)unaff_EBP + -0x74) = 1;
      *(undefined4 *)((int)unaff_EBP + -0x7c) = 2;
      pcStack_4 = *(code **)((int)unaff_EBP + -0x6c);
      puStack_8 = (undefined4 *)0x486b3f;
      __vbaDerefAry1();
      __vbaVarMove();
      *(undefined4 *)((int)unaff_EBP + -0x84) = 2;
      *(undefined4 *)((int)unaff_EBP + -0x8c) = 2;
      pcStack_4 = *(code **)((int)unaff_EBP + -0x6c);
      puStack_8 = (undefined4 *)0x486b6c;
      __vbaDerefAry1();
      __vbaVarMove();
      *(undefined4 *)((int)unaff_EBP + -0x94) = 3;
      *(undefined4 *)((int)unaff_EBP + -0x9c) = 2;
      unaff_ESI = (undefined4 *)((int)unaff_EBP + -0x9c);
      pcStack_4 = *(code **)((int)unaff_EBP + -0x6c);
      puStack_8 = (undefined4 *)0x486b99;
      __vbaDerefAry1();
      __vbaVarMove();
      pcStack_4 = (code *)((int)unaff_EBP + -0x30);
      puStack_8 = (undefined4 *)0x486baf;
      uVar9 = FUN_0062c3c0();
      *(undefined4 *)((int)unaff_EBP + -0xa4) = uVar9;
      __vbaErase(0,(undefined4 *)((int)unaff_EBP + -0x6c));
      *(undefined4 *)((int)unaff_EBP + -0xa0) = *(undefined4 *)((int)unaff_EBP + -0xa4);
      __vbaAryMove((undefined4 *)((int)unaff_EBP + -0x24),(undefined4 *)((int)unaff_EBP + -0xa0));
      in_stack_fffffff4 = (undefined4 *)0x0;
      in_stack_ffffffec = (undefined4 *)0x486be6;
      __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x24),0);
      uVar9 = FUN_005f2583();
      *(undefined4 *)((int)unaff_EBP + -0x18) = uVar9;
      if (*(int *)((int)unaff_EBP + -0x18) < 1) {
        if (*(int *)((int)unaff_EBP + -0x18) < 0) {
          iVar8 = *(int *)((int)unaff_EBP + -0x34) + 1;
          bVar17 = true;
          if (SCARRY4(*(int *)((int)unaff_EBP + -0x34),1)) goto LAB_0048650b;
          *(int *)((int)unaff_EBP + -0x34) = iVar8;
          __vbaRedimPreserve(0,0x10,&DAT_0086d818,&DAT_00422cec,1,
                             *(undefined4 *)((int)unaff_EBP + -0x34),0);
          __vbaAryLock((undefined4 *)((int)unaff_EBP + -200),DAT_0086d818);
          in_stack_ffffffec = *(undefined4 **)((int)unaff_EBP + -200);
          puVar22 = (undefined4 *)0x486d7c;
          uVar9 = __vbaDerefAry1(in_stack_ffffffec,*(undefined4 *)((int)unaff_EBP + -0x34));
          *(undefined4 *)((int)unaff_EBP + -0xe0) = uVar9;
          __vbaStrCopy(in_stack_fffffff4);
          puStack_8 = *(undefined4 **)((int)unaff_EBP + -0x24);
          __vbaAryLock(in_stack_fffffff4);
          puStack_8 = (undefined4 *)0x2;
          puStack_8 = (undefined4 *)__vbaDerefAry1(in_stack_fffffff4);
          FUN_00628a07();
          __vbaStrMove();
          __vbaAryUnlock((undefined4 *)((int)unaff_EBP + -0x38));
          in_stack_fffffff4 = (undefined4 *)0x486dd0;
          __vbaStrCopy();
          pcStack_4 = (code *)0x486dd8;
          __vbaFreeStr();
          *(undefined4 *)((int)unaff_EBP + -0xe0) = 0;
          pcStack_4 = (code *)((int)unaff_EBP + -200);
          puStack_8 = (undefined4 *)0x486deb;
          __vbaAryUnlock();
        }
        goto LAB_00486aac;
      }
      uVar9 = 0x486bff;
      str_1287_unnamed();
      *(undefined4 *)((int)unaff_EBP + -0x74) = uVar9;
      *(undefined4 *)((int)unaff_EBP + -0x7c) = 8;
      __vbaVarDup();
      uVar25 = 0;
      uVar9 = 0xffffffff;
      puVar22 = (undefined4 *)((int)unaff_EBP + -0x58);
      puVar10 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x24),1);
      rtcSplit((undefined4 *)((int)unaff_EBP + -0x68),*puVar10,puVar22,uVar9,uVar25);
      uVar9 = __vbaAryVar(0x2008,(undefined4 *)((int)unaff_EBP + -0x68));
      *(undefined4 *)((int)unaff_EBP + -0xa0) = uVar9;
      __vbaAryCopy((undefined4 *)((int)unaff_EBP + -0x24),(undefined4 *)((int)unaff_EBP + -0xa0));
      in_stack_ffffffec = (undefined4 *)((int)unaff_EBP + -0x58);
      puVar22 = (undefined4 *)&DAT_00000002;
      __vbaFreeVarList(2,in_stack_ffffffec,(undefined4 *)((int)unaff_EBP + -0x68));
      iVar8 = *(int *)((int)unaff_EBP + -0x34) + 1;
      bVar17 = SCARRY4(*(int *)((int)unaff_EBP + -0x34),1);
    }
  } while( true );
code_r0x0048729b:
  *(int *)((int)unaff_EBP + -0x154) = 0;
  if (*(int *)((int)unaff_EBP + -0x154) == 0) {
    param_1 = 0x4872bd;
    func_0x0044f61c();
code_r0x004872ca:
    __vbaStrCopy();
    rtcRightCharBstr();
    __vbaStrMove();
    str_744_ini();
    puVar24 = (undefined4 *)0x4872f9;
    iVar8 = __vbaStrCmp(puVar10,uVar9);
    if (iVar8 == 0) {
      iVar8 = FUN_00477292();
      bVar18 = SBORROW4(iVar8,8);
      uVar13 = iVar8 - 8;
      goto LAB_0048730f;
    }
    uVar9 = *(undefined4 *)((int)unaff_EBP + -0x104);
    str_628_wld(uVar9);
    uVar25 = 0x487b98;
    iVar8 = __vbaStrCmp(uVar9);
    if (iVar8 == 0) {
      puStack_8 = (undefined4 *)0x487ba5;
      str_1227_unnamed();
      *(code **)((int)unaff_EBP + -0x8c) = pcStack_4;
      *(undefined4 *)((int)unaff_EBP + -0x94) = 8;
      pcStack_4 = (code *)0x487bc2;
      __vbaVarDup();
      pcStack_4 = (code *)0x0;
      puStack_8 = (undefined4 *)0xffffffff;
      puVar22 = (undefined4 *)0x487bd9;
      rtcSplit((undefined4 *)((int)unaff_EBP + -0x50),DAT_0086d854,
               (undefined4 *)((int)unaff_EBP + -0x40));
      pcStack_4 = (code *)((int)unaff_EBP + -0x50);
      puStack_8 = (undefined4 *)0x2008;
      uVar9 = __vbaAryVar();
      *(undefined4 *)((int)unaff_EBP + -0xf8) = uVar9;
      pcStack_4 = (code *)((int)unaff_EBP + -0xf8);
      puStack_8 = (undefined4 *)((int)unaff_EBP + -0x1c);
      __vbaAryCopy();
      pcStack_4 = (code *)((int)unaff_EBP + -0x50);
      puStack_8 = (undefined4 *)((int)unaff_EBP + -0x40);
      uVar9 = 2;
      while( true ) {
        __vbaFreeVarList(uVar9);
        pcStack_4 = *(code **)((int)unaff_EBP + -0x1c);
        puStack_8 = (undefined4 *)0x487c19;
        uVar20 = FUN_00477387();
        uVar15 = (uint)((ulonglong)uVar20 >> 0x20);
        puVar1 = (uint *)((int)uVar20 + -1);
        uVar13 = *puVar1;
        uVar4 = *puVar1 + uVar15;
        *puVar1 = uVar4 + 1;
        if (*puVar1 == 0) break;
        pbVar2 = (byte *)((int)uVar20 + 0x6a);
        bVar3 = *pbVar2;
        *pbVar2 = bVar3 << 2 |
                  (byte)(CONCAT11(CARRY4(uVar13,uVar15) || 0xfffffffe < uVar4,bVar3) >> 7);
      }
      __vbaDerefAry1(uVar9);
      puStack_8 = (undefined4 *)0x487c2d;
      __vbaStrCopy();
      str_1227_unnamed();
      *(undefined4 *)((int)unaff_EBP + -0x9c) = param_1;
      *(undefined4 *)((int)unaff_EBP + -0xa4) = 8;
      __vbaVarDup();
      *(undefined4 **)((int)unaff_EBP + -0x8c) = (undefined4 *)((int)unaff_EBP + -0x1c);
      *(undefined4 *)((int)unaff_EBP + -0x94) = 0x6008;
      pcStack_4 = (code *)0x487c72;
      rtcJoin();
      __vbaStrMove();
      __vbaStrCopy();
      __vbaFreeStr();
      __vbaFreeVar();
      pcStack_4 = (code *)0x10;
      puStack_8 = (undefined4 *)0x880;
      __vbaRedim();
      *(undefined4 *)((int)unaff_EBP + -0x8c) = 1;
      *(undefined4 *)((int)unaff_EBP + -0x94) = 2;
      __vbaDerefAry1();
      __vbaVarMove();
      *(undefined4 *)((int)unaff_EBP + -0x9c) = 2;
      *(undefined4 *)((int)unaff_EBP + -0xa4) = 2;
      __vbaDerefAry1();
      __vbaVarMove();
      *(undefined4 *)((int)unaff_EBP + -0xac) = 3;
      *(undefined4 *)((int)unaff_EBP + -0xb4) = 2;
      __vbaDerefAry1();
      __vbaVarMove();
      *(undefined4 *)((int)unaff_EBP + -0xbc) = 4;
      *(undefined4 *)((int)unaff_EBP + -0xc4) = 2;
      __vbaDerefAry1();
      __vbaVarMove();
      *(undefined4 *)((int)unaff_EBP + -0xcc) = 5;
      *(undefined4 *)((int)unaff_EBP + -0xd4) = 2;
      __vbaDerefAry1();
      __vbaVarMove();
      *(undefined4 *)((int)unaff_EBP + -0xdc) = 6;
      *(undefined4 *)((int)unaff_EBP + -0xe4) = 2;
      __vbaDerefAry1();
      __vbaVarMove();
      *(undefined4 *)((int)unaff_EBP + -0xec) = 7;
      *(undefined4 *)((int)unaff_EBP + -0xf4) = 2;
      unaff_ESI = (undefined4 *)((int)unaff_EBP + -0xf4);
      __vbaDerefAry1();
      __vbaVarMove();
      uVar9 = FUN_0062c3c0();
      *(undefined4 *)((int)unaff_EBP + -0xfc) = uVar9;
      puStack_8 = (undefined4 *)((int)unaff_EBP + -0x84);
      __vbaErase(0);
      *(undefined4 *)((int)unaff_EBP + -0xf8) = *(undefined4 *)((int)unaff_EBP + -0xfc);
      puStack_8 = (undefined4 *)((int)unaff_EBP + -0xf8);
      __vbaAryMove((undefined4 *)((int)unaff_EBP + -0x20));
      puStack_8 = (undefined4 *)0x0;
      puStack_8 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20));
      puStack_8 = (undefined4 *)*puStack_8;
      uVar9 = FUN_005f2583();
      *(undefined4 *)((int)unaff_EBP + -0x14) = uVar9;
      if (*(int *)((int)unaff_EBP + -0x14) < 0) {
        *(undefined4 *)((int)unaff_EBP + -0x11c) = 5;
        *(undefined4 *)((int)unaff_EBP + -0x118) = 1;
        *(undefined4 *)((int)unaff_EBP + -0x14) = 1;
        goto LAB_00487e94;
      }
      if (0 < *(int *)((int)unaff_EBP + -0x14)) {
        *(undefined4 *)((int)unaff_EBP + -0x9c) = 2;
        *(undefined4 *)((int)unaff_EBP + -0xa4) = 2;
        str_1287_unnamed();
        *(undefined4 **)((int)unaff_EBP + -0x8c) = puStack_8;
        *(undefined4 *)((int)unaff_EBP + -0x94) = 8;
        puStack_8 = (undefined4 *)0x487fb3;
        __vbaVarDup();
        puStack_8 = (undefined4 *)0x0;
        uVar9 = 0xffffffff;
        puVar22 = (undefined4 *)((int)unaff_EBP + -0x40);
        puVar10 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20),1);
        rtcSplit((undefined4 *)((int)unaff_EBP + -0x50),*puVar10,puVar22,uVar9);
        unaff_ESI = (undefined4 *)((int)unaff_EBP + -0xa4);
        puStack_8 = (undefined4 *)0x487fdb;
        FUN_00477271();
        puStack_8 = (undefined4 *)&DAT_00000001;
        puVar22 = (undefined4 *)((int)unaff_EBP + -0x50);
        __vbaVarIndexLoad((undefined4 *)((int)unaff_EBP + -0x60));
        str_1241_unnamed();
        *(undefined4 **)((int)unaff_EBP + -0xbc) = puVar22;
        *(undefined4 *)((int)unaff_EBP + -0xc4) = 8;
        __vbaVarDup();
        uVar26 = 0;
        uVar25 = 0xffffffff;
        puVar22 = (undefined4 *)((int)unaff_EBP + -0x70);
        uVar9 = __vbaStrVarVal((undefined4 *)((int)unaff_EBP + -0x24),
                               (undefined4 *)((int)unaff_EBP + -0x60));
        rtcSplit((undefined4 *)((int)unaff_EBP + -0x80),uVar9,puVar22,uVar25,uVar26);
        uVar9 = __vbaAryVar(0x2008,(undefined4 *)((int)unaff_EBP + -0x80));
        *(undefined4 *)((int)unaff_EBP + -0xf8) = uVar9;
        __vbaAryCopy((undefined4 *)((int)unaff_EBP + -0x1c),(undefined4 *)((int)unaff_EBP + -0xf8));
        __vbaFreeStr();
        puVar22 = (undefined4 *)((int)unaff_EBP + -0x50);
        __vbaFreeVarList(5,(undefined4 *)((int)unaff_EBP + -0x40),puVar22,
                         (undefined4 *)((int)unaff_EBP + -0x60),
                         (undefined4 *)((int)unaff_EBP + -0x70),
                         (undefined4 *)((int)unaff_EBP + -0x80));
        *(undefined4 *)((int)unaff_EBP + -0x124) = 5;
        *(undefined4 *)((int)unaff_EBP + -0x120) = 1;
        *(undefined4 *)((int)unaff_EBP + -0x14) = 1;
        while (*(int *)((int)unaff_EBP + -0x14) <= *(int *)((int)unaff_EBP + -0x124)) {
          *(int *)((int)unaff_EBP + -0xfc) = *(int *)((int)unaff_EBP + -0x14) + -1;
          if (*(uint *)((int)unaff_EBP + -0xfc) < 5) {
            *(undefined4 *)((int)unaff_EBP + -0x194) = 0;
          }
          else {
            uVar9 = __vbaGenerateBoundsError();
            *(undefined4 *)((int)unaff_EBP + -0x194) = uVar9;
          }
          uVar13 = *(int *)((int)unaff_EBP + -0x14) - 1;
          bVar17 = true;
          if (SBORROW4(*(int *)((int)unaff_EBP + -0x14),1)) goto LAB_00487664;
          puVar24 = (undefined4 *)0x4880fb;
          puVar10 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x1c),uVar13);
          uVar6 = __vbaBoolStr(*puVar10);
          *(undefined2 *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) = uVar6;
          *(int *)((int)unaff_EBP + -0xfc) = *(int *)((int)unaff_EBP + -0x14) + -1;
          if (*(uint *)((int)unaff_EBP + -0xfc) < 5) {
            *(undefined4 *)((int)unaff_EBP + -0x198) = 0;
          }
          else {
            uVar9 = __vbaGenerateBoundsError();
            *(undefined4 *)((int)unaff_EBP + -0x198) = uVar9;
          }
          if (*(short *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) == 0) {
            uVar13 = (uint)(ushort)(DAT_0086d82e + 1U);
            bVar17 = true;
            if (SCARRY2(DAT_0086d82e,1)) goto LAB_004879b0;
            _DAT_0086d82e = CONCAT22(_DAT_0086d830,DAT_0086d82e + 1U);
          }
          bVar18 = SCARRY4(*(int *)((int)unaff_EBP + -0x14),*(int *)((int)unaff_EBP + -0x120));
          uVar13 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0x120);
LAB_004880a7:
          bVar19 = true;
          if (bVar18) {
            do {
              if (!bVar19) {
                puVar24 = (undefined4 *)0x487ef5;
                puVar10 = (undefined4 *)
                          __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20),uVar13);
                uVar6 = __vbaBoolStr(*puVar10);
                *(undefined2 *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) = uVar6;
                goto LAB_00487f0a;
              }
LAB_00487e8b:
              if (bVar19) {
                __vbaErrorOverflow();
                puStack_8 = (undefined4 *)0x170;
                uVar25 = 0x89f5b;
                uVar9 = 0x1e;
                uVar20 = FUN_004772f5(0x1e,0x89f5b);
                if ((int)uVar20 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00488665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  pcVar12 = (char *)(**(code **)((int)((ulonglong)uVar20 >> 0x20) + 8))();
                  return pcVar12;
                }
                uVar20 = FUN_00454988();
                if ((int)uVar20 == 0) {
                  bRamffffffe8 = bRamffffffe8 | extraout_CH_00;
                  *(undefined2 *)((ulonglong)uVar20 >> 0x20) = in_ES;
                  __vbaAryConstruct2((undefined4 *)((int)unaff_EBP + -0x164),uVar9,uVar25);
                  *(undefined **)((int)unaff_EBP + -0x158) = &DAT_0086d81c;
                  FUN_00477387((undefined4 *)((int)unaff_EBP + -0x164));
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                FUN_0047bb16();
                FUN_0040b94f(uVar9,uVar25);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              *(uint *)((int)unaff_EBP + -0x14) = uVar13;
LAB_00487e94:
              if (*(int *)((int)unaff_EBP + -0x11c) < *(int *)((int)unaff_EBP + -0x14)) {
                _DAT_0086d850 = 0xffff;
                DAT_0086d852 = 0xffff;
                goto LAB_0048857d;
              }
              puVar24 = (undefined4 *)0x487ead;
              puVar10 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20),0);
              iVar8 = __vbaI4Str(*puVar10);
              if (iVar8 < 0x37) {
LAB_00487f0a:
                *(int *)((int)unaff_EBP + -0xfc) = *(int *)((int)unaff_EBP + -0x14) + -1;
                if (*(uint *)((int)unaff_EBP + -0xfc) < 5) {
                  *(undefined4 *)((int)unaff_EBP + -400) = 0;
                }
                else {
                  uVar9 = __vbaGenerateBoundsError();
                  *(undefined4 *)((int)unaff_EBP + -400) = uVar9;
                }
                if (*(short *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) == 0) {
                  uVar13 = (uint)(ushort)(DAT_0086d82e + 1U);
                  bVar18 = true;
                  if (!SCARRY2(DAT_0086d82e,1)) {
                    _DAT_0086d82e = CONCAT22(_DAT_0086d830,DAT_0086d82e + 1U);
                    goto LAB_00487e82;
                  }
LAB_0048730f:
                  bVar17 = true;
                  if (bVar18) goto LAB_004879b0;
                  uVar9 = 0x487321;
                  rtcLeftCharBstr(DAT_0086d854,uVar13);
                  __vbaStrMove();
                  __vbaStrCopy();
                  pcStack_4 = (code *)0x48733f;
                  __vbaFreeStr();
                  pcStack_4 = (code *)0x487344;
                  str_1351_DisableMario();
                  pcStack_4 = (code *)0x48734c;
                  __vbaStrCopy();
                  str_1162_Player_Config();
                  __vbaStrCopy();
                  *(undefined4 *)((int)unaff_EBP + -0xfc) = 0;
                  *(int *)((int)unaff_EBP + -0x158) = 0;
                  if ((*(int *)((int)unaff_EBP + -0x158) != 0) &&
                     (iVar8 = FUN_00442237(), iVar8 < 0)) {
                    *(byte *)(iVar8 + -4) = *(byte *)(iVar8 + -4) | extraout_CL;
                    *(int *)((int)unaff_EBP + -0x5d1727b3) =
                         *(int *)((int)unaff_EBP + -0x5d1727b3) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  while( true ) {
                    FUN_005b2cdf();
                    __vbaStrMove();
                    pcStack_4 = (code *)0x4873a3;
                    uVar6 = __vbaBoolStr();
                    *(undefined2 *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) = uVar6;
                    pcStack_4 = (code *)((int)unaff_EBP + -0x28);
                    puStack_8 = (undefined4 *)((int)unaff_EBP + -0x24);
                    uVar25 = 0x4873c4;
                    __vbaFreeStrList(3);
                    str_753_DisableLuigi();
                    __vbaStrCopy();
                    str_1162_Player_Config();
                    __vbaStrCopy();
                    *(undefined4 *)((int)unaff_EBP + -0xfc) = 1;
                    *(int *)((int)unaff_EBP + -0x15c) = 0;
                    if (*(int *)((int)unaff_EBP + -0x15c) == 0) break;
                    pcVar12 = (char *)func_0x00478dbe();
                    if ((int)pcVar12 < 0) {
                      return pcVar12;
                    }
                    LOCK();
                    *pcVar12 = (char)pcVar12;
                    UNLOCK();
                  }
                  FUN_005b2cdf();
                  __vbaStrMove();
                  uVar6 = __vbaBoolStr();
                  *(undefined2 *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) = uVar6;
                  pcStack_4 = (code *)((int)unaff_EBP + -0x24);
                  puStack_8 = (undefined4 *)0x3;
                  __vbaFreeStrList();
                  str_576_DisablePeach();
                  __vbaStrCopy();
                  str_1162_Player_Config();
                  __vbaStrCopy();
                  *(undefined4 *)((int)unaff_EBP + -0xfc) = 2;
                  *(int *)((int)unaff_EBP + -0x160) = 0;
                  if (*(int *)((int)unaff_EBP + -0x160) != 0) {
                    uVar21 = func_0x004960f8();
                    if (-1 < (int)uVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    out((short)((uint6)uVar21 >> 0x20),(char)uVar21);
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  FUN_005b2cdf();
                  __vbaStrMove();
                  uVar6 = __vbaBoolStr();
                  *(undefined2 *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) = uVar6;
                  pcStack_4 = (code *)0x3;
                  puStack_8 = (undefined4 *)&UNK_004874d4;
                  __vbaFreeStrList();
                  str_1988_DisableToad();
                  __vbaStrCopy();
                  str_1162_Player_Config();
                  __vbaStrCopy();
                  *(undefined4 *)((int)unaff_EBP + -0xfc) = 3;
                  *(int *)((int)unaff_EBP + -0x164) = 0;
                  if (*(int *)((int)unaff_EBP + -0x164) == 0) {
                    uVar20 = CONCAT44(extraout_EDX,(undefined4 *)((int)unaff_EBP + -0x28));
                  }
                  else {
                    uVar20 = func_0x0047f195();
                    if (-1 < (int)uVar20) {
                      (**(code **)((int)uVar20 + -0x18))();
                      *(int *)(unaff_EBX + -0xfb73) = *(int *)(unaff_EBX + -0xfb73) + -1;
                    /* WARNING: Could not recover jumptable at 0x004874b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      pcVar12 = (char *)(**(code **)((int)unaff_ESI + -0x77))();
                      return pcVar12;
                    }
                  }
                  uVar21 = *(undefined6 *)((int)((ulonglong)uVar20 >> 0x20) + 0x35ff08c5);
                  in_ES = (undefined2)((uint6)uVar21 >> 0x20);
                  unaff_EBX = (undefined *)uVar21;
                  FUN_005b2cdf();
                  __vbaStrMove();
                  uVar6 = __vbaBoolStr();
                  *(undefined2 *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) = uVar6;
                  pcStack_4 = (code *)&UNK_0048755c;
                  __vbaFreeStrList();
                  str_1795_DisableLink();
                  __vbaStrCopy();
                  str_1162_Player_Config();
                  __vbaStrCopy(uVar9,uVar25);
                  *(undefined4 *)((int)unaff_EBP + -0xfc) = 4;
                  *(int *)((int)unaff_EBP + -0x168) = 0;
                  if (*(int *)((int)unaff_EBP + -0x168) == 0) {
code_r0x004875a0:
                    FUN_005b2cdf((undefined4 *)((int)unaff_EBP + -0x24),
                                 (undefined4 *)((int)unaff_EBP + -0x28),DAT_0086d854);
                    uVar9 = __vbaStrMove();
                    uVar6 = __vbaBoolStr(uVar9);
                    *(undefined2 *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) = uVar6;
                  }
                  else {
                    iVar8 = FUN_00486050();
                    if (iVar8 < 0) {
                      pbVar2 = (byte *)((int)uVar20 + 0x770acfd7);
                      *pbVar2 = *pbVar2 ^ extraout_CH;
                      goto code_r0x004875a0;
                    }
                  }
                  puVar22 = (undefined4 *)&DAT_00000003;
                  __vbaFreeStrList(3,(undefined4 *)((int)unaff_EBP + -0x24),
                                   (undefined4 *)((int)unaff_EBP + -0x28));
                  *(undefined4 *)((int)unaff_EBP + -0x10c) = 5;
                  *(undefined4 *)((int)unaff_EBP + -0x108) = 1;
                  *(undefined4 *)((int)unaff_EBP + -0x14) = 1;
                  puVar10 = (undefined4 *)unaff_EBP;
                  while ((int)puVar10[-5] <= (int)puVar10[-0x43]) {
                    puVar10[-0x3f] = puVar10[-5] + -1;
                    if ((uint)puVar10[-0x3f] < 5) {
                      puVar10[-0x5b] = 0;
                    }
                    else {
                      uVar9 = __vbaGenerateBoundsError();
                      puVar10[-0x5b] = uVar9;
                    }
                    unaff_EBP = (code *)puVar10;
                    if (*(short *)(&DAT_0086d830 + puVar10[-0x3f] * 2) == 0) {
                      bVar17 = SCARRY2(DAT_0086d82e,1);
                      uVar13 = (uint)(ushort)(DAT_0086d82e + 1);
LAB_00487664:
                      bVar18 = true;
                      if (bVar17) goto LAB_004880a7;
                      _DAT_0086d82e = CONCAT22(_DAT_0086d830,(short)uVar13);
                    }
                    uVar13 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0x108);
                    bVar19 = true;
                    if (SCARRY4(*(int *)((int)unaff_EBP + -0x14),*(int *)((int)unaff_EBP + -0x108)))
                    goto LAB_00487e8b;
                    *(uint *)((int)unaff_EBP + -0x14) = uVar13;
                    puVar10 = (undefined4 *)unaff_EBP;
                  }
                  while( true ) {
                    str_3213_MarioName();
                    uVar9 = 0x48767f;
                    __vbaStrCopy();
                    pcStack_4 = (code *)0x487684;
                    str_1162_Player_Config();
                    __vbaStrCopy(uVar9);
                    puVar10[-0x3f] = 0;
                    puVar10[-0x5c] = 0;
                    if (puVar10[-0x5c] == 0) break;
                    /* WARNING: Call to offcut address within same function */
                    puStack_8 = (undefined4 *)0x4876a5;
                    piVar14 = (int *)func_0x00487f29();
                    if (-1 < (int)piVar14) goto code_r0x004876b9;
                    *piVar14 = *piVar14 + 1;
                  }
                  puStack_8 = DAT_0086d854;
code_r0x004876b9:
                  puVar22 = puVar10 + -10;
                  puVar24 = puVar10 + -9;
                  FUN_005b2cdf(puVar24,puVar22);
                  __vbaStrMove();
                  __vbaStrCopy(puVar24,puVar22);
                  __vbaFreeStrList(3,puVar10 + -9,puVar10 + -10,puVar10 + -0xb);
                  str_871_LuigiName();
                  __vbaStrCopy();
                  pcStack_4 = (code *)0x48770c;
                  str_1162_Player_Config();
                  pcStack_4 = (code *)0x487714;
                  __vbaStrCopy();
                  puVar10[-0x3f] = 1;
                  puVar10[-0x5d] = 0;
                  if (puVar10[-0x5d] != 0) {
                    uVar13 = FUN_004d1941();
                    if ((int)uVar13 < 0) {
                      out(0x49,uVar13 ^ 0x8dfffc34);
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    return extraout_ECX_00;
                  }
                  pcStack_4 = (code *)(puVar10 + -9);
                  puStack_8 = (undefined4 *)&UNK_0048774e;
                  FUN_005b2cdf();
                  puStack_8 = (undefined4 *)&UNK_00487758;
                  __vbaStrMove();
                  puStack_8 = (undefined4 *)&UNK_0048776c;
                  __vbaStrCopy();
                  pcStack_4 = (code *)(puVar10 + -10);
                  puStack_8 = puVar10 + -9;
                  __vbaFreeStrList(3);
                  func_0x0044abbc();
                  __vbaStrCopy();
                  str_1162_Player_Config();
                  __vbaStrCopy();
                  puVar10[-0x3f] = 2;
                  puVar10[-0x5e] = 0;
                  if (puVar10[-0x5e] == 0) {
                    FUN_005b2cdf();
                    cVar16 = (char)puVar10 + -0x2c;
                  }
                  else {
                    pcVar12 = (char *)func_0x004c7f84();
                    cVar16 = extraout_CL_00;
                    if ((int)pcVar12 < 0) {
                      return pcVar12;
                    }
                  }
                  unaff_EBX[-0x2bb27230] = unaff_EBX[-0x2bb27230] + cVar16;
                  __vbaStrMove();
                  __vbaStrCopy();
                  __vbaFreeStrList();
                  func_0x0044c76e();
                  __vbaStrCopy();
                  str_1162_Player_Config();
                  __vbaStrCopy();
                  puVar10[-0x3f] = 3;
                  puVar10[-0x5f] = 0;
                  if (puVar10[-0x5f] != 0) {
                    uVar20 = func_0x00489902();
                    if (-1 < (int)uVar20) {
                      *(int *)((int)puVar10 + -0x72af2bbb) =
                           *(int *)((int)puVar10 + -0x72af2bbb) + -1;
                      *(longlong *)((int)((ulonglong)uVar20 >> 0x20) + -8) = (longlong)extraout_ST0;
                      *(int *)(unaff_EBX + 0x5fe810c4) = *(int *)(unaff_EBX + 0x5fe810c4) + 1;
                      piVar14 = (int *)((int)puVar10 + (int)uVar20 + 0x5fe8d84f);
                      *piVar14 = *piVar14 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    swi(4);
                    *(int *)(unaff_EBX + -0x261fda) = *(int *)(unaff_EBX + -0x261fda) + 0x35;
                  }
                  do {
                    FUN_005b2cdf();
                    __vbaStrMove();
                    __vbaStrCopy();
                    __vbaFreeStrList();
                    func_0x00450d64();
                    __vbaStrCopy();
                    str_1162_Player_Config();
                    __vbaStrCopy();
                    puVar10[-0x3f] = 4;
                    puVar10[-0x60] = 0;
                    if (puVar10[-0x60] == 0) break;
                    iVar8 = func_0x0043ff44();
                  } while (iVar8 < 0);
                  unaff_EBP = (code *)*puVar10;
                  *puVar10 = &UNK_004878d5;
                  ppuVar27 = &puStack_8;
                  uVar9 = func_0x3648509c();
                  puVar22 = (undefined4 *)((int)unaff_EBP + -0x24);
                  FUN_005b2cdf(puVar22,uVar9,&puStack_8);
                  __vbaStrMove();
                  __vbaStrCopy(puVar22,uVar9);
                  __vbaFreeStrList(3,(undefined4 *)((int)unaff_EBP + -0x24),
                                   (undefined4 *)((int)unaff_EBP + -0x28),
                                   (undefined4 *)((int)unaff_EBP + -0x2c));
                  func_0x0044afc2();
                  __vbaStrCopy(ppuVar27);
                  puStack_8 = (undefined4 *)&UNK_0048792c;
                  str_3185_World_Config();
                  puStack_8 = (undefined4 *)&UNK_00487934;
                  __vbaStrCopy();
                  pcStack_4 = (code *)((int)unaff_EBP + -0x28);
                  puStack_8 = (undefined4 *)((int)unaff_EBP + -0x24);
                  FUN_005b2cdf();
                  __vbaStrMove();
                  iVar8 = FUN_00477292();
                  *(ushort *)((int)unaff_EBP + -0xfc) = -(ushort)(iVar8 == 0);
                  puVar24 = (undefined4 *)((int)unaff_EBP + -0x24);
                  puVar22 = (undefined4 *)&DAT_00000003;
                  __vbaFreeStrList(3,puVar24,(undefined4 *)((int)unaff_EBP + -0x28),
                                   (undefined4 *)((int)unaff_EBP + -0x2c));
                  if (*(short *)((int)unaff_EBP + -0xfc) == 0) {
LAB_00487a58:
                    str_1661_DisablePlayerChanging();
                    __vbaStrCopy();
                    pcStack_4 = (code *)0x487a6a;
                    str_1162_Player_Config();
                    pcStack_4 = (code *)0x487a72;
                    __vbaStrCopy();
                    pcStack_4 = (code *)((int)unaff_EBP + -0x24);
                    puStack_8 = (undefined4 *)0x487a85;
                    FUN_005b2cdf();
                    puStack_8 = (undefined4 *)0x487a8f;
                    puStack_8 = (undefined4 *)__vbaStrMove();
                    _DAT_0086d850 = __vbaBoolStr();
                    _DAT_0086d850 = ~_DAT_0086d850;
                    puStack_8 = (undefined4 *)((int)unaff_EBP + -0x2c);
                    __vbaFreeStrList(3,(undefined4 *)((int)unaff_EBP + -0x24),
                                     (undefined4 *)((int)unaff_EBP + -0x28));
                    puStack_8 = (undefined4 *)0x487ab9;
                    str_1240_Disable2PlayerGame();
                    puStack_8 = (undefined4 *)0x487ac1;
                    __vbaStrCopy();
                    str_1162_Player_Config();
                    __vbaStrCopy();
                    pcStack_4 = (code *)0x487ae1;
                    FUN_005b2cdf();
                    pcStack_4 = (code *)0x487aeb;
                    pcStack_4 = (code *)__vbaStrMove();
                    puStack_8 = (undefined4 *)0x487af1;
                    uVar7 = __vbaBoolStr();
                    DAT_0086d852 = ~uVar7;
                    pcStack_4 = (code *)((int)unaff_EBP + -0x2c);
                    puStack_8 = (undefined4 *)((int)unaff_EBP + -0x28);
                    puVar22 = (undefined4 *)((int)unaff_EBP + -0x24);
                    uVar26 = 3;
                    uVar25 = 0x487b0d;
                    __vbaFreeStrList(3,puVar22);
                    pcStack_4 = (code *)0x487b15;
                    str_692_Path();
                    pcStack_4 = (code *)0x487b1d;
                    __vbaStrCopy();
                    str_3185_World_Config();
                    __vbaStrCopy();
                    pcStack_4 = (code *)0x487b43;
                    FUN_005b2cdf();
                    uVar9 = __vbaStrMove();
                    __vbaStrCat(uVar9,uVar25);
                    __vbaStrMove();
                    __vbaStrCopy(uVar26,puVar22);
                    __vbaFreeStrList(4,(undefined4 *)((int)unaff_EBP + -0x24),
                                     (undefined4 *)((int)unaff_EBP + -0x28),
                                     (undefined4 *)((int)unaff_EBP + -0x2c),
                                     (undefined4 *)((int)unaff_EBP + -0x30));
                    goto LAB_0048857d;
                  }
                  *(undefined4 *)((int)unaff_EBP + -0x114) = 5;
                  *(undefined4 *)((int)unaff_EBP + -0x110) = 1;
                  *(undefined4 *)((int)unaff_EBP + -0x14) = 1;
                  while( true ) {
                    if (*(int *)((int)unaff_EBP + -0x114) < *(int *)((int)unaff_EBP + -0x14))
                    goto LAB_00487a58;
                    *(int *)((int)unaff_EBP + -0x100) = *(int *)((int)unaff_EBP + -0x14) + -1;
                    if (*(uint *)((int)unaff_EBP + -0x100) < 5) {
                      *(undefined4 *)((int)unaff_EBP + -0x184) = 0;
                    }
                    else {
                      uVar9 = __vbaGenerateBoundsError();
                      *(undefined4 *)((int)unaff_EBP + -0x184) = uVar9;
                    }
                    *(int *)((int)unaff_EBP + -0xfc) = *(int *)((int)unaff_EBP + -0x14) + -1;
                    if (*(uint *)((int)unaff_EBP + -0xfc) < 5) {
                      *(undefined4 *)((int)unaff_EBP + -0x188) = 0;
                    }
                    else {
                      uVar9 = __vbaGenerateBoundsError();
                      *(undefined4 *)((int)unaff_EBP + -0x188) = uVar9;
                    }
                    uVar9 = *(undefined4 *)(&DAT_0086d83c + *(int *)((int)unaff_EBP + -0x100) * 4);
                    uVar25 = 0x487a28;
                    str_987_Game(uVar9);
                    __vbaStrCat(puVar22,puVar24);
                    __vbaStrMove();
                    puVar24 = (undefined4 *)0x487a4b;
                    __vbaStrCopy(uVar25,uVar9);
                    __vbaFreeStr();
                    bVar17 = SCARRY4(*(int *)((int)unaff_EBP + -0x14),
                                     *(int *)((int)unaff_EBP + -0x110));
                    uVar13 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0x110);
LAB_004879b0:
                    bVar19 = true;
                    if (bVar17) break;
                    *(uint *)((int)unaff_EBP + -0x14) = uVar13;
                  }
                }
                else {
LAB_00487e82:
                  bVar19 = SCARRY4(*(int *)((int)unaff_EBP + -0x14),
                                   *(int *)((int)unaff_EBP + -0x118));
                  uVar13 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0x118);
                }
                goto LAB_00487e8b;
              }
              *(int *)((int)unaff_EBP + -0xfc) = *(int *)((int)unaff_EBP + -0x14) + -1;
              if (*(uint *)((int)unaff_EBP + -0xfc) < 5) {
                *(undefined4 *)((int)unaff_EBP + -0x18c) = 0;
              }
              else {
                uVar9 = __vbaGenerateBoundsError();
                *(undefined4 *)((int)unaff_EBP + -0x18c) = uVar9;
              }
              bVar19 = SCARRY4(*(int *)((int)unaff_EBP + -0x14),1);
              uVar13 = *(int *)((int)unaff_EBP + -0x14) + 1;
            } while( true );
          }
          *(uint *)((int)unaff_EBP + -0x14) = uVar13;
        }
        str_1287_unnamed();
        *(undefined4 **)((int)unaff_EBP + -0x8c) = puStack_8;
        *(undefined4 *)((int)unaff_EBP + -0x94) = 8;
        puStack_8 = (undefined4 *)0x488186;
        __vbaVarDup();
        puStack_8 = (undefined4 *)0x0;
        uVar9 = 0xffffffff;
        puVar22 = (undefined4 *)((int)unaff_EBP + -0x40);
        puVar10 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20),1);
        rtcSplit((undefined4 *)((int)unaff_EBP + -0x50),*puVar10,puVar22,uVar9);
        puStack_8 = (undefined4 *)((int)unaff_EBP + -0x50);
        uVar9 = __vbaAryVar(0x2008);
        *(undefined4 *)((int)unaff_EBP + -0xf8) = uVar9;
        puStack_8 = (undefined4 *)((int)unaff_EBP + -0xf8);
        __vbaAryCopy((undefined4 *)((int)unaff_EBP + -0x1c));
        puStack_8 = (undefined4 *)((int)unaff_EBP + -0x50);
        puVar22 = (undefined4 *)((int)unaff_EBP + -0x40);
        __vbaFreeVarList(2);
        puStack_8 = (undefined4 *)0x4881de;
        str_1241_unnamed();
        *(undefined4 **)((int)unaff_EBP + -0x8c) = puVar22;
        *(undefined4 *)((int)unaff_EBP + -0x94) = 8;
        __vbaVarDup();
        uVar25 = 0;
        uVar9 = 0xffffffff;
        puVar22 = (undefined4 *)((int)unaff_EBP + -0x40);
        puVar10 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x1c),4);
        rtcSplit((undefined4 *)((int)unaff_EBP + -0x50),*puVar10,puVar22,uVar9,uVar25);
        uVar9 = __vbaAryVar(0x2008,(undefined4 *)((int)unaff_EBP + -0x50));
        *(undefined4 *)((int)unaff_EBP + -0xf8) = uVar9;
        __vbaAryCopy((undefined4 *)((int)unaff_EBP + -0x1c),(undefined4 *)((int)unaff_EBP + -0xf8));
        __vbaFreeVarList(2,(undefined4 *)((int)unaff_EBP + -0x40),
                         (undefined4 *)((int)unaff_EBP + -0x50));
        puVar22 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x1c),3);
        _DAT_0086d850 = __vbaBoolStr(*puVar22);
        _DAT_0086d850 = ~_DAT_0086d850;
        puVar22 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x1c),0);
        uVar7 = __vbaBoolStr(*puVar22);
        DAT_0086d852 = ~uVar7;
      }
    }
    else {
      puStack_8 = *(undefined4 **)((int)unaff_EBP + -0x104);
      uVar9 = 0x488292;
      str_867_lvl();
      puVar24 = (undefined4 *)0x488297;
      iVar8 = __vbaStrCmp(uVar25,uVar9);
      if (iVar8 == 0) {
        *(undefined4 *)((int)unaff_EBP + -300) = 5;
        *(undefined4 *)((int)unaff_EBP + -0x128) = 1;
        *(undefined4 *)((int)unaff_EBP + -0x14) = 1;
        while (*(int *)((int)unaff_EBP + -0x14) <= *(int *)((int)unaff_EBP + -300)) {
          *(int *)((int)unaff_EBP + -0xfc) = *(int *)((int)unaff_EBP + -0x14) + -1;
          if (*(uint *)((int)unaff_EBP + -0xfc) < 5) {
            *(undefined4 *)((int)unaff_EBP + -0x19c) = 0;
          }
          else {
            uVar9 = __vbaGenerateBoundsError();
            *(undefined4 *)((int)unaff_EBP + -0x19c) = uVar9;
          }
          *(undefined2 *)(&DAT_0086d830 + *(int *)((int)unaff_EBP + -0xfc) * 2) = 0;
          uVar13 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0x128);
          bVar17 = true;
          if (SCARRY4(*(int *)((int)unaff_EBP + -0x14),*(int *)((int)unaff_EBP + -0x128)))
          goto LAB_004879b0;
          *(uint *)((int)unaff_EBP + -0x14) = uVar13;
        }
        __vbaRedim(0x880,0x10,(undefined4 *)((int)unaff_EBP + -0x84),0,1,1,0);
        *(undefined4 *)((int)unaff_EBP + -0x8c) = 1;
        *(undefined4 *)((int)unaff_EBP + -0x94) = 2;
        __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x84),0);
        __vbaVarMove();
        *(undefined4 *)((int)unaff_EBP + -0x9c) = 3;
        *(undefined4 *)((int)unaff_EBP + -0xa4) = 2;
        unaff_ESI = (undefined4 *)((int)unaff_EBP + -0xa4);
        __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x84),1);
        __vbaVarMove();
        uVar9 = FUN_0062c3c0(&DAT_0086d854,(undefined4 *)((int)unaff_EBP + -0x84));
        *(undefined4 *)((int)unaff_EBP + -0xfc) = uVar9;
        puStack_8 = (undefined4 *)((int)unaff_EBP + -0x84);
        __vbaErase(0);
        *(undefined4 *)((int)unaff_EBP + -0xf8) = *(undefined4 *)((int)unaff_EBP + -0xfc);
        puStack_8 = (undefined4 *)((int)unaff_EBP + -0xf8);
        __vbaAryMove((undefined4 *)((int)unaff_EBP + -0x20));
        puStack_8 = (undefined4 *)0x0;
        puStack_8 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20));
        puStack_8 = (undefined4 *)*puStack_8;
        iVar8 = FUN_005f2583();
        if (0 < iVar8) {
          uVar9 = 4;
          puVar22 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20),1);
          rtcLeftCharBstr(*puVar22,uVar9);
          uVar9 = __vbaStrMove();
          uVar25 = 0x48840c;
          str_2252_BTNS(uVar9);
          iVar8 = __vbaStrCmp(uVar25,uVar9);
          *(ushort *)((int)unaff_EBP + -0xfc) = -(ushort)(iVar8 == 0);
          __vbaFreeStr();
          if (*(short *)((int)unaff_EBP + -0xfc) != 0) {
            uVar9 = 0x48843b;
            str_1287_unnamed();
            *(undefined4 *)((int)unaff_EBP + -0x8c) = uVar9;
            *(undefined4 *)((int)unaff_EBP + -0x94) = 8;
            __vbaVarDup();
            uVar25 = 0;
            uVar9 = 0xffffffff;
            puVar22 = (undefined4 *)((int)unaff_EBP + -0x40);
            puVar10 = (undefined4 *)__vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x20),1);
            rtcSplit((undefined4 *)((int)unaff_EBP + -0x50),*puVar10,puVar22,uVar9,uVar25);
            uVar9 = __vbaAryVar(0x2008,(undefined4 *)((int)unaff_EBP + -0x50));
            *(undefined4 *)((int)unaff_EBP + -0xf8) = uVar9;
            __vbaAryCopy((undefined4 *)((int)unaff_EBP + -0x1c),
                         (undefined4 *)((int)unaff_EBP + -0xf8));
            puVar22 = (undefined4 *)0x4884a8;
            __vbaFreeVarList(2,(undefined4 *)((int)unaff_EBP + -0x40),
                             (undefined4 *)((int)unaff_EBP + -0x50));
            *(undefined4 *)((int)unaff_EBP + -0x134) = 5;
            *(undefined4 *)((int)unaff_EBP + -0x130) = 1;
            *(undefined4 *)((int)unaff_EBP + -0x14) = 1;
            while (*(int *)((int)unaff_EBP + -0x14) <= *(int *)((int)unaff_EBP + -0x134)) {
              __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x1c),
                             *(undefined4 *)((int)unaff_EBP + -0x14));
              iVar8 = FUN_00477292();
              if (0 < iVar8) {
                *(int *)((int)unaff_EBP + -0xfc) = *(int *)((int)unaff_EBP + -0x14) + -1;
                if (*(uint *)((int)unaff_EBP + -0xfc) < 5) {
                  *(undefined4 *)((int)unaff_EBP + -0x1a0) = 0;
                }
                else {
                  uVar9 = __vbaGenerateBoundsError();
                  *(undefined4 *)((int)unaff_EBP + -0x1a0) = uVar9;
                }
                uVar25 = 0x48852d;
                puVar10 = (undefined4 *)
                          __vbaDerefAry1(*(undefined4 *)((int)unaff_EBP + -0x1c),
                                         *(undefined4 *)((int)unaff_EBP + -0x14));
                uVar9 = *puVar10;
                uVar26 = 0x488534;
                str_987_Game(uVar9);
                __vbaStrCat(puVar22,uVar25);
                __vbaStrMove();
                __vbaStrCopy(uVar26,uVar9);
                __vbaFreeStr();
              }
              uVar13 = *(int *)((int)unaff_EBP + -0x14) + *(int *)((int)unaff_EBP + -0x130);
              bVar18 = true;
              if (SCARRY4(*(int *)((int)unaff_EBP + -0x14),*(int *)((int)unaff_EBP + -0x130)))
              goto LAB_004880a7;
              *(uint *)((int)unaff_EBP + -0x14) = uVar13;
            }
          }
        }
        _DAT_0086d850 = 0xffff;
        DAT_0086d852 = 0xffff;
        _DAT_0086d82e = CONCAT22(_DAT_0086d830,5);
      }
    }
LAB_0048857d:
    FUN_00488624();
    __vbaFreeStr(&DAT_0048860e);
    __vbaAryDestruct(0,(undefined4 *)((int)unaff_EBP + -0x138));
    __vbaAryDestruct(0,(undefined4 *)((int)unaff_EBP + -0x13c));
    __vbaAryDestruct(0,(undefined4 *)((int)unaff_EBP + -0x1c));
    pcVar12 = (char *)__vbaAryDestruct(0,(undefined4 *)((int)unaff_EBP + -0x20));
    return pcVar12;
  }
  param_1 = 0x4872ae;
  uVar21 = func_0x004d1a7d();
  if ((int)(undefined1 *)uVar21 < 0) {
    uVar5 = in((short)((uint6)uVar21 >> 0x20));
    unaff_EBX = &DAT_835fe856;
    _DAT_835eecdb = _DAT_835eecdb + -1;
    param_3[-0x9f0debd] = param_3[-0x9f0debd] + -1;
    LOCK();
    *(undefined1 *)CONCAT31((int3)((uint6)uVar21 >> 8),uVar5) = uVar5;
    UNLOCK();
    unaff_EBP = (code *)param_3;
    in_ES = (undefined2)param_2;
    goto code_r0x004872ca;
  }
  *(int *)(unaff_EBX + -0xfb7b) = *(int *)(unaff_EBX + -0xfb7b) + -1;
  *(int *)((int)unaff_EBP + -0x27c37af4) = *(int *)((int)unaff_EBP + -0x27c37af4) + -1;
  LOCK();
  *(undefined1 *)uVar21 = (char)uVar21;
  UNLOCK();
code_r0x0048724e:
  __vbaStrCopy();
  *(undefined4 *)((int)unaff_EBP + -0xfc) = 3;
  *(int *)((int)unaff_EBP + -0x150) = 0;
  if (*(int *)((int)unaff_EBP + -0x150) != 0) {
    if (((param_4 & 0x800) != 0) != ((param_4 & 0x80) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  param_3 = (undefined4 *)&UNK_0048727f;
  func_0x0044dd62();
  pcStack_4 = (code *)&UNK_00487291;
  __vbaStrCopy();
  *(undefined4 *)((int)unaff_EBP + -0xfc) = 4;
  goto code_r0x0048729b;
}



// ==== FUN_00487070 @ 0x487070 (size=20) ====

void FUN_00487070(void)

{
  __vbaFreeVarList();
  __vbaAryDestruct();
  return;
}



// ==== FUN_00487084 @ 0x487084 (size=158) ====

void FUN_00487084(void)

{
  int unaff_EBP;
  
  __vbaAryUnlock(unaff_EBP + -0xb8);
  __vbaAryUnlock(unaff_EBP + -0xbc);
  __vbaAryUnlock(unaff_EBP + -0xc0);
  __vbaAryUnlock(unaff_EBP + -0xc4);
  __vbaAryUnlock(unaff_EBP + -200);
  __vbaAryUnlock(unaff_EBP + -0xcc);
  __vbaFreeStr();
  __vbaAryDestruct(0,unaff_EBP + -0x108);
  __vbaAryDestruct(0,unaff_EBP + -0x10c);
  __vbaAryDestruct(0,unaff_EBP + -0x20);
  __vbaAryDestruct(0,unaff_EBP + -0x24);
  __vbaFreeStr();
  __vbaFreeStr();
  __vbaFreeStr();
  return;
}



// ==== FUN_00487138 @ 0x487138 (size=4213) ====

/* WARNING: Instruction at (ram,0x004873af) overlaps instruction at (ram,0x004873a9)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00487845) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00487138(undefined2 param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte extraout_CL;
  char extraout_CL_00;
  char cVar13;
  byte extraout_CH;
  byte extraout_CH_00;
  char *extraout_ECX;
  undefined2 extraout_DX;
  undefined4 extraout_EDX;
  uint uVar14;
  undefined *unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined2 in_ES;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  float10 extraout_ST0;
  undefined8 uVar18;
  undefined6 uVar19;
  undefined4 uVar20;
  undefined4 *in_stack_ffffffe4;
  undefined4 *puVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  undefined4 **ppuVar25;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0x190;
  puStack_8 = (undefined4 *)0x8699f;
  puStack_c = (undefined4 *)&DAT_0000001e;
  iVar8 = FUN_004772f5();
  if (iVar8 == 0) {
    FUN_0040365e();
    in(extraout_DX);
    unaff_EBX = (undefined *)((int)unaff_EBP + -0x1640c543);
    iVar8 = func_0xbf581666();
    if (iVar8 != -0x86d86c) goto LAB_0048857d;
  }
  else {
    _DAT_0086d82e = 0;
  }
  _DAT_0086d82e = _DAT_0086d82e & 0xffff0000;
  uVar22 = DAT_0086d818;
  __vbaDerefAry1(DAT_0086d818,unaff_EBP[2]);
  uVar24 = 0x487199;
  __vbaStrCopy();
  unaff_EBP[-0x3f] = 0;
  unaff_EBP[-0x51] = 0;
  if (unaff_EBP[-0x51] == 0) {
    puStack_8 = (undefined4 *)0x4871c5;
    func_0x0044ba44();
code_r0x004871d2:
    puStack_8 = (undefined4 *)&UNK_004871d7;
    __vbaStrCopy();
    unaff_EBP[-0x3f] = 1;
    unaff_EBP[-0x52] = 0;
    if (unaff_EBP[-0x52] == 0) {
      func_0x0044b4c2();
    }
    else {
      pcVar9 = (char *)func_0x004d3945();
      if (-1 < (int)pcVar9) {
        return pcVar9;
      }
    }
  }
  else {
    puStack_8 = (undefined4 *)0x4871b2;
    uVar18 = FUN_0048ee89();
    unaff_EBP = (undefined4 *)uVar18;
    if (-1 < (int)unaff_EBP) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*(int *)((int)((ulonglong)uVar18 >> 0x20) + -0x15) <= (int)unaff_EBX) {
      *(int *)(unaff_EBX + -0xfb7b) = *(int *)(unaff_EBX + -0xfb7b) + -1;
      unaff_EBP[-0x9f0debd] = unaff_EBP[-0x9f0debd] + -1;
      LOCK();
      *(char *)unaff_EBP = (char)uVar18;
      UNLOCK();
      goto code_r0x004871d2;
    }
    LOCK();
    *(char *)unaff_EBP = (char)uVar18;
    UNLOCK();
  }
  puStack_8 = (undefined4 *)0x487215;
  __vbaStrCopy();
  unaff_EBP[-0x3f] = 2;
  unaff_EBP[-0x53] = 0;
  if (unaff_EBP[-0x53] == 0) {
    func_0x0044ec30();
    goto code_r0x0048724e;
  }
  pcVar9 = (char *)FUN_004cfab1();
  if (-1 < (int)pcVar9) {
    return pcVar9;
  }
  *pcVar9 = *pcVar9 + (char)pcVar9;
  while (unaff_EBP[-0x55] = 0, unaff_EBP[-0x55] != 0) {
    uVar20 = 0x4872ae;
    uVar19 = func_0x004d1a7d();
    if ((int)(undefined1 *)uVar19 < 0) {
      uVar5 = in((short)((uint6)uVar19 >> 0x20));
      unaff_EBX = &DAT_835fe856;
      _DAT_835eecdb = _DAT_835eecdb + -1;
      param_2[-0x9f0debd] = param_2[-0x9f0debd] + -1;
      LOCK();
      *(undefined1 *)CONCAT31((int3)((uint6)uVar19 >> 8),uVar5) = uVar5;
      UNLOCK();
      unaff_EBP = param_2;
      in_ES = param_1;
      goto code_r0x004872ca;
    }
    *(int *)(unaff_EBX + -0xfb7b) = *(int *)(unaff_EBX + -0xfb7b) + -1;
    unaff_EBP[-0x9f0debd] = unaff_EBP[-0x9f0debd] + -1;
    LOCK();
    *(undefined1 *)uVar19 = (char)uVar19;
    UNLOCK();
code_r0x0048724e:
    __vbaStrCopy();
    unaff_EBP[-0x3f] = 3;
    unaff_EBP[-0x54] = 0;
    if (unaff_EBP[-0x54] != 0) {
      if (((param_3 & 0x800) != 0) != ((param_3 & 0x80) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2 = (undefined4 *)&UNK_0048727f;
    func_0x0044dd62();
    puStack_8 = (undefined4 *)&UNK_00487291;
    __vbaStrCopy();
    unaff_EBP[-0x3f] = 4;
  }
  uVar20 = 0x4872bd;
  func_0x0044f61c();
code_r0x004872ca:
  __vbaStrCopy();
  rtcRightCharBstr();
  __vbaStrMove();
  str_744_ini();
  puVar21 = (undefined4 *)0x4872f9;
  iVar8 = __vbaStrCmp(uVar22,uVar24);
  if (iVar8 == 0) {
    iVar8 = FUN_00477292();
    bVar15 = SBORROW4(iVar8,8);
    uVar10 = iVar8 - 8;
    goto LAB_0048730f;
  }
  uVar22 = unaff_EBP[-0x41];
  str_628_wld(uVar22);
  uVar24 = 0x487b98;
  iVar8 = __vbaStrCmp(uVar22);
  if (iVar8 == 0) {
    puStack_c = (undefined4 *)0x487ba5;
    str_1227_unnamed();
    unaff_EBP[-0x23] = puStack_8;
    unaff_EBP[-0x25] = 8;
    puStack_8 = (undefined4 *)0x487bc2;
    __vbaVarDup();
    puStack_8 = (undefined4 *)0x0;
    puStack_c = (undefined4 *)0xffffffff;
    in_stack_ffffffe4 = (undefined4 *)0x487bd9;
    rtcSplit(unaff_EBP + -0x14,DAT_0086d854,unaff_EBP + -0x10);
    puStack_8 = unaff_EBP + -0x14;
    puStack_c = (undefined4 *)0x2008;
    uVar22 = __vbaAryVar();
    unaff_EBP[-0x3e] = uVar22;
    puStack_8 = unaff_EBP + -0x3e;
    puStack_c = unaff_EBP + -7;
    __vbaAryCopy();
    puStack_8 = unaff_EBP + -0x14;
    puStack_c = unaff_EBP + -0x10;
    uVar22 = 2;
    while( true ) {
      __vbaFreeVarList(uVar22);
      puStack_8 = (undefined4 *)unaff_EBP[-7];
      puStack_c = (undefined4 *)0x487c19;
      uVar18 = FUN_00477387();
      uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
      puVar1 = (uint *)((int)uVar18 + -1);
      uVar10 = *puVar1;
      uVar4 = *puVar1 + uVar14;
      *puVar1 = uVar4 + 1;
      if (*puVar1 == 0) break;
      pbVar2 = (byte *)((int)uVar18 + 0x6a);
      bVar3 = *pbVar2;
      *pbVar2 = bVar3 << 2 |
                (byte)(CONCAT11(CARRY4(uVar10,uVar14) || 0xfffffffe < uVar4,bVar3) >> 7);
    }
    __vbaDerefAry1(uVar22);
    puStack_c = (undefined4 *)0x487c2d;
    __vbaStrCopy();
    puStack_4 = (undefined4 *)0x487c32;
    str_1227_unnamed();
    unaff_EBP[-0x27] = uVar20;
    unaff_EBP[-0x29] = 8;
    __vbaVarDup();
    unaff_EBP[-0x23] = unaff_EBP + -7;
    unaff_EBP[-0x25] = 0x6008;
    puStack_4 = unaff_EBP + -0x25;
    puStack_8 = (undefined4 *)0x487c72;
    rtcJoin();
    __vbaStrMove();
    __vbaStrCopy();
    __vbaFreeStr();
    __vbaFreeVar();
    puStack_4 = unaff_EBP + -0x21;
    puStack_8 = (undefined4 *)0x10;
    puStack_c = (undefined4 *)0x880;
    __vbaRedim();
    unaff_EBP[-0x23] = 1;
    unaff_EBP[-0x25] = 2;
    __vbaDerefAry1();
    __vbaVarMove();
    unaff_EBP[-0x27] = 2;
    unaff_EBP[-0x29] = 2;
    __vbaDerefAry1();
    __vbaVarMove();
    unaff_EBP[-0x2b] = 3;
    unaff_EBP[-0x2d] = 2;
    __vbaDerefAry1();
    __vbaVarMove();
    unaff_EBP[-0x2f] = 4;
    unaff_EBP[-0x31] = 2;
    __vbaDerefAry1();
    __vbaVarMove();
    unaff_EBP[-0x33] = 5;
    unaff_EBP[-0x35] = 2;
    __vbaDerefAry1();
    __vbaVarMove();
    unaff_EBP[-0x37] = 6;
    unaff_EBP[-0x39] = 2;
    __vbaDerefAry1();
    __vbaVarMove();
    unaff_EBP[-0x3b] = 7;
    unaff_EBP[-0x3d] = 2;
    unaff_ESI = unaff_EBP + -0x3d;
    __vbaDerefAry1();
    __vbaVarMove();
    uVar22 = FUN_0062c3c0();
    unaff_EBP[-0x3f] = uVar22;
    puStack_c = unaff_EBP + -0x21;
    __vbaErase(0);
    unaff_EBP[-0x3e] = unaff_EBP[-0x3f];
    puStack_c = unaff_EBP + -0x3e;
    __vbaAryMove(unaff_EBP + -8);
    puStack_c = (undefined4 *)0x0;
    puStack_c = (undefined4 *)__vbaDerefAry1(unaff_EBP[-8]);
    puStack_c = (undefined4 *)*puStack_c;
    uVar22 = FUN_005f2583();
    unaff_EBP[-5] = uVar22;
    if ((int)unaff_EBP[-5] < 0) {
      unaff_EBP[-0x47] = 5;
      unaff_EBP[-0x46] = 1;
      unaff_EBP[-5] = 1;
      goto LAB_00487e94;
    }
    if (0 < (int)unaff_EBP[-5]) {
      unaff_EBP[-0x27] = 2;
      unaff_EBP[-0x29] = 2;
      str_1287_unnamed();
      unaff_EBP[-0x23] = puStack_c;
      unaff_EBP[-0x25] = 8;
      puStack_c = (undefined4 *)0x487fb3;
      __vbaVarDup();
      puStack_c = (undefined4 *)0x0;
      uVar22 = 0xffffffff;
      puVar21 = unaff_EBP + -0x10;
      puVar12 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-8],1);
      rtcSplit(unaff_EBP + -0x14,*puVar12,puVar21,uVar22);
      unaff_ESI = unaff_EBP + -0x29;
      puStack_c = (undefined4 *)0x487fdb;
      FUN_00477271();
      puStack_c = (undefined4 *)&DAT_00000001;
      puVar21 = unaff_EBP + -0x14;
      __vbaVarIndexLoad(unaff_EBP + -0x18);
      str_1241_unnamed();
      unaff_EBP[-0x2f] = puVar21;
      unaff_EBP[-0x31] = 8;
      __vbaVarDup();
      uVar20 = 0;
      uVar24 = 0xffffffff;
      puVar21 = unaff_EBP + -0x1c;
      uVar22 = __vbaStrVarVal(unaff_EBP + -9,unaff_EBP + -0x18);
      rtcSplit(unaff_EBP + -0x20,uVar22,puVar21,uVar24,uVar20);
      uVar22 = __vbaAryVar(0x2008,unaff_EBP + -0x20);
      unaff_EBP[-0x3e] = uVar22;
      __vbaAryCopy(unaff_EBP + -7,unaff_EBP + -0x3e);
      __vbaFreeStr();
      in_stack_ffffffe4 = unaff_EBP + -0x14;
      __vbaFreeVarList(5,unaff_EBP + -0x10,in_stack_ffffffe4,unaff_EBP + -0x18,unaff_EBP + -0x1c,
                       unaff_EBP + -0x20);
      unaff_EBP[-0x49] = 5;
      unaff_EBP[-0x48] = 1;
      unaff_EBP[-5] = 1;
      while ((int)unaff_EBP[-5] <= (int)unaff_EBP[-0x49]) {
        unaff_EBP[-0x3f] = unaff_EBP[-5] + -1;
        if ((uint)unaff_EBP[-0x3f] < 5) {
          unaff_EBP[-0x65] = 0;
        }
        else {
          uVar22 = __vbaGenerateBoundsError();
          unaff_EBP[-0x65] = uVar22;
        }
        uVar10 = unaff_EBP[-5] - 1;
        bVar16 = true;
        if (SBORROW4(unaff_EBP[-5],1)) goto LAB_00487664;
        puVar21 = (undefined4 *)0x4880fb;
        puVar12 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-7],uVar10);
        uVar6 = __vbaBoolStr(*puVar12);
        *(undefined2 *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) = uVar6;
        unaff_EBP[-0x3f] = unaff_EBP[-5] + -1;
        if ((uint)unaff_EBP[-0x3f] < 5) {
          unaff_EBP[-0x66] = 0;
        }
        else {
          uVar22 = __vbaGenerateBoundsError();
          unaff_EBP[-0x66] = uVar22;
        }
        if (*(short *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) == 0) {
          uVar10 = (uint)(ushort)(DAT_0086d82e + 1U);
          bVar16 = true;
          if (SCARRY2(DAT_0086d82e,1)) goto LAB_004879b0;
          _DAT_0086d82e = CONCAT22(_DAT_0086d830,DAT_0086d82e + 1U);
        }
        bVar15 = SCARRY4(unaff_EBP[-5],unaff_EBP[-0x48]);
        uVar10 = unaff_EBP[-5] + unaff_EBP[-0x48];
LAB_004880a7:
        bVar17 = true;
        if (bVar15) {
          do {
            if (!bVar17) {
              puVar21 = (undefined4 *)0x487ef5;
              puVar12 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-8],uVar10);
              uVar6 = __vbaBoolStr(*puVar12);
              *(undefined2 *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) = uVar6;
              goto LAB_00487f0a;
            }
LAB_00487e8b:
            if (bVar17) {
              __vbaErrorOverflow();
              puStack_c = (undefined4 *)0x170;
              uVar24 = 0x89f5b;
              uVar22 = 0x1e;
              uVar18 = FUN_004772f5(0x1e,0x89f5b);
              if ((int)uVar18 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00488665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                pcVar9 = (char *)(**(code **)((int)((ulonglong)uVar18 >> 0x20) + 8))();
                return pcVar9;
              }
              uVar18 = FUN_00454988();
              if ((int)uVar18 == 0) {
                bRamffffffe8 = bRamffffffe8 | extraout_CH_00;
                *(undefined2 *)((ulonglong)uVar18 >> 0x20) = in_ES;
                __vbaAryConstruct2(unaff_EBP + -0x59,uVar22,uVar24);
                unaff_EBP[-0x56] = &DAT_0086d81c;
                FUN_00477387(unaff_EBP + -0x59);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              FUN_0047bb16();
              FUN_0040b94f(uVar22,uVar24);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            unaff_EBP[-5] = uVar10;
LAB_00487e94:
            if ((int)unaff_EBP[-0x47] < (int)unaff_EBP[-5]) {
              _DAT_0086d850 = 0xffff;
              DAT_0086d852 = 0xffff;
              goto LAB_0048857d;
            }
            puVar21 = (undefined4 *)0x487ead;
            puVar12 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-8],0);
            iVar8 = __vbaI4Str(*puVar12);
            if (iVar8 < 0x37) {
LAB_00487f0a:
              unaff_EBP[-0x3f] = unaff_EBP[-5] + -1;
              if ((uint)unaff_EBP[-0x3f] < 5) {
                unaff_EBP[-100] = 0;
              }
              else {
                uVar22 = __vbaGenerateBoundsError();
                unaff_EBP[-100] = uVar22;
              }
              if (*(short *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) == 0) {
                uVar10 = (uint)(ushort)(DAT_0086d82e + 1U);
                bVar15 = true;
                if (!SCARRY2(DAT_0086d82e,1)) {
                  _DAT_0086d82e = CONCAT22(_DAT_0086d830,DAT_0086d82e + 1U);
                  goto LAB_00487e82;
                }
LAB_0048730f:
                bVar16 = true;
                if (bVar15) goto LAB_004879b0;
                uVar22 = 0x487321;
                rtcLeftCharBstr(DAT_0086d854,uVar10);
                __vbaStrMove();
                __vbaStrCopy();
                puStack_8 = (undefined4 *)0x48733f;
                __vbaFreeStr();
                puStack_8 = (undefined4 *)0x487344;
                str_1351_DisableMario();
                puStack_8 = (undefined4 *)0x48734c;
                __vbaStrCopy();
                str_1162_Player_Config();
                __vbaStrCopy();
                unaff_EBP[-0x3f] = 0;
                unaff_EBP[-0x56] = 0;
                if ((unaff_EBP[-0x56] != 0) && (iVar8 = FUN_00442237(), iVar8 < 0)) {
                  *(byte *)(iVar8 + -4) = *(byte *)(iVar8 + -4) | extraout_CL;
                  *(int *)((int)unaff_EBP + -0x5d1727b3) =
                       *(int *)((int)unaff_EBP + -0x5d1727b3) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                while( true ) {
                  puStack_4 = (undefined4 *)0x487393;
                  FUN_005b2cdf();
                  puStack_4 = (undefined4 *)0x48739d;
                  puStack_4 = (undefined4 *)__vbaStrMove();
                  puStack_8 = (undefined4 *)0x4873a3;
                  uVar6 = __vbaBoolStr();
                  *(undefined2 *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) = uVar6;
                  puStack_4 = unaff_EBP + -0xb;
                  puStack_8 = unaff_EBP + -10;
                  puStack_c = unaff_EBP + -9;
                  uVar24 = 0x4873c4;
                  __vbaFreeStrList(3);
                  puStack_4 = (undefined4 *)0x4873cc;
                  str_753_DisableLuigi();
                  puStack_4 = (undefined4 *)&UNK_004873d4;
                  __vbaStrCopy();
                  str_1162_Player_Config();
                  __vbaStrCopy();
                  unaff_EBP[-0x3f] = 1;
                  unaff_EBP[-0x57] = 0;
                  if (unaff_EBP[-0x57] == 0) break;
                  pcVar9 = (char *)func_0x00478dbe();
                  if ((int)pcVar9 < 0) {
                    return pcVar9;
                  }
                  LOCK();
                  *pcVar9 = (char)pcVar9;
                  UNLOCK();
                }
                FUN_005b2cdf();
                __vbaStrMove();
                puStack_4 = (undefined4 *)&UNK_0048742b;
                uVar6 = __vbaBoolStr();
                *(undefined2 *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) = uVar6;
                puStack_4 = unaff_EBP + -10;
                puStack_8 = unaff_EBP + -9;
                puStack_c = (undefined4 *)0x3;
                __vbaFreeStrList();
                str_576_DisablePeach();
                __vbaStrCopy();
                str_1162_Player_Config();
                __vbaStrCopy();
                unaff_EBP[-0x3f] = 2;
                unaff_EBP[-0x58] = 0;
                if (unaff_EBP[-0x58] != 0) {
                  uVar19 = func_0x004960f8();
                  if (-1 < (int)uVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  out((short)((uint6)uVar19 >> 0x20),(char)uVar19);
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                FUN_005b2cdf();
                __vbaStrMove();
                uVar6 = __vbaBoolStr();
                *(undefined2 *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) = uVar6;
                puStack_4 = unaff_EBP + -9;
                puStack_8 = (undefined4 *)0x3;
                puStack_c = (undefined4 *)&UNK_004874d4;
                __vbaFreeStrList();
                str_1988_DisableToad();
                __vbaStrCopy();
                str_1162_Player_Config();
                __vbaStrCopy();
                unaff_EBP[-0x3f] = 3;
                unaff_EBP[-0x59] = 0;
                if (unaff_EBP[-0x59] == 0) {
                  uVar18 = CONCAT44(extraout_EDX,unaff_EBP + -10);
                }
                else {
                  uVar18 = func_0x0047f195();
                  if (-1 < (int)uVar18) {
                    (**(code **)((int)uVar18 + -0x18))();
                    *(int *)(unaff_EBX + -0xfb73) = *(int *)(unaff_EBX + -0xfb73) + -1;
                    /* WARNING: Could not recover jumptable at 0x004874b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    pcVar9 = (char *)(**(code **)((int)unaff_ESI + -0x77))();
                    return pcVar9;
                  }
                }
                uVar19 = *(undefined6 *)((int)((ulonglong)uVar18 >> 0x20) + 0x35ff08c5);
                in_ES = (undefined2)((uint6)uVar19 >> 0x20);
                unaff_EBX = (undefined *)uVar19;
                FUN_005b2cdf();
                __vbaStrMove();
                uVar6 = __vbaBoolStr();
                *(undefined2 *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) = uVar6;
                puStack_4 = (undefined4 *)&DAT_00000003;
                puStack_8 = (undefined4 *)&UNK_0048755c;
                __vbaFreeStrList();
                str_1795_DisableLink();
                __vbaStrCopy();
                str_1162_Player_Config();
                __vbaStrCopy(uVar22,uVar24);
                unaff_EBP[-0x3f] = 4;
                unaff_EBP[-0x5a] = 0;
                if (unaff_EBP[-0x5a] == 0) {
code_r0x004875a0:
                  FUN_005b2cdf(unaff_EBP + -9,unaff_EBP + -10,DAT_0086d854);
                  uVar22 = __vbaStrMove();
                  uVar6 = __vbaBoolStr(uVar22);
                  *(undefined2 *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) = uVar6;
                }
                else {
                  iVar8 = FUN_00486050();
                  if (iVar8 < 0) {
                    pbVar2 = (byte *)((int)uVar18 + 0x770acfd7);
                    *pbVar2 = *pbVar2 ^ extraout_CH;
                    goto code_r0x004875a0;
                  }
                }
                in_stack_ffffffe4 = (undefined4 *)&DAT_00000003;
                __vbaFreeStrList(3,unaff_EBP + -9,unaff_EBP + -10);
                unaff_EBP[-0x43] = 5;
                unaff_EBP[-0x42] = 1;
                unaff_EBP[-5] = 1;
                puVar21 = unaff_EBP;
                while ((int)puVar21[-5] <= (int)puVar21[-0x43]) {
                  puVar21[-0x3f] = puVar21[-5] + -1;
                  if ((uint)puVar21[-0x3f] < 5) {
                    puVar21[-0x5b] = 0;
                  }
                  else {
                    uVar22 = __vbaGenerateBoundsError();
                    puVar21[-0x5b] = uVar22;
                  }
                  unaff_EBP = puVar21;
                  if (*(short *)(&DAT_0086d830 + puVar21[-0x3f] * 2) == 0) {
                    bVar16 = SCARRY2(DAT_0086d82e,1);
                    uVar10 = (uint)(ushort)(DAT_0086d82e + 1);
LAB_00487664:
                    bVar15 = true;
                    if (bVar16) goto LAB_004880a7;
                    _DAT_0086d82e = CONCAT22(_DAT_0086d830,(short)uVar10);
                  }
                  uVar10 = unaff_EBP[-5] + unaff_EBP[-0x42];
                  bVar17 = true;
                  if (SCARRY4(unaff_EBP[-5],unaff_EBP[-0x42])) goto LAB_00487e8b;
                  unaff_EBP[-5] = uVar10;
                  puVar21 = unaff_EBP;
                }
                while( true ) {
                  str_3213_MarioName();
                  uVar22 = 0x48767f;
                  __vbaStrCopy();
                  puStack_8 = (undefined4 *)0x487684;
                  str_1162_Player_Config();
                  __vbaStrCopy(uVar22);
                  puVar21[-0x3f] = 0;
                  puVar21[-0x5c] = 0;
                  if (puVar21[-0x5c] == 0) break;
                    /* WARNING: Call to offcut address within same function */
                  puStack_c = (undefined4 *)0x4876a5;
                  piVar11 = (int *)func_0x00487f29();
                  if (-1 < (int)piVar11) goto code_r0x004876b9;
                  *piVar11 = *piVar11 + 1;
                }
                puStack_c = DAT_0086d854;
code_r0x004876b9:
                puVar12 = puVar21 + -10;
                puVar23 = puVar21 + -9;
                FUN_005b2cdf(puVar23,puVar12);
                __vbaStrMove();
                __vbaStrCopy(puVar23,puVar12);
                __vbaFreeStrList(3,puVar21 + -9,puVar21 + -10,puVar21 + -0xb);
                str_871_LuigiName();
                __vbaStrCopy();
                puStack_8 = (undefined4 *)0x48770c;
                str_1162_Player_Config();
                puStack_8 = (undefined4 *)0x487714;
                __vbaStrCopy();
                puVar21[-0x3f] = 1;
                puVar21[-0x5d] = 0;
                if (puVar21[-0x5d] != 0) {
                  uVar10 = FUN_004d1941();
                  if ((int)uVar10 < 0) {
                    out(0x49,uVar10 ^ 0x8dfffc34);
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  return extraout_ECX;
                }
                puStack_4 = puVar21 + -10;
                puStack_8 = puVar21 + -9;
                puStack_c = (undefined4 *)&UNK_0048774e;
                FUN_005b2cdf();
                puStack_c = (undefined4 *)&UNK_00487758;
                __vbaStrMove();
                puStack_c = (undefined4 *)&UNK_0048776c;
                __vbaStrCopy();
                puStack_4 = puVar21 + -0xb;
                puStack_8 = puVar21 + -10;
                puStack_c = puVar21 + -9;
                __vbaFreeStrList(3);
                puStack_4 = (undefined4 *)0x487787;
                func_0x0044abbc();
                puStack_4 = (undefined4 *)&UNK_0048778f;
                __vbaStrCopy();
                str_1162_Player_Config();
                __vbaStrCopy();
                puVar21[-0x3f] = 2;
                puVar21[-0x5e] = 0;
                if (puVar21[-0x5e] == 0) {
                  FUN_005b2cdf();
                  cVar13 = (char)puVar21 + -0x2c;
                }
                else {
                  pcVar9 = (char *)func_0x004c7f84();
                  cVar13 = extraout_CL_00;
                  if ((int)pcVar9 < 0) {
                    return pcVar9;
                  }
                }
                unaff_EBX[-0x2bb27230] = unaff_EBX[-0x2bb27230] + cVar13;
                __vbaStrMove();
                __vbaStrCopy();
                __vbaFreeStrList();
                func_0x0044c76e();
                __vbaStrCopy();
                str_1162_Player_Config();
                __vbaStrCopy();
                puVar21[-0x3f] = 3;
                puVar21[-0x5f] = 0;
                if (puVar21[-0x5f] != 0) {
                  uVar18 = func_0x00489902();
                  if (-1 < (int)uVar18) {
                    *(int *)((int)puVar21 + -0x72af2bbb) = *(int *)((int)puVar21 + -0x72af2bbb) + -1
                    ;
                    *(longlong *)((int)((ulonglong)uVar18 >> 0x20) + -8) = (longlong)extraout_ST0;
                    *(int *)(unaff_EBX + 0x5fe810c4) = *(int *)(unaff_EBX + 0x5fe810c4) + 1;
                    piVar11 = (int *)((int)puVar21 + (int)uVar18 + 0x5fe8d84f);
                    *piVar11 = *piVar11 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  swi(4);
                  *(int *)(unaff_EBX + -0x261fda) = *(int *)(unaff_EBX + -0x261fda) + 0x35;
                }
                do {
                  FUN_005b2cdf();
                  __vbaStrMove();
                  __vbaStrCopy();
                  __vbaFreeStrList();
                  func_0x00450d64();
                  __vbaStrCopy();
                  str_1162_Player_Config();
                  __vbaStrCopy();
                  puVar21[-0x3f] = 4;
                  puVar21[-0x60] = 0;
                  if (puVar21[-0x60] == 0) break;
                  iVar8 = func_0x0043ff44();
                } while (iVar8 < 0);
                unaff_EBP = (undefined4 *)*puVar21;
                *puVar21 = &UNK_004878d5;
                ppuVar25 = &puStack_c;
                uVar22 = func_0x3648509c();
                puVar21 = unaff_EBP + -9;
                FUN_005b2cdf(puVar21,uVar22,&puStack_c);
                __vbaStrMove();
                __vbaStrCopy(puVar21,uVar22);
                __vbaFreeStrList(3,unaff_EBP + -9,unaff_EBP + -10,unaff_EBP + -0xb);
                func_0x0044afc2();
                __vbaStrCopy(ppuVar25);
                puStack_c = (undefined4 *)&UNK_0048792c;
                str_3185_World_Config();
                puStack_c = (undefined4 *)&UNK_00487934;
                __vbaStrCopy();
                puStack_4 = DAT_0086d854;
                puStack_8 = unaff_EBP + -10;
                puStack_c = unaff_EBP + -9;
                FUN_005b2cdf();
                __vbaStrMove();
                iVar8 = FUN_00477292();
                *(ushort *)(unaff_EBP + -0x3f) = -(ushort)(iVar8 == 0);
                puVar21 = unaff_EBP + -9;
                in_stack_ffffffe4 = (undefined4 *)&DAT_00000003;
                __vbaFreeStrList(3,puVar21,unaff_EBP + -10,unaff_EBP + -0xb);
                if (*(short *)(unaff_EBP + -0x3f) == 0) {
LAB_00487a58:
                  str_1661_DisablePlayerChanging();
                  __vbaStrCopy();
                  puStack_8 = (undefined4 *)0x487a6a;
                  str_1162_Player_Config();
                  puStack_8 = (undefined4 *)0x487a72;
                  __vbaStrCopy();
                  puStack_4 = unaff_EBP + -10;
                  puStack_8 = unaff_EBP + -9;
                  puStack_c = (undefined4 *)0x487a85;
                  FUN_005b2cdf();
                  puStack_c = (undefined4 *)0x487a8f;
                  puStack_c = (undefined4 *)__vbaStrMove();
                  _DAT_0086d850 = __vbaBoolStr();
                  _DAT_0086d850 = ~_DAT_0086d850;
                  puStack_c = unaff_EBP + -0xb;
                  __vbaFreeStrList(3,unaff_EBP + -9,unaff_EBP + -10);
                  puStack_c = (undefined4 *)0x487ab9;
                  str_1240_Disable2PlayerGame();
                  puStack_c = (undefined4 *)0x487ac1;
                  __vbaStrCopy();
                  puStack_4 = (undefined4 *)0x487ac6;
                  str_1162_Player_Config();
                  puStack_4 = (undefined4 *)0x487ace;
                  __vbaStrCopy();
                  puStack_4 = unaff_EBP + -9;
                  puStack_8 = (undefined4 *)0x487ae1;
                  FUN_005b2cdf();
                  puStack_8 = (undefined4 *)0x487aeb;
                  puStack_8 = (undefined4 *)__vbaStrMove();
                  puStack_c = (undefined4 *)0x487af1;
                  uVar7 = __vbaBoolStr();
                  DAT_0086d852 = ~uVar7;
                  puStack_8 = unaff_EBP + -0xb;
                  puStack_c = unaff_EBP + -10;
                  puVar21 = unaff_EBP + -9;
                  uVar20 = 3;
                  uVar24 = 0x487b0d;
                  __vbaFreeStrList(3,puVar21);
                  puStack_8 = (undefined4 *)0x487b15;
                  str_692_Path();
                  puStack_8 = (undefined4 *)0x487b1d;
                  __vbaStrCopy();
                  str_3185_World_Config();
                  __vbaStrCopy();
                  puStack_4 = unaff_EBP + -9;
                  puStack_8 = (undefined4 *)0x487b43;
                  FUN_005b2cdf();
                  uVar22 = __vbaStrMove();
                  __vbaStrCat(uVar22,uVar24);
                  __vbaStrMove();
                  __vbaStrCopy(uVar20,puVar21);
                  __vbaFreeStrList(4,unaff_EBP + -9,unaff_EBP + -10,unaff_EBP + -0xb,
                                   unaff_EBP + -0xc);
                  goto LAB_0048857d;
                }
                unaff_EBP[-0x45] = 5;
                unaff_EBP[-0x44] = 1;
                unaff_EBP[-5] = 1;
                while( true ) {
                  if ((int)unaff_EBP[-0x45] < (int)unaff_EBP[-5]) goto LAB_00487a58;
                  unaff_EBP[-0x40] = unaff_EBP[-5] + -1;
                  if ((uint)unaff_EBP[-0x40] < 5) {
                    unaff_EBP[-0x61] = 0;
                  }
                  else {
                    uVar22 = __vbaGenerateBoundsError();
                    unaff_EBP[-0x61] = uVar22;
                  }
                  unaff_EBP[-0x3f] = unaff_EBP[-5] + -1;
                  if ((uint)unaff_EBP[-0x3f] < 5) {
                    unaff_EBP[-0x62] = 0;
                  }
                  else {
                    uVar22 = __vbaGenerateBoundsError();
                    unaff_EBP[-0x62] = uVar22;
                  }
                  uVar22 = *(undefined4 *)(&DAT_0086d83c + unaff_EBP[-0x40] * 4);
                  uVar24 = 0x487a28;
                  str_987_Game(uVar22);
                  __vbaStrCat(in_stack_ffffffe4,puVar21);
                  __vbaStrMove();
                  puVar21 = (undefined4 *)0x487a4b;
                  __vbaStrCopy(uVar24,uVar22);
                  __vbaFreeStr();
                  bVar16 = SCARRY4(unaff_EBP[-5],unaff_EBP[-0x44]);
                  uVar10 = unaff_EBP[-5] + unaff_EBP[-0x44];
LAB_004879b0:
                  bVar17 = true;
                  if (bVar16) break;
                  unaff_EBP[-5] = uVar10;
                }
              }
              else {
LAB_00487e82:
                bVar17 = SCARRY4(unaff_EBP[-5],unaff_EBP[-0x46]);
                uVar10 = unaff_EBP[-5] + unaff_EBP[-0x46];
              }
              goto LAB_00487e8b;
            }
            unaff_EBP[-0x3f] = unaff_EBP[-5] + -1;
            if ((uint)unaff_EBP[-0x3f] < 5) {
              unaff_EBP[-99] = 0;
            }
            else {
              uVar22 = __vbaGenerateBoundsError();
              unaff_EBP[-99] = uVar22;
            }
            bVar17 = SCARRY4(unaff_EBP[-5],1);
            uVar10 = unaff_EBP[-5] + 1;
          } while( true );
        }
        unaff_EBP[-5] = uVar10;
      }
      str_1287_unnamed();
      unaff_EBP[-0x23] = puStack_c;
      unaff_EBP[-0x25] = 8;
      puStack_c = (undefined4 *)0x488186;
      __vbaVarDup();
      puStack_c = (undefined4 *)0x0;
      uVar22 = 0xffffffff;
      puVar21 = unaff_EBP + -0x10;
      puVar12 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-8],1);
      rtcSplit(unaff_EBP + -0x14,*puVar12,puVar21,uVar22);
      puStack_c = unaff_EBP + -0x14;
      uVar22 = __vbaAryVar(0x2008);
      unaff_EBP[-0x3e] = uVar22;
      puStack_c = unaff_EBP + -0x3e;
      __vbaAryCopy(unaff_EBP + -7);
      puStack_c = unaff_EBP + -0x14;
      puVar21 = unaff_EBP + -0x10;
      __vbaFreeVarList(2);
      puStack_c = (undefined4 *)0x4881de;
      str_1241_unnamed();
      unaff_EBP[-0x23] = puVar21;
      unaff_EBP[-0x25] = 8;
      __vbaVarDup();
      uVar24 = 0;
      uVar22 = 0xffffffff;
      puVar21 = unaff_EBP + -0x10;
      puVar12 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-7],4);
      rtcSplit(unaff_EBP + -0x14,*puVar12,puVar21,uVar22,uVar24);
      uVar22 = __vbaAryVar(0x2008,unaff_EBP + -0x14);
      unaff_EBP[-0x3e] = uVar22;
      __vbaAryCopy(unaff_EBP + -7,unaff_EBP + -0x3e);
      __vbaFreeVarList(2,unaff_EBP + -0x10,unaff_EBP + -0x14);
      puVar21 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-7],3);
      _DAT_0086d850 = __vbaBoolStr(*puVar21);
      _DAT_0086d850 = ~_DAT_0086d850;
      puVar21 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-7],0);
      uVar7 = __vbaBoolStr(*puVar21);
      DAT_0086d852 = ~uVar7;
    }
  }
  else {
    puStack_c = (undefined4 *)unaff_EBP[-0x41];
    uVar22 = 0x488292;
    str_867_lvl();
    puVar21 = (undefined4 *)0x488297;
    iVar8 = __vbaStrCmp(uVar24,uVar22);
    if (iVar8 == 0) {
      unaff_EBP[-0x4b] = 5;
      unaff_EBP[-0x4a] = 1;
      unaff_EBP[-5] = 1;
      while ((int)unaff_EBP[-5] <= (int)unaff_EBP[-0x4b]) {
        unaff_EBP[-0x3f] = unaff_EBP[-5] + -1;
        if ((uint)unaff_EBP[-0x3f] < 5) {
          unaff_EBP[-0x67] = 0;
        }
        else {
          uVar22 = __vbaGenerateBoundsError();
          unaff_EBP[-0x67] = uVar22;
        }
        *(undefined2 *)(&DAT_0086d830 + unaff_EBP[-0x3f] * 2) = 0;
        uVar10 = unaff_EBP[-5] + unaff_EBP[-0x4a];
        bVar16 = true;
        if (SCARRY4(unaff_EBP[-5],unaff_EBP[-0x4a])) goto LAB_004879b0;
        unaff_EBP[-5] = uVar10;
      }
      __vbaRedim(0x880,0x10,unaff_EBP + -0x21,0,1,1,0);
      unaff_EBP[-0x23] = 1;
      unaff_EBP[-0x25] = 2;
      __vbaDerefAry1(unaff_EBP[-0x21],0);
      __vbaVarMove();
      unaff_EBP[-0x27] = 3;
      unaff_EBP[-0x29] = 2;
      unaff_ESI = unaff_EBP + -0x29;
      __vbaDerefAry1(unaff_EBP[-0x21],1);
      __vbaVarMove();
      uVar22 = FUN_0062c3c0(&DAT_0086d854,unaff_EBP + -0x21);
      unaff_EBP[-0x3f] = uVar22;
      puStack_c = unaff_EBP + -0x21;
      __vbaErase(0);
      unaff_EBP[-0x3e] = unaff_EBP[-0x3f];
      puStack_c = unaff_EBP + -0x3e;
      __vbaAryMove(unaff_EBP + -8);
      puStack_c = (undefined4 *)0x0;
      puStack_c = (undefined4 *)__vbaDerefAry1(unaff_EBP[-8]);
      puStack_c = (undefined4 *)*puStack_c;
      iVar8 = FUN_005f2583();
      if (0 < iVar8) {
        uVar22 = 4;
        puVar21 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-8],1);
        rtcLeftCharBstr(*puVar21,uVar22);
        uVar22 = __vbaStrMove();
        uVar24 = 0x48840c;
        str_2252_BTNS(uVar22);
        iVar8 = __vbaStrCmp(uVar24,uVar22);
        *(ushort *)(unaff_EBP + -0x3f) = -(ushort)(iVar8 == 0);
        __vbaFreeStr();
        if (*(short *)(unaff_EBP + -0x3f) != 0) {
          uVar22 = 0x48843b;
          str_1287_unnamed();
          unaff_EBP[-0x23] = uVar22;
          unaff_EBP[-0x25] = 8;
          __vbaVarDup();
          uVar24 = 0;
          uVar22 = 0xffffffff;
          puVar21 = unaff_EBP + -0x10;
          puVar12 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-8],1);
          rtcSplit(unaff_EBP + -0x14,*puVar12,puVar21,uVar22,uVar24);
          uVar22 = __vbaAryVar(0x2008,unaff_EBP + -0x14);
          unaff_EBP[-0x3e] = uVar22;
          __vbaAryCopy(unaff_EBP + -7,unaff_EBP + -0x3e);
          in_stack_ffffffe4 = (undefined4 *)0x4884a8;
          __vbaFreeVarList(2,unaff_EBP + -0x10,unaff_EBP + -0x14);
          unaff_EBP[-0x4d] = 5;
          unaff_EBP[-0x4c] = 1;
          unaff_EBP[-5] = 1;
          while ((int)unaff_EBP[-5] <= (int)unaff_EBP[-0x4d]) {
            __vbaDerefAry1(unaff_EBP[-7],unaff_EBP[-5]);
            iVar8 = FUN_00477292();
            if (0 < iVar8) {
              unaff_EBP[-0x3f] = unaff_EBP[-5] + -1;
              if ((uint)unaff_EBP[-0x3f] < 5) {
                unaff_EBP[-0x68] = 0;
              }
              else {
                uVar22 = __vbaGenerateBoundsError();
                unaff_EBP[-0x68] = uVar22;
              }
              uVar24 = 0x48852d;
              puVar21 = (undefined4 *)__vbaDerefAry1(unaff_EBP[-7],unaff_EBP[-5]);
              uVar22 = *puVar21;
              uVar20 = 0x488534;
              str_987_Game(uVar22);
              __vbaStrCat(in_stack_ffffffe4,uVar24);
              __vbaStrMove();
              __vbaStrCopy(uVar20,uVar22);
              __vbaFreeStr();
            }
            uVar10 = unaff_EBP[-5] + unaff_EBP[-0x4c];
            bVar15 = true;
            if (SCARRY4(unaff_EBP[-5],unaff_EBP[-0x4c])) goto LAB_004880a7;
            unaff_EBP[-5] = uVar10;
          }
        }
      }
      _DAT_0086d850 = 0xffff;
      DAT_0086d852 = 0xffff;
      _DAT_0086d82e = CONCAT22(_DAT_0086d830,5);
    }
  }
LAB_0048857d:
  FUN_00488624();
  __vbaFreeStr(&DAT_0048860e);
  __vbaAryDestruct(0,unaff_EBP + -0x4e);
  __vbaAryDestruct(0,unaff_EBP + -0x4f);
  __vbaAryDestruct(0,unaff_EBP + -7);
  pcVar9 = (char *)__vbaAryDestruct(0,unaff_EBP + -8);
  return pcVar9;
}



// ==== FUN_00488624 @ 0x488624 (size=46) ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_00488624(void)

{
  byte extraout_CH;
  int unaff_EBP;
  undefined2 in_ES;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x170;
  uVar3 = 0x89f5b;
  uVar2 = 0x1e;
  uVar1 = FUN_004772f5(0x1e,0x89f5b,0x170);
  if ((int)uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00488665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)((ulonglong)uVar1 >> 0x20) + 8))();
    return;
  }
  uVar1 = FUN_00454988();
  if ((int)uVar1 != 0) {
    FUN_0047bb16();
    FUN_0040b94f(uVar2,uVar3,uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bRamffffffe8 = bRamffffffe8 | extraout_CH;
  *(undefined2 *)((ulonglong)uVar1 >> 0x20) = in_ES;
  __vbaAryConstruct2(unaff_EBP + -0x164,uVar2,uVar3);
  *(undefined **)(unaff_EBP + -0x158) = &DAT_0086d81c;
  FUN_00477387(unaff_EBP + -0x164);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_00488e66 @ 0x488e66 (size=109) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00488e0f) */

void FUN_00488e66(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = FUN_004772f5(0x1e,0x8978d,0xc4);
  if (iVar1 == 0) {
    __vbaFreeStr();
    __vbaAryDestruct(0,unaff_EBP + -0x1c);
    __vbaGosubFree(unaff_EBP + -0x124);
    return;
  }
  iVar1 = func_0x0039a6d6();
  if (iVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0053f34b();
  func_0x004be10f();
  return;
}



// ==== FUN_004890c5 @ 0x4890c5 (size=172) ====

/* WARNING: Instruction at (ram,0x0048934f) overlaps instruction at (ram,0x0048934e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004890c5(void)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  byte extraout_CL;
  int iVar8;
  int unaff_EBX;
  undefined4 **ppuVar9;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  byte bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 *puStack_c;
  undefined *puStack_8;
  code *pcStack_4;
  
  while( true ) {
    iVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x88);
    bVar11 = true;
    if (SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x88))) break;
    *(int *)(unaff_EBP + -0x14) = iVar7;
    if (*(int *)(unaff_EBP + -0x8c) < *(int *)(unaff_EBP + -0x14)) {
      pcStack_4 = (code *)&DAT_00489309;
      puStack_8 = (undefined *)0x4892f1;
      __vbaFreeStr();
      puStack_8 = (undefined *)(unaff_EBP + -0x20);
      puStack_c = (undefined4 *)0x0;
      __vbaAryDestruct();
      puStack_8 = (undefined *)(unaff_EBP + -0x84);
      puStack_c = (undefined4 *)0x489308;
      __vbaGosubFree();
      return;
    }
    if ((*(int *)(unaff_EBP + 8) == -1) || (*(int *)(unaff_EBP + 8) == *(int *)(unaff_EBP + -0x14)))
    {
      pcStack_4 = *(code **)(unaff_EBP + -0x18);
      puStack_8 = (undefined *)0x489100;
      str_188_save();
      puStack_8 = (undefined *)0x489105;
      __vbaStrCat();
      __vbaStrMove();
      pcStack_4 = *(code **)(unaff_EBP + -0x14);
      puStack_8 = (undefined *)0x489118;
      __vbaStrI4();
      pcStack_4 = (code *)0x489122;
      pcStack_4 = (code *)__vbaStrMove();
      puStack_8 = (undefined *)0x489128;
      __vbaStrCat();
      __vbaStrMove();
      pcStack_4 = (code *)0x489138;
      str_1220_sav();
      pcStack_4 = (code *)0x48913d;
      __vbaStrCat();
      __vbaStrMove();
      FUN_0062be6e();
      pcStack_4 = (code *)(unaff_EBP + -0x28);
      puStack_8 = (undefined *)(unaff_EBP + -0x24);
      puStack_c = (undefined4 *)0x4;
      __vbaFreeStrList();
      str_184_save();
      __vbaStrCat();
      __vbaStrMove();
      __vbaStrI4();
      __vbaStrMove();
      __vbaStrCat();
      __vbaStrMove();
      str_1220_sav();
      puStack_c = (undefined4 *)0x4891af;
      __vbaStrCat();
      pcStack_4 = (code *)0x4891b9;
      __vbaStrMove();
      pcStack_4 = (code *)(unaff_EBP + -0x30);
      puStack_8 = (undefined *)0x4891c2;
      FUN_0062be6e();
      pcStack_4 = (code *)(unaff_EBP + -0x30);
      puStack_8 = (undefined *)(unaff_EBP + -0x2c);
      puStack_c = (undefined4 *)(unaff_EBP + -0x28);
      __vbaFreeStrList(4,unaff_EBP + -0x24);
      pcStack_4 = (code *)(unaff_EBP + -0x84);
      puStack_8 = (undefined *)0x4891e8;
      iVar7 = __vbaGosub();
      if (iVar7 == 0) {
        FUN_004891f8();
        return;
      }
    }
  }
LAB_00488f43:
  do {
    if (bVar11) {
      pcStack_4 = FUN_0048931f;
      __vbaErrorOverflow();
      pcStack_4 = (code *)0x88a64;
      puStack_8 = (undefined *)0x1f;
      puStack_c = (undefined4 *)0x48932d;
      uVar12 = FUN_004772f5();
      bVar10 = false;
      if ((int)uVar12 != 0) {
        *(byte *)(unaff_EDI + 0x558da845) = *(byte *)(unaff_EDI + 0x558da845) | extraout_CL;
        puStack_c = (undefined4 *)(unaff_EBP + -1);
        ppuVar9 = &puStack_c;
        cVar5 = '\x0e';
        puVar4 = puStack_c;
        do {
          puVar4 = puVar4 + -1;
          ppuVar9 = ppuVar9 + -1;
          *ppuVar9 = (undefined4 *)*puVar4;
          cVar5 = cVar5 + -1;
        } while ('\0' < cVar5);
                    /* WARNING: Could not recover jumptable at 0x0048937a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*(undefined4 *)((ulonglong)uVar12 >> 0x20))();
        return;
      }
      while( true ) {
        puStack_c = (undefined4 *)0x489336;
        uVar12 = func_0x004f7521();
        iVar8 = (int)((ulonglong)uVar12 >> 0x20);
        pbVar1 = (byte *)(iVar8 + -3);
        bVar6 = (byte)uVar12;
        bVar11 = CARRY1(*pbVar1,bVar6) || CARRY1(*pbVar1 + bVar6,bVar10);
        *pbVar1 = *pbVar1 + bVar6 + bVar10;
        *(byte *)((int)uVar12 + -0x10c1b95c + unaff_EBX * 8) = bVar6;
        bVar3 = bVar6 + 0x29;
        bVar10 = 0xd6 < bVar6 || CARRY1(bVar3,bVar11);
        iVar7 = CONCAT31((int3)((ulonglong)uVar12 >> 8),bVar3 + bVar11);
        if (SCARRY1(bVar6,')') != SCARRY1(bVar3,bVar11)) break;
        unaff_ESI = unaff_ESI + 1;
        out((short)((ulonglong)uVar12 >> 0x20),iVar7);
      }
      piVar2 = (int *)(iVar8 + 0x28 + unaff_ESI * 8);
      *piVar2 = *piVar2 + iVar7;
      DAT_0086d790 = 0;
      puStack_c = (undefined4 *)0xffffffff;
      uVar13 = 2;
      FUN_0054cbc0();
      str_1227_unnamed();
      *(undefined4 *)(unaff_EBP + -0x50) = uVar13;
      *(undefined4 *)(unaff_EBP + -0x58) = 8;
      __vbaVarDup();
      rtcSplit(unaff_EBP + -0x48,DAT_0086d854,unaff_EBP + -0x38,0xffffffff,0);
      uVar13 = __vbaAryVar(0x2008,unaff_EBP + -0x48);
      *(undefined4 *)(unaff_EBP + -0x6c) = uVar13;
      __vbaAryCopy(unaff_EBP + -0x1c,unaff_EBP + -0x6c);
      __vbaFreeVarList(2,unaff_EBP + -0x38,unaff_EBP + -0x48);
      uVar13 = *(undefined4 *)(unaff_EBP + -0x1c);
      FUN_00477387(uVar13);
      in(0xe8);
      __vbaStrCopy(uVar13);
      bVar11 = false;
      puStack_c = *(undefined4 **)(unaff_EBP + -0x1d);
      uVar13 = FUN_00477387();
      if (bVar11) {
        return;
      }
      __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x1d),uVar13);
      __vbaStrCopy();
      puStack_8 = &UNK_00489402;
      str_1227_unnamed();
      *(code **)(unaff_EBP + -0x61) = pcStack_4;
      *(undefined4 *)(unaff_EBP + -0x69) = 8;
      pcStack_4 = (code *)&UNK_00489416;
      __vbaVarDup();
      *(int *)(unaff_EBP + -0x51) = unaff_EBP + -0x1d;
      *(undefined4 *)(unaff_EBP + -0x59) = 0x6008;
      pcStack_4 = (code *)(unaff_EBP + -0x39);
      puStack_8 = (undefined *)(unaff_EBP + -0x59);
      puStack_c = (undefined4 *)&UNK_00489430;
      rtcJoin();
      pcStack_4 = (code *)&UNK_0048943a;
      __vbaStrMove();
      pcStack_4 = (code *)&UNK_00489442;
      __vbaFreeVar();
      if (DAT_0086d878 == 0) {
        func_0x005e6907();
      }
      else {
        pcStack_4 = (code *)&UNK_00489454;
        FUN_005e851f();
      }
      DAT_0086d792 = 0;
      pcStack_4 = (code *)&UNK_0048946a;
      FUN_005d239f();
      FUN_005d246e();
      FUN_0048ac38();
      DAT_0086d790 = '\0';
      if (*(int *)(unaff_EBP + 7) == 0) {
        pcStack_4 = (code *)0x0;
        puStack_8 = (undefined *)uRam0086d860;
        puStack_c = (undefined4 *)0x2;
        FUN_005f14e3(uRam0086d85c,0);
        DAT_0086c118 = 0xffff;
        DAT_0086d630 = 0xffff;
        iVar7 = FUN_00477292();
        if (SBORROW4(iVar7,4)) {
          __vbaErrorOverflow();
          _DAT_0086d794 = 0;
          if (DAT_0086d790 == '\x01') {
            FUN_0048931f();
          }
          else if (DAT_0086d790 == '\x02') {
            __vbaStrCopy();
            FUN_0048ac38();
            if (sRam0086d87a != 0) {
              FUN_005e851f();
            }
            FUN_00489cd0();
          }
          return;
        }
        *(int *)(unaff_EBP + -0x31) = iVar7 + -4;
        *(undefined4 *)(unaff_EBP + -0x39) = 3;
        rtcMidCharBstr();
        __vbaStrMove();
        *(undefined4 *)(unaff_EBP + -0x75) = *(undefined4 *)(unaff_EBP + -0x29);
        *(undefined4 *)(unaff_EBP + -0x29) = 0;
        __vbaStrMove();
        uVar13 = FUN_005f285d();
        *(undefined4 *)(unaff_EBP + -0x6d) = uVar13;
        FUN_005ef42b();
        __vbaFreeStrList();
        __vbaFreeVar();
      }
      else {
        pcStack_4 = (code *)uRam0086d85c;
        puStack_8 = (undefined *)uRam0086d864;
        puStack_c = DAT_0086d854;
        func_0x005e1845();
        DAT_0086d074 = 0xffff;
      }
      __vbaFreeStr();
      __vbaAryDestruct();
      __vbaFreeStr();
      return;
    }
    puStack_c = (undefined4 *)0x488f54;
    pcStack_4 = (code *)iVar7;
    FUN_0062f7f7();
    puStack_c = (undefined4 *)(unaff_EBP + -0x84);
    iVar7 = __vbaGosub();
    if (iVar7 == 0) {
      FUN_004891f8();
      return;
    }
    do {
      iVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x7c);
      bVar11 = true;
      if (SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x7c))) goto LAB_00488f43;
      *(int *)(unaff_EBP + -0x14) = iVar7;
      if (*(int *)(unaff_EBP + -0x80) < *(int *)(unaff_EBP + -0x14)) {
        FUN_004891f3();
        return;
      }
    } while ((*(int *)(unaff_EBP + 8) != -1) &&
            (*(int *)(unaff_EBP + 8) != *(int *)(unaff_EBP + -0x14)));
    puStack_c = *(undefined4 **)(unaff_EBP + -0x14);
    FUN_0062f7f7();
    bVar11 = SCARRY4(*(int *)(unaff_EBP + -0x14),0x10000);
    iVar7 = *(int *)(unaff_EBP + -0x14) + 0x10000;
  } while( true );
}



// ==== FUN_00489167 @ 0x489167 (size=95) ====

/* WARNING: Instruction at (ram,0x0048934f) overlaps instruction at (ram,0x0048934e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00489167(void)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  byte extraout_CL;
  int iVar9;
  int unaff_EBX;
  undefined4 *puVar10;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  byte bVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined *puStack0000000c;
  undefined4 *puStack00000010;
  undefined *in_stack_00000014;
  code *in_stack_00000018;
  undefined *in_stack_0000001c;
  
  do {
    puStack00000010 = *(undefined4 **)(unaff_EBP + -0x18);
    puStack0000000c = (undefined *)0x489172;
    str_184_save();
    puStack0000000c = (undefined *)0x489177;
    __vbaStrCat();
    in_stack_00000014 = (undefined *)0x489181;
    in_stack_00000014 = (undefined *)__vbaStrMove();
    puStack00000010 = *(undefined4 **)(unaff_EBP + -0x14);
    puStack0000000c = (undefined *)0x48918a;
    __vbaStrI4();
    puStack00000010 = (undefined4 *)0x489194;
    puStack00000010 = (undefined4 *)__vbaStrMove();
    puStack0000000c = (undefined *)0x48919a;
    __vbaStrCat();
    in_stack_00000014 = (undefined *)0x4891a4;
    in_stack_00000014 = (undefined *)__vbaStrMove();
    puStack00000010 = (undefined4 *)0x4891aa;
    str_1220_sav();
    puStack00000010 = (undefined4 *)0x4891af;
    __vbaStrCat();
    in_stack_00000018 = (code *)0x4891b9;
    __vbaStrMove();
    in_stack_00000018 = (code *)(unaff_EBP + -0x30);
    in_stack_00000014 = (undefined *)0x4891c2;
    FUN_0062be6e();
    in_stack_00000018 = (code *)(unaff_EBP + -0x30);
    in_stack_00000014 = (undefined *)(unaff_EBP + -0x2c);
    puStack00000010 = (undefined4 *)(unaff_EBP + -0x28);
    puStack0000000c = (undefined *)(unaff_EBP + -0x24);
    __vbaFreeStrList();
    in_stack_00000018 = (code *)(unaff_EBP + -0x84);
    in_stack_00000014 = (undefined *)0x4891e8;
    iVar7 = __vbaGosub();
    if (iVar7 == 0) {
      FUN_004891f8();
      return;
    }
    do {
      iVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x88);
      bVar12 = true;
      if (SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x88))) goto LAB_00488f43;
      *(int *)(unaff_EBP + -0x14) = iVar7;
      if (*(int *)(unaff_EBP + -0x8c) < *(int *)(unaff_EBP + -0x14)) {
        in_stack_00000018 = (code *)&DAT_00489309;
        in_stack_00000014 = (undefined *)0x4892f1;
        __vbaFreeStr();
        in_stack_00000014 = (undefined *)(unaff_EBP + -0x20);
        puStack00000010 = (undefined4 *)0x0;
        puStack0000000c = (undefined *)0x4892fc;
        __vbaAryDestruct();
        in_stack_00000014 = (undefined *)(unaff_EBP + -0x84);
        puStack00000010 = (undefined4 *)0x489308;
        __vbaGosubFree();
        return;
      }
    } while ((*(int *)(unaff_EBP + 8) != -1) &&
            (*(int *)(unaff_EBP + 8) != *(int *)(unaff_EBP + -0x14)));
    in_stack_00000018 = *(code **)(unaff_EBP + -0x18);
    in_stack_00000014 = (undefined *)0x489100;
    str_188_save();
    __vbaStrCat();
    puStack0000000c = (undefined *)0x48910f;
    puStack0000000c = (undefined *)__vbaStrMove();
    __vbaStrI4();
    __vbaStrMove();
    __vbaStrCat();
    puStack0000000c = (undefined *)0x489132;
    puStack0000000c = (undefined *)__vbaStrMove();
    str_1220_sav();
    __vbaStrCat();
    puStack00000010 = (undefined4 *)0x489147;
    __vbaStrMove();
    puStack00000010 = (undefined4 *)(unaff_EBP + -0x30);
    puStack0000000c = (undefined *)0x489150;
    FUN_0062be6e();
    puStack00000010 = (undefined4 *)(unaff_EBP + -0x30);
    puStack0000000c = (undefined *)(unaff_EBP + -0x2c);
    __vbaFreeStrList();
  } while( true );
LAB_00488f43:
  if (bVar12) {
    in_stack_00000018 = FUN_0048931f;
    __vbaErrorOverflow();
    in_stack_0000001c = (undefined *)0x64;
    in_stack_00000018 = (code *)0x88a64;
    in_stack_00000014 = (undefined *)0x1f;
    puStack00000010 = (undefined4 *)0x48932d;
    uVar13 = FUN_004772f5();
    bVar11 = false;
    if ((int)uVar13 != 0) {
      *(byte *)(unaff_EDI + 0x558da845) = *(byte *)(unaff_EDI + 0x558da845) | extraout_CL;
      puStack00000010 = (undefined4 *)(unaff_EBP + -1);
      puVar10 = &stack0x00000010;
      cVar5 = '\x0e';
      puVar4 = puStack00000010;
      do {
        puVar4 = puVar4 + -1;
        puVar10 = puVar10 + -1;
        *puVar10 = *puVar4;
        cVar5 = cVar5 + -1;
      } while ('\0' < cVar5);
                    /* WARNING: Could not recover jumptable at 0x0048937a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*(undefined4 *)((ulonglong)uVar13 >> 0x20))();
      return;
    }
    while( true ) {
      puStack00000010 = (undefined4 *)0x489336;
      uVar13 = func_0x004f7521();
      iVar9 = (int)((ulonglong)uVar13 >> 0x20);
      pbVar1 = (byte *)(iVar9 + -3);
      bVar6 = (byte)uVar13;
      bVar12 = CARRY1(*pbVar1,bVar6) || CARRY1(*pbVar1 + bVar6,bVar11);
      *pbVar1 = *pbVar1 + bVar6 + bVar11;
      *(byte *)((int)uVar13 + -0x10c1b95c + unaff_EBX * 8) = bVar6;
      bVar3 = bVar6 + 0x29;
      bVar11 = 0xd6 < bVar6 || CARRY1(bVar3,bVar12);
      iVar7 = CONCAT31((int3)((ulonglong)uVar13 >> 8),bVar3 + bVar12);
      if (SCARRY1(bVar6,')') != SCARRY1(bVar3,bVar12)) break;
      unaff_ESI = unaff_ESI + 1;
      out((short)((ulonglong)uVar13 >> 0x20),iVar7);
    }
    piVar2 = (int *)(iVar9 + 0x28 + unaff_ESI * 8);
    *piVar2 = *piVar2 + iVar7;
    DAT_0086d790 = 0;
    puStack00000010 = (undefined4 *)0xffffffff;
    puStack0000000c = (undefined *)0x2;
    FUN_0054cbc0();
    str_1227_unnamed();
    *(undefined **)(unaff_EBP + -0x50) = puStack0000000c;
    *(undefined4 *)(unaff_EBP + -0x58) = 8;
    puStack0000000c = (undefined *)0x48937b;
    __vbaVarDup();
    puStack0000000c = (undefined *)0x0;
    rtcSplit(unaff_EBP + -0x48);
    puStack0000000c = (undefined *)(unaff_EBP + -0x48);
    uVar8 = __vbaAryVar();
    *(undefined4 *)(unaff_EBP + -0x6c) = uVar8;
    puStack0000000c = (undefined *)(unaff_EBP + -0x6c);
    __vbaAryCopy();
    puStack0000000c = (undefined *)(unaff_EBP + -0x48);
    __vbaFreeVarList();
    puStack0000000c = *(undefined **)(unaff_EBP + -0x1c);
    FUN_00477387();
    in(0xe8);
    __vbaStrCopy();
    bVar12 = false;
    puStack00000010 = *(undefined4 **)(unaff_EBP + -0x1d);
    puStack0000000c = &UNK_004893e9;
    puStack0000000c = (undefined *)FUN_00477387();
    if (!bVar12) {
      __vbaDerefAry1();
      puStack0000000c = &UNK_004893fd;
      __vbaStrCopy();
      in_stack_00000014 = &UNK_00489402;
      str_1227_unnamed();
      *(code **)(unaff_EBP + -0x61) = in_stack_00000018;
      *(undefined4 *)(unaff_EBP + -0x69) = 8;
      in_stack_00000018 = (code *)&UNK_00489416;
      __vbaVarDup();
      *(int *)(unaff_EBP + -0x51) = unaff_EBP + -0x1d;
      *(undefined4 *)(unaff_EBP + -0x59) = 0x6008;
      in_stack_00000018 = (code *)(unaff_EBP + -0x39);
      in_stack_00000014 = (undefined *)(unaff_EBP + -0x59);
      puStack00000010 = (undefined4 *)&UNK_00489430;
      rtcJoin();
      in_stack_00000018 = (code *)&UNK_0048943a;
      __vbaStrMove();
      in_stack_00000018 = (code *)&UNK_00489442;
      __vbaFreeVar();
      if (DAT_0086d878 == 0) {
        in_stack_0000001c = &UNK_0048945b;
        func_0x005e6907();
      }
      else {
        in_stack_0000001c = (undefined *)0x0;
        in_stack_00000018 = (code *)&UNK_00489454;
        FUN_005e851f();
      }
      DAT_0086d792 = 0;
      in_stack_0000001c = (undefined *)0x0;
      in_stack_00000018 = (code *)&UNK_0048946a;
      FUN_005d239f();
      in_stack_0000001c = &UNK_0048946f;
      FUN_005d246e();
      in_stack_0000001c = &UNK_00489474;
      FUN_0048ac38();
      DAT_0086d790 = '\0';
      if (*(int *)(unaff_EBP + 7) == 0) {
        in_stack_0000001c = (undefined *)0x2;
        in_stack_00000018 = (code *)0x0;
        in_stack_00000014 = (undefined *)uRam0086d860;
        puStack00000010 = (undefined4 *)0x2;
        puStack0000000c = (undefined *)0x0;
        FUN_005f14e3();
        DAT_0086c118 = 0xffff;
        DAT_0086d630 = 0xffff;
        iVar7 = FUN_00477292();
        if (SBORROW4(iVar7,4)) {
          __vbaErrorOverflow();
          _DAT_0086d794 = 0;
          if (DAT_0086d790 == '\x01') {
            FUN_0048931f();
          }
          else if (DAT_0086d790 == '\x02') {
            __vbaStrCopy();
            FUN_0048ac38();
            if (sRam0086d87a != 0) {
              FUN_005e851f();
            }
            FUN_00489cd0();
          }
          return;
        }
        *(int *)(unaff_EBP + -0x31) = iVar7 + -4;
        *(undefined4 *)(unaff_EBP + -0x39) = 3;
        rtcMidCharBstr();
        __vbaStrMove();
        *(undefined4 *)(unaff_EBP + -0x75) = *(undefined4 *)(unaff_EBP + -0x29);
        *(undefined4 *)(unaff_EBP + -0x29) = 0;
        __vbaStrMove();
        uVar8 = FUN_005f285d();
        *(undefined4 *)(unaff_EBP + -0x6d) = uVar8;
        FUN_005ef42b();
        __vbaFreeStrList();
        __vbaFreeVar();
      }
      else {
        in_stack_0000001c = (undefined *)uRam0086d860;
        in_stack_00000018 = (code *)uRam0086d85c;
        in_stack_00000014 = (undefined *)uRam0086d864;
        puStack00000010 = (undefined4 *)DAT_0086d854;
        puStack0000000c = &UNK_0048954f;
        func_0x005e1845();
        DAT_0086d074 = 0xffff;
      }
      __vbaFreeStr();
      __vbaAryDestruct();
      __vbaFreeStr();
      return;
    }
    return;
  }
  in_stack_0000001c = &DAT_0086d2f4;
  puStack00000010 = (undefined4 *)0x488f54;
  in_stack_00000018 = (code *)iVar7;
  FUN_0062f7f7();
  puStack00000010 = (undefined4 *)(unaff_EBP + -0x84);
  puStack0000000c = (undefined *)0x488f60;
  iVar7 = __vbaGosub();
  if (iVar7 == 0) {
    FUN_004891f8();
    return;
  }
  do {
    iVar7 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x7c);
    bVar12 = true;
    if (SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x7c))) goto LAB_00488f43;
    *(int *)(unaff_EBP + -0x14) = iVar7;
    if (*(int *)(unaff_EBP + -0x80) < *(int *)(unaff_EBP + -0x14)) {
      FUN_004891f3();
      return;
    }
  } while ((*(int *)(unaff_EBP + 8) != -1) &&
          (*(int *)(unaff_EBP + 8) != *(int *)(unaff_EBP + -0x14)));
  puStack00000010 = *(undefined4 **)(unaff_EBP + -0x14);
  in_stack_0000001c = &DAT_0086d2f4;
  FUN_0062f7f7();
  bVar12 = SCARRY4(*(int *)(unaff_EBP + -0x14),0x10000);
  iVar7 = *(int *)(unaff_EBP + -0x14) + 0x10000;
  goto LAB_00488f43;
}



// ==== FUN_004891f8 @ 0x4891f8 (size=228) ====

void FUN_004891f8(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x78) = *(int *)(unaff_EBP + -0x14) + -1;
  if (*(uint *)(unaff_EBP + -0x78) < 3) {
    *(undefined4 *)(unaff_EBP + -0xd0) = 0;
  }
  else {
    uVar1 = __vbaGenerateBoundsError();
    *(undefined4 *)(unaff_EBP + -0xd0) = uVar1;
  }
  str_3264_SLOT();
  __vbaStrI4(*(undefined4 *)(unaff_EBP + -0x14));
  uVar1 = __vbaStrMove();
  __vbaStrCat(uVar1);
  __vbaStrMove();
  str_635_EMPTY();
  __vbaStrCat();
  __vbaStrMove();
  __vbaStrCopy();
  __vbaFreeStrList();
  *(int *)(unaff_EBP + -0x78) = *(int *)(unaff_EBP + -0x14) + -1;
  if (*(uint *)(unaff_EBP + -0x78) < 3) {
    *(undefined4 *)(unaff_EBP + -0xd4) = 0;
  }
  else {
    uVar1 = __vbaGenerateBoundsError();
    *(undefined4 *)(unaff_EBP + -0xd4) = uVar1;
  }
  *(undefined2 *)(&DAT_0086d828 + *(int *)(unaff_EBP + -0x78) * 2) = 0xffff;
  __vbaGosubReturn();
  __vbaFreeStr();
  __vbaAryDestruct();
  __vbaGosubFree();
  return;
}



// ==== FUN_0048931f @ 0x48931f (size=66) ====

/* WARNING: Instruction at (ram,0x0048934f) overlaps instruction at (ram,0x0048934e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048931f(void)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  byte extraout_CL;
  int iVar8;
  int unaff_EBX;
  undefined4 **ppuVar9;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  byte bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 *puStack_10;
  undefined *puStack_c;
  undefined *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0x64;
  puStack_8 = (undefined *)0x88a64;
  puStack_c = (undefined *)0x1f;
  puStack_10 = (undefined4 *)0x48932d;
  uVar12 = FUN_004772f5();
  bVar10 = false;
  if ((int)uVar12 != 0) {
    *(byte *)(unaff_EDI + 0x558da845) = *(byte *)(unaff_EDI + 0x558da845) | extraout_CL;
    puStack_10 = (undefined4 *)(unaff_EBP + -1);
    ppuVar9 = &puStack_10;
    cVar5 = '\x0e';
    puVar4 = puStack_10;
    do {
      puVar4 = puVar4 + -1;
      ppuVar9 = ppuVar9 + -1;
      *ppuVar9 = (undefined4 *)*puVar4;
      cVar5 = cVar5 + -1;
    } while ('\0' < cVar5);
                    /* WARNING: Could not recover jumptable at 0x0048937a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined4 *)((ulonglong)uVar12 >> 0x20))();
    return;
  }
  while( true ) {
    puStack_10 = (undefined4 *)0x489336;
    uVar12 = func_0x004f7521();
    iVar8 = (int)((ulonglong)uVar12 >> 0x20);
    pbVar1 = (byte *)(iVar8 + -3);
    bVar6 = (byte)uVar12;
    bVar11 = CARRY1(*pbVar1,bVar6) || CARRY1(*pbVar1 + bVar6,bVar10);
    *pbVar1 = *pbVar1 + bVar6 + bVar10;
    *(byte *)((int)uVar12 + -0x10c1b95c + unaff_EBX * 8) = bVar6;
    bVar3 = bVar6 + 0x29;
    bVar10 = 0xd6 < bVar6 || CARRY1(bVar3,bVar11);
    iVar7 = CONCAT31((int3)((ulonglong)uVar12 >> 8),bVar3 + bVar11);
    if (SCARRY1(bVar6,')') != SCARRY1(bVar3,bVar11)) break;
    unaff_ESI = unaff_ESI + 1;
    out((short)((ulonglong)uVar12 >> 0x20),iVar7);
  }
  piVar2 = (int *)(iVar8 + 0x28 + unaff_ESI * 8);
  *piVar2 = *piVar2 + iVar7;
  DAT_0086d790 = 0;
  puStack_10 = (undefined4 *)0xffffffff;
  uVar13 = 2;
  FUN_0054cbc0();
  str_1227_unnamed();
  *(undefined4 *)(unaff_EBP + -0x50) = uVar13;
  *(undefined4 *)(unaff_EBP + -0x58) = 8;
  __vbaVarDup();
  rtcSplit(unaff_EBP + -0x48,DAT_0086d854,unaff_EBP + -0x38,0xffffffff,0);
  uVar13 = __vbaAryVar(0x2008,unaff_EBP + -0x48);
  *(undefined4 *)(unaff_EBP + -0x6c) = uVar13;
  __vbaAryCopy(unaff_EBP + -0x1c,unaff_EBP + -0x6c);
  __vbaFreeVarList(2,unaff_EBP + -0x38,unaff_EBP + -0x48);
  uVar13 = *(undefined4 *)(unaff_EBP + -0x1c);
  FUN_00477387(uVar13);
  in(0xe8);
  __vbaStrCopy(uVar13);
  bVar11 = false;
  puStack_10 = *(undefined4 **)(unaff_EBP + -0x1d);
  uVar13 = FUN_00477387();
  if (!bVar11) {
    __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x1d),uVar13);
    __vbaStrCopy();
    puStack_c = &UNK_00489402;
    str_1227_unnamed();
    *(undefined **)(unaff_EBP + -0x61) = puStack_8;
    *(undefined4 *)(unaff_EBP + -0x69) = 8;
    puStack_8 = &UNK_00489416;
    __vbaVarDup();
    *(int *)(unaff_EBP + -0x51) = unaff_EBP + -0x1d;
    *(undefined4 *)(unaff_EBP + -0x59) = 0x6008;
    puStack_8 = (undefined *)(unaff_EBP + -0x39);
    puStack_c = (undefined *)(unaff_EBP + -0x59);
    puStack_10 = (undefined4 *)&UNK_00489430;
    rtcJoin();
    puStack_8 = &UNK_0048943a;
    __vbaStrMove();
    puStack_8 = &UNK_00489442;
    __vbaFreeVar();
    if (DAT_0086d878 == 0) {
      puStack_4 = &UNK_0048945b;
      func_0x005e6907();
    }
    else {
      puStack_4 = (undefined *)0x0;
      puStack_8 = &UNK_00489454;
      FUN_005e851f();
    }
    DAT_0086d792 = 0;
    puStack_4 = (undefined *)0x0;
    puStack_8 = &UNK_0048946a;
    FUN_005d239f();
    puStack_4 = &UNK_0048946f;
    FUN_005d246e();
    puStack_4 = &UNK_00489474;
    FUN_0048ac38();
    DAT_0086d790 = '\0';
    if (*(int *)(unaff_EBP + 7) == 0) {
      puStack_4 = (undefined *)0x2;
      puStack_8 = (undefined *)0x0;
      puStack_c = (undefined *)uRam0086d860;
      puStack_10 = (undefined4 *)0x2;
      FUN_005f14e3(uRam0086d85c,0);
      DAT_0086c118 = 0xffff;
      DAT_0086d630 = 0xffff;
      iVar7 = FUN_00477292();
      if (SBORROW4(iVar7,4)) {
        __vbaErrorOverflow();
        _DAT_0086d794 = 0;
        if (DAT_0086d790 == '\x01') {
          FUN_0048931f();
        }
        else if (DAT_0086d790 == '\x02') {
          __vbaStrCopy();
          FUN_0048ac38();
          if (sRam0086d87a != 0) {
            FUN_005e851f();
          }
          FUN_00489cd0();
        }
        return;
      }
      *(int *)(unaff_EBP + -0x31) = iVar7 + -4;
      *(undefined4 *)(unaff_EBP + -0x39) = 3;
      rtcMidCharBstr();
      __vbaStrMove();
      *(undefined4 *)(unaff_EBP + -0x75) = *(undefined4 *)(unaff_EBP + -0x29);
      *(undefined4 *)(unaff_EBP + -0x29) = 0;
      __vbaStrMove();
      uVar13 = FUN_005f285d();
      *(undefined4 *)(unaff_EBP + -0x6d) = uVar13;
      FUN_005ef42b();
      __vbaFreeStrList();
      __vbaFreeVar();
    }
    else {
      puStack_4 = (undefined *)uRam0086d860;
      puStack_8 = (undefined *)uRam0086d85c;
      puStack_c = (undefined *)uRam0086d864;
      puStack_10 = DAT_0086d854;
      func_0x005e1845();
      DAT_0086d074 = 0xffff;
    }
    __vbaFreeStr();
    __vbaAryDestruct();
    __vbaFreeStr();
    return;
  }
  return;
}



// ==== FUN_00489611 @ 0x489611 (size=34) ====

/* WARNING: Instruction at (ram,0x00489d16) overlaps instruction at (ram,0x00489d15)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0048a864) */
/* WARNING: Removing unreachable block (ram,0x0048a528) */
/* WARNING: Removing unreachable block (ram,0x0048a8ab) */
/* WARNING: Removing unreachable block (ram,0x005d244e) */
/* WARNING: Removing unreachable block (ram,0x00489ccc) */
/* WARNING: Removing unreachable block (ram,0x0048a7b1) */
/* WARNING: Removing unreachable block (ram,0x0048a8f2) */
/* WARNING: Removing unreachable block (ram,0x0048a529) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * FUN_00489611(void)

{
  longlong lVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  char *in_EAX;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  short *psVar13;
  char extraout_CL;
  char cVar14;
  undefined4 in_ECX;
  byte extraout_DL;
  int in_EDX;
  uint *unaff_EBX;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  char *unaff_EDI;
  byte bVar15;
  undefined1 uVar16;
  bool bVar17;
  ushort in_FPUStatusWord;
  float10 fVar18;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined8 uVar19;
  short in_stack_00000014;
  short in_stack_00000018;
  
  cVar2 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  cVar14 = (char)((uint)in_ECX >> 8);
  in_EAX[-0x34] = in_EAX[-0x34] + cVar14;
  *in_EAX = *in_EAX + cVar2;
  in_EAX[-0x79] = in_EAX[-0x79] + cVar14;
  *(char *)(in_EDX + 0x1e) = *(char *)(in_EDX + 0x1e) + cVar14;
  bVar15 = DAT_00000000;
  iVar5 = FUN_004772f5();
  uVar16 = 0;
  if (iVar5 == 0) {
LAB_00489d1c:
    DAT_0086d790 = uVar16;
    DAT_0086d878 = 0;
code_r0x00489d38:
    if (DAT_0086d2ca == 0) {
      if (DAT_00874c38 == 0) {
        FUN_004772d4();
        unaff_EBP = (undefined4 *)((int)unaff_EBP + 1);
        LOCK();
        *unaff_ESI = (int)unaff_ESI;
        UNLOCK();
      }
      else {
        unaff_EBP[-0x1f] = &DAT_00874c38;
      }
      unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x1f];
      uVar7 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
      unaff_EBP[-0x18] = uVar7;
      if ((int)unaff_EBP[-0x18] < 0) {
        uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17],&DAT_00422c3c);
        unaff_EBP[-0x20] = uVar7;
      }
      else {
        unaff_EBP[-0x20] = 0;
      }
      unaff_EBP[-0x19] = unaff_EBP[-0xd];
      uVar7 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))(unaff_EBP[-0x19]);
      unaff_EBP[-0x1a] = uVar7;
      if ((int)unaff_EBP[-0x1a] < 0) {
        uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
        unaff_EBP[-0x21] = uVar7;
      }
      else {
        unaff_EBP[-0x21] = 0;
      }
      str_2258_intro_lvl(unaff_EBP[-0xb]);
      __vbaStrCat();
      __vbaStrMove();
      uVar3 = FUN_0062b808();
      *(undefined2 *)(unaff_EBP + -0x1b) = uVar3;
      __vbaFreeStrList();
      __vbaFreeObj();
      if (*(short *)(unaff_EBP + -0x1b) != 0) {
        uVar16 = DAT_00874c38 == 0;
        if ((bool)uVar16) {
          FUN_004772d4();
          FUN_00490864();
          if (!(bool)uVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        else {
          unaff_EBP[-0x22] = &DAT_00874c38;
          unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x22];
          uVar7 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
          unaff_EBP[-0x18] = uVar7;
        }
        if ((int)unaff_EBP[-0x18] < 0) {
          uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17]);
          unaff_EBP[-0x23] = uVar7;
        }
        else {
          unaff_EBP[-0x23] = 0;
        }
        unaff_EBP[-0x19] = unaff_EBP[-0xd];
        uVar7 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))();
        unaff_EBP[-0x1a] = uVar7;
        if ((int)unaff_EBP[-0x1a] < 0) {
          uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
          unaff_EBP[-0x24] = uVar7;
        }
        else {
          unaff_EBP[-0x24] = 0;
        }
        str_2514_intro(0,0);
        str_1227_unnamed(unaff_EBP[-0xb]);
        __vbaStrCat();
        __vbaStrMove();
        iVar5 = FUN_005f285d();
        *(ushort *)(unaff_EBP + -0x1b) = -(ushort)(iVar5 == 0);
        __vbaFreeStrList();
        __vbaFreeObj();
        if (*(short *)(unaff_EBP + -0x1b) != 0) {
          DAT_0086d878 = -1;
        }
      }
      goto LAB_00489f7d;
    }
    if (DAT_0086d870 < 1) goto LAB_00489f7d;
  }
  else {
    cVar2 = (char)((uint)unaff_EBX >> 8);
    if (iVar5 != 0) {
      puVar6 = (undefined1 *)func_0x004f4276();
      if (puVar6 != (undefined1 *)0x0) {
        LOCK();
        *puVar6 = (char)puVar6;
        UNLOCK();
        goto code_r0x00489d38;
      }
      func_0x003f705e();
      pcVar8 = (char *)((int)unaff_EBP + -0x7a);
      *pcVar8 = *pcVar8 - cVar2;
      if (*pcVar8 != '\0') {
        DAT_0086c240 = 0xffff;
        uVar16 = 1;
        goto LAB_00489d1c;
      }
      DAT_0086c240 = 0xffff;
      DAT_0086d790 = 2;
      sRam0086d87a = 0;
      if (DAT_0086d2ca == 0) {
        bVar15 = 0;
        bVar17 = DAT_00874c38 == 0;
        if (bVar17) {
          FUN_004772d4();
          if (!bVar17) {
            bRamc0850845 = bRamc0850845 << 1 | bVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        unaff_EBP[-0x28] = &DAT_00874c38;
        unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x28];
        uVar7 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
        unaff_EBP[-0x18] = uVar7;
        if ((int)unaff_EBP[-0x18] < 0) {
          uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17],&DAT_00422c3c);
          unaff_EBP[-0x29] = uVar7;
        }
        else {
          unaff_EBP[-0x29] = 0;
        }
        unaff_EBP[-0x19] = unaff_EBP[-0xd];
        uVar7 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))(unaff_EBP[-0x19]);
        in_FPUStatusWord = 0;
        unaff_EBP[-0x1a] = uVar7;
        if ((int)unaff_EBP[-0x1a] < 0) {
          uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
          unaff_EBP[-0x2a] = uVar7;
        }
        else {
          unaff_EBP[-0x2a] = 0;
        }
        func_0x0044a626(unaff_EBP[-0xb]);
        __vbaStrCat();
        __vbaStrMove();
        uVar3 = FUN_0062b808();
        *(undefined2 *)(unaff_EBP + -0x1b) = uVar3;
        __vbaFreeStrList();
        __vbaFreeObj();
        if (*(short *)(unaff_EBP + -0x1b) != 0) {
          if (DAT_00874c38 == 0) {
            FUN_004772d4();
            uVar19 = func_0x0047ea7d();
            piVar9 = (int *)uVar19;
            *unaff_ESI = *unaff_ESI + 0x3f7af7bb;
            unaff_EBX = (uint *)CONCAT31((int3)((uint)unaff_EBX >> 8),
                                         (char)unaff_EBX + *(char *)((ulonglong)uVar19 >> 0x20));
            *piVar9 = *piVar9 + 1;
            LOCK();
            *piVar9 = (int)piVar9;
            UNLOCK();
          }
          else {
            unaff_EBP[-0x2b] = &DAT_00874c38;
          }
          unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x2b];
          uVar7 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
          unaff_EBP[-0x18] = uVar7;
          if ((int)unaff_EBP[-0x18] < 0) {
            uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17],&DAT_00422c3c);
            unaff_EBP[-0x2c] = uVar7;
          }
          else {
            unaff_EBP[-0x2c] = 0;
          }
          unaff_EBP[-0x19] = unaff_EBP[-0xd];
          uVar7 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))(unaff_EBP[-0x19]);
          in_FPUStatusWord = 0;
          unaff_EBP[-0x1a] = uVar7;
          if ((int)unaff_EBP[-0x1a] < 0) {
            uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
            unaff_EBP[-0x2d] = uVar7;
          }
          else {
            unaff_EBP[-0x2d] = 0;
          }
          func_0x0044dd80(0,0);
          str_1227_unnamed(unaff_EBP[-0xb]);
          __vbaStrCat();
          __vbaStrMove();
          iVar5 = FUN_005f285d();
          *(ushort *)(unaff_EBP + -0x1b) = -(ushort)(iVar5 == 0);
          __vbaFreeStrList();
          __vbaFreeObj();
          if (*(short *)(unaff_EBP + -0x1b) != 0) {
            sRam0086d87a = -1;
          }
        }
      }
      else if (0 < iRam0086d874) {
        FUN_005f14e3(0,0,1);
        func_0x005e1737();
        DAT_0086d792 = -1;
        sRam0086d87a = -1;
      }
      if (sRam0086d87a != 0) goto code_r0x0048a4e6;
      sVar4 = FUN_005df9b5(&DAT_0086d4fc);
      if ((sVar4 != 0) && (sVar4 = FUN_0062b05e(), sVar4 != 0)) {
        if (DAT_0086d2ca == 0) {
          bVar17 = DAT_00874c38 == 0;
          if (bVar17) {
            uVar19 = FUN_004772d4();
            piVar9 = (int *)((ulonglong)uVar19 >> 0x20);
            uVar10 = (uint)uVar19;
            if (!bVar17) {
              *piVar9 = *piVar9 - (int)&stack0x00000008;
              *(uint *)((int)piVar9 + -1) = *(uint *)((int)piVar9 + -1) ^ uVar10;
              goto code_r0x0048a3f9;
            }
code_r0x0048a43a:
            unaff_EBP[-0x2f] = uVar10;
          }
          else {
code_r0x0048a3f9:
            unaff_EBP[-0x2e] = &DAT_00874c38;
            unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x2e];
            uVar7 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
            unaff_EBP[-0x18] = uVar7;
            if ((int)unaff_EBP[-0x18] < 0) {
              uVar10 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17]);
              goto code_r0x0048a43a;
            }
            unaff_EBP[-0x2f] = 0;
          }
          unaff_EBP[-0x19] = unaff_EBP[-0xd];
          uVar7 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))();
          in_FPUStatusWord = 0;
          unaff_EBP[-0x1a] = uVar7;
          if ((int)unaff_EBP[-0x1a] < 0) {
            uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
            unaff_EBP[-0x30] = uVar7;
          }
          else {
            unaff_EBP[-0x30] = 0;
          }
          str_1227_unnamed(unaff_EBP[-0xb]);
          __vbaStrCat();
          __vbaStrMove();
          __vbaFreeStr();
          __vbaFreeObj();
        }
        func_0x00449ff0();
        __vbaStrCopy();
        sVar4 = FUN_005f2f88();
        if (sVar4 == 0) {
          *(undefined2 *)(unaff_EBP + -5) = 0xffff;
        }
      }
      if (*(short *)(unaff_EBP + -5) == 0) {
        FUN_005d9ca5();
      }
code_r0x0048a4e6:
      if (DAT_0086d792 != 0) {
code_r0x0048a7eb:
        pcVar8 = (char *)__vbaAryDestruct();
        return pcVar8;
      }
      __vbaDerefAry1();
      uVar7 = __vbaFpI4();
      unaff_EBP[-10] = uVar7;
      iVar5 = __vbaDerefAry1();
      if (iVar5 == 0) {
        pcVar8 = (char *)FUN_00572ed4();
        *unaff_EBX = *unaff_EBX & 0x819a2036;
        return pcVar8;
      }
      *(double *)(unaff_EBP + -0x32) = (double)*(int *)(iVar5 + 0x30);
                    /* WARNING: Bad instruction - Truncating control flow here */
      bVar17 = (in_FPUStatusWord & 0xd) == 0;
      do {
        if (!bVar17) {
code_r0x0048a6e8:
          if (!bVar17) {
                    /* WARNING: Could not recover jumptable at 0x0040c02c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pcVar8 = (char *)__vbaFPException();
            return pcVar8;
          }
          uVar7 = __vbaFpI4();
          iVar5 = __vbaDerefAry1();
          *(undefined4 *)(iVar5 + 0x130) = uVar7;
          __vbaFreeVar();
          goto code_r0x0048a711;
        }
        uVar7 = __vbaFpI4();
        unaff_EBP[-8] = uVar7;
        iVar5 = __vbaDerefAry1();
        unaff_EBP[-7] = (int)*(short *)(iVar5 + 0x156);
        FUN_0054cbc0();
        unaff_EBP[-0x1d] = 5;
        unaff_EBP[-0x1c] = 1;
        unaff_EBP[-6] = 1;
        iVar5 = unaff_EBP[-6];
        if ((int)unaff_EBP[-0x1d] < iVar5) goto code_r0x0048a7eb;
        bVar17 = true;
        if (SBORROW4(unaff_EBP[-6],1)) goto code_r0x0048a770;
        uVar3 = __vbaI2I4();
        puVar11 = (undefined2 *)__vbaDerefAry1();
        *puVar11 = uVar3;
        iVar5 = 5 - unaff_EBP[-6];
        bVar17 = true;
        if (SBORROW4(5,unaff_EBP[-6])) goto code_r0x0048a779;
        unaff_EBP[-0x33] = iVar5;
        *(double *)(unaff_EBP + -0x35) = (double)(int)unaff_EBP[-0x33];
        __vbaPowerR8();
        iVar5 = __vbaFpI4();
        iVar12 = __vbaDerefAry1();
        *(int *)(iVar12 + 4) =
             (int)((longlong)
                   ((ulonglong)(uint)((int)(0xb9d8 / (longlong)iVar5) >> 0x1f) << 0x20 |
                   0xb9d8 / (longlong)iVar5 & 0xffffffffU) % 10);
        uVar3 = __vbaI2I4();
        iVar5 = __vbaDerefAry1();
        *(undefined2 *)(iVar5 + 0x156) = uVar3;
        if (unaff_EBP[-6] == 2) {
          unaff_EBP[-0xf] = 0x80020004;
          unaff_EBP[-0x11] = 10;
          fVar18 = (float10)rtcRandomNext();
          unaff_EBP[-0x16] = (float)fVar18;
          bVar17 = (in_FPUStatusWord & 0xd) == 0;
        }
        else {
          if (unaff_EBP[-6] != 4) goto code_r0x0048a711;
          unaff_EBP[-0xf] = 0x80020004;
          unaff_EBP[-0x11] = 10;
          fVar18 = (float10)rtcRandomNext();
          unaff_EBP[-0x16] = (float)fVar18;
          bVar17 = false;
          if ((in_FPUStatusWord & 0xd) == 0) {
            __vbaFPInt();
            bVar17 = (in_FPUStatusWord & 0xd) == 0;
            goto code_r0x0048a6e8;
          }
        }
      } while (!bVar17);
      uVar7 = __vbaR8IntI4();
      iVar5 = __vbaDerefAry1();
      *(undefined4 *)(iVar5 + 0x130) = uVar7;
      __vbaFreeVar();
code_r0x0048a711:
      iVar5 = __vbaDerefAry1();
      *(undefined4 *)(iVar5 + 0x120) = 0x3f800000;
      in_stack_00000014 = -1;
      FUN_0056196d();
      iVar5 = __vbaDerefAry1();
      bVar17 = SBORROW4(unaff_EBP[-8],*(int *)(iVar5 + 0x30));
      if (!bVar17) {
        unaff_EBP[-0x36] = unaff_EBP[-8] - *(int *)(iVar5 + 0x30);
        iVar5 = __vbaDerefAry1();
        *(double *)(iVar5 + 0x10) = (double)extraout_ST0;
        bVar17 = SBORROW4(unaff_EBP[-6],3);
        iVar5 = unaff_EBP[-6] + -3;
code_r0x0048a770:
        if (!bVar17) {
          lVar1 = (longlong)iVar5;
          iVar5 = (int)(lVar1 * 0x32);
          bVar17 = (longlong)iVar5 != lVar1 * 0x32;
        }
      }
code_r0x0048a779:
      do {
        if (bVar17) {
          __vbaErrorOverflow();
          __vbaChkstk();
          if (in_stack_00000018 == 0) {
            if (in_stack_00000014 != 0) {
              iVar5 = __vbaDerefAry1();
              if (iVar5 == 0) goto code_r0x0047b09b;
              if (iVar5 == 0) {
                bRamffffffe8 = bRamffffffe8 ^ extraout_DL;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              psVar13 = (short *)__vbaDerefAry1(DAT_0086c0f8,1);
              if (psVar13 == (short *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (psVar13 == (short *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0047b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                pcVar8 = (char *)(*pcRamffffff8c)(*(undefined4 *)(psVar13 + 2));
                return pcVar8;
              }
              FUN_005f14e3((int)*psVar13,*(undefined4 *)(psVar13 + 0x98),
                           *(undefined4 *)(psVar13 + 2));
            }
          }
          else {
            func_0x005a035f();
          }
          if (bRam0086ca4c != 0) {
            if ((bRam0086ca4c & 1) != 0) {
              iVar5 = __vbaDerefAry1();
              *(undefined4 *)(iVar5 + 0xe0) = 800;
              iVar5 = __vbaDerefAry1();
              *(undefined4 *)(iVar5 + 0xe0) = 800;
            }
            if ((bRam0086ca4c & 2) != 0) {
              iVar5 = __vbaDerefAry1();
              *(undefined1 *)(iVar5 + 0xf9) = 1;
              iVar5 = __vbaDerefAry1();
              *(undefined1 *)(iVar5 + 0xf9) = 1;
            }
            bRam0086ca4c = 0;
          }
          iVar5 = __vbaDerefAry1();
          *(undefined2 *)(iVar5 + 0x156) = 0xffff;
          iVar5 = __vbaDerefAry1();
          *(undefined2 *)(iVar5 + 0x156) = 0xffff;
          DAT_0086c160 = 0;
          FUN_0048af17();
          FUN_0048ad61();
          FUN_005ca705();
          FUN_005bb5ae();
          FUN_005efdbb();
          FUN_005bb386();
          __vbaErase();
          pcVar8 = (char *)__vbaErase();
          DAT_0086c75c = 0;
          DAT_0086c75e = 0;
          return pcVar8;
        }
        bVar17 = true;
      } while (SCARRY4(unaff_EBP[-10],iVar5));
      unaff_EBP[-0x37] = unaff_EBP[-10] + iVar5;
      iVar5 = __vbaDerefAry1();
      *(double *)(iVar5 + 8) = (double)extraout_ST0_00;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x168) = 0xffffffff;
        uVar3 = __vbaI2I4();
        iVar5 = __vbaDerefAry1();
        *(undefined2 *)(iVar5 + 0x18a) = uVar3;
        uVar10 = FUN_0062015b(&DAT_00872a0c);
        pcVar8 = (char *)FUN_0062017b(&DAT_00872a0c,uVar10 | 0x40);
        return pcVar8;
      }
      unaff_EBP = (undefined4 *)*unaff_EBP;
code_r0x0047b09b:
      if (SCARRY4(unaff_EBP[-8],0x62)) {
        __vbaErrorOverflow();
        iVar5 = FUN_004772f5();
        if (iVar5 != 0) {
          func_0x003bdcf2();
          iVar5 = func_0x004e69b7();
          if (iVar5 != 0) {
            unaff_EBP[-0x5d0e2d0] = unaff_EBP[-0x5d0e2d0] + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          pcVar8 = (char *)func_0x004fbfea();
          if (pcVar8 == (char *)0x0) {
            return (char *)0x0;
          }
          *pcVar8 = *pcVar8 + (char)pcVar8;
          *pcVar8 = *pcVar8 + (char)pcVar8;
          return pcVar8;
        }
      }
      else {
        FUN_0063c86d();
      }
      pcVar8 = (char *)__vbaFreeStr();
      return pcVar8;
    }
    LOCK();
    DAT_00000000 = 0;
    UNLOCK();
    *unaff_EDI = *unaff_EDI + extraout_CL;
    *(byte *)(unaff_EBP + 0x116143f0) = *(char *)(unaff_EBP + 0x116143f0) + bVar15;
    cRam86d87805 = cRam86d87805 + extraout_CL;
    *(byte *)(unaff_EBP + -0x1f3162d0) =
         *(char *)(unaff_EBP + -0x1f3162d0) + bVar15 + *(char *)(uint)bVar15;
    *(char *)(unaff_ESI + 0xb) = (char)unaff_ESI[0xb] + cVar2;
  }
  FUN_005f14e3(0,0,1);
  func_0x005e1737();
  DAT_0086d792 = -1;
  DAT_0086d878 = -1;
LAB_00489f7d:
  if (DAT_0086d878 == 0) {
    sVar4 = FUN_005df9b5(&DAT_0086d4fc);
    if ((sVar4 != 0) && (sVar4 = FUN_0062b05e(), sVar4 != 0)) {
      do {
        if (DAT_0086d2ca != 0) goto LAB_0048a0aa;
        uVar16 = DAT_00874c38 == 0;
        if (!(bool)uVar16) break;
        FUN_004772d4();
        FUN_0043e415();
      } while ((bool)uVar16);
      unaff_EBP[-0x25] = &DAT_00874c38;
      unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x25];
      uVar7 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
      unaff_EBP[-0x18] = uVar7;
      if ((int)unaff_EBP[-0x18] < 0) {
        uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17],&DAT_00422c3c);
        unaff_EBP[-0x26] = uVar7;
      }
      else {
        unaff_EBP[-0x26] = 0;
      }
      unaff_EBP[-0x19] = unaff_EBP[-0xd];
      uVar7 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))(unaff_EBP[-0x19]);
      unaff_EBP[-0x1a] = uVar7;
      if ((int)unaff_EBP[-0x1a] < 0) {
        uVar7 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
        unaff_EBP[-0x27] = uVar7;
      }
      else {
        unaff_EBP[-0x27] = 0;
      }
      str_1227_unnamed(unaff_EBP[-0xb]);
      __vbaStrCat();
      __vbaStrMove();
      __vbaFreeStr();
      __vbaFreeObj();
LAB_0048a0aa:
      str_3278_intro_lvl();
      __vbaStrCopy();
      sVar4 = FUN_005f2f88();
      if (sVar4 == 0) {
        *(undefined2 *)(unaff_EBP + -5) = 0xffff;
      }
    }
    if (*(short *)(unaff_EBP + -5) == 0) {
      FUN_005d9ca5();
    }
  }
  FUN_00488624();
  if (DAT_0086d792 == 0) {
    FUN_0053b320();
  }
  FUN_005d239f();
  pcVar8 = (char *)FUN_005d246e();
  return pcVar8;
}



// ==== FUN_00489cd0 @ 0x489cd0 (size=1080) ====

/* WARNING: Instruction at (ram,0x00489d16) overlaps instruction at (ram,0x00489d15)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0048a864) */
/* WARNING: Removing unreachable block (ram,0x0048a528) */
/* WARNING: Removing unreachable block (ram,0x0048a8ab) */
/* WARNING: Removing unreachable block (ram,0x005d244e) */
/* WARNING: Removing unreachable block (ram,0x00489ccc) */
/* WARNING: Removing unreachable block (ram,0x0048a7b1) */
/* WARNING: Removing unreachable block (ram,0x0048a8f2) */
/* WARNING: Removing unreachable block (ram,0x0048a529) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * FUN_00489cd0(undefined4 param_1,short param_2,short param_3)

{
  longlong lVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  short *psVar12;
  char extraout_CL;
  byte extraout_DL;
  char cVar13;
  code *unaff_EBX;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  char *unaff_EDI;
  byte bVar14;
  undefined1 uVar15;
  bool bVar16;
  ushort in_FPUStatusWord;
  float10 fVar17;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined8 uVar18;
  code *pcStack_4;
  
  bVar14 = DAT_00000000;
  pcStack_4 = (code *)0xcc;
  iVar4 = FUN_004772f5();
  uVar15 = 0;
  if (iVar4 == 0) {
LAB_00489d1c:
    DAT_0086d790 = uVar15;
    DAT_0086d878 = 0;
code_r0x00489d38:
    if (DAT_0086d2ca == 0) {
      if (DAT_00874c38 == 0) {
        pcStack_4 = (code *)&DAT_00874c38;
        FUN_004772d4();
        unaff_EBP = (undefined4 *)((int)unaff_EBP + 1);
        LOCK();
        *unaff_ESI = (int)unaff_ESI;
        UNLOCK();
      }
      else {
        unaff_EBP[-0x1f] = &DAT_00874c38;
      }
      unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x1f];
      pcStack_4 = (code *)(unaff_EBP + -0xd);
      uVar6 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
      unaff_EBP[-0x18] = uVar6;
      if ((int)unaff_EBP[-0x18] < 0) {
        uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17],&DAT_00422c3c);
        unaff_EBP[-0x20] = uVar6;
      }
      else {
        unaff_EBP[-0x20] = 0;
      }
      unaff_EBP[-0x19] = unaff_EBP[-0xd];
      uVar6 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))(unaff_EBP[-0x19]);
      unaff_EBP[-0x1a] = uVar6;
      if ((int)unaff_EBP[-0x1a] < 0) {
        uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
        unaff_EBP[-0x21] = uVar6;
      }
      else {
        unaff_EBP[-0x21] = 0;
      }
      str_2258_intro_lvl(unaff_EBP[-0xb]);
      __vbaStrCat();
      __vbaStrMove();
      pcStack_4 = (code *)0x489e43;
      uVar2 = FUN_0062b808();
      *(undefined2 *)(unaff_EBP + -0x1b) = uVar2;
      pcStack_4 = (code *)(unaff_EBP + -0xc);
      __vbaFreeStrList();
      pcStack_4 = (code *)0x489e61;
      __vbaFreeObj();
      if (*(short *)(unaff_EBP + -0x1b) != 0) {
        uVar15 = DAT_00874c38 == 0;
        if ((bool)uVar15) {
          pcStack_4 = (code *)&DAT_00874c38;
          FUN_004772d4();
          FUN_00490864();
          if (!(bool)uVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        else {
          unaff_EBP[-0x22] = &DAT_00874c38;
          unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x22];
          pcStack_4 = (code *)(unaff_EBP + -0xd);
          uVar6 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
          unaff_EBP[-0x18] = uVar6;
        }
        if ((int)unaff_EBP[-0x18] < 0) {
          uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17]);
          unaff_EBP[-0x23] = uVar6;
        }
        else {
          unaff_EBP[-0x23] = 0;
        }
        unaff_EBP[-0x19] = unaff_EBP[-0xd];
        uVar6 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))();
        unaff_EBP[-0x1a] = uVar6;
        if ((int)unaff_EBP[-0x1a] < 0) {
          uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
          unaff_EBP[-0x24] = uVar6;
        }
        else {
          unaff_EBP[-0x24] = 0;
        }
        str_2514_intro(0,0);
        str_1227_unnamed(unaff_EBP[-0xb]);
        __vbaStrCat();
        __vbaStrMove();
        pcStack_4 = (code *)0x489f48;
        iVar4 = FUN_005f285d();
        *(ushort *)(unaff_EBP + -0x1b) = -(ushort)(iVar4 == 0);
        pcStack_4 = (code *)(unaff_EBP + -0xc);
        __vbaFreeStrList();
        pcStack_4 = (code *)0x489f6d;
        __vbaFreeObj();
        if (*(short *)(unaff_EBP + -0x1b) != 0) {
          DAT_0086d878 = -1;
        }
      }
      goto LAB_00489f7d;
    }
    if (DAT_0086d870 < 1) goto LAB_00489f7d;
  }
  else {
    cVar13 = (char)((uint)unaff_EBX >> 8);
    if (iVar4 != 0) {
      pcStack_4 = (code *)0x489cee;
      puVar5 = (undefined1 *)func_0x004f4276();
      if (puVar5 != (undefined1 *)0x0) {
        LOCK();
        *puVar5 = (char)puVar5;
        UNLOCK();
        goto code_r0x00489d38;
      }
      pcStack_4 = (code *)0x489cfb;
      func_0x003f705e();
      pcVar7 = (char *)((int)unaff_EBP + -0x7a);
      *pcVar7 = *pcVar7 - cVar13;
      if (*pcVar7 != '\0') {
        DAT_0086c240 = 0xffff;
        uVar15 = 1;
        goto LAB_00489d1c;
      }
      DAT_0086c240 = 0xffff;
      DAT_0086d790 = 2;
      sRam0086d87a = 0;
      if (DAT_0086d2ca == 0) {
        bVar14 = 0;
        bVar16 = DAT_00874c38 == 0;
        if (bVar16) {
          pcStack_4 = (code *)&DAT_00874c38;
          FUN_004772d4();
          if (!bVar16) {
            bRamc0850845 = bRamc0850845 << 1 | bVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        unaff_EBP[-0x28] = &DAT_00874c38;
        unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x28];
        pcStack_4 = (code *)(unaff_EBP + -0xd);
        uVar6 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
        unaff_EBP[-0x18] = uVar6;
        if ((int)unaff_EBP[-0x18] < 0) {
          uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17],&DAT_00422c3c);
          unaff_EBP[-0x29] = uVar6;
        }
        else {
          unaff_EBP[-0x29] = 0;
        }
        unaff_EBP[-0x19] = unaff_EBP[-0xd];
        uVar6 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))(unaff_EBP[-0x19]);
        in_FPUStatusWord = 0;
        unaff_EBP[-0x1a] = uVar6;
        if ((int)unaff_EBP[-0x1a] < 0) {
          uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
          unaff_EBP[-0x2a] = uVar6;
        }
        else {
          unaff_EBP[-0x2a] = 0;
        }
        func_0x0044a626(unaff_EBP[-0xb]);
        __vbaStrCat();
        __vbaStrMove();
        pcStack_4 = (code *)&UNK_0048a24c;
        uVar2 = FUN_0062b808();
        *(undefined2 *)(unaff_EBP + -0x1b) = uVar2;
        pcStack_4 = (code *)(unaff_EBP + -0xc);
        __vbaFreeStrList();
        pcStack_4 = (code *)&UNK_0048a26a;
        __vbaFreeObj();
        if (*(short *)(unaff_EBP + -0x1b) != 0) {
          if (DAT_00874c38 == 0) {
            pcStack_4 = (code *)&DAT_00874c38;
            FUN_004772d4();
            uVar18 = func_0x0047ea7d();
            piVar8 = (int *)uVar18;
            *unaff_ESI = *unaff_ESI + 0x3f7af7bb;
            unaff_EBX = (code *)CONCAT31((int3)((uint)unaff_EBX >> 8),
                                         (char)unaff_EBX + *(char *)((ulonglong)uVar18 >> 0x20));
            *piVar8 = *piVar8 + 1;
            LOCK();
            *piVar8 = (int)piVar8;
            UNLOCK();
          }
          else {
            unaff_EBP[-0x2b] = &DAT_00874c38;
          }
          unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x2b];
          pcStack_4 = (code *)(unaff_EBP + -0xd);
          uVar6 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
          unaff_EBP[-0x18] = uVar6;
          if ((int)unaff_EBP[-0x18] < 0) {
            uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17],&DAT_00422c3c);
            unaff_EBP[-0x2c] = uVar6;
          }
          else {
            unaff_EBP[-0x2c] = 0;
          }
          unaff_EBP[-0x19] = unaff_EBP[-0xd];
          uVar6 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))(unaff_EBP[-0x19]);
          in_FPUStatusWord = 0;
          unaff_EBP[-0x1a] = uVar6;
          if ((int)unaff_EBP[-0x1a] < 0) {
            uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
            unaff_EBP[-0x2d] = uVar6;
          }
          else {
            unaff_EBP[-0x2d] = 0;
          }
          func_0x0044dd80(0,0);
          str_1227_unnamed(unaff_EBP[-0xb]);
          __vbaStrCat();
          __vbaStrMove();
          pcStack_4 = (code *)&UNK_0048a351;
          iVar4 = FUN_005f285d();
          *(ushort *)(unaff_EBP + -0x1b) = -(ushort)(iVar4 == 0);
          pcStack_4 = (code *)(unaff_EBP + -0xc);
          __vbaFreeStrList();
          pcStack_4 = (code *)&UNK_0048a376;
          __vbaFreeObj();
          if (*(short *)(unaff_EBP + -0x1b) != 0) {
            sRam0086d87a = -1;
          }
        }
      }
      else if (0 < iRam0086d874) {
        pcStack_4 = (code *)0x1;
        FUN_005f14e3(0,0,1);
        func_0x005e1737();
        DAT_0086d792 = -1;
        sRam0086d87a = -1;
      }
      if (sRam0086d87a != 0) goto code_r0x0048a4e6;
      pcStack_4 = (code *)0x0;
      sVar3 = FUN_005df9b5(&DAT_0086d4fc);
      if (sVar3 != 0) {
        pcStack_4 = (code *)(unaff_EBP + -9);
        sVar3 = FUN_0062b05e();
        if (sVar3 != 0) {
          if (DAT_0086d2ca == 0) {
            bVar16 = DAT_00874c38 == 0;
            if (bVar16) {
              pcStack_4 = (code *)&DAT_00874c38;
              uVar18 = FUN_004772d4();
              piVar8 = (int *)((ulonglong)uVar18 >> 0x20);
              uVar9 = (uint)uVar18;
              if (!bVar16) {
                *piVar8 = *piVar8 - (int)&pcStack_4;
                *(uint *)((int)piVar8 + -1) = *(uint *)((int)piVar8 + -1) ^ uVar9;
                goto code_r0x0048a3f9;
              }
code_r0x0048a43a:
              unaff_EBP[-0x2f] = uVar9;
            }
            else {
code_r0x0048a3f9:
              unaff_EBP[-0x2e] = &DAT_00874c38;
              unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x2e];
              pcStack_4 = (code *)(unaff_EBP + -0xd);
              uVar6 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
              unaff_EBP[-0x18] = uVar6;
              if ((int)unaff_EBP[-0x18] < 0) {
                uVar9 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17]);
                goto code_r0x0048a43a;
              }
              unaff_EBP[-0x2f] = 0;
            }
            unaff_EBP[-0x19] = unaff_EBP[-0xd];
            uVar6 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))();
            in_FPUStatusWord = 0;
            unaff_EBP[-0x1a] = uVar6;
            if ((int)unaff_EBP[-0x1a] < 0) {
              uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
              unaff_EBP[-0x30] = uVar6;
            }
            else {
              unaff_EBP[-0x30] = 0;
            }
            str_1227_unnamed(unaff_EBP[-0xb]);
            __vbaStrCat();
            pcStack_4 = (code *)&UNK_0048a4a3;
            __vbaStrMove();
            pcStack_4 = (code *)&UNK_0048a4ab;
            __vbaFreeStr();
            pcStack_4 = (code *)&UNK_0048a4b3;
            __vbaFreeObj();
          }
          pcStack_4 = (code *)&UNK_0048a4b8;
          func_0x00449ff0();
          pcStack_4 = (code *)&UNK_0048a4c2;
          __vbaStrCopy();
          pcStack_4 = (code *)&UNK_0048a4cd;
          sVar3 = FUN_005f2f88();
          if (sVar3 == 0) {
            *(undefined2 *)(unaff_EBP + -5) = 0xffff;
          }
        }
      }
      if (*(short *)(unaff_EBP + -5) == 0) {
        pcStack_4 = (code *)&UNK_0048a4e6;
        FUN_005d9ca5();
      }
code_r0x0048a4e6:
      if (DAT_0086d792 != 0) {
code_r0x0048a7eb:
        pcStack_4 = (code *)&UNK_0048a821;
        pcVar7 = (char *)__vbaAryDestruct();
        return pcVar7;
      }
      pcStack_4 = (code *)0x1;
      __vbaDerefAry1();
      pcStack_4 = (code *)&UNK_0048a50b;
      uVar6 = __vbaFpI4();
      unaff_EBP[-10] = uVar6;
      pcStack_4 = (code *)0x1;
      iVar4 = __vbaDerefAry1();
      if (iVar4 == 0) {
        pcStack_4 = (code *)0x47ad15;
        pcVar7 = (char *)FUN_00572ed4();
        *(uint *)unaff_EBX = *(uint *)unaff_EBX & 0x819a2036;
        return pcVar7;
      }
      *(double *)(unaff_EBP + -0x32) = (double)*(int *)(iVar4 + 0x30);
                    /* WARNING: Bad instruction - Truncating control flow here */
      bVar16 = (in_FPUStatusWord & 0xd) == 0;
      do {
        if (!bVar16) {
code_r0x0048a6e8:
          if (!bVar16) {
                    /* WARNING: Could not recover jumptable at 0x0040c02c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pcVar7 = (char *)__vbaFPException();
            return pcVar7;
          }
          uVar6 = __vbaFpI4();
          pcStack_4 = (code *)&UNK_0048a703;
          iVar4 = __vbaDerefAry1();
          *(undefined4 *)(iVar4 + 0x130) = uVar6;
          __vbaFreeVar();
          goto code_r0x0048a711;
        }
        pcStack_4 = (code *)&UNK_0048a54b;
        uVar6 = __vbaFpI4();
        unaff_EBP[-8] = uVar6;
        pcStack_4 = (code *)0x1;
        iVar4 = __vbaDerefAry1();
        unaff_EBP[-7] = (int)*(short *)(iVar4 + 0x156);
        pcStack_4 = (code *)0xffffffff;
        FUN_0054cbc0();
        unaff_EBP[-0x1d] = 5;
        unaff_EBP[-0x1c] = 1;
        unaff_EBP[-6] = 1;
        iVar4 = unaff_EBP[-6];
        if ((int)unaff_EBP[-0x1d] < iVar4) goto code_r0x0048a7eb;
        bVar16 = true;
        if (SBORROW4(unaff_EBP[-6],1)) goto code_r0x0048a770;
        pcStack_4 = (code *)&UNK_0048a5b1;
        uVar2 = __vbaI2I4();
        pcStack_4 = DAT_0086c0f8;
        puVar10 = (undefined2 *)__vbaDerefAry1();
        *puVar10 = uVar2;
        iVar4 = 5 - unaff_EBP[-6];
        bVar16 = true;
        if (SBORROW4(5,unaff_EBP[-6])) goto code_r0x0048a779;
        unaff_EBP[-0x33] = iVar4;
        *(double *)(unaff_EBP + -0x35) = (double)(int)unaff_EBP[-0x33];
        pcStack_4 = (code *)*(undefined8 *)(unaff_EBP + -0x35);
        __vbaPowerR8();
        iVar4 = __vbaFpI4();
        pcStack_4 = DAT_0086c0f8;
        iVar11 = __vbaDerefAry1();
        *(int *)(iVar11 + 4) =
             (int)((longlong)
                   ((ulonglong)(uint)((int)(0xb9d8 / (longlong)iVar4) >> 0x1f) << 0x20 |
                   0xb9d8 / (longlong)iVar4 & 0xffffffffU) % 10);
        uVar2 = __vbaI2I4();
        pcStack_4 = (code *)&UNK_0048a63f;
        iVar4 = __vbaDerefAry1();
        *(undefined2 *)(iVar4 + 0x156) = uVar2;
        if (unaff_EBP[-6] == 2) {
          unaff_EBP[-0xf] = 0x80020004;
          unaff_EBP[-0x11] = 10;
          fVar17 = (float10)rtcRandomNext();
          unaff_EBP[-0x16] = (float)fVar17;
          bVar16 = (in_FPUStatusWord & 0xd) == 0;
        }
        else {
          if (unaff_EBP[-6] != 4) goto code_r0x0048a711;
          unaff_EBP[-0xf] = 0x80020004;
          unaff_EBP[-0x11] = 10;
          fVar17 = (float10)rtcRandomNext();
          unaff_EBP[-0x16] = (float)fVar17;
          bVar16 = false;
          if ((in_FPUStatusWord & 0xd) == 0) {
            __vbaFPInt();
            bVar16 = (in_FPUStatusWord & 0xd) == 0;
            goto code_r0x0048a6e8;
          }
        }
      } while (!bVar16);
      uVar6 = __vbaR8IntI4();
      pcStack_4 = (code *)&UNK_0048a694;
      iVar4 = __vbaDerefAry1();
      *(undefined4 *)(iVar4 + 0x130) = uVar6;
      __vbaFreeVar();
code_r0x0048a711:
      iVar4 = __vbaDerefAry1();
      *(undefined4 *)(iVar4 + 0x120) = 0x3f800000;
      param_2 = -1;
      pcStack_4 = (code *)&UNK_0048a733;
      FUN_0056196d();
      pcStack_4 = (code *)unaff_EBP[-6];
      iVar4 = __vbaDerefAry1();
      bVar16 = SBORROW4(unaff_EBP[-8],*(int *)(iVar4 + 0x30));
      if (!bVar16) {
        unaff_EBP[-0x36] = unaff_EBP[-8] - *(int *)(iVar4 + 0x30);
        pcStack_4 = (code *)unaff_EBP[-6];
        iVar4 = __vbaDerefAry1();
        *(double *)(iVar4 + 0x10) = (double)extraout_ST0;
        bVar16 = SBORROW4(unaff_EBP[-6],3);
        iVar4 = unaff_EBP[-6] + -3;
code_r0x0048a770:
        if (!bVar16) {
          lVar1 = (longlong)iVar4;
          iVar4 = (int)(lVar1 * 0x32);
          bVar16 = (longlong)iVar4 != lVar1 * 0x32;
        }
      }
code_r0x0048a779:
      do {
        if (bVar16) {
          pcStack_4 = FUN_0048a83c;
          __vbaErrorOverflow();
          pcStack_4 = (code *)0x48a847;
          __vbaChkstk();
          pcStack_4 = unaff_EBX;
          if (param_3 == 0) {
            if (param_2 != 0) {
              iVar4 = __vbaDerefAry1();
              if (iVar4 == 0) goto code_r0x0047b09b;
              if (iVar4 == 0) {
                bRamffffffe8 = bRamffffffe8 ^ extraout_DL;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              psVar12 = (short *)__vbaDerefAry1(DAT_0086c0f8,1);
              if (psVar12 == (short *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (psVar12 == (short *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0047b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                pcVar7 = (char *)(*pcRamffffff8c)(*(undefined4 *)(psVar12 + 2));
                return pcVar7;
              }
              FUN_005f14e3((int)*psVar12,*(undefined4 *)(psVar12 + 0x98),
                           *(undefined4 *)(psVar12 + 2));
            }
          }
          else {
            func_0x005a035f();
          }
          if (bRam0086ca4c != 0) {
            if ((bRam0086ca4c & 1) != 0) {
              iVar4 = __vbaDerefAry1();
              *(undefined4 *)(iVar4 + 0xe0) = 800;
              iVar4 = __vbaDerefAry1();
              *(undefined4 *)(iVar4 + 0xe0) = 800;
            }
            if ((bRam0086ca4c & 2) != 0) {
              iVar4 = __vbaDerefAry1();
              *(undefined1 *)(iVar4 + 0xf9) = 1;
              iVar4 = __vbaDerefAry1();
              *(undefined1 *)(iVar4 + 0xf9) = 1;
            }
            bRam0086ca4c = 0;
          }
          iVar4 = __vbaDerefAry1();
          *(undefined2 *)(iVar4 + 0x156) = 0xffff;
          iVar4 = __vbaDerefAry1();
          *(undefined2 *)(iVar4 + 0x156) = 0xffff;
          DAT_0086c160 = 0;
          FUN_0048af17();
          FUN_0048ad61();
          FUN_005ca705();
          FUN_005bb5ae();
          FUN_005efdbb();
          FUN_005bb386();
          __vbaErase();
          pcVar7 = (char *)__vbaErase();
          DAT_0086c75c = 0;
          DAT_0086c75e = 0;
          return pcVar7;
        }
        bVar16 = true;
      } while (SCARRY4(unaff_EBP[-10],iVar4));
      unaff_EBP[-0x37] = unaff_EBP[-10] + iVar4;
      pcStack_4 = (code *)unaff_EBP[-6];
      iVar4 = __vbaDerefAry1();
      *(double *)(iVar4 + 8) = (double)extraout_ST0_00;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x168) = 0xffffffff;
        pcStack_4 = (code *)&UNK_0048a7c4;
        uVar2 = __vbaI2I4();
        pcStack_4 = DAT_0086c0f8;
        iVar4 = __vbaDerefAry1();
        *(undefined2 *)(iVar4 + 0x18a) = uVar2;
        pcStack_4 = (code *)0x40;
        uVar9 = FUN_0062015b(&DAT_00872a0c);
        pcVar7 = (char *)FUN_0062017b(&DAT_00872a0c,uVar9 | (uint)pcStack_4);
        return pcVar7;
      }
      unaff_EBP = (undefined4 *)*unaff_EBP;
code_r0x0047b09b:
      if (SCARRY4(unaff_EBP[-8],0x62)) {
        __vbaErrorOverflow();
        pcStack_4 = (code *)0x1e;
        iVar4 = FUN_004772f5();
        if (iVar4 != 0) {
          func_0x003bdcf2();
          iVar4 = func_0x004e69b7();
          if (iVar4 != 0) {
            unaff_EBP[-0x5d0e2d0] = unaff_EBP[-0x5d0e2d0] + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          pcVar7 = (char *)func_0x004fbfea();
          if (pcVar7 == (char *)0x0) {
            return (char *)0x0;
          }
          *pcVar7 = *pcVar7 + (char)pcVar7;
          *pcVar7 = *pcVar7 + (char)pcVar7;
          return pcVar7;
        }
      }
      else {
        pcStack_4 = (code *)(unaff_EBP[-8] + 0x62);
        FUN_0063c86d();
      }
      pcVar7 = (char *)__vbaFreeStr();
      return pcVar7;
    }
    LOCK();
    DAT_00000000 = 0;
    UNLOCK();
    *unaff_EDI = *unaff_EDI + extraout_CL;
    *(byte *)(unaff_EBP + 0x116143f0) = *(char *)(unaff_EBP + 0x116143f0) + bVar14;
    cRam86d87805 = cRam86d87805 + extraout_CL;
    *(byte *)(unaff_EBP + -0x1f3162d0) =
         *(char *)(unaff_EBP + -0x1f3162d0) + bVar14 + *(char *)(uint)bVar14;
    *(char *)(unaff_ESI + 0xb) = (char)unaff_ESI[0xb] + cVar13;
  }
  pcStack_4 = (code *)0x1;
  FUN_005f14e3(0,0,1);
  func_0x005e1737();
  DAT_0086d792 = -1;
  DAT_0086d878 = -1;
LAB_00489f7d:
  if (DAT_0086d878 == 0) {
    pcStack_4 = (code *)0x0;
    sVar3 = FUN_005df9b5(&DAT_0086d4fc);
    if (sVar3 != 0) {
      pcStack_4 = (code *)(unaff_EBP + -9);
      sVar3 = FUN_0062b05e();
      if (sVar3 != 0) {
        do {
          if (DAT_0086d2ca != 0) goto LAB_0048a0aa;
          uVar15 = DAT_00874c38 == 0;
          if (!(bool)uVar15) break;
          pcStack_4 = (code *)&DAT_00874c38;
          FUN_004772d4();
          FUN_0043e415();
        } while ((bool)uVar15);
        unaff_EBP[-0x25] = &DAT_00874c38;
        unaff_EBP[-0x17] = *(undefined4 *)unaff_EBP[-0x25];
        pcStack_4 = (code *)(unaff_EBP + -0xd);
        uVar6 = (**(code **)(*(int *)unaff_EBP[-0x17] + 0x14))();
        unaff_EBP[-0x18] = uVar6;
        if ((int)unaff_EBP[-0x18] < 0) {
          uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x18],unaff_EBP[-0x17],&DAT_00422c3c);
          unaff_EBP[-0x26] = uVar6;
        }
        else {
          unaff_EBP[-0x26] = 0;
        }
        unaff_EBP[-0x19] = unaff_EBP[-0xd];
        uVar6 = (**(code **)(*(int *)unaff_EBP[-0x19] + 0x50))(unaff_EBP[-0x19]);
        unaff_EBP[-0x1a] = uVar6;
        if ((int)unaff_EBP[-0x1a] < 0) {
          uVar6 = __vbaHresultCheckObj(unaff_EBP[-0x1a],unaff_EBP[-0x19],&DAT_00424d4c,0x50);
          unaff_EBP[-0x27] = uVar6;
        }
        else {
          unaff_EBP[-0x27] = 0;
        }
        str_1227_unnamed(unaff_EBP[-0xb]);
        __vbaStrCat();
        pcStack_4 = (code *)0x48a09a;
        __vbaStrMove();
        pcStack_4 = (code *)0x48a0a2;
        __vbaFreeStr();
        pcStack_4 = (code *)0x48a0aa;
        __vbaFreeObj();
LAB_0048a0aa:
        pcStack_4 = (code *)0x48a0af;
        str_3278_intro_lvl();
        pcStack_4 = (code *)0x48a0b9;
        __vbaStrCopy();
        pcStack_4 = (code *)0x48a0c4;
        sVar3 = FUN_005f2f88();
        if (sVar3 == 0) {
          *(undefined2 *)(unaff_EBP + -5) = 0xffff;
        }
      }
    }
    if (*(short *)(unaff_EBP + -5) == 0) {
      pcStack_4 = (code *)0x48a0dd;
      FUN_005d9ca5();
    }
  }
  pcStack_4 = (code *)0x48a0e2;
  FUN_00488624();
  if (DAT_0086d792 == 0) {
    pcStack_4 = (code *)0xffffffff;
    FUN_0053b320();
  }
  pcStack_4 = (code *)0x0;
  FUN_005d239f();
  pcStack_4 = (code *)&DAT_0048a7ea;
  pcVar7 = (char *)FUN_005d246e();
  return pcVar7;
}



// ==== FUN_0048a83c @ 0x48a83c (size=41) ====

/* WARNING: Instruction at (ram,0x0048a85d) overlaps instruction at (ram,0x0048a85c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0048a864) */
/* WARNING: Removing unreachable block (ram,0x0048a8ab) */
/* WARNING: Removing unreachable block (ram,0x0048a8f2) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * FUN_0048a83c(short param_1,short param_2)

{
  short *psVar1;
  int iVar2;
  char *pcVar3;
  byte extraout_DL;
  int unaff_EBP;
  
  __vbaChkstk();
  if (param_2 == 0) {
    if (param_1 != 0) {
      iVar2 = __vbaDerefAry1();
      if (iVar2 == 0) {
        if (SCARRY4(*(int *)(unaff_EBP + -0x20),0x62)) {
          __vbaErrorOverflow();
          iVar2 = FUN_004772f5();
          if (iVar2 != 0) {
            func_0x003bdcf2();
            iVar2 = func_0x004e69b7();
            if (iVar2 != 0) {
              *(int *)(unaff_EBP + -0x17438b40) = *(int *)(unaff_EBP + -0x17438b40) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            pcVar3 = (char *)func_0x004fbfea();
            if (pcVar3 == (char *)0x0) {
              return (char *)0x0;
            }
            *pcVar3 = *pcVar3 + (char)pcVar3;
            *pcVar3 = *pcVar3 + (char)pcVar3;
            return pcVar3;
          }
        }
        else {
          FUN_0063c86d();
        }
        pcVar3 = (char *)__vbaFreeStr();
        return pcVar3;
      }
      if (iVar2 == 0) {
        bRamffffffe8 = bRamffffffe8 ^ extraout_DL;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      psVar1 = (short *)__vbaDerefAry1(DAT_0086c0f8,1);
      if (psVar1 == (short *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (psVar1 == (short *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0047b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pcVar3 = (char *)(*pcRamffffff8c)(*(undefined4 *)(psVar1 + 2));
        return pcVar3;
      }
      FUN_005f14e3((int)*psVar1,*(undefined4 *)(psVar1 + 0x98),*(undefined4 *)(psVar1 + 2));
    }
  }
  else {
    func_0x005a035f();
  }
  if (bRam0086ca4c != 0) {
    if ((bRam0086ca4c & 1) != 0) {
      iVar2 = __vbaDerefAry1();
      *(undefined4 *)(iVar2 + 0xe0) = 800;
      iVar2 = __vbaDerefAry1();
      *(undefined4 *)(iVar2 + 0xe0) = 800;
    }
    if ((bRam0086ca4c & 2) != 0) {
      iVar2 = __vbaDerefAry1();
      *(undefined1 *)(iVar2 + 0xf9) = 1;
      iVar2 = __vbaDerefAry1();
      *(undefined1 *)(iVar2 + 0xf9) = 1;
    }
    bRam0086ca4c = 0;
  }
  iVar2 = __vbaDerefAry1();
  *(undefined2 *)(iVar2 + 0x156) = 0xffff;
  iVar2 = __vbaDerefAry1();
  *(undefined2 *)(iVar2 + 0x156) = 0xffff;
  DAT_0086c160 = 0;
  FUN_0048af17();
  FUN_0048ad61();
  FUN_005ca705();
  FUN_005bb5ae();
  FUN_005efdbb();
  FUN_005bb386();
  __vbaErase();
  pcVar3 = (char *)__vbaErase();
  DAT_0086c75c = 0;
  DAT_0086c75e = 0;
  return pcVar3;
}



// ==== FUN_0048aa45 @ 0x48aa45 (size=87) ====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048aa45(void)

{
  undefined4 unaff_EBP;
  
  __vbaRedim(0x180,4,&DAT_0086c14c,8,1,0,0);
  __vbaRedim(0x180,4,&DAT_0086c150,8,1,0,0);
  __vbaStrCopy(unaff_EBP);
  DAT_0086d07c = 0;
  _DAT_0086d080 = 0;
  return;
}



// ==== FUN_0048aa9c @ 0x48aa9c (size=381) ====

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048aa9c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  
  iVar1 = FUN_004772f5(0x1e,0x8b343,0x108);
  if (iVar1 == 0) {
    return;
  }
  _DAT_17073fcf = 0x48aad7;
  __vbaStrCopy();
  puVar2 = &DAT_17073fd7;
  _DAT_17073fd7 = 0x48aadc;
  FUN_005d9943();
  *(undefined4 *)(puVar2 + -4) = 0x48aae1;
  FUN_0063e5e1();
  *(undefined4 *)(puVar2 + -4) = 0xffffffff;
  *(undefined4 *)(puVar2 + -8) = 0x48aae8;
  FUN_005bb386();
  puVar3 = (undefined4 *)(puVar2 + -8);
  *(undefined4 *)(puVar2 + -8) = 0x48aaed;
  FUN_005bb5ae();
  puVar3[-1] = 0x48aaf2;
  FUN_005bb743();
  puVar3[-1] = 0x48aaf7;
  FUN_0048aa45();
  *(undefined **)(unaff_EBP + -0x110) = &DAT_0086c100;
  puVar3[-1] = unaff_EBP + -0x110;
  puVar3[-2] = &DAT_0041ee20;
  puVar3[-3] = 0x48ab12;
  __vbaErase();
  _DAT_0086d084 = 0;
  DAT_0086d088 = 0;
  DAT_0086d08c = 0;
  DAT_0086d090 = 0;
  DAT_0086d094 = 0;
  DAT_0086d098 = 0;
  DAT_0086d0a0 = 0;
  puVar3[-1] = 0x48ab4f;
  __vbaStrCopy();
  puVar3[1] = 0x48ab5b;
  __vbaStrCopy();
  DAT_0086d63e = 0;
  DAT_0086c148 = 0;
  DAT_0086c140 = 3;
  DAT_0086c144 = 0;
  puVar3[3] = 0xffffffff;
  puVar3[2] = 0x48ab82;
  FUN_0048b214();
  puVar3[3] = 0xffffffff;
  puVar3[2] = 0x48ab89;
  FUN_0048b0f1();
  puVar3[2] = 0x48ab8e;
  FUN_0048ad61();
  DAT_0086d680 = 0;
  puVar3[2] = unaff_EBP + -0x108;
  puVar3[1] = &DAT_0086c9ac;
  *puVar3 = &DAT_00421e4c;
  puVar3[-1] = 0x48abac;
  __vbaRecAssign();
  DAT_0086e14a = 0;
  puVar4 = puVar3 + 2;
  puVar3[2] = 0x48abb9;
  FUN_005e1af7();
  *(undefined **)(unaff_EBP + -0x114) = &DAT_0086d2c4;
  if (*(short *)(*(int *)(unaff_EBP + -0x114) + 6) == 0) {
    *(undefined2 *)(*(int *)(unaff_EBP + -0x114) + 8) = 0;
    *(undefined2 *)(*(int *)(unaff_EBP + -0x114) + 4) = 0;
    puVar4[-1] = 0x48abf7;
    __vbaStrCopy();
    puVar4[1] = *(int *)(unaff_EBP + -0x114) + 0x38;
    *puVar4 = &DAT_004217ec;
    puVar4[-1] = 0x48ac0b;
    __vbaErase();
    puVar4 = puVar4 + 2;
  }
  *(undefined4 *)(unaff_EBP + -0x114) = 0;
  *(undefined **)((int)puVar4 + -4) = &DAT_0048ac29;
  *(int *)((int)puVar4 + -8) = unaff_EBP + -0x108;
  *(undefined **)((int)puVar4 + -0xc) = &DAT_00421e4c;
  *(undefined4 *)((int)puVar4 + -0x10) = 0x48ac28;
  __vbaRecDestruct();
  return;
}



// ==== FUN_0048ac38 @ 0x48ac38 (size=297) ====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048ac38(void)

{
  undefined *puStack_ac;
  undefined1 auStack_a8 [84];
  undefined1 auStack_54 [36];
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  undefined **ppuStack_8;
  
  ppuStack_8 = (undefined **)0x48ac45;
  __vbaChkstk();
  puStack_ac = &DAT_0086c0e0;
  ppuStack_8 = &puStack_ac;
  puStack_c = (undefined4 *)0x0;
  uStack_10 = 0x48ac5d;
  __vbaErase();
  ppuStack_8 = (undefined **)0x0;
  puStack_c = (undefined4 *)0x0;
  uStack_10 = 1;
  puStack_14 = &DAT_0041edc0;
  puStack_18 = &DAT_0086c27c;
  uStack_1c = 0x164;
  uStack_20 = 0;
  uStack_24 = 0x48ac79;
  __vbaRedim();
  DAT_0086c280 = 0;
  DAT_0086c284 = 0;
  DAT_0086c288 = 0;
  DAT_0086d624 = 0;
  ppuStack_8 = (undefined **)auStack_54;
  puStack_c = &DAT_0086c730;
  uStack_10 = 0x24;
  puStack_14 = (undefined *)0x48aca9;
  __vbaCopyBytes();
  ppuStack_8 = (undefined **)auStack_a8;
  puStack_c = &DAT_0086d6e0;
  uStack_10 = 0x54;
  puStack_14 = (undefined *)0x48acbc;
  __vbaCopyBytes();
  ppuStack_8 = (undefined **)auStack_30;
  puStack_c = (undefined4 *)&DAT_0086d734;
  uStack_10 = 0x2c;
  puStack_14 = (undefined *)0x48accc;
  __vbaCopyBytes();
  DAT_0086db46 = 0;
  DAT_0086db44 = 0;
  ppuStack_8 = (undefined **)&DAT_0086d760;
  puStack_c = (undefined4 *)0x0;
  uStack_10 = 0x48ace8;
  __vbaErase();
  puStack_ac = &DAT_0086d6c8;
  ppuStack_8 = &puStack_ac;
  puStack_c = (undefined4 *)0x0;
  uStack_10 = 0x48ad00;
  __vbaErase();
  if (DAT_0086d63e == 0) {
    ppuStack_8 = (undefined **)0x0;
    puStack_c = (undefined4 *)0x48ad12;
    FUN_0048b214();
  }
  DAT_0086d62c = 0;
  DAT_0086d634 = 0;
  DAT_0086c13c = 0;
  _DAT_0086c13e = 0;
  ppuStack_8 = (undefined **)0xffffffff;
  puStack_c = (undefined4 *)0x2;
  uStack_10 = 0x48ad3b;
  FUN_0056290a();
  DAT_0086d698 = 0;
  DAT_0086dac8 = 0;
  DAT_0086c11c = 0;
  DAT_0086d68c = 0;
  DAT_0086c24c = 0xffffffff;
  return;
}



// ==== FUN_0048ad61 @ 0x48ad61 (size=423) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0048b452) overlaps instruction at (ram,0x0048b451)
    */
/* WARNING: Removing unreachable block (ram,0x0048ae5e) */
/* WARNING: Removing unreachable block (ram,0x0048ae70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0048ad61(void)

{
  short sVar1;
  code *pcVar2;
  uint uVar3;
  ushort uVar4;
  short *psVar5;
  int iVar6;
  int *piVar7;
  ushort *puVar8;
  char *pcVar9;
  int extraout_ECX;
  int *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 extraout_DL;
  char extraout_DH;
  undefined2 extraout_DX;
  uint unaff_EBX;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  byte bVar15;
  undefined1 uVar16;
  bool bVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iStack_44;
  void *pvStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iVar21;
  undefined1 **ppuStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  ppuStack_14 = ExceptionList;
  ExceptionList = &ppuStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00401998;
  puStack_24 = (undefined1 *)0x48ad93;
  FUN_0051e683();
  FUN_00512ba3();
  FUN_0048b712();
  FUN_0052736e();
  pvStack_2c = (void *)0x1;
  iVar21 = 0;
  while (iVar21 < 0x5d) {
    puStack_24 = (undefined1 *)0x48addc;
    __vbaAryLock();
    puStack_24 = (undefined1 *)0x48ade7;
    puStack_28 = (undefined *)__vbaDerefAry1();
    __vbaStrCopy();
    puStack_28 = (undefined *)0x0;
    ppuStack_14 = &puStack_24;
    __vbaAryUnlock();
    iVar21 = (int)pvStack_2c + 0x48ae04;
    if (SCARRY4((int)pvStack_2c,0x48ae04)) goto LAB_0048af12;
  }
  if (DAT_0086e148 == 0) goto LAB_0048aef4;
  puStack_24 = (undefined1 *)0x48ae24;
  __vbaAryCopy();
  puStack_24 = (undefined1 *)0x48ae33;
  __vbaAryCopy();
  puStack_24 = (undefined1 *)0x48ae42;
  __vbaAryCopy();
  iVar21 = 1;
  do {
    if (0xb0 < iVar21) {
LAB_0048aef4:
      puStack_24 = (undefined1 *)0x48af02;
      __vbaAryUnlock();
      return;
    }
    puStack_24 = (undefined1 *)0x48aebc;
    psVar5 = (short *)__vbaDerefAry1();
    sVar1 = *psVar5;
    puStack_24 = (undefined1 *)0x48aecd;
    piVar7 = (int *)__vbaDerefAry1();
    *piVar7 = (int)sVar1;
    puStack_24 = (undefined1 *)0x48aedd;
    iVar6 = __vbaDerefAry1();
    sVar1 = *(short *)(iVar6 + 2);
    puStack_24 = (undefined1 *)0x48aeef;
    iVar6 = __vbaDerefAry1();
    *(int *)(iVar6 + 4) = (int)sVar1;
    bVar17 = SCARRY4(iVar21,1);
    iVar21 = iVar21 + 1;
  } while (!bVar17);
LAB_0048af12:
  __vbaErrorOverflow();
  __vbaChkstk();
  puStack_24 = (undefined1 *)0xb0;
  iVar21 = 1;
  do {
    if ((int)puStack_24 < iVar21) {
      pvStack_2c = (void *)0xc8;
      iVar21 = 1;
      do {
        if ((int)pvStack_2c < iVar21) {
          iVar21 = 1;
          goto LAB_0048b029;
        }
        if ((short)puStack_10 != 0) {
          puStack_24 = DAT_0087291c;
          puStack_28 = (undefined *)0x48afd9;
          __vbaDerefAry1();
          __vbaStrCopy();
        }
        puStack_24 = DAT_0087291c;
        puStack_28 = (undefined *)0x48aff5;
        __vbaDerefAry1();
        __vbaStrCopy();
        bVar18 = SCARRY4(iVar21,(int)puStack_28);
        iVar21 = iVar21 + (int)puStack_28;
        bVar17 = true;
      } while (!bVar18);
    }
    else {
      if ((short)puStack_10 != 0) {
        puStack_24 = DAT_00872924;
        puStack_28 = (undefined *)0x48af69;
        __vbaDerefAry1();
        __vbaStrCopy();
      }
      puStack_24 = DAT_00872924;
      puStack_28 = (undefined *)0x48af85;
      __vbaDerefAry1();
      __vbaStrCopy();
      bVar17 = SCARRY4(iVar21,0x48af91);
      iVar21 = iVar21 + 0x48af91;
    }
LAB_0048af40:
  } while (!bVar17);
LAB_0048b0ec:
  puVar13 = (undefined1 *)0x0;
  __vbaErrorOverflow();
  puStack_28 = &DAT_0040c026;
  pvStack_2c = ExceptionList;
  ExceptionList = &pvStack_2c;
  __vbaChkstk();
  puStack_24 = &stack0xffffffc8;
  FUN_0048af17();
  FUN_0056290a();
  if (DAT_0086e148 != 0) {
    __vbaStrCopy();
    FUN_005cde66();
    __vbaFreeStr();
  }
  iStack_44 = 0x5c;
  iVar21 = 0;
  do {
    if (iStack_44 < iVar21) {
      __vbaRedim(0x80,4,&DAT_0086d05c,3,1);
      __vbaAryUnlock();
      return;
    }
    __vbaAryLock();
    __vbaDerefAry1();
    iStack_44 = 0x48b1ac;
    __vbaStrCopy();
    __vbaStrCopy();
    __vbaAryUnlock();
    bVar17 = SCARRY4(iVar21,1);
    iVar21 = iVar21 + 1;
  } while (!bVar17);
  __vbaErrorOverflow();
  puVar10 = &stack0xffffffd0;
  puVar11 = &stack0xffffffd0;
  puVar12 = &stack0xffffffd0;
  DAT_0086d64c = 0x96;
  DAT_0086d648 = 100;
  _DAT_0086d644 = 200;
  DAT_0086d650 = 1;
  DAT_0086d640 = 0;
  _DAT_0086d654 = 0;
  DAT_0086d656 = 0;
  DAT_0086d65e = 0;
  DAT_0086d660 = 0;
  DAT_0086d662 = 0;
  DAT_0086d664 = 0;
  DAT_0086d666 = 0;
  DAT_0086d668 = 0;
  DAT_0086d66a = 0;
  DAT_0086d66c = 0;
  DAT_0086d66e = 0;
  DAT_0086d670 = 0;
  DAT_0086d67e = 0;
  _DAT_0086d672 = 0;
  DAT_0086d674 = 0;
  DAT_0086d676 = 0;
  DAT_0086d678 = 0;
  DAT_0086d67a = 0;
  DAT_0086d67c = 0;
  DAT_0086d658 = 0;
  DAT_0086d65a = 0;
  DAT_0086d65c = 0;
  DAT_0086c128 = 0;
  if ((DAT_0086e148 != 0) || ((short)puStack_28 != 0)) {
    uVar19 = 2;
    __vbaRedim(0x80,2,&DAT_0086c15c,2,1);
    uVar3 = DAT_0086c15c;
    piVar7 = (int *)FUN_00477387();
    *(int *)(extraout_ECX + 0x45c7f445) = extraout_ECX;
    *piVar7 = (int)(*piVar7 + (int)piVar7);
    *(char *)piVar7 = (char)*piVar7 + (char)piVar7;
    iVar21 = FUN_004773a8();
    while (iVar21 < 1) {
      if (SCARRY4(iVar21,1)) {
        __vbaErrorOverflow();
        goto LAB_0048b3bd;
      }
      uVar4 = __vbaI2I4();
      puVar13 = (undefined1 *)(uint)uVar4;
      puVar8 = (ushort *)__vbaDerefAry1();
      *puVar8 = uVar4;
    }
    __vbaErase();
    DAT_0086c12a = 0;
  }
  return;
LAB_0048b029:
  if (iVar21 < 0x27f) goto code_r0x0048b031;
  if ((short)puStack_c == 0) {
    return;
  }
  iVar21 = 1;
  do {
    if (0x165 < iVar21) {
      return;
    }
    if ((short)puStack_10 != 0) {
      puStack_24 = DAT_00872920;
      puStack_28 = (undefined *)0x48b0bd;
      __vbaDerefAry1();
      __vbaStrCopy();
    }
    puStack_24 = DAT_00872920;
    puStack_28 = (undefined *)0x48b0d9;
    __vbaDerefAry1();
    __vbaStrCopy();
    bVar17 = SCARRY4(iVar21,1);
    iVar21 = iVar21 + 1;
  } while (!bVar17);
  goto LAB_0048b0ec;
code_r0x0048b031:
  if ((short)puStack_10 != 0) {
    puStack_24 = DAT_00872918;
    puStack_28 = (undefined *)0x48b049;
    __vbaDerefAry1();
    __vbaStrCopy();
  }
  puStack_24 = DAT_00872918;
  puStack_28 = (undefined *)0x48b065;
  __vbaDerefAry1();
  __vbaStrCopy();
  bVar18 = SCARRY4(iVar21,1);
  iVar21 = iVar21 + 1;
  bVar17 = true;
  if (bVar18) goto LAB_0048af40;
  goto LAB_0048b029;
  while( true ) {
    piVar7 = (int *)0x48b3db;
    FUN_0057bc00(uVar19,uVar20);
    *extraout_ECX_00 = (int)(puVar13 + (uint)bVar15 + *extraout_ECX_00);
    puVar14 = puVar13 + (uint)((uVar3 & 0x400) != 0) * -2 + 1;
    out(*puVar13,extraout_DX);
    puVar13 = puVar14;
    if (*extraout_ECX_00 < 0) break;
LAB_0048b3bd:
    uVar20 = 0x48b3c9;
    iVar21 = FUN_004772f5();
    if (iVar21 != 0) {
      LOCK();
      *(int *)iVar21 = iVar21;
      UNLOCK();
      goto LAB_0048b422;
    }
    iVar21 = FUN_004fd48f();
    bVar15 = 0;
    if (iVar21 == 0) {
      in(0x83);
      bVar17 = (char)((char)&stack0xfffffffc + extraout_DH) == '\0';
      goto code_r0x0048b43a;
    }
  }
  DAT_832fa40a = DAT_832fa40a + (char)extraout_ECX_00;
  if ((*(byte *)(extraout_ECX_00 + 0x3c00000) & (byte)((ushort)extraout_DX >> 8)) != 0) {
    if ((DAT_0086ca8e == 0) && (DAT_0086d630 == 0)) {
      bVar17 = DAT_00874c38 == 0;
      if (!bVar17) {
LAB_0048b4e5:
        if (DAT_0086d89c == (int *)0x0) {
          FUN_004772d4(7);
          FUN_004d2535();
        }
        piVar7 = (int *)0x48b52a;
        __vbaObjSetAddref();
        uVar19 = 0x48b536;
        iVar21 = (**(code **)(*piVar7 + 0x10))();
        if (iVar21 < 0) {
          __vbaHresultCheckObj(iVar21,uVar19);
        }
        __vbaFreeObj();
        return;
      }
      uVar19 = FUN_004772d4(7);
      if (!bVar17) {
        LOCK();
        *extraout_ECX_01 = extraout_DL;
        UNLOCK();
        goto LAB_0048b4e5;
      }
      goto LAB_0048b475;
    }
    if ((short)puStack_28 == 0) {
      FUN_0048a83c();
      FUN_0048ac38();
      piVar7 = (int *)0x48b588;
      FUN_005e851f(0);
    }
    FUN_005e85c2();
    FUN_0048aa9c();
    FUN_005d4fb8();
    FUN_005d239f();
    FUN_005d246e();
    FUN_005cd3dd();
    DAT_0086d630 = 0;
    DAT_0086c118 = 0;
    uVar16 = DAT_0086d89c == (int *)0x0;
    if ((bool)uVar16) {
      FUN_004772d4();
      pcVar9 = (char *)FUN_004d0b12();
      if (!(bool)uVar16) goto LAB_0048b5db;
      puVar14[0x7dc94b27] = (char)puVar14[0x7dc94b27] >> 1;
      *pcVar9 = *pcVar9 + (char)pcVar9;
      uVar16 = *pcVar9 == '\0';
code_r0x0048b5f3:
      FUN_004772d4();
      func_0x00492fa9();
      if (!(bool)uVar16) goto LAB_0048b60b;
      puVar12 = &stack0xffffffd1;
    }
    else {
LAB_0048b5db:
      uVar16 = true;
      piVar7 = DAT_0086d89c;
      if (DAT_0086d89c == (int *)0x0) goto code_r0x0048b5f3;
LAB_0048b60b:
      iVar21 = (**(code **)(*DAT_0086d89c + 0x6f8))();
      if (iVar21 < 0) {
        __vbaHresultCheckObj();
      }
      iVar21 = (**(code **)(*piVar7 + 0x54))();
      if (-1 < iVar21) goto LAB_0048b689;
    }
    uVar19 = __vbaHresultCheckObj();
    *(undefined4 *)(puVar12 + -0x54) = uVar19;
LAB_0048b689:
    __vbaFreeStr();
    __vbaObjSetAddref();
    FUN_005d77f5();
    __vbaFreeObj();
    FUN_00489cd0();
    return;
  }
  uVar16 = DAT_00874c38 == 0;
  if ((bool)uVar16) {
    FUN_004772d4(7);
    iVar21 = func_0x00495319();
    if (!(bool)uVar16) goto LAB_0048b422;
    uVar19 = (**(code **)(iVar21 + -0x75))();
    puVar10 = &stack0xffffffd1;
    uVar16 = in(0x8b);
    iVar21 = CONCAT31((int3)((uint)uVar19 >> 8),uVar16);
    if ((unaff_EBX & 0x7f00) != 0) goto code_r0x0048b454;
  }
  else {
LAB_0048b422:
    bVar17 = true;
    if (DAT_0086d89c == (int *)0x0) {
code_r0x0048b43a:
      FUN_004772d4(7);
      if (bVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0048b454:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    piVar7 = (int *)0x48b467;
    __vbaObjSetAddref();
    iVar21 = *piVar7;
  }
  uVar19 = (**(code **)(iVar21 + 0x10))();
  puVar11 = puVar10;
LAB_0048b475:
  *(undefined4 *)(puVar11 + -0x20) = uVar19;
  if (*(int *)(puVar11 + -0x20) < 0) {
    uVar19 = __vbaHresultCheckObj(*(undefined4 *)(puVar11 + -0x20),*(undefined4 *)(puVar11 + -0x1c))
    ;
    *(undefined4 *)(puVar11 + -0x38) = uVar19;
  }
  else {
    *(undefined4 *)(puVar11 + -0x38) = 0;
  }
  __vbaFreeObj();
  return;
}



// ==== FUN_0048af17 @ 0x48af17 (size=474) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0048b452) overlaps instruction at (ram,0x0048b451)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0048af17(short param_1,short param_2)

{
  code *pcVar1;
  uint uVar2;
  ushort uVar3;
  int *piVar4;
  ushort *puVar5;
  char *pcVar6;
  int extraout_ECX;
  int *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 extraout_DL;
  char extraout_DH;
  undefined2 extraout_DX;
  uint unaff_EBX;
  char unaff_BP;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  byte bVar12;
  undefined1 uVar13;
  bool bVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iStack_30;
  void *pvStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  code *pcStack_c;
  int iVar18;
  
  __vbaChkstk();
  puStack_10 = (undefined1 *)0xb0;
  iVar18 = 1;
  do {
    if ((int)puStack_10 < iVar18) {
      pvStack_18 = (void *)0xc8;
      iVar18 = 1;
      do {
        if ((int)pvStack_18 < iVar18) {
          iVar18 = 1;
          goto LAB_0048b029;
        }
        if (param_1 != 0) {
          puStack_10 = (undefined1 *)DAT_0087291c;
          puStack_14 = (undefined *)0x48afd9;
          pcStack_c = (code *)iVar18;
          __vbaDerefAry1();
          pcStack_c = (code *)0x48afe5;
          __vbaStrCopy();
        }
        puStack_10 = (undefined1 *)DAT_0087291c;
        puStack_14 = (undefined *)0x48aff5;
        pcStack_c = (code *)iVar18;
        __vbaDerefAry1();
        pcStack_c = (code *)0x48b001;
        __vbaStrCopy();
        bVar15 = SCARRY4(iVar18,(int)puStack_14);
        iVar18 = iVar18 + (int)puStack_14;
        bVar14 = true;
      } while (!bVar15);
    }
    else {
      if (param_1 != 0) {
        puStack_10 = (undefined1 *)DAT_00872924;
        puStack_14 = (undefined *)0x48af69;
        pcStack_c = (code *)iVar18;
        __vbaDerefAry1();
        pcStack_c = (code *)0x48af75;
        __vbaStrCopy();
      }
      puStack_10 = (undefined1 *)DAT_00872924;
      puStack_14 = (undefined *)0x48af85;
      pcStack_c = (code *)iVar18;
      __vbaDerefAry1();
      pcStack_c = (code *)0x48af91;
      __vbaStrCopy();
      bVar14 = SCARRY4(iVar18,(int)pcStack_c);
      iVar18 = iVar18 + (int)pcStack_c;
    }
LAB_0048af40:
  } while (!bVar14);
LAB_0048b0ec:
  puVar10 = (undefined1 *)0x0;
  pcStack_c = FUN_0048b0f1;
  __vbaErrorOverflow();
  puStack_14 = &DAT_0040c026;
  pvStack_18 = ExceptionList;
  ExceptionList = &pvStack_18;
  __vbaChkstk();
  puStack_10 = &stack0xffffffdc;
  pcStack_c = (code *)&DAT_004019a8;
  FUN_0048af17();
  FUN_0056290a();
  if (DAT_0086e148 != 0) {
    __vbaStrCopy();
    FUN_005cde66();
    __vbaFreeStr();
  }
  iStack_30 = 0x5c;
  iVar18 = 0;
  do {
    if (iStack_30 < iVar18) {
      __vbaRedim(0x80,4,&DAT_0086d05c,3,1);
      __vbaAryUnlock();
      return;
    }
    __vbaAryLock();
    __vbaDerefAry1();
    iStack_30 = 0x48b1ac;
    __vbaStrCopy();
    __vbaStrCopy();
    __vbaAryUnlock();
    bVar14 = SCARRY4(iVar18,1);
    iVar18 = iVar18 + 1;
  } while (!bVar14);
  __vbaErrorOverflow();
  puVar7 = &stack0xffffffe4;
  puVar8 = &stack0xffffffe4;
  puVar9 = &stack0xffffffe4;
  DAT_0086d64c = 0x96;
  DAT_0086d648 = 100;
  _DAT_0086d644 = 200;
  DAT_0086d650 = 1;
  DAT_0086d640 = 0;
  _DAT_0086d654 = 0;
  DAT_0086d656 = 0;
  DAT_0086d65e = 0;
  DAT_0086d660 = 0;
  DAT_0086d662 = 0;
  DAT_0086d664 = 0;
  DAT_0086d666 = 0;
  DAT_0086d668 = 0;
  DAT_0086d66a = 0;
  DAT_0086d66c = 0;
  DAT_0086d66e = 0;
  DAT_0086d670 = 0;
  DAT_0086d67e = 0;
  _DAT_0086d672 = 0;
  DAT_0086d674 = 0;
  DAT_0086d676 = 0;
  DAT_0086d678 = 0;
  DAT_0086d67a = 0;
  DAT_0086d67c = 0;
  DAT_0086d658 = 0;
  DAT_0086d65a = 0;
  DAT_0086d65c = 0;
  DAT_0086c128 = 0;
  if ((DAT_0086e148 != 0) || ((short)puStack_14 != 0)) {
    uVar16 = 2;
    __vbaRedim(0x80,2,&DAT_0086c15c,2,1);
    uVar2 = DAT_0086c15c;
    piVar4 = (int *)FUN_00477387();
    *(int *)(extraout_ECX + 0x45c7f445) = extraout_ECX;
    *piVar4 = (int)(*piVar4 + (int)piVar4);
    *(char *)piVar4 = (char)*piVar4 + (char)piVar4;
    iVar18 = FUN_004773a8();
    while (iVar18 < 1) {
      if (SCARRY4(iVar18,1)) {
        __vbaErrorOverflow();
        goto LAB_0048b3bd;
      }
      uVar3 = __vbaI2I4();
      puVar10 = (undefined1 *)(uint)uVar3;
      puVar5 = (ushort *)__vbaDerefAry1();
      *puVar5 = uVar3;
    }
    __vbaErase();
    DAT_0086c12a = 0;
  }
  return;
LAB_0048b029:
  if (iVar18 < 0x27f) goto code_r0x0048b031;
  if (param_2 == 0) {
    return;
  }
  iVar18 = 1;
  do {
    if (0x165 < iVar18) {
      return;
    }
    if (param_1 != 0) {
      puStack_10 = (undefined1 *)DAT_00872920;
      puStack_14 = (undefined *)0x48b0bd;
      pcStack_c = (code *)iVar18;
      __vbaDerefAry1();
      pcStack_c = (code *)0x48b0c9;
      __vbaStrCopy();
    }
    puStack_10 = (undefined1 *)DAT_00872920;
    puStack_14 = (undefined *)0x48b0d9;
    pcStack_c = (code *)iVar18;
    __vbaDerefAry1();
    pcStack_c = (code *)0x48b0e5;
    __vbaStrCopy();
    bVar14 = SCARRY4(iVar18,1);
    iVar18 = iVar18 + 1;
  } while (!bVar14);
  goto LAB_0048b0ec;
code_r0x0048b031:
  if (param_1 != 0) {
    puStack_10 = (undefined1 *)DAT_00872918;
    puStack_14 = (undefined *)0x48b049;
    pcStack_c = (code *)iVar18;
    __vbaDerefAry1();
    pcStack_c = (code *)0x48b055;
    __vbaStrCopy();
  }
  puStack_10 = (undefined1 *)DAT_00872918;
  puStack_14 = (undefined *)0x48b065;
  pcStack_c = (code *)iVar18;
  __vbaDerefAry1();
  pcStack_c = (code *)0x48b071;
  __vbaStrCopy();
  bVar15 = SCARRY4(iVar18,1);
  iVar18 = iVar18 + 1;
  bVar14 = true;
  if (bVar15) goto LAB_0048af40;
  goto LAB_0048b029;
  while( true ) {
    piVar4 = (int *)0x48b3db;
    FUN_0057bc00(uVar16,uVar17);
    *extraout_ECX_00 = (int)(puVar10 + (uint)bVar12 + *extraout_ECX_00);
    puVar11 = puVar10 + (uint)((uVar2 & 0x400) != 0) * -2 + 1;
    out(*puVar10,extraout_DX);
    puVar10 = puVar11;
    if (*extraout_ECX_00 < 0) break;
LAB_0048b3bd:
    uVar17 = 0x48b3c9;
    iVar18 = FUN_004772f5();
    if (iVar18 != 0) {
      LOCK();
      *(int *)iVar18 = iVar18;
      UNLOCK();
      goto LAB_0048b422;
    }
    iVar18 = FUN_004fd48f();
    bVar12 = 0;
    if (iVar18 == 0) {
      in(0x83);
      bVar14 = (char)(unaff_BP + extraout_DH) == '\0';
      goto code_r0x0048b43a;
    }
  }
  DAT_832fa40a = DAT_832fa40a + (char)extraout_ECX_00;
  if ((*(byte *)(extraout_ECX_00 + 0x3c00000) & (byte)((ushort)extraout_DX >> 8)) != 0) {
    if ((DAT_0086ca8e == 0) && (DAT_0086d630 == 0)) {
      bVar14 = DAT_00874c38 == 0;
      if (!bVar14) {
LAB_0048b4e5:
        if (DAT_0086d89c == (int *)0x0) {
          FUN_004772d4(7);
          FUN_004d2535();
        }
        piVar4 = (int *)0x48b52a;
        __vbaObjSetAddref();
        uVar16 = 0x48b536;
        iVar18 = (**(code **)(*piVar4 + 0x10))();
        if (iVar18 < 0) {
          __vbaHresultCheckObj(iVar18,uVar16);
        }
        __vbaFreeObj();
        return;
      }
      uVar16 = FUN_004772d4(7);
      if (!bVar14) {
        LOCK();
        *extraout_ECX_01 = extraout_DL;
        UNLOCK();
        goto LAB_0048b4e5;
      }
      goto LAB_0048b475;
    }
    if ((short)puStack_14 == 0) {
      FUN_0048a83c();
      FUN_0048ac38();
      piVar4 = (int *)0x48b588;
      FUN_005e851f(0);
    }
    FUN_005e85c2();
    FUN_0048aa9c();
    FUN_005d4fb8();
    FUN_005d239f();
    FUN_005d246e();
    FUN_005cd3dd();
    DAT_0086d630 = 0;
    DAT_0086c118 = 0;
    uVar13 = DAT_0086d89c == (int *)0x0;
    if ((bool)uVar13) {
      FUN_004772d4();
      pcVar6 = (char *)FUN_004d0b12();
      if (!(bool)uVar13) goto LAB_0048b5db;
      puVar11[0x7dc94b27] = (char)puVar11[0x7dc94b27] >> 1;
      *pcVar6 = *pcVar6 + (char)pcVar6;
      uVar13 = *pcVar6 == '\0';
code_r0x0048b5f3:
      FUN_004772d4();
      func_0x00492fa9();
      if (!(bool)uVar13) goto LAB_0048b60b;
      puVar9 = &stack0xffffffe5;
    }
    else {
LAB_0048b5db:
      uVar13 = true;
      piVar4 = DAT_0086d89c;
      if (DAT_0086d89c == (int *)0x0) goto code_r0x0048b5f3;
LAB_0048b60b:
      iVar18 = (**(code **)(*DAT_0086d89c + 0x6f8))();
      if (iVar18 < 0) {
        __vbaHresultCheckObj();
      }
      iVar18 = (**(code **)(*piVar4 + 0x54))();
      if (-1 < iVar18) goto LAB_0048b689;
    }
    uVar16 = __vbaHresultCheckObj();
    *(undefined4 *)(puVar9 + -0x54) = uVar16;
LAB_0048b689:
    __vbaFreeStr();
    __vbaObjSetAddref();
    FUN_005d77f5();
    __vbaFreeObj();
    FUN_00489cd0();
    return;
  }
  uVar13 = DAT_00874c38 == 0;
  if ((bool)uVar13) {
    FUN_004772d4(7);
    iVar18 = func_0x00495319();
    if (!(bool)uVar13) goto LAB_0048b422;
    uVar16 = (**(code **)(iVar18 + -0x75))();
    puVar7 = &stack0xffffffe5;
    uVar13 = in(0x8b);
    iVar18 = CONCAT31((int3)((uint)uVar16 >> 8),uVar13);
    if ((unaff_EBX & 0x7f00) != 0) goto code_r0x0048b454;
  }
  else {
LAB_0048b422:
    bVar14 = true;
    if (DAT_0086d89c == (int *)0x0) {
code_r0x0048b43a:
      FUN_004772d4(7);
      if (bVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0048b454:
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    piVar4 = (int *)0x48b467;
    __vbaObjSetAddref();
    iVar18 = *piVar4;
  }
  uVar16 = (**(code **)(iVar18 + 0x10))();
  puVar8 = puVar7;
LAB_0048b475:
  *(undefined4 *)(puVar8 + -0x20) = uVar16;
  if (*(int *)(puVar8 + -0x20) < 0) {
    uVar16 = __vbaHresultCheckObj(*(undefined4 *)(puVar8 + -0x20),*(undefined4 *)(puVar8 + -0x1c));
    *(undefined4 *)(puVar8 + -0x38) = uVar16;
  }
  else {
    *(undefined4 *)(puVar8 + -0x38) = 0;
  }
  __vbaFreeObj();
  return;
}



// ==== FUN_0048b0f1 @ 0x48b0f1 (size=265) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0048b452) overlaps instruction at (ram,0x0048b451)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0048b0f1(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 *puVar5;
  char *pcVar6;
  int extraout_ECX;
  int *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 extraout_DL;
  char extraout_DH;
  undefined2 extraout_DX;
  uint unaff_EBX;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *unaff_ESI;
  undefined1 *puVar10;
  byte bVar11;
  undefined1 uVar12;
  bool bVar13;
  char unaff_retaddr;
  undefined4 uVar14;
  undefined4 uVar15;
  int iStack_2c;
  int iVar16;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_004019a8;
  FUN_0048af17();
  FUN_0056290a();
  if (DAT_0086e148 != 0) {
    __vbaStrCopy();
    FUN_005cde66();
    __vbaFreeStr();
  }
  iStack_2c = 0x5c;
  iVar16 = 0;
  do {
    if (iStack_2c < iVar16) {
      __vbaRedim(0x80,4,&DAT_0086d05c,3,1);
      __vbaAryUnlock();
      return;
    }
    __vbaAryLock();
    __vbaDerefAry1();
    iStack_2c = 0x48b1ac;
    __vbaStrCopy();
    __vbaStrCopy();
    __vbaAryUnlock();
    bVar13 = SCARRY4(iVar16,1);
    iVar16 = iVar16 + 1;
  } while (!bVar13);
  __vbaErrorOverflow();
  puVar7 = &stack0xffffffe8;
  puVar8 = &stack0xffffffe8;
  puVar9 = &stack0xffffffe8;
  DAT_0086d64c = 0x96;
  DAT_0086d648 = 100;
  _DAT_0086d644 = 200;
  DAT_0086d650 = 1;
  DAT_0086d640 = 0;
  _DAT_0086d654 = 0;
  DAT_0086d656 = 0;
  DAT_0086d65e = 0;
  DAT_0086d660 = 0;
  DAT_0086d662 = 0;
  DAT_0086d664 = 0;
  DAT_0086d666 = 0;
  DAT_0086d668 = 0;
  DAT_0086d66a = 0;
  DAT_0086d66c = 0;
  DAT_0086d66e = 0;
  DAT_0086d670 = 0;
  DAT_0086d67e = 0;
  _DAT_0086d672 = 0;
  DAT_0086d674 = 0;
  DAT_0086d676 = 0;
  DAT_0086d678 = 0;
  DAT_0086d67a = 0;
  DAT_0086d67c = 0;
  DAT_0086d658 = 0;
  DAT_0086d65a = 0;
  DAT_0086d65c = 0;
  DAT_0086c128 = 0;
  if ((DAT_0086e148 != 0) || ((short)puStack_10 != 0)) {
    uVar14 = 2;
    __vbaRedim(0x80,2,&DAT_0086c15c,2,1);
    uVar2 = DAT_0086c15c;
    piVar4 = (int *)FUN_00477387();
    *(int *)(extraout_ECX + 0x45c7f445) = extraout_ECX;
    *piVar4 = (int)(*piVar4 + (int)piVar4);
    *(char *)piVar4 = (char)*piVar4 + (char)piVar4;
    iVar16 = FUN_004773a8();
    while (iVar16 < 1) {
      if (SCARRY4(iVar16,1)) {
        __vbaErrorOverflow();
        goto LAB_0048b3bd;
      }
      uVar3 = __vbaI2I4();
      unaff_ESI = (undefined1 *)CONCAT22((short)((uint)unaff_ESI >> 0x10),uVar3);
      puVar5 = (undefined2 *)__vbaDerefAry1();
      *puVar5 = uVar3;
    }
    __vbaErase();
    DAT_0086c12a = 0;
  }
  return;
  while( true ) {
    piVar4 = (int *)0x48b3db;
    FUN_0057bc00(uVar14,uVar15);
    *extraout_ECX_00 = (int)(unaff_ESI + (uint)bVar11 + *extraout_ECX_00);
    puVar10 = unaff_ESI + (uint)((uVar2 & 0x400) != 0) * -2 + 1;
    out(*unaff_ESI,extraout_DX);
    unaff_ESI = puVar10;
    if (*extraout_ECX_00 < 0) break;
LAB_0048b3bd:
    uVar15 = 0x48b3c9;
    iVar16 = FUN_004772f5();
    if (iVar16 != 0) {
      LOCK();
      *(int *)iVar16 = iVar16;
      UNLOCK();
      goto LAB_0048b422;
    }
    iVar16 = FUN_004fd48f();
    bVar11 = 0;
    if (iVar16 == 0) {
      in(0x83);
      bVar13 = (char)(unaff_retaddr + extraout_DH) == '\0';
      goto code_r0x0048b43a;
    }
  }
  DAT_832fa40a = DAT_832fa40a + (char)extraout_ECX_00;
  if ((*(byte *)(extraout_ECX_00 + 0x3c00000) & (byte)((ushort)extraout_DX >> 8)) != 0) {
    if ((DAT_0086ca8e == 0) && (DAT_0086d630 == 0)) {
      bVar13 = DAT_00874c38 == 0;
      if (!bVar13) {
LAB_0048b4e5:
        if (DAT_0086d89c == (int *)0x0) {
          FUN_004772d4(7);
          FUN_004d2535();
        }
        piVar4 = (int *)0x48b52a;
        __vbaObjSetAddref();
        uVar14 = 0x48b536;
        iVar16 = (**(code **)(*piVar4 + 0x10))();
        if (iVar16 < 0) {
          __vbaHresultCheckObj(iVar16,uVar14);
        }
        __vbaFreeObj();
        return;
      }
      uVar14 = FUN_004772d4(7);
      if (!bVar13) {
        LOCK();
        *extraout_ECX_01 = extraout_DL;
        UNLOCK();
        goto LAB_0048b4e5;
      }
      goto LAB_0048b475;
    }
    if ((short)puStack_10 == 0) {
      FUN_0048a83c();
      FUN_0048ac38();
      piVar4 = (int *)0x48b588;
      FUN_005e851f(0);
    }
    FUN_005e85c2();
    FUN_0048aa9c();
    FUN_005d4fb8();
    FUN_005d239f();
    FUN_005d246e();
    FUN_005cd3dd();
    DAT_0086d630 = 0;
    DAT_0086c118 = 0;
    uVar12 = DAT_0086d89c == (int *)0x0;
    if ((bool)uVar12) {
      FUN_004772d4();
      pcVar6 = (char *)FUN_004d0b12();
      if (!(bool)uVar12) goto LAB_0048b5db;
      puVar10[0x7dc94b27] = (char)puVar10[0x7dc94b27] >> 1;
      *pcVar6 = *pcVar6 + (char)pcVar6;
      uVar12 = *pcVar6 == '\0';
code_r0x0048b5f3:
      FUN_004772d4();
      func_0x00492fa9();
      if (!(bool)uVar12) goto LAB_0048b60b;
      puVar9 = &stack0xffffffe9;
    }
    else {
LAB_0048b5db:
      uVar12 = true;
      piVar4 = DAT_0086d89c;
      if (DAT_0086d89c == (int *)0x0) goto code_r0x0048b5f3;
LAB_0048b60b:
      iVar16 = (**(code **)(*DAT_0086d89c + 0x6f8))();
      if (iVar16 < 0) {
        __vbaHresultCheckObj();
      }
      iVar16 = (**(code **)(*piVar4 + 0x54))();
      if (-1 < iVar16) goto LAB_0048b689;
    }
    uVar14 = __vbaHresultCheckObj();
    *(undefined4 *)(puVar9 + -0x54) = uVar14;
LAB_0048b689:
    __vbaFreeStr();
    __vbaObjSetAddref();
    FUN_005d77f5();
    __vbaFreeObj();
    FUN_00489cd0();
    return;
  }
  uVar12 = DAT_00874c38 == 0;
  if ((bool)uVar12) {
    FUN_004772d4(7);
    iVar16 = func_0x00495319();
    if (!(bool)uVar12) goto LAB_0048b422;
    uVar14 = (**(code **)(iVar16 + -0x75))();
    puVar7 = &stack0xffffffe9;
    uVar12 = in(0x8b);
    iVar16 = CONCAT31((int3)((uint)uVar14 >> 8),uVar12);
    if ((unaff_EBX & 0x7f00) != 0) goto code_r0x0048b454;
  }
  else {
LAB_0048b422:
    bVar13 = true;
    if (DAT_0086d89c == (int *)0x0) {
code_r0x0048b43a:
      FUN_004772d4(7);
      if (bVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0048b454:
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    piVar4 = (int *)0x48b467;
    __vbaObjSetAddref();
    iVar16 = *piVar4;
  }
  uVar14 = (**(code **)(iVar16 + 0x10))();
  puVar8 = puVar7;
LAB_0048b475:
  *(undefined4 *)(puVar8 + -0x20) = uVar14;
  if (*(int *)(puVar8 + -0x20) < 0) {
    uVar14 = __vbaHresultCheckObj(*(undefined4 *)(puVar8 + -0x20),*(undefined4 *)(puVar8 + -0x1c));
    *(undefined4 *)(puVar8 + -0x38) = uVar14;
  }
  else {
    *(undefined4 *)(puVar8 + -0x38) = 0;
  }
  __vbaFreeObj();
  return;
}



// ==== FUN_0048b214 @ 0x48b214 (size=423) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0048b452) overlaps instruction at (ram,0x0048b451)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0048b214(short param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined2 *puVar6;
  char *pcVar7;
  int extraout_ECX;
  int *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 extraout_DL;
  char extraout_DH;
  undefined2 extraout_DX;
  uint unaff_EBX;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *unaff_ESI;
  undefined1 *puVar11;
  byte bVar12;
  undefined1 uVar13;
  bool bVar14;
  char in_stack_00000014;
  undefined4 uVar15;
  undefined4 uVar16;
  
  puVar8 = &stack0xfffffffc;
  puVar9 = &stack0xfffffffc;
  puVar10 = &stack0xfffffffc;
  DAT_0086d64c = 0x96;
  DAT_0086d648 = 100;
  _DAT_0086d644 = 200;
  DAT_0086d650 = 1;
  DAT_0086d640 = 0;
  _DAT_0086d654 = 0;
  DAT_0086d656 = 0;
  DAT_0086d65e = 0;
  DAT_0086d660 = 0;
  DAT_0086d662 = 0;
  DAT_0086d664 = 0;
  DAT_0086d666 = 0;
  DAT_0086d668 = 0;
  DAT_0086d66a = 0;
  DAT_0086d66c = 0;
  DAT_0086d66e = 0;
  DAT_0086d670 = 0;
  DAT_0086d67e = 0;
  _DAT_0086d672 = 0;
  DAT_0086d674 = 0;
  DAT_0086d676 = 0;
  DAT_0086d678 = 0;
  DAT_0086d67a = 0;
  DAT_0086d67c = 0;
  DAT_0086d658 = 0;
  DAT_0086d65a = 0;
  DAT_0086d65c = 0;
  DAT_0086c128 = 0;
  if ((DAT_0086e148 != 0) || (param_1 != 0)) {
    uVar15 = 2;
    __vbaRedim(0x80,2,&DAT_0086c15c,2,1);
    uVar2 = DAT_0086c15c;
    piVar4 = (int *)FUN_00477387();
    *(int *)(extraout_ECX + 0x45c7f445) = extraout_ECX;
    *piVar4 = (int)(*piVar4 + (int)piVar4);
    *(char *)piVar4 = (char)*piVar4 + (char)piVar4;
    iVar5 = FUN_004773a8();
    while (iVar5 < 1) {
      if (SCARRY4(iVar5,1)) {
        __vbaErrorOverflow();
        goto LAB_0048b3bd;
      }
      uVar3 = __vbaI2I4();
      unaff_ESI = (undefined1 *)CONCAT22((short)((uint)unaff_ESI >> 0x10),uVar3);
      puVar6 = (undefined2 *)__vbaDerefAry1();
      *puVar6 = uVar3;
    }
    __vbaErase();
    DAT_0086c12a = 0;
  }
  return;
  while( true ) {
    piVar4 = (int *)0x48b3db;
    FUN_0057bc00(uVar15,uVar16);
    *extraout_ECX_00 = (int)(unaff_ESI + (uint)bVar12 + *extraout_ECX_00);
    puVar11 = unaff_ESI + (uint)((uVar2 & 0x400) != 0) * -2 + 1;
    out(*unaff_ESI,extraout_DX);
    unaff_ESI = puVar11;
    if (*extraout_ECX_00 < 0) break;
LAB_0048b3bd:
    uVar16 = 0x48b3c9;
    iVar5 = FUN_004772f5();
    if (iVar5 != 0) {
      LOCK();
      *(int *)iVar5 = iVar5;
      UNLOCK();
      goto LAB_0048b422;
    }
    iVar5 = FUN_004fd48f();
    bVar12 = 0;
    if (iVar5 == 0) {
      in(0x83);
      bVar14 = (char)(in_stack_00000014 + extraout_DH) == '\0';
      goto code_r0x0048b43a;
    }
  }
  DAT_832fa40a = DAT_832fa40a + (char)extraout_ECX_00;
  if ((*(byte *)(extraout_ECX_00 + 0x3c00000) & (byte)((ushort)extraout_DX >> 8)) != 0) {
    if ((DAT_0086ca8e == 0) && (DAT_0086d630 == 0)) {
      bVar14 = DAT_00874c38 == 0;
      if (!bVar14) {
LAB_0048b4e5:
        if (DAT_0086d89c == (int *)0x0) {
          FUN_004772d4(7);
          FUN_004d2535();
        }
        piVar4 = (int *)0x48b52a;
        __vbaObjSetAddref();
        uVar15 = 0x48b536;
        iVar5 = (**(code **)(*piVar4 + 0x10))();
        if (iVar5 < 0) {
          __vbaHresultCheckObj(iVar5,uVar15);
        }
        __vbaFreeObj();
        return;
      }
      uVar15 = FUN_004772d4(7);
      if (!bVar14) {
        LOCK();
        *extraout_ECX_01 = extraout_DL;
        UNLOCK();
        goto LAB_0048b4e5;
      }
      goto LAB_0048b475;
    }
    if (param_1 == 0) {
      FUN_0048a83c();
      FUN_0048ac38();
      piVar4 = (int *)0x48b588;
      FUN_005e851f(0);
    }
    FUN_005e85c2();
    FUN_0048aa9c();
    FUN_005d4fb8();
    FUN_005d239f();
    FUN_005d246e();
    FUN_005cd3dd();
    DAT_0086d630 = 0;
    DAT_0086c118 = 0;
    uVar13 = DAT_0086d89c == (int *)0x0;
    if ((bool)uVar13) {
      FUN_004772d4();
      pcVar7 = (char *)FUN_004d0b12();
      if (!(bool)uVar13) goto LAB_0048b5db;
      puVar11[0x7dc94b27] = (char)puVar11[0x7dc94b27] >> 1;
      *pcVar7 = *pcVar7 + (char)pcVar7;
      uVar13 = *pcVar7 == '\0';
code_r0x0048b5f3:
      FUN_004772d4();
      func_0x00492fa9();
      if (!(bool)uVar13) goto LAB_0048b60b;
      puVar10 = &stack0xfffffffd;
    }
    else {
LAB_0048b5db:
      uVar13 = true;
      piVar4 = DAT_0086d89c;
      if (DAT_0086d89c == (int *)0x0) goto code_r0x0048b5f3;
LAB_0048b60b:
      iVar5 = (**(code **)(*DAT_0086d89c + 0x6f8))();
      if (iVar5 < 0) {
        __vbaHresultCheckObj();
      }
      iVar5 = (**(code **)(*piVar4 + 0x54))();
      if (-1 < iVar5) goto LAB_0048b689;
    }
    uVar15 = __vbaHresultCheckObj();
    *(undefined4 *)(puVar10 + -0x54) = uVar15;
LAB_0048b689:
    __vbaFreeStr();
    __vbaObjSetAddref();
    FUN_005d77f5();
    __vbaFreeObj();
    FUN_00489cd0();
    return;
  }
  uVar13 = DAT_00874c38 == 0;
  if ((bool)uVar13) {
    FUN_004772d4(7);
    iVar5 = func_0x00495319();
    if (!(bool)uVar13) goto LAB_0048b422;
    uVar15 = (**(code **)(iVar5 + -0x75))();
    puVar8 = &stack0xfffffffd;
    uVar13 = in(0x8b);
    iVar5 = CONCAT31((int3)((uint)uVar15 >> 8),uVar13);
    if ((unaff_EBX & 0x7f00) != 0) goto code_r0x0048b454;
  }
  else {
LAB_0048b422:
    bVar14 = true;
    if (DAT_0086d89c == (int *)0x0) {
code_r0x0048b43a:
      FUN_004772d4(7);
      if (bVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0048b454:
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    piVar4 = (int *)0x48b467;
    __vbaObjSetAddref();
    iVar5 = *piVar4;
  }
  uVar15 = (**(code **)(iVar5 + 0x10))();
  puVar9 = puVar8;
LAB_0048b475:
  *(undefined4 *)(puVar9 + -0x20) = uVar15;
  if (*(int *)(puVar9 + -0x20) < 0) {
    uVar15 = __vbaHresultCheckObj(*(undefined4 *)(puVar9 + -0x20),*(undefined4 *)(puVar9 + -0x1c));
    *(undefined4 *)(puVar9 + -0x38) = uVar15;
  }
  else {
    *(undefined4 *)(puVar9 + -0x38) = 0;
  }
  __vbaFreeObj();
  return;
}



// ==== FUN_0048b3bb @ 0x48b3bb (size=740) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0048b452) overlaps instruction at (ram,0x0048b451)
    */

void FUN_0048b3bb(void)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  int *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 extraout_DL;
  char extraout_DH;
  undefined2 extraout_DX;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *puVar4;
  ushort in_CS;
  byte bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined4 in_stack_ffffffec;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  
  uVar12 = 0x44;
  do {
    puVar4 = unaff_ESI;
    uVar9 = 0x1f;
    uVar8 = 0x48b3c9;
    iVar2 = FUN_004772f5(0x1f,0x8aa50);
    if (iVar2 != 0) {
      LOCK();
      *(int *)iVar2 = iVar2;
      UNLOCK();
      goto LAB_0048b422;
    }
    uVar10 = 0x48b3d2;
    iVar2 = FUN_004fd48f();
    bVar5 = 0;
    if (iVar2 == 0) {
      in(0x83);
      pcVar3 = (char *)(unaff_EBP + 0x18);
      *pcVar3 = *pcVar3 + extraout_DH;
      bVar7 = *pcVar3 == '\0';
      goto code_r0x0048b43a;
    }
    FUN_0057bc00(in_stack_ffffffec,uVar8,uVar9,uVar10,uVar12);
    *extraout_ECX = (int)(puVar4 + (uint)bVar5 + *extraout_ECX);
    out(*puVar4,extraout_DX);
    unaff_ESI = puVar4 + 1;
    uVar12 = unaff_EBX;
  } while (-1 < *extraout_ECX);
  DAT_832fa40a = DAT_832fa40a + (char)extraout_ECX;
  if ((*(byte *)(extraout_ECX + 0x3c00000) & (byte)((ushort)extraout_DX >> 8)) != 0) {
    if ((DAT_0086ca8e == 0) && (DAT_0086d630 == 0)) {
      bVar7 = DAT_00874c38 == 0;
      if (!bVar7) {
LAB_0048b4e5:
        *(int **)(unaff_EBP + -0x3c) = &DAT_00874c38;
        *(undefined4 *)(unaff_EBP + -0x1c) = **(undefined4 **)(unaff_EBP + -0x3c);
        if (DAT_0086d89c == 0) {
          puVar11 = &DAT_0086d89c;
          FUN_004772d4(7,0x860b9);
          FUN_004d2535(puVar11);
        }
        *(int **)(unaff_EBP + -0x40) = &DAT_0086d89c;
        uVar8 = __vbaObjSetAddref(unaff_EBP + -0x18,**(undefined4 **)(unaff_EBP + -0x40));
        uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x10))
                          (*(undefined4 *)(unaff_EBP + -0x1c),uVar8);
        *(undefined4 *)(unaff_EBP + -0x20) = uVar8;
        if (*(int *)(unaff_EBP + -0x20) < 0) {
          uVar8 = __vbaHresultCheckObj
                            (*(undefined4 *)(unaff_EBP + -0x20),*(undefined4 *)(unaff_EBP + -0x1c),
                             &DAT_00422c3c,0x10);
          *(undefined4 *)(unaff_EBP + -0x44) = uVar8;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x44) = 0;
        }
        __vbaFreeObj();
        return;
      }
      uVar8 = FUN_004772d4(7,0xaa449);
      if (!bVar7) {
        LOCK();
        *extraout_ECX_00 = extraout_DL;
        UNLOCK();
        goto LAB_0048b4e5;
      }
      goto LAB_0048b475;
    }
    if (*(short *)(unaff_EBP + 8) == 0) {
      unaff_EBX = 0xffffffff;
      FUN_0048a83c();
      FUN_0048ac38();
      FUN_005e851f(0);
    }
    FUN_005e85c2(0);
    FUN_0048aa9c(unaff_EBX);
    FUN_005d4fb8();
    FUN_005d239f();
    FUN_005d246e();
    FUN_005cd3dd();
    DAT_0086d630 = 0;
    DAT_0086c118 = 0;
    uVar6 = DAT_0086d89c == 0;
    if ((bool)uVar6) {
      FUN_004772d4();
      pcVar3 = (char *)FUN_004d0b12();
      if (!(bool)uVar6) goto LAB_0048b5db;
      puVar4[0x7dc94b28] = (char)puVar4[0x7dc94b28] >> 1;
      *pcVar3 = *pcVar3 + (char)pcVar3;
      uVar6 = *pcVar3 == '\0';
code_r0x0048b5f3:
      FUN_004772d4();
      func_0x00492fa9();
      if (!(bool)uVar6) goto LAB_0048b60b;
      unaff_EBP = unaff_EBP + 1;
    }
    else {
LAB_0048b5db:
      *(int **)(unaff_EBP + -0x48) = &DAT_0086d89c;
      *(undefined4 *)(unaff_EBP + -0x24) = **(undefined4 **)(unaff_EBP + -0x48);
      uVar6 = true;
      if (DAT_0086d89c == 0) goto code_r0x0048b5f3;
LAB_0048b60b:
      *(int **)(unaff_EBP + -0x4c) = &DAT_0086d89c;
      *(undefined4 *)(unaff_EBP + -0x1c) = **(undefined4 **)(unaff_EBP + -0x4c);
      uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x6f8))();
      *(undefined4 *)(unaff_EBP + -0x20) = uVar8;
      if (*(int *)(unaff_EBP + -0x20) < 0) {
        uVar8 = __vbaHresultCheckObj();
        *(undefined4 *)(unaff_EBP + -0x50) = uVar8;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x50) = 0;
      }
      uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x54))();
      *(undefined4 *)(unaff_EBP + -0x28) = uVar8;
      if (-1 < *(int *)(unaff_EBP + -0x28)) {
        *(undefined4 *)(unaff_EBP + -0x54) = 0;
        goto LAB_0048b689;
      }
    }
    uVar8 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x54) = uVar8;
LAB_0048b689:
    __vbaFreeStr();
    __vbaObjSetAddref();
    FUN_005d77f5();
    __vbaFreeObj();
    FUN_00489cd0();
    return;
  }
  uVar6 = DAT_00874c38 == 0;
  if ((bool)uVar6) {
    puVar11 = &DAT_00874c38;
    FUN_004772d4(7,0xaa48e);
    iVar2 = func_0x00495319(puVar11);
    if (!(bool)uVar6) goto LAB_0048b422;
    puVar11 = (undefined4 *)(uint)in_CS;
    uVar8 = (**(code **)(iVar2 + -0x75))(puVar11);
    unaff_EBP = unaff_EBP + 1;
    uVar6 = in(0x8b);
    iVar2 = CONCAT31((int3)((uint)uVar8 >> 8),uVar6);
    if ((unaff_EBX & 0x7f00) != 0) goto code_r0x0048b454;
  }
  else {
LAB_0048b422:
    *(int **)(unaff_EBP + -0x30) = &DAT_00874c38;
    *(undefined4 *)(unaff_EBP + -0x1c) = **(undefined4 **)(unaff_EBP + -0x30);
    bVar7 = true;
    if (DAT_0086d89c == 0) {
code_r0x0048b43a:
      puVar11 = &DAT_0086d89c;
      FUN_004772d4(7,0x861fe);
      if (bVar7) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0048b454:
      pcVar1 = (code *)swi(3);
      (*pcVar1)(puVar11);
      return;
    }
    *(int **)(unaff_EBP + -0x34) = &DAT_0086d89c;
    __vbaObjSetAddref(unaff_EBP + -0x18,**(undefined4 **)(unaff_EBP + -0x34));
    iVar2 = **(int **)(unaff_EBP + -0x1c);
  }
  uVar8 = (**(code **)(iVar2 + 0x10))();
LAB_0048b475:
  *(undefined4 *)(unaff_EBP + -0x20) = uVar8;
  if (*(int *)(unaff_EBP + -0x20) < 0) {
    uVar8 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x20),*(undefined4 *)(unaff_EBP + -0x1c),
                       &DAT_00422c3c,0x10);
    *(undefined4 *)(unaff_EBP + -0x38) = uVar8;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x38) = 0;
  }
  __vbaFreeObj();
  return;
}



// ==== FUN_0048b6e4 @ 0x48b6e4 (size=46) ====

void FUN_0048b6e4(void)

{
  undefined4 unaff_EBP;
  undefined4 uVar1;
  undefined4 in_stack_fffffff8;
  
  if (DAT_0086d77c == 1) {
    in_stack_fffffff8 = 0;
    FUN_005b5375(0);
  }
  uVar1 = 0;
  FUN_006a8718(0);
  FUN_005ce1de();
  FUN_005e8157(uVar1,in_stack_fffffff8,unaff_EBP);
  DAT_0086d6a8 = 0xffff;
  return;
}



// ==== FUN_0048b712 @ 0x48b712 (size=67) ====

/* WARNING: Instruction at (ram,0x0048b72e) overlaps instruction at (ram,0x0048b72d)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0048b712(void)

{
  char *pcVar1;
  int iVar2;
  char extraout_CH;
  int extraout_ECX;
  int iVar3;
  char cVar4;
  undefined4 unaff_EBX;
  int unaff_EDI;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x1f;
  pcVar1 = (char *)FUN_004772f5(0x1f,0x8aef7,0x48);
  if (pcVar1 != (char *)0x0) {
    cVar4 = (char)pcVar1;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + cVar4;
    *pcVar1 = *pcVar1 + 