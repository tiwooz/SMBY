// SMBX-38A Decompilation Dump: core_subsystems.c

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



// ==== FUN_00655d8f @ 0x655d8f (size=51) ====

/* WARNING: Instruction at (ram,0x00655d6c) overlaps instruction at (ram,0x00655d6a)
    */

void FUN_00655d8f(void)

{
  code *pcVar1;
  int iVar2;
  int extraout_EDX;
  int iVar3;
  int unaff_EBP;
  undefined2 in_CS;
  
  iVar2 = FUN_004772f5(0x1e,0x253d1e,0xa4);
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00655d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x7e))();
    return;
  }
  iVar2 = FUN_006897c6();
  if (iVar2 == 0) {
    iVar2 = FUN_0070bb0d();
    iVar3 = unaff_EBP;
    if (iVar2 == 0) {
      func_0x006d9074();
      *(undefined2 *)(extraout_EDX + -0x33f71457) = in_CS;
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else {
    iVar3 = unaff_EBP + 1;
    *(int *)(*(int *)(unaff_EBP + -0x27) + 0x14) = iVar2;
  }
  *(undefined4 *)(iVar3 + -0x28) = 0;
  __vbaAryUnlock(iVar3 + -0x24);
  __vbaAryUnlock(iVar3 + -0x24);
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



// ==== FUN_0070bb0d @ 0x70bb0d (size=60) ====

void FUN_0070bb0d(void)

{
  int unaff_EBP;
  
  *(undefined1 **)(unaff_EBP + -0xc) = &stack0xfffffff4;
  *(undefined **)(unaff_EBP + -8) = &DAT_00408e38;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  (**(code **)(**(int **)(unaff_EBP + 8) + 4))(*(undefined4 *)(unaff_EBP + 8));
  **(undefined4 **)(unaff_EBP + 0xc) = 0;
  __vbaObjSetAddref(unaff_EBP + -0x18,*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x6c));
  return;
}



// ==== FUN_005b05e6 @ 0x5b05e6 (size=2818) ====
// DECOMPILATION FAILED: Exception while decompiling 005b05e6: process: timeout



// ==== FUN_005d9249 @ 0x5d9249 (size=160) ====

void FUN_005d9249(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00404590;
  puStack_24 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)*param_3;
  puStack_2c = (undefined4 *)0x5d9282;
  sVar1 = __vbaObjIs();
  if (sVar1 == 0) {
    puStack_24 = (undefined4 *)&DAT_00429668;
    puStack_28 = (undefined4 *)0x0;
    puStack_2c = (undefined4 *)0x5d9295;
    puStack_24 = (undefined4 *)__vbaCastObj();
    puStack_28 = param_3;
    puStack_2c = (undefined4 *)0x5d929e;
    __vbaObjSet();
  }
  puStack_24 = param_3;
  puStack_28 = (undefined4 *)0x0;
  puStack_2c = &uStack_30;
  uStack_30 = 0;
  uStack_34 = 0xffffffff;
  uVar9 = 1;
  uVar8 = 1;
  uVar7 = 0x15;
  uVar6 = 0;
  uVar5 = 0xfffffffd;
  uVar4 = 0xfffffffe;
  uVar3 = 0xfffffffe;
  uVar2 = __vbaObjSetAddref(&uStack_34,DAT_0086d0e0);
  D3DXCreateTextureFromFileInMemoryEx
            (uVar2,param_1,param_2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  puStack_24 = (undefined4 *)0x5d92dc;
  __vbaFreeObj();
  puStack_24 = (undefined4 *)0x5d92e1;
  rtcDoEvents();
  return;
}



// ==== FUN_008184bd @ 0x8184bd (size=235) ====

void FUN_008184bd(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 uVar3;
  
  *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(in_EAX + 0x18c);
  *(undefined4 *)(unaff_EBP + -0x44) = 8;
  FUN_00477271();
  uVar3 = 0x68030009;
  uVar2 = *(undefined4 *)(unaff_EBP + 8);
  uVar1 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x318))(uVar2,0x68030009);
  uVar1 = __vbaObjSet(unaff_EBP + -0x34,uVar1);
  __vbaLateIdSt(uVar1,uVar2,uVar3);
  __vbaFreeObj();
  FUN_005cf373();
  uVar2 = (**(code **)(**(int **)(unaff_EBP + 8) + 0xd8))();
  *(undefined4 *)(unaff_EBP + -0x5c) = uVar2;
  if (*(int *)(unaff_EBP + -0x5c) < 0) {
    uVar2 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0x5c),*(undefined4 *)(unaff_EBP + 8),
                       &DAT_0042dc84);
    *(undefined4 *)(unaff_EBP + -100) = uVar2;
  }
  else {
    *(undefined4 *)(unaff_EBP + -100) = 0;
  }
  uVar2 = FUN_00570057(*(undefined4 *)(unaff_EBP + -0x58));
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x188) = uVar2;
  if (*(int *)(*(int *)(unaff_EBP + 8) + 0x188) != 0) {
    D3DXGetImageInfoFromFileW(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18c),unaff_EBP + -0x30);
  }
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x194) = *(undefined4 *)(unaff_EBP + -0x30);
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x198) = *(undefined4 *)(unaff_EBP + -0x2c);
  *(undefined2 *)(unaff_EBP + -0x14) = 0xffff;
  return;
}



// ==== FUN_005ea40f @ 0x5ea40f (size=624) ====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ea40f(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                 float *param_5,float *param_6,float *param_7,undefined4 param_8)

{
  short sVar1;
  int iVar2;
  undefined *puVar3;
  bool bVar4;
  ushort uVar5;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [8];
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [12];
  undefined4 uStack_a0;
  int iStack_9c;
  float *pfStack_98;
  float *pfStack_94;
  undefined1 *puStack_90;
  float *pfStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  float *pfStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  float *pfStack_74;
  undefined1 *puStack_70;
  undefined1 *puStack_6c;
  undefined1 *puStack_68;
  undefined1 **ppuStack_64;
  undefined1 **ppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  float *pfStack_40;
  undefined *puStack_3c;
  float *pfStack_38;
  float *pfStack_34;
  undefined1 *puStack_30;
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
  puStack_14 = &DAT_00404a80;
  uStack_10 = 0;
  uStack_c = 0;
  puStack_30 = (undefined1 *)0x1;
  pfStack_34 = (float *)0x5ea454;
  __vbaOnError();
  puStack_30 = (undefined1 *)0x0;
  pfStack_34 = (float *)*param_1;
  pfStack_38 = (float *)0x5ea460;
  sVar1 = __vbaObjIs();
  if (sVar1 == 0) {
    puStack_30 = auStack_ec;
    pfStack_34 = DAT_0086d214;
    pfStack_38 = (float *)0x5ea483;
    iVar2 = (**(code **)((int)*DAT_0086d214 + 0x10))();
    uVar5 = 0;
    if (iVar2 < 0) {
      pfStack_38 = (float *)0x10;
      puStack_3c = &DAT_00426960;
      pfStack_40 = DAT_0086d214;
      uStack_48 = 0x5ea4ac;
      iStack_44 = iVar2;
      __vbaHresultCheckObj();
    }
    *param_7 = _DAT_0086d290 + *param_7;
    bVar4 = (uVar5 & 0xd) == 0;
    do {
      do {
        if (!bVar4) {
          __vbaFPException();
          return;
        }
        param_7[1] = _DAT_0086d294 + param_7[1];
        bVar4 = (uVar5 & 0xd) == 0;
      } while (!bVar4);
      pfStack_34 = param_7;
      bVar4 = (uVar5 & 0xd) == 0;
    } while (!bVar4);
    pfStack_40 = param_5;
    iStack_44 = param_4;
    uStack_48 = 0;
    puStack_4c = auStack_f4;
    puStack_50 = auStack_ac;
    uStack_54 = 0x5ea528;
    puStack_3c = (undefined *)-*param_6;
    D3DXMatrixTransformation2D();
    uStack_54 = *param_2;
    uStack_58 = 0;
    uStack_5c = 0;
    ppuStack_60 = &puStack_6c;
    ppuStack_64 = (undefined1 **)0x5ea546;
    D3DXMatrixTranslation();
    ppuStack_64 = &puStack_6c;
    puStack_68 = auStack_ac;
    puStack_6c = auStack_ac;
    puStack_70 = (undefined1 *)0x5ea55d;
    D3DXMatrixMultiply();
    puStack_70 = auStack_ac;
    pfStack_74 = DAT_0086d214;
    uStack_78 = 0x5ea574;
    iStack_84 = (**(code **)((int)*DAT_0086d214 + 0x14))();
    if (iStack_84 < 0) {
      uStack_78 = 0x14;
      puStack_7c = &DAT_00426960;
      pfStack_80 = DAT_0086d214;
      uStack_88 = 0x5ea59d;
      __vbaHresultCheckObj();
    }
    uStack_78 = param_8;
    puStack_7c = &stack0xffffffd4;
    pfStack_80 = (float *)&stack0xffffffd4;
    iStack_84 = param_3;
    uStack_88 = *param_1;
    pfStack_8c = (float *)auStack_f8;
    puStack_90 = (undefined1 *)0x5ea5cb;
    uStack_88 = __vbaObjSetAddref();
    pfStack_8c = DAT_0086d214;
    puStack_90 = (undefined1 *)0x5ea5dc;
    iVar2 = (**(code **)((int)*DAT_0086d214 + 0x24))();
    if (iVar2 < 0) {
      puStack_90 = (undefined1 *)0x24;
      pfStack_94 = (float *)&DAT_00426960;
      pfStack_98 = DAT_0086d214;
      uStack_a0 = 0x5ea605;
      iStack_9c = iVar2;
      __vbaHresultCheckObj();
    }
    puStack_90 = (undefined1 *)0x5ea61f;
    __vbaFreeObj();
    puStack_90 = auStack_ec;
    pfStack_94 = DAT_0086d214;
    pfStack_98 = (float *)0x5ea636;
    puVar3 = (undefined *)(**(code **)((int)*DAT_0086d214 + 0x14))();
    if ((int)puVar3 < 0) {
      puStack_30 = (undefined1 *)0x14;
      pfStack_34 = (float *)&DAT_00426960;
      pfStack_38 = DAT_0086d214;
      pfStack_40 = (float *)0x5ea65f;
      puStack_3c = puVar3;
      __vbaHresultCheckObj();
    }
  }
  puStack_30 = (undefined1 *)0x5ea673;
  __vbaExitProc();
  return;
}



// ==== FUN_005eaf86 @ 0x5eaf86 (size=547) ====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eaf86(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined *puVar2;
  ushort uVar3;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [8];
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [4];
  undefined4 uStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined *puStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined1 *puStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  undefined *puStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined1 *puStack_6c;
  undefined1 *puStack_68;
  undefined1 **ppuStack_64;
  undefined1 **ppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 *puStack_30;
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
  puStack_14 = &DAT_00404b08;
  uStack_10 = 0;
  uStack_c = 0;
  puStack_30 = (undefined1 *)0x1;
  piStack_34 = (int *)0x5eafcb;
  __vbaOnError();
  puStack_30 = auStack_ec;
  piStack_34 = DAT_0086d214;
  uStack_38 = 0x5eafe2;
  iVar1 = (**(code **)(*DAT_0086d214 + 0x10))();
  uVar3 = 0;
  if (iVar1 < 0) {
    uStack_38 = 0x10;
    puStack_3c = &DAT_00426960;
    piStack_40 = DAT_0086d214;
    uStack_48 = 0x5eb00b;
    iStack_44 = iVar1;
    __vbaHresultCheckObj();
  }
  uStack_38 = param_6;
  if ((uVar3 & 0xd) != 0) {
    __vbaFPException();
    return;
  }
  piStack_40 = (int *)param_4;
  iStack_44 = param_3;
  uStack_48 = 0;
  puStack_4c = auStack_f4;
  puStack_50 = auStack_ac;
  uStack_54 = 0x5eb051;
  puStack_3c = (undefined *)-*param_5;
  D3DXMatrixTransformation2D();
  uStack_54 = _DAT_0086d2bc;
  uStack_58 = 0;
  uStack_5c = 0;
  ppuStack_60 = &puStack_6c;
  ppuStack_64 = (undefined1 **)0x5eb070;
  D3DXMatrixTranslation();
  ppuStack_64 = &puStack_6c;
  puStack_68 = auStack_ac;
  puStack_6c = auStack_ac;
  puStack_70 = (undefined1 *)0x5eb087;
  D3DXMatrixMultiply();
  puStack_70 = auStack_ac;
  piStack_74 = DAT_0086d214;
  uStack_78 = 0x5eb09e;
  iStack_84 = (**(code **)(*DAT_0086d214 + 0x14))();
  if (iStack_84 < 0) {
    uStack_78 = 0x14;
    puStack_7c = &DAT_00426960;
    piStack_80 = DAT_0086d214;
    uStack_88 = 0x5eb0c7;
    __vbaHresultCheckObj();
  }
  uStack_78 = param_7;
  puStack_7c = &stack0xffffffd4;
  piStack_80 = (int *)&stack0xffffffd4;
  iStack_84 = param_2;
  uStack_88 = *param_1;
  piStack_8c = (int *)auStack_f8;
  puStack_90 = (undefined1 *)0x5eb0f5;
  uStack_88 = __vbaObjSetAddref();
  piStack_8c = DAT_0086d214;
  puStack_90 = (undefined1 *)0x5eb106;
  puVar2 = (undefined *)(**(code **)(*DAT_0086d214 + 0x24))();
  if ((int)puVar2 < 0) {
    puStack_90 = (undefined1 *)0x24;
    piStack_94 = (int *)&DAT_00426960;
    piStack_98 = DAT_0086d214;
    piStack_a0 = (int *)0x5eb12f;
    puStack_9c = puVar2;
    __vbaHresultCheckObj();
  }
  puStack_90 = (undefined1 *)0x5eb149;
  __vbaFreeObj();
  puStack_90 = auStack_ec;
  piStack_94 = DAT_0086d214;
  piStack_98 = (int *)0x5eb160;
  iVar1 = (**(code **)(*DAT_0086d214 + 0x14))();
  if (iVar1 < 0) {
    piStack_98 = (int *)0x14;
    puStack_9c = &DAT_00426960;
    piStack_a0 = DAT_0086d214;
    uStack_a8 = 0x5eb189;
    iStack_a4 = iVar1;
    __vbaHresultCheckObj();
  }
  piStack_98 = (int *)0x5eb19d;
  __vbaExitProc();
  return;
}



// ==== FUN_005eb1c8 @ 0x5eb1c8 (size=293) ====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eb1c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  undefined1 auStack_84 [48];
  undefined4 uStack_54;
  int iStack_50;
  int *piStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined1 *puStack_3c;
  undefined *puStack_38;
  int iStack_34;
  int *piStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = (undefined1 *)0x5eb1d5;
  __vbaChkstk();
  puStack_8 = auStack_84;
  piStack_c = DAT_0086d214;
  uStack_10 = 0x5eb1e9;
  puStack_1c = (undefined4 *)(**(code **)(*DAT_0086d214 + 0x10))();
  if ((int)puStack_1c < 0) {
    uStack_10 = 0x10;
    puStack_14 = &DAT_00426960;
    piStack_18 = DAT_0086d214;
    puStack_20 = (undefined4 *)0x5eb212;
    __vbaHresultCheckObj();
  }
  uStack_44 = 0x3f800000;
  piStack_30 = (int *)0x3f800000;
  puStack_8 = (undefined1 *)0x3f800000;
  uStack_10 = _DAT_0086d2bc;
  puStack_14 = (undefined *)0x0;
  piStack_18 = (int *)0x0;
  puStack_1c = &uStack_44;
  puStack_20 = (undefined4 *)0x5eb254;
  D3DXMatrixTranslation();
  puStack_20 = &uStack_44;
  piStack_24 = DAT_0086d214;
  uStack_28 = 0x5eb268;
  iStack_34 = (**(code **)(*DAT_0086d214 + 0x14))();
  if (iStack_34 < 0) {
    uStack_28 = 0x14;
    puStack_2c = &DAT_00426960;
    piStack_30 = DAT_0086d214;
    puStack_38 = &UNK_005eb291;
    __vbaHresultCheckObj();
  }
  uStack_28 = param_5;
  puStack_2c = (undefined *)*param_4;
  piStack_30 = (int *)param_3;
  iStack_34 = param_2;
  puStack_38 = (undefined *)param_1;
  puStack_3c = (undefined1 *)0x5eb2b6;
  FUN_005eb306();
  puStack_3c = auStack_84;
  piStack_40 = DAT_0086d214;
  uStack_44 = 0x5eb2ca;
  iStack_50 = (**(code **)(*DAT_0086d214 + 0x14))();
  if (iStack_50 < 0) {
    uStack_44 = 0x14;
    puStack_48 = &DAT_00426960;
    piStack_4c = DAT_0086d214;
    uStack_54 = 0x5eb2f3;
    __vbaHresultCheckObj();
  }
  return;
}



// ==== FUN_005d9579 @ 0x5d9579 (size=514) ====

/* WARNING: Instruction at (ram,0x005d982e) overlaps instruction at (ram,0x005d982d)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x005d98c2) */
/* WARNING: Removing unreachable block (ram,0x005d966d) */
/* WARNING: Removing unreachable block (ram,0x005d9835) */
/* WARNING: Removing unreachable block (ram,0x005d9703) */
/* WARNING: Removing unreachable block (ram,0x005d9709) */

undefined4 FUN_005d9579(void)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 extraout_var;
  undefined4 extraout_ECX;
  byte *unaff_EBX;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *unaff_EBP;
  uint *puVar12;
  uint *puVar13;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  int in_GS_OFFSET;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 in_stack_0000003c;
  undefined3 uStack00000040;
  undefined1 uStack00000043;
  undefined4 in_stack_00000044;
  undefined4 in_stack_ffffffc4;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  uVar16 = 0x38;
  uVar15 = 0x1dd076;
  uVar14 = 0x1f;
  iVar3 = FUN_004772f5(0x1f,0x1dd076,0x38);
  if (iVar3 == 0) {
    iVar3 = func_0x00585308();
    if (iVar3 == 0) {
      (**(code **)(*unaff_EBX - 1))();
      uVar14 = __vbaObjSetAddref(unaff_EBP + -6,in_stack_ffffffc4);
      D3DXCreateFontW(uVar14);
    }
    else {
      while (iVar3 = FUN_0069fa10(), iVar3 != 0) {
        iVar3 = FUN_006b4024(uVar14,uVar15,uVar16);
        if (iVar3 == 0) {
          in_stack_00000044 = 0x5d95b0;
          iVar3 = FUN_00477292();
          if (0 < iVar3) {
            unaff_EBP[-9] = unaff_EBP[2];
            unaff_EBP[-0xb] = 0x4008;
            in_stack_00000044 = 2;
            _uStack00000040 = unaff_EBP + -0xb;
            in_stack_0000003c = 0x5d95d0;
            rtcDir();
            in_stack_00000044 = 0x5d95da;
            __vbaStrMove();
            in_stack_00000044 = 0x5d95e0;
            iVar3 = FUN_00477292();
            *(ushort *)(unaff_EBP + -0xd) = -(ushort)(0 < iVar3);
            in_stack_00000044 = 0x5d95f5;
            __vbaFreeStr();
            if ((short)unaff_EBP[-0xd] != 0) {
              in_stack_00000044 = 0;
              _uStack00000040 = (uint *)0x10;
              in_stack_0000003c = *(undefined4 *)unaff_EBP[2];
              in_stack_0000003c = __vbaStrToAnsi();
              uVar4 = api_oleaut32_AddFontResourceExA();
              unaff_EBP[-0xc] = uVar4;
              __vbaSetSystemError();
              uVar4 = unaff_EBP[2];
              __vbaStrToUnicode(uVar4,unaff_EBP[-7]);
              *(ushort *)(unaff_EBP + -0xd) = -(ushort)(0 < (int)unaff_EBP[-0xc]);
              __vbaFreeStr();
              if ((short)unaff_EBP[-0xd] != 0) {
                unaff_EBP[-0xc] = *(uint *)(DAT_0086d5d4 + 8);
                unaff_EBP[-0xd] = 0;
                uVar14 = 0xfeb;
                unaff_EBP[-0x11] = 0;
                if (unaff_EBP[-0xc] != 0) {
                  uVar14 = *(undefined4 *)(DAT_0086d5d4 + 8);
                  uVar4 = 0x5d968e;
                  iVar3 = FUN_00477387(uVar14);
                  puVar12 = (uint *)(*unaff_EBP - 1);
                  if (SCARRY4(iVar3,1)) {
                    *unaff_EBP = (uint)FUN_005d97d9;
                    __vbaErrorOverflow();
                    puVar13 = unaff_EBP + 1;
                    unaff_EBP[1] = (uint)puVar12;
                    *unaff_EBP = 0x24;
                    *unaff_EBP = 0x5d97e4;
                    __vbaChkstk();
                    if (unaff_EBP[3] == 0) {
                      *unaff_EBP = (uint)(unaff_EBP + -3);
                      puVar5 = (undefined4 *)*unaff_EBP;
                      *puVar5 = *(undefined4 *)(DAT_0086d5d4 + 0xc);
                      unaff_EBP[-4] = 0;
                      *unaff_EBP = 0xfeb;
                      unaff_EBP[-8] = 0;
                      uVar4 = (int)puVar5 - 1;
                      uVar6 = (undefined2)(*unaff_EBP >> 0x10);
                      *unaff_EBP = (uint)(in_NT & 1) * 0x4000 |
                                   (uint)SBORROW4((int)puVar5,1) * 0x800 | (uint)(in_IF & 1) * 0x200
                                   | (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar4 < 0) * 0x80 |
                                   (uint)(uVar4 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                                   (uint)((POPCOUNT(uVar4 & 0xff) & 1U) == 0) * 4 |
                                   (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                                   (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
                      *(undefined4 *)((int)unaff_EBP + in_GS_OFFSET + -0x20) = 0;
                      puVar12 = unaff_EBP + 1;
                      if (unaff_EBP[-3] != 0) {
                        unaff_EBP[-1] = *(undefined4 *)(DAT_0086d5d4 + 0xc);
                        puVar10 = unaff_EBP + -2;
                        unaff_EBP[-2] = 0x5d98e3;
                        uVar4 = FUN_00477387();
                        out(0x25,(char)uVar4);
                        unaff_EBP[-6] = uVar4;
                        unaff_EBP[-5] = 1;
                        unaff_EBP[-2] = 0;
                        while ((int)unaff_EBP[-2] <= (int)unaff_EBP[-6]) {
                          *(uint *)((int)puVar10 + -4) = unaff_EBP[-2];
                          *(undefined4 *)((int)puVar10 + -8) = *(undefined4 *)(DAT_0086d5d4 + 0xc);
                          *(undefined **)((int)puVar10 + -0xc) = &UNK_005d9918;
                          puVar5 = (undefined4 *)__vbaDerefAry1();
                          *(undefined4 *)((int)puVar10 + -4) = *puVar5;
                          puVar11 = (undefined4 *)((int)puVar10 + -8);
                          puVar10 = (uint *)((int)puVar10 + -8);
                          *puVar11 = &UNK_005d991f;
                          api_imm32_RemoveFontMemResourceEx();
                          *(undefined **)((int)puVar10 + -4) = &UNK_005d9924;
                          __vbaSetSystemError();
                          if (SCARRY4(unaff_EBP[-2],unaff_EBP[-5])) {
                            *(code **)((int)puVar10 + -4) = FUN_005d9943;
                            __vbaErrorOverflow();
                            *puVar10 = (uint)(unaff_EBP + 1);
                            *(undefined4 *)((int)puVar10 + -4) = extraout_ECX;
                            *(undefined4 *)((int)puVar10 + -8) = extraout_ECX;
                            *(undefined **)((int)puVar10 + -0xc) = &DAT_0040c026;
                            *(void **)((int)puVar10 + -0x10) = ExceptionList;
                            ExceptionList = (undefined1 *)((int)puVar10 + -0x10);
                            *(undefined4 *)((int)puVar10 + -0x14) = 0;
                            *(undefined4 *)((int)puVar10 + -0x18) = 0;
                            *(undefined4 *)((int)puVar10 + -0x1c) = 0;
                            *(byte **)((int)puVar10 + -0x20) = unaff_EBX;
                            *(undefined4 **)((int)puVar10 + -0x24) = unaff_ESI;
                            *(undefined4 **)((int)puVar10 + -0x28) = unaff_EDI;
                            *(undefined1 **)((int)puVar10 + -8) =
                                 (undefined1 *)((int)puVar10 + -0x28);
                            *(undefined **)((int)puVar10 + -4) = &DAT_004045e0;
                            *(undefined4 *)((int)puVar10 + -0x2c) = 0x5d997a;
                            __vbaStrCopy();
                            *(undefined1 **)((int)puVar10 + -0x24) =
                                 (undefined1 *)((int)puVar10 + -0x18);
                            *(undefined4 *)((int)puVar10 + -0x28) = 0x5d9983;
                            FUN_005d9579();
                            *(undefined4 *)((int)puVar10 + -0x28) = 0x5d998b;
                            __vbaFreeStr();
                            *(undefined4 *)((int)puVar10 + -0x28) = 0;
                            *(undefined4 *)((int)puVar10 + -0x2c) = 0;
                            *(undefined4 *)((int)puVar10 + -0x30) = 0x5d9994;
                            FUN_005d97d9();
                            *(undefined **)((int)puVar10 + -0x28) = &DAT_005d99b0;
                            *(undefined1 **)((int)puVar10 + -0x2c) =
                                 (undefined1 *)((int)puVar10 + -0x14);
                            *(undefined4 *)((int)puVar10 + -0x30) = 0;
                            *(undefined4 *)((int)puVar10 + -0x34) = 0x5d99af;
                            uVar14 = __vbaAryDestruct();
                            return uVar14;
                          }
                          unaff_EBP[-2] = unaff_EBP[-2] + unaff_EBP[-5];
                        }
                        *(int *)((int)puVar10 + -4) = DAT_0086d5d4 + 0xc;
                        *(undefined4 *)((int)puVar10 + -8) = 0;
                        *(undefined4 *)((int)puVar10 + -0xc) = 0x5d9936;
                        __vbaErase();
                        puVar12 = unaff_EBP + 1;
                        uVar6 = extraout_var;
                      }
                    }
                    else {
                      *unaff_EBP = (uint)(unaff_EBP + -2);
                      unaff_EBP[-1] = 0;
                      unaff_EBP[-2] = unaff_EBP[4];
                      unaff_EBP[-3] = unaff_EBP[3];
                      puVar8 = unaff_EBP + -4;
                      unaff_EBP[-4] = 0x5d97ff;
                      uVar4 = api_imm32_AddFontMemResourceEx();
                      unaff_EBP[-3] = uVar4;
                      *(undefined4 *)((int)puVar8 + -4) = 0x5d9807;
                      __vbaSetSystemError();
                      puVar5 = (undefined4 *)unaff_EBP[-3];
                      *unaff_EBP = (uint)puVar5;
                      puVar12 = unaff_EBP + 1;
                      if (*unaff_EBP != 0) {
                        *(uint **)((int)puVar8 + -4) = unaff_EBP + -3;
                        **(undefined4 **)((int)puVar8 + -4) = *(undefined4 *)(DAT_0086d5d4 + 0xc);
                        unaff_EBP[-4] = 0;
                        *(undefined4 *)((int)puVar8 + -4) = 0xfeb;
                        unaff_EBP[-7] = 0;
                        if (unaff_EBP[-3] != 0) {
                          *(undefined4 *)((int)puVar8 + -4) = *(undefined4 *)(DAT_0086d5d4 + 0xc);
                          puVar9 = (undefined4 *)((int)puVar8 + -8);
                          puVar8 = (uint *)((int)puVar8 + -8);
                          *puVar9 = &UNK_005d9856;
                          pcRam0f01c077 = (char *)FUN_00477387();
                          *unaff_EDI = *unaff_ESI;
                          puVar13 = (uint *)&DAT_0f01c083;
                          *pcRam0f01c077 = *pcRam0f01c077 + (char)pcRam0f01c077;
                        }
                        *(undefined4 *)((int)puVar8 + -4) = 0;
                        *(undefined4 *)((int)puVar8 + -8) = *(undefined4 *)((int)puVar13 + -0xc);
                        *(undefined4 *)((int)puVar8 + -0xc) = 1;
                        *(undefined4 *)((int)puVar8 + -0x10) = 3;
                        *(int *)((int)puVar8 + -0x14) = DAT_0086d5d4 + 0xc;
                        *(undefined4 *)((int)puVar8 + -0x18) = 4;
                        *(undefined4 *)((int)puVar8 + -0x1c) = 0x80;
                        *(undefined **)((int)puVar8 + -0x20) = &UNK_005d9882;
                        __vbaRedimPreserve();
                        *(undefined4 *)((int)puVar8 + -4) = *(undefined4 *)((int)puVar13 + -0xc);
                        *(undefined4 *)((int)puVar8 + -8) = *(undefined4 *)(DAT_0086d5d4 + 0xc);
                        *(undefined **)((int)puVar8 + -0xc) = &UNK_005d9895;
                        puVar5 = (undefined4 *)__vbaDerefAry1();
                        *puVar5 = *(undefined4 *)((int)puVar13 + -4);
                        *(undefined2 *)((int)puVar13 + -8) = 0xffff;
                        puVar12 = puVar13;
                      }
                      uVar6 = (undefined2)((uint)puVar5 >> 0x10);
                    }
                    return CONCAT22(uVar6,*(undefined2 *)((int)puVar12 + -8));
                  }
                  *(int *)(*unaff_EBP - 0x19) = iVar3 + 1;
                  unaff_EBP = puVar12;
                }
                __vbaRedimPreserve(0x180,4,DAT_0086d5d4 + 8,8,1,unaff_EBP[-6],0);
                __vbaDerefAry1(*(undefined4 *)(DAT_0086d5d4 + 8),unaff_EBP[-6]);
                __vbaStrCopy(uVar4,uVar14);
                *(undefined2 *)(unaff_EBP + -5) = 0xffff;
              }
            }
            uVar14 = FUN_005d97ae();
            return uVar14;
          }
          unaff_EBP[-0xc] = *(uint *)(DAT_0086d5d4 + 8);
          unaff_EBP[-0xd] = 0;
          unaff_EBP[-0x12] = 0;
          if (unaff_EBP[-0xc] == 0) {
            return 0xfeb;
          }
          in_stack_00000044 = 0x5d9728;
          cVar2 = FUN_00477387();
          puVar5 = &stack0x00000044;
          pbVar1 = unaff_EBX + -0x14ff179b;
          *pbVar1 = *pbVar1 + cVar2;
          if ((POPCOUNT(*pbVar1) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar7 = (undefined4 *)((int)&stack0x0000003c + 3);
          uStack00000040 = (undefined3)((uint)&stack0x00000044 >> 8);
          cVar2 = '\f';
          do {
            puVar5 = puVar5 + -1;
            puVar7 = puVar7 + -1;
            *puVar7 = *puVar5;
            cVar2 = cVar2 + -1;
          } while ('\0' < cVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
    }
    uVar14 = __vbaFreeObj();
  }
  else {
    uVar14 = func_0xe3897548();
  }
  return uVar14;
}



// ==== FUN_005d90f4 @ 0x5d90f4 (size=159) ====

void FUN_005d90f4(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00404570;
  puStack_24 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)*param_2;
  puStack_2c = (undefined4 *)0x5d912d;
  sVar1 = __vbaObjIs();
  if (sVar1 == 0) {
    puStack_24 = (undefined4 *)&DAT_00429668;
    puStack_28 = (undefined4 *)0x0;
    puStack_2c = (undefined4 *)0x5d9140;
    puStack_24 = (undefined4 *)__vbaCastObj();
    puStack_28 = param_2;
    puStack_2c = (undefined4 *)0x5d9149;
    __vbaObjSet();
  }
  puStack_24 = param_2;
  puStack_28 = (undefined4 *)0x0;
  puStack_2c = &uStack_30;
  uStack_30 = 0;
  uStack_34 = 0xffffffff;
  uVar10 = 1;
  uVar9 = 1;
  uVar8 = 0x15;
  uVar7 = 0;
  uVar6 = 0xfffffffd;
  uVar5 = 0xfffffffe;
  uVar4 = 0xfffffffe;
  uVar3 = *param_1;
  uVar2 = __vbaObjSetAddref(&uStack_34,DAT_0086d0e0);
  D3DXCreateTextureFromFileExW(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
  puStack_24 = (undefined4 *)0x5d9186;
  __vbaFreeObj();
  puStack_24 = (undefined4 *)0x5d918b;
  rtcDoEvents();
  return;
}



// ==== FUN_005d906f @ 0x5d906f (size=107) ====

void FUN_005d906f(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  *(undefined1 **)(unaff_EBP + -8) = &stack0xfffffff4;
  *(undefined **)(unaff_EBP + -4) = &DAT_00404560;
  sVar1 = __vbaObjIs(**(undefined4 **)(unaff_EBP + 0x10),0);
  if (sVar1 == 0) {
    uVar2 = __vbaCastObj(0,&DAT_00429668);
    __vbaObjSet(*(undefined4 *)(unaff_EBP + 0x10),uVar2);
  }
  uVar2 = *(undefined4 *)(unaff_EBP + 0x10);
  uVar9 = 1;
  uVar8 = 0x15;
  uVar7 = 0;
  uVar6 = 1;
  uVar5 = *(undefined4 *)(unaff_EBP + 0xc);
  uVar4 = *(undefined4 *)(unaff_EBP + 8);
  uVar3 = __vbaObjSetAddref(unaff_EBP + -0x14,DAT_0086d0e0);
  D3DXCreateTexture(uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar2);
  __vbaFreeObj();
  return;
}



// ==== FUN_005d842f @ 0x5d842f (size=222) ====

/* WARNING: Instruction at (ram,0x005d8517) overlaps instruction at (ram,0x005d8516)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x005d8447) */
/* WARNING: Removing unreachable block (ram,0x005d851e) */
/* WARNING: Removing unreachable block (ram,0x005d862e) */
/* WARNING: Removing unreachable block (ram,0x005d865e) */
/* WARNING: Removing unreachable block (ram,0x005d857c) */
/* WARNING: Removing unreachable block (ram,0x005d8512) */
/* WARNING: Removing unreachable block (ram,0x005d854c) */
/* WARNING: Removing unreachable block (ram,0x005d85ac) */
/* WARNING: Removing unreachable block (ram,0x005d8694) */
/* WARNING: Removing unreachable block (ram,0x005d8695) */
/* WARNING: Removing unreachable block (ram,0x005d8696) */
/* WARNING: Removing unreachable block (ram,0x005d8484) */
/* WARNING: Removing unreachable block (ram,0x005d83f0) */
/* WARNING: Removing unreachable block (ram,0x005d86ca) */
/* WARNING: Removing unreachable block (ram,0x005d86da) */
/* WARNING: Removing unreachable block (ram,0x005d86db) */

int FUN_005d842f(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  byte *extraout_ECX;
  int extraout_ECX_00;
  byte *extraout_ECX_01;
  undefined2 extraout_DX;
  uint unaff_EBX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EBP;
  undefined1 in_ZF;
  undefined1 in_OF;
  bool bVar8;
  bool bVar9;
  undefined6 uVar10;
  int *piVar11;
  int *piVar12;
  int in_stack_0000e8d0;
  short in_stack_0000e8d4;
  
code_r0x005d842f:
  __vbaAryUnlock();
  *(undefined4 *)(unaff_EBP[2] + 0x1c) = unaff_EBP[-0x14];
  while( true ) {
    uVar10 = FUN_00477387();
    pcVar2 = (char *)uVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    out((short)((uint6)uVar10 >> 0x20),(char)uVar10);
    if ((bool)in_OF) {
      *extraout_ECX = *extraout_ECX << 7 | *extraout_ECX >> 1;
      unaff_EBX = unaff_EBX ^ 1;
      *pcVar2 = *pcVar2 + (char)uVar10;
      unaff_EBP[-5] = pcVar2;
      goto LAB_005d84f1;
    }
    if (!(bool)in_ZF) break;
    unaff_EBP[-0x14] = *(undefined4 *)(unaff_EBP[2] + 4);
    unaff_EBP[-0x15] = 0;
    unaff_EBP[-0x1a] = 0;
    if (unaff_EBP[-0x14] == 0) {
      return 0xfeb;
    }
    __vbaAryLock();
    uVar10 = __vbaDerefAry1();
    in_OF = 0;
    in_ZF = (int)uVar10 == 0;
    if (!(bool)in_ZF) goto code_r0x005d8428;
    out((short)((uint6)uVar10 >> 0x20),0);
    puVar7 = (undefined4 *)((int)unaff_EBP + 1);
    puVar6 = (undefined4 *)&stack0x0000e8c8;
    cVar1 = '\x1d';
    do {
      puVar7 = puVar7 + -1;
      puVar6 = puVar6 + -1;
      *puVar6 = *puVar7;
      cVar1 = cVar1 + -1;
    } while ('\0' < cVar1);
    *(int *)(unaff_EBX + 0x4d8b0845) = *(int *)(unaff_EBX + 0x4d8b0845) + -1;
    unaff_EBP = (undefined4 *)&stack0x0000e8c9;
    in_OF = 0;
    in_ZF = (char)(unaff_EBX >> 8) == '\0';
  }
  if (*(int *)(unaff_EBP[2] + 0x18) != 2) {
    return unaff_EBP[2];
  }
  unaff_EBP[-0x14] = *(undefined4 *)(unaff_EBP[2] + 8);
  unaff_EBP[-0x15] = 0;
  unaff_EBP[-0x1b] = 0;
  if (unaff_EBP[-0x14] == 0) {
    return 0xfeb;
  }
  __vbaAryLock();
                    /* WARNING: Could not recover jumptable at 0x005d84ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar3 = __vbaDerefAry1();
  if (iVar3 == 0) {
    unaff_EBX = *(int *)(extraout_ECX_00 * 5) * 0x458db045;
    puVar6 = (undefined4 *)&stack0x0000e8c8;
    cVar1 = '\t';
    do {
      unaff_EBP = unaff_EBP + -1;
      puVar6 = puVar6 + -1;
      *puVar6 = *unaff_EBP;
      cVar1 = cVar1 + -1;
    } while ('\0' < cVar1);
    *(int *)(unaff_EBX + 0x4d8b0845) = *(int *)(unaff_EBX + 0x4d8b0845) + -1;
    unaff_EBP = (undefined4 *)&stack0x0000e8c9;
  }
  else {
    unaff_EBP[-0x14] = iVar3;
    __vbaAryUnlock();
    *(undefined4 *)(unaff_EBP[2] + 0x1c) = unaff_EBP[-0x14];
  }
  FUN_00477387();
  *extraout_ECX_01 = *extraout_ECX_01 << 7 | *extraout_ECX_01 >> 1;
  *(char *)((int)unaff_EBP + -0x76ffffff) =
       *(char *)((int)unaff_EBP + -0x76ffffff) + 'E' + ((*extraout_ECX_01 & 1) != 0);
  in(extraout_DX);
LAB_005d84f1:
  if (0x18 < (int)unaff_EBP[-5]) {
    unaff_EBP[-0xd] = *(undefined4 *)(unaff_EBP[2] + 0x1c);
    *(undefined1 *)(unaff_EBP + -0x10) = *(undefined1 *)unaff_EBP[-0xd];
    unaff_EBP[-0x15] = 0;
    unaff_EBP[-0x1c] = 0;
    bVar8 = SCARRY4(unaff_EBP[-0xd],1);
    puVar4 = (undefined1 *)(unaff_EBP[-0xd] + 1);
    piVar11 = unaff_EBP + -0x11;
code_r0x005d8534:
    do {
      if (!bVar8) {
        *(undefined1 *)piVar11 = *puVar4;
        unaff_EBP[-0x16] = 0;
        unaff_EBP[-0x1d] = 0;
        piVar12 = unaff_EBP + -0x12;
        puVar4 = (undefined1 *)(unaff_EBP[-0xd] + 2);
        bVar9 = true;
        if (SCARRY4(unaff_EBP[-0xd],2)) goto code_r0x005d867c;
        *(undefined1 *)piVar12 = *puVar4;
        unaff_EBP[-0x17] = 0;
        unaff_EBP[-0x1e] = 0;
        piVar11 = unaff_EBP + -0x13;
        *piVar12 = (int)(*piVar12 + (int)piVar11);
        *(char *)(unaff_EBX + 0x8d008865) = *(char *)(unaff_EBX + 0x8d008865) + 'E';
        bVar8 = SCARRY4(unaff_EBP[-0xd],3);
        puVar4 = (undefined1 *)(unaff_EBP[-0xd] + 3);
      }
      if (bVar8) {
code_r0x005d87b9:
        __vbaErrorOverflow();
        ExceptionList = &stack0x0000e8b8;
        puVar4 = &stack0x0000e8b8;
        if (*(int *)(in_stack_0000e8d0 + 0x18) == 2) {
          *(undefined4 *)(in_stack_0000e8d0 + 0x18) = 1;
          __vbaErase();
          __vbaStrCopy();
          __vbaCastObj();
          __vbaObjSet();
          __vbaObjSetAddref();
          __vbaFreeObj();
          *(undefined4 *)(in_stack_0000e8d0 + 0x20) = 0;
          if (in_stack_0000e8d4 == 0) {
            in_stack_0000e8d0 = FUN_005d81e3();
            puVar4 = ExceptionList;
          }
          else {
            in_stack_0000e8d0 = FUN_005d8357();
            puVar4 = ExceptionList;
          }
        }
        ExceptionList = puVar4;
        return in_stack_0000e8d0;
      }
      *(undefined1 *)piVar11 = *puVar4;
      unaff_EBP[-0x18] = 0;
      unaff_EBP[-0x1f] = 0;
      if (((*(char *)(unaff_EBP + -0x10) != -0x77 || *(char *)(unaff_EBP + -0x11) != 'P') ||
          *(char *)(unaff_EBP + -0x12) != 'N') || *(char *)(unaff_EBP + -0x13) != 'G') break;
      piVar11 = unaff_EBP + -0x10;
      bVar8 = SCARRY4(unaff_EBP[-0xd],0xc);
      puVar4 = (undefined1 *)(unaff_EBP[-0xd] + 0xc);
      if (!bVar8) {
        *(undefined1 *)piVar11 = *puVar4;
        unaff_EBP[-0x15] = 0;
        piVar11 = (int *)&DAT_00000feb;
        unaff_EBP[-0x20] = 0;
        bVar8 = SCARRY4(unaff_EBP[-0xd],0xd);
        puVar4 = (undefined1 *)(unaff_EBP[-0xd] + 0xd);
      }
      while (!bVar8) {
        *(undefined1 *)piVar11 = *puVar4;
        unaff_EBP[-0x16] = 0;
        unaff_EBP[-0x21] = 0;
        piVar12 = unaff_EBP + -0x12;
        bVar9 = SCARRY4(unaff_EBP[-0xd],0xe);
        puVar4 = (undefined1 *)(unaff_EBP[-0xd] + 0xe);
code_r0x005d867c:
        while( true ) {
          bVar8 = true;
          piVar11 = piVar12;
          if (bVar9) goto code_r0x005d8534;
          *(undefined1 *)piVar12 = *puVar4;
          unaff_EBP[-0x17] = 0;
          unaff_EBP[-0x22] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
          piVar11 = unaff_EBP + -0x13;
          puVar4 = (undefined1 *)(unaff_EBP[-0xd] + 0xf);
          bVar8 = true;
          if (SCARRY4(unaff_EBP[-0xd],0xf)) break;
          *(undefined1 *)piVar11 = *puVar4;
          unaff_EBP[-0x18] = 0;
          piVar12 = (int *)&DAT_000012eb;
          unaff_EBP[-0x23] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Bad instruction - Truncating control flow here */
          if (((*(char *)(unaff_EBP + -0x10) != 'I' || *(char *)(unaff_EBP + -0x11) != 'H') ||
              *(char *)(unaff_EBP + -0x12) != 'D') || *(char *)(unaff_EBP + -0x13) != 'R')
          goto LAB_005d8758;
          bVar9 = SCARRY4(unaff_EBP[-0xd],0x10);
          puVar4 = (undefined1 *)(unaff_EBP[-0xd] + 0x10);
          if (!bVar9) {
            uVar5 = FUN_0062d367();
            *(undefined4 *)(unaff_EBP[2] + 0x10) = uVar5;
            if (SCARRY4(unaff_EBP[-0xd],0x14)) goto code_r0x005d87b9;
            uVar5 = FUN_0062d367();
            *(undefined4 *)(unaff_EBP[2] + 0x14) = uVar5;
            goto LAB_005d8758;
          }
        }
      }
    } while( true );
  }
LAB_005d8758:
  iVar3 = unaff_EBP[2];
  if ((*(int *)(iVar3 + 0x10) < 1) && (iVar3 = unaff_EBP[2], *(int *)(iVar3 + 0x14) < 1)) {
    D3DXGetImageInfoFromFileInMemory();
    *(undefined4 *)(unaff_EBP[2] + 0x10) = unaff_EBP[-0xc];
    iVar3 = unaff_EBP[2];
    *(undefined4 *)(iVar3 + 0x14) = unaff_EBP[-0xb];
  }
  return iVar3;
code_r0x005d8428:
  unaff_EBP[-0x14] = (int)uVar10;
  goto code_r0x005d842f;
}



// ==== FUN_005d5873 @ 0x5d5873 (size=943) ====

/* WARNING: Instruction at (ram,0x005d58ad) overlaps instruction at (ram,0x005d58ac)
    */
/* WARNING: Removing unreachable block (ram,0x005d5a12) */
/* WARNING: Removing unreachable block (ram,0x005d5a1b) */
/* WARNING: Removing unreachable block (ram,0x005d59a5) */
/* WARNING: Removing unreachable block (ram,0x005d5923) */
/* WARNING: Removing unreachable block (ram,0x005d59ae) */
/* WARNING: Removing unreachable block (ram,0x005d592c) */
/* WARNING: Removing unreachable block (ram,0x005d597c) */

int * FUN_005d5873(int *param_1,void *param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar5;
  void *pvStack_2c;
  int *piStack_28;
  undefined1 *puStack_24;
  undefined *puStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 *puStack_10;
  
  __vbaChkstk();
  pvStack_2c = param_2;
  if ((int)param_2 < 0xb) {
    if (param_2 == (void *)0xa) {
      iStack_18 = 0xc0;
      iStack_1c = 0;
      puStack_20 = (undefined *)0x5a;
      puStack_24 = (undefined1 *)0x7c;
    }
    else if ((undefined4 *)((int)param_2 + -1) < &DAT_00000009) {
      return (undefined4 *)((int)param_2 + -1);
    }
LAB_005d5bc8:
    piStack_28 = &iStack_14;
    bVar5 = SCARRY4(iStack_18,param_4);
    iVar2 = iStack_18 + param_4;
LAB_005d5bd4:
    if (bVar5) goto LAB_005d5c8e;
    *piStack_28 = iVar2;
    if (SCARRY4(iStack_1c,param_5)) goto LAB_005d5c8e;
    piStack_28[1] = iStack_1c + param_5;
    if ((param_6 == 0) && (param_7 == 0)) {
      bVar5 = SCARRY4(*piStack_28,(int)puStack_20);
      iVar3 = *piStack_28 + (int)puStack_20;
      goto LAB_005d5c05;
    }
    if (SCARRY4(*piStack_28,param_6)) goto LAB_005d5c8e;
    piStack_28[2] = *piStack_28 + param_6;
  }
  else {
    if (0x14 < (int)param_2) {
      if (param_2 == (void *)0x15) {
        iStack_18 = 0x40;
        iStack_1c = 0x6e;
        puStack_20 = (undefined *)0x6;
        puStack_24 = (undefined1 *)0x6;
      }
      else if (param_2 == (void *)0x18) {
        iStack_18 = 0xa8;
        iStack_1c = 0;
        puStack_20 = (undefined *)0x18;
        puStack_24 = (undefined1 *)0x18;
      }
      else if (param_2 == (void *)0x19) {
        iStack_18 = 0xb4;
        iStack_1c = 0x20;
        puStack_20 = (undefined *)0x1;
        puStack_24 = (undefined1 *)0x1;
      }
      goto LAB_005d5bc8;
    }
    if (param_2 == (void *)0x14) {
      iStack_18 = 0xa9;
      iStack_1c = 0x19;
      puStack_20 = (undefined *)0x16;
      puStack_24 = (undefined1 *)0x18;
      goto LAB_005d5bc8;
    }
    if (param_2 != (void *)0xb) {
      if (param_2 != (void *)0xd) {
        if (param_2 == (void *)0x12) {
          iStack_18 = 0xb0;
          iVar3 = iStack_18;
          iVar2 = (int)((longlong)param_3 * 0x10);
          iStack_18 = 0xb0;
          bVar5 = true;
          if ((longlong)iVar2 != (longlong)param_3 * 0x10) goto LAB_005d5aa5;
          bVar5 = SCARRY4(iVar2,0x38);
          iVar2 = iVar2 + 0x38;
LAB_005d5b1b:
          if (bVar5) goto LAB_005d5976;
          puStack_20 = (undefined *)0x10;
          puStack_24 = (undefined1 *)0x10;
          iStack_1c = iVar2;
        }
        else if (param_2 == (void *)0x13) {
          iStack_18 = 0x90;
          iStack_1c = 0x6a;
          puStack_20 = (undefined *)0x22;
          puStack_24 = (undefined1 *)0x10;
        }
        goto LAB_005d5bc8;
      }
      iVar2 = param_3 + -1;
      if (SBORROW4(param_3,1)) {
LAB_005d5976:
        bVar5 = true;
      }
      else {
        lVar1 = (longlong)iVar2;
        iVar2 = (int)(lVar1 * 0x20);
        if ((longlong)iVar2 == lVar1 * 0x20) {
          iStack_1c = 0x80;
          puStack_20 = (undefined *)0x20;
          puStack_24 = (undefined1 *)0x20;
          iStack_18 = iVar2;
          goto LAB_005d5bc8;
        }
        bVar5 = true;
      }
      goto LAB_005d5bd4;
    }
    iStack_18 = 0x2c;
    bVar5 = SBORROW4(param_3,1);
    iVar2 = param_3 + -1;
    iVar3 = iStack_18;
LAB_005d5aa5:
    iStack_18 = iVar3;
    if (bVar5) goto LAB_005d5c8e;
    iVar3 = (int)((longlong)iVar2 * 0xe);
    bVar5 = true;
    if ((longlong)iVar3 == (longlong)iVar2 * 0xe) {
      iVar2 = iVar3 + 0x56;
      bVar5 = true;
      if (SCARRY4(iVar3,0x56)) goto LAB_005d5b1b;
      puStack_20 = (undefined *)0x10;
      puStack_24 = (undefined1 *)0xe;
      iStack_1c = iVar2;
      goto LAB_005d5bc8;
    }
LAB_005d5c05:
    if (bVar5) goto LAB_005d5c8e;
    piStack_28[2] = iVar3;
  }
  if ((param_6 == 0) && (param_7 == 0)) {
    if (!SCARRY4(piStack_28[1],(int)puStack_24)) {
      piStack_28[3] = piStack_28[1] + (int)puStack_24;
LAB_005d5c53:
      *param_1 = iStack_14;
      param_1[1] = (int)puStack_10;
      param_1[2] = unaff_EDI;
      param_1[3] = unaff_ESI;
      return param_1;
    }
  }
  else if (!SCARRY4(piStack_28[1],param_7)) {
    piStack_28[3] = piStack_28[1] + param_7;
    goto LAB_005d5c53;
  }
LAB_005d5c8e:
  iStack_14 = 0x5d5c93;
  __vbaErrorOverflow();
  piStack_28 = (int *)&DAT_0040c026;
  pvStack_2c = ExceptionList;
  ExceptionList = &pvStack_2c;
  puStack_10 = &stack0xfffffffc;
  __vbaChkstk();
  puStack_24 = &stack0xffffffc8;
  puStack_20 = &DAT_004043a8;
  iStack_1c = 0;
  iStack_18 = 0;
  __vbaOnError(1);
  uVar4 = Direct3DCreate9(0x20);
  __vbaObjSet(&DAT_0086d0dc,uVar4);
  __vbaExitProc();
  ExceptionList = pvStack_2c;
  return (undefined4 *)0xffff;
}



// ==== FUN_00483a85 @ 0x483a85 (size=4992) ====
// DECOMPILATION FAILED: Exception while decompiling 00483a85: process: timeout



// ==== FUN_00484f62 @ 0x484f62 (size=3307) ====
// DECOMPILATION FAILED: Exception while decompiling 00484f62: process: timeout



// ==== FUN_005cff92 @ 0x5cff92 (size=1702) ====

/* WARNING: Instruction at (ram,0x005d03d8) overlaps instruction at (ram,0x005d03d4)
    */
/* WARNING: Removing unreachable block (ram,0x005d013e) */
/* WARNING: Removing unreachable block (ram,0x005d016c) */
/* WARNING: Removing unreachable block (ram,0x005d0147) */
/* WARNING: Removing unreachable block (ram,0x005cffb1) */
/* WARNING: Removing unreachable block (ram,0x005cff6d) */
/* WARNING: Removing unreachable block (ram,0x005d00f6) */
/* WARNING: Removing unreachable block (ram,0x005d00ff) */
/* WARNING: Removing unreachable block (ram,0x005d0102) */
/* WARNING: Removing unreachable block (ram,0x005d00de) */
/* WARNING: Removing unreachable block (ram,0x005d00d9) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000004 : 0x005d088a */
/* WARNING: Removing unreachable block (ram,0x005d020c) */
/* WARNING: Removing unreachable block (ram,0x005d0215) */
/* WARNING: Removing unreachable block (ram,0x005d01ff) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_005cff92(int *param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char extraout_CH;
  undefined2 extraout_DX;
  char *pcVar9;
  int unaff_EBX;
  int unaff_ESI;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 *unaff_retaddr;
  uint uStack_e0;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined **ppuStack_10;
  code *pcStack_c;
  uint uVar13;
  
  __vbaChkstk();
  uStack_3c = 0;
  uVar2 = *(undefined2 *)(DAT_0086c0ec + 0x14);
  ppuStack_10 = (undefined **)0xa;
  uStack_3c = 0;
  uVar3 = in(extraout_DX);
  pbVar1 = (byte *)(unaff_ESI + 0x4bf0f00);
  *pbVar1 = *pbVar1 << 1 | *pbVar1 >> 7;
  uVar4 = 0;
  if ((CONCAT31((int3)(char)((ushort)uVar2 >> 8),uVar3) == 0) ||
     (uVar4 = (uint)DAT_008729e0, uVar4 != 0)) {
    if (DAT_0086d304 != 2) {
      piStack_14 = (int *)0x1;
      ppuStack_10 = (undefined **)0x0;
      piStack_14 = (int *)0x1;
      uStack_3c = 0;
      if (*DAT_008729b8 != 0 || DAT_008729b8[1] != 0) {
        pcStack_c = (code *)&UNK_005d012f;
        func_0x005d0eff();
      }
      ppuStack_10 = (undefined **)0x0;
      pcVar9 = (char *)(unaff_EBX + 0xd8bf445);
      *pcVar9 = *pcVar9 - (char)DAT_008729b8;
      if (*pcVar9 == '\0') {
        ppuStack_10 = (undefined **)0x0;
        puStack_28 = (undefined *)0xa;
        uVar5 = 1;
        while (uVar13 = uVar5, (int)uVar13 <= (int)puStack_28) {
          piStack_14 = (int *)(uVar13 - 1);
          if (9 < piStack_14) {
            pcStack_c = (code *)&UNK_005d01a5;
            __vbaGenerateBoundsError();
          }
          pcStack_c = *(code **)(DAT_00872964 + (int)piStack_14 * 4);
          ppuStack_10 = (undefined **)&UNK_005d01b9;
          api_Shell32_GetAsyncKeyState();
          pcStack_c = (code *)&UNK_005d01c2;
          __vbaSetSystemError();
          ppuStack_10 = (undefined **)(uVar13 - 1);
          if (9 < ppuStack_10) {
            pcStack_c = (code *)&UNK_005d01da;
            __vbaGenerateBoundsError();
          }
          *(ushort *)(DAT_0087299c + (int)ppuStack_10 * 2) = -(ushort)((short)pcStack_c < 0);
          uVar5 = uVar13 + 1;
          bVar11 = true;
          if (SCARRY4(uVar13,1)) goto code_r0x005d02f3;
        }
      }
      ppuStack_10 = (undefined **)0x1;
      if (DAT_008729b8[1] == 0) {
        iStack_30 = 10;
        iStack_2c = 1;
        uVar4 = 1;
        goto code_r0x005d0251;
      }
LAB_005d02c7:
      uVar4 = (uint)DAT_008729e0;
      if (uVar4 == 0) {
        iStack_38 = 10;
        iStack_34 = 1;
        uVar4 = 1;
LAB_005d02fc:
        if ((int)uVar4 <= iStack_38) {
          piStack_14 = (int *)(uVar4 - 1);
          if (9 < piStack_14) {
            pcStack_c = (code *)0x5d0320;
            __vbaGenerateBoundsError();
          }
          if (10 < uVar4 - 1) {
            pcStack_c = (code *)0x5d033b;
            __vbaGenerateBoundsError();
          }
          ppuStack_10 = (undefined **)(uVar4 - 1);
          if (9 < ppuStack_10) {
            pcStack_c = (code *)0x5d0356;
            __vbaGenerateBoundsError();
          }
          *(ushort *)(DAT_0087299c + (int)ppuStack_10 * 2) =
               *(ushort *)(DAT_0087299c + (int)piStack_14 * 2) |
               *(ushort *)(DAT_0086c0ec + (uVar4 - 1) * 2);
          piStack_14 = (int *)(uVar4 - 1);
          if (9 < piStack_14) {
            pcStack_c = (code *)0x5d0398;
            __vbaGenerateBoundsError();
          }
          uVar5 = uVar4 - 1;
          puStack_18 = (undefined4 *)uVar5;
          uVar13 = uVar4;
          if (10 < uVar5) {
            pcStack_c = (code *)0x5d03b3;
            __vbaGenerateBoundsError();
          }
          do {
            ppuStack_10 = (undefined **)(uVar13 - 1);
            if (9 < ppuStack_10) {
              pcStack_c = (code *)0x5d03ce;
              __vbaGenerateBoundsError();
            }
            while( true ) {
              *(ushort *)(DAT_00872980 + (int)ppuStack_10 * 2) =
                   *(ushort *)(DAT_00872980 + (int)piStack_14 * 2) |
                   *(ushort *)(DAT_0086c0ec + (int)puStack_18 * 2);
              bVar11 = SCARRY4(uVar13,iStack_34);
              uVar5 = uVar13 + iStack_34;
code_r0x005d02f3:
              bVar10 = true;
              uVar4 = uVar5;
              if (!bVar11) goto LAB_005d02fc;
LAB_005d0248:
              while (uVar4 = uVar5, !bVar10) {
code_r0x005d0251:
                if (iStack_30 < (int)uVar4) goto LAB_005d02c7;
                piStack_14 = (int *)(uVar4 - 1);
                if (9 < piStack_14) {
                  pcStack_c = (code *)0x5d0271;
                  __vbaGenerateBoundsError();
                }
                pcStack_c = *(code **)(DAT_00872948 + (int)piStack_14 * 4);
                ppuStack_10 = (undefined **)0x5d0285;
                api_Shell32_GetAsyncKeyState();
                pcStack_c = (code *)0x5d028e;
                __vbaSetSystemError();
                ppuStack_10 = (undefined **)(uVar4 - 1);
                if (9 < ppuStack_10) {
                  pcStack_c = (code *)0x5d02a6;
                  __vbaGenerateBoundsError();
                }
                *(ushort *)(DAT_00872980 + (int)ppuStack_10 * 2) = -(ushort)((short)pcStack_c < 0);
                uVar5 = uVar4 + iStack_2c;
                uVar13 = uVar4;
                bVar10 = SCARRY4(uVar4,iStack_2c);
              }
              pcStack_c = (code *)0x5d0405;
              __vbaErrorOverflow();
              pcStack_c = (code *)0x1d46fc;
              ppuStack_10 = (undefined **)0x1e;
              piStack_14 = (int *)0x5d0416;
              iVar6 = FUN_004772f5();
              if (iVar6 != 0) break;
              pcStack_c = (code *)0x5d041f;
              uVar12 = FUN_0062cf7c();
              pcVar9 = (char *)((ulonglong)uVar12 >> 0x20);
              iVar6 = (int)uVar12;
              if (iVar6 == 0) {
                *pcVar9 = *pcVar9 + extraout_CH;
code_r0x005d0497:
                pcStack_c = (code *)0x9;
                ppuStack_10 = (undefined **)0x1;
                piStack_14 = (int *)0x0;
                puStack_18 = &uStack_3c;
                puStack_1c = (undefined4 *)0x10;
                iStack_20 = 0x880;
                uStack_24 = 0x5d04ad;
                __vbaRedim();
                iStack_44 = 6;
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d04cb;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d04ef;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d0513;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d0537;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d0561;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d058e;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d05bb;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d05e8;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d0615;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)uStack_3c;
                ppuStack_10 = (undefined **)0x5d0642;
                __vbaDerefAry1();
                __vbaVarMove();
                pcStack_c = (code *)&iStack_38;
                ppuStack_10 = (undefined **)0x5d0658;
                rtcArray();
                pcStack_c = (code *)0x0;
                ppuStack_10 = (undefined **)0x5d0663;
                __vbaErase();
                __vbaVarMove();
LAB_005d084c:
                puStack_18 = (undefined4 *)0x1;
                puVar7 = puStack_18;
                goto LAB_005d087b;
              }
              if (iVar6 == 0) {
                pcStack_c = (code *)0x5d042c;
                uVar4 = FUN_00588cc5();
                if (uVar4 != 0) {
                  return uVar4;
                }
                if (1 < uStack_e0) {
                  pcStack_c = (code *)0x5d0477;
                  __vbaGenerateBoundsError();
                }
                if (DAT_008729b8[uStack_e0] != 0) goto code_r0x005d0497;
                pcStack_c = (code *)0x0;
                ppuStack_10 = (undefined **)0x9;
                piStack_14 = (int *)0x1;
                puStack_18 = (undefined4 *)0x0;
                puStack_1c = &uStack_3c;
                iStack_20 = 0x10;
                uStack_24 = 0x880;
                puStack_28 = &UNK_005d068b;
                __vbaRedim();
                iStack_44 = 0x10;
                pcStack_c = (code *)0x0;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d06a9;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d06b2;
                __vbaVarMove();
                pcStack_c = (code *)0x1;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d06cd;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d06d6;
                __vbaVarMove();
                pcStack_c = (code *)0x2;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d06f1;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d06fa;
                __vbaVarMove();
                pcStack_c = (code *)0x3;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d0715;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d071e;
                __vbaVarMove();
                pcStack_c = (code *)0x4;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d073f;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d0748;
                __vbaVarMove();
                pcStack_c = (code *)0x5;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d076c;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d0775;
                __vbaVarMove();
                pcStack_c = (code *)0x6;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d0799;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d07a2;
                __vbaVarMove();
                pcStack_c = (code *)0x7;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d07c6;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d07cf;
                __vbaVarMove();
                pcStack_c = (code *)0x8;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d07f3;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d07fc;
                __vbaVarMove();
                pcStack_c = (code *)0x9;
                ppuStack_10 = (undefined **)uStack_3c;
                piStack_14 = (int *)&UNK_005d0820;
                __vbaDerefAry1();
                pcStack_c = (code *)&UNK_005d0829;
                __vbaVarMove();
                pcStack_c = (code *)&uStack_3c;
                ppuStack_10 = (undefined **)&iStack_38;
                piStack_14 = (int *)&UNK_005d0836;
                rtcArray();
                pcStack_c = (code *)&uStack_3c;
                ppuStack_10 = (undefined **)0x0;
                piStack_14 = (int *)&UNK_005d0841;
                __vbaErase();
                pcStack_c = (code *)0x5d084c;
                __vbaVarMove();
                goto LAB_005d084c;
              }
              LOCK();
              *(int *)iVar6 = iVar6;
              UNLOCK();
            }
          } while( true );
        }
      }
    }
  }
  else {
    iStack_20 = 10;
    puStack_1c = (undefined4 *)0x1;
    uVar5 = 1;
    while (uVar4 = uVar5, (int)uVar4 <= iStack_20) {
      piStack_14 = (int *)(uVar4 - 1);
      if (piStack_14 < 0xb) {
        uStack_40 = 0;
      }
      else {
        pcStack_c = (code *)0x5d0029;
        uStack_40 = __vbaGenerateBoundsError();
      }
      ppuStack_10 = (undefined **)(uVar4 - 1);
      if (ppuStack_10 < 10) {
        iStack_44 = 0;
      }
      else {
        pcStack_c = (code *)0x5d0044;
        iStack_44 = __vbaGenerateBoundsError();
      }
      *(undefined2 *)(DAT_0087299c + (int)ppuStack_10 * 2) =
           *(undefined2 *)(DAT_0086c0ec + (int)piStack_14 * 2);
      piStack_14 = (int *)(uVar4 - 1);
      if (uVar4 - 1 < 0xb) {
        uStack_48 = 0;
      }
      else {
        pcStack_c = (code *)0x5d0079;
        uStack_48 = __vbaGenerateBoundsError();
      }
      ppuStack_10 = (undefined **)(uVar4 - 1);
      if (9 < uVar4 - 1) {
        pcStack_c = (code *)0x5d0094;
        __vbaGenerateBoundsError();
      }
      *(undefined2 *)(DAT_00872980 + (int)ppuStack_10 * 2) =
           *(undefined2 *)(DAT_0086c0ec + (int)piStack_14 * 2);
      uVar5 = uVar4 + (int)puStack_1c;
      bVar10 = true;
      uVar13 = uVar4;
      if (SCARRY4(uVar4,(int)puStack_1c)) goto LAB_005d0248;
    }
  }
  return uVar4;
LAB_005d087b:
  do {
    puStack_18 = puVar7;
    if (10 < (int)puStack_18) {
      pcStack_c = (code *)&DAT_005d09c6;
      ppuStack_10 = (undefined **)0x5d09c5;
      uVar4 = __vbaFreeVar();
      return uVar4;
    }
    if (*param_1 == 1) {
      bVar10 = SBORROW4((int)puStack_18,1);
LAB_005d089c:
      puVar7 = (undefined4 *)((int)puStack_18 + -1);
      if (!bVar10) {
        uVar4 = (int)puStack_18 - 1;
        iStack_44 = (int)puVar7;
        if (9 < uVar4) {
          pcStack_c = (code *)0x5d08cd;
          __vbaGenerateBoundsError();
        }
        pcStack_c = (code *)0x5d08db;
        FUN_00477271();
        pcStack_c = (code *)0x1;
        ppuStack_10 = &puStack_28;
        piStack_14 = &iStack_38;
        puStack_18 = (undefined4 *)0x5d08f3;
        param_1 = (int *)__vbaVarIndexLoad();
        unaff_retaddr = (undefined4 *)0x5d08fc;
        uVar8 = __vbaI4ErrVar();
        *(undefined4 *)(DAT_00872964 + uVar4 * 4) = uVar8;
        ppuStack_10 = (undefined **)0x5d0913;
        __vbaFreeVar();
        goto LAB_005d0869;
      }
    }
    else {
      if (*param_1 == 2) {
        bVar10 = true;
        if (SBORROW4((int)puStack_18,1)) goto LAB_005d089c;
        uVar4 = (int)puStack_18 - 1;
        iStack_44 = (int)puStack_18 + -1;
        if (9 < uVar4) {
          pcStack_c = (code *)0x5d0957;
          __vbaGenerateBoundsError();
        }
        pcStack_c = (code *)0x5d0965;
        FUN_00477271();
        pcStack_c = (code *)0x1;
        ppuStack_10 = &puStack_28;
        piStack_14 = &iStack_38;
        puStack_18 = (undefined4 *)0x5d097d;
        param_1 = (int *)__vbaVarIndexLoad();
        unaff_retaddr = (undefined4 *)0x5d0986;
        uVar8 = __vbaI4ErrVar();
        *(undefined4 *)(DAT_00872948 + uVar4 * 4) = uVar8;
        ppuStack_10 = (undefined **)0x5d099d;
        __vbaFreeVar();
      }
LAB_005d0869:
      bVar10 = SCARRY4((int)puStack_18,1);
      puVar7 = (undefined4 *)((int)puStack_18 + 1);
    }
  } while (!bVar10);
  pcStack_c = FUN_005d09dc;
  __vbaErrorOverflow();
  pcStack_c = (code *)0x5d09e7;
  __vbaChkstk();
  if (*param_1 == 1) {
    iVar6 = *param_1;
    if (1 < iVar6 - 1U) {
      pcStack_c = (code *)0x5d0a0d;
      __vbaGenerateBoundsError();
    }
    *(undefined4 *)(DAT_008729d4 + (iVar6 - 1U) * 4) = 0;
    uStack_48 = 0x40;
    iStack_44 = 0xff;
    iVar6 = *param_1;
    if (1 < iVar6 - 1U) {
      pcStack_c = (code *)0x5d0a45;
      __vbaGenerateBoundsError();
    }
    pcStack_c = (code *)0x0;
    ppuStack_10 = (undefined **)0x1;
    piStack_14 = *(int **)(DAT_008729d4 + (iVar6 - 1U) * 4);
    puStack_18 = (undefined4 *)*unaff_retaddr;
    puStack_1c = (undefined4 *)0x5d0a62;
    uVar8 = api_winmm_joySetCapture();
    puStack_1c = (undefined4 *)0x5d0a6a;
    __vbaSetSystemError();
    iVar6 = *param_1;
    ppuStack_10 = (undefined **)uVar8;
    if (1 < iVar6 - 1U) {
      puStack_1c = (undefined4 *)0x5d0a8a;
      __vbaGenerateBoundsError();
    }
    puStack_1c = &uStack_48;
    iStack_20 = *(undefined4 *)(DAT_008729d4 + (iVar6 - 1U) * 4);
    uStack_24 = 0x5d0aa2;
    iVar6 = api_winmm_joyGetPosEx();
    uStack_24 = 0x5d0aaa;
    __vbaSetSystemError();
  }
  else {
    if (*param_1 != 2) goto LAB_005d0c12;
    iVar6 = *param_1;
    if (1 < iVar6 - 1U) {
      pcStack_c = (code *)0x5d0ae6;
      __vbaGenerateBoundsError();
    }
    *(undefined4 *)(DAT_008729d4 + (iVar6 - 1U) * 4) = 1;
    uStack_48 = 0x40;
    iStack_44 = 0xff;
    iVar6 = *param_1;
    if (1 < iVar6 - 1U) {
      pcStack_c = (code *)0x5d0b21;
      __vbaGenerateBoundsError();
    }
    pcStack_c = (code *)0x0;
    ppuStack_10 = (undefined **)0x1;
    piStack_14 = *(int **)(DAT_008729d4 + (iVar6 - 1U) * 4);
    puStack_18 = (undefined4 *)*unaff_retaddr;
    puStack_1c = (undefined4 *)0x5d0b3e;
    iVar6 = api_winmm_joySetCapture();
    puStack_1c = (undefined4 *)0x5d0b46;
    __vbaSetSystemError();
    pcStack_c = (code *)iVar6;
    if (iVar6 != 0) {
      iVar6 = *param_1;
      if (1 < iVar6 - 1U) {
        puStack_1c = (undefined4 *)0x5d0b6c;
        __vbaGenerateBoundsError();
      }
      *(undefined4 *)(DAT_008729d4 + (iVar6 - 1U) * 4) = 0;
      iVar6 = *param_1;
      if (1 < iVar6 - 1U) {
        puStack_1c = (undefined4 *)0x5d0b96;
        __vbaGenerateBoundsError();
      }
      puStack_1c = (undefined4 *)0x0;
      iStack_20 = 1;
      uStack_24 = *(undefined4 *)(DAT_008729d4 + (iVar6 - 1U) * 4);
      puStack_28 = (undefined *)*unaff_retaddr;
      iStack_2c = 0x5d0bb3;
      iVar6 = api_winmm_joySetCapture();
      puStack_1c = (undefined4 *)0x5d0bbb;
      __vbaSetSystemError();
      pcStack_c = (code *)iVar6;
    }
    iVar6 = *param_1;
    if (1 < iVar6 - 1U) {
      puStack_1c = (undefined4 *)0x5d0bdb;
      __vbaGenerateBoundsError();
    }
    puStack_1c = &uStack_48;
    iStack_20 = *(undefined4 *)(DAT_008729d4 + (iVar6 - 1U) * 4);
    uStack_24 = 0x5d0bf3;
    iVar6 = api_winmm_joyGetPosEx();
    uStack_24 = 0x5d0bfb;
    __vbaSetSystemError();
  }
  if (iVar6 == 0) {
    piStack_14 = (int *)0xffff;
  }
LAB_005d0c12:
  return (uint)piStack_14 & 0xffff;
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



// ==== FUN_0047d2b7 @ 0x47d2b7 (size=3338) ====
// DECOMPILATION FAILED: Exception while decompiling 0047d2b7: process: timeout



// ==== FUN_005a8001 @ 0x5a8001 (size=2819) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x005a81bd) overlaps instruction at (ram,0x005a81bc)
    */

void FUN_005a8001(void)

{
  char *pcVar1;
  short *psVar2;
  char cVar3;
  byte bVar4;
  code *pcVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  char extraout_CL;
  char extraout_CL_00;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  char extraout_DH;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  byte bVar13;
  undefined1 uVar14;
  bool bVar15;
  char cVar16;
  undefined1 uVar17;
  char cVar18;
  ushort uVar19;
  undefined6 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  
  uVar29 = 500;
  uVar28 = 0x1abba8;
  uVar27 = 0x1e;
  iVar8 = FUN_004772f5();
  if (iVar8 == 0) {
    *unaff_EBX = *unaff_EBX - extraout_ECX;
  }
  else {
    iVar8 = func_0x0055b0fc();
    if (iVar8 == 0) {
      out(0xff,0);
      return;
    }
    iVar8 = FUN_0051f083();
    if (iVar8 != 0) {
      *(char *)((int)unaff_EBX + -0x1a37b) = *(char *)((int)unaff_EBX + -0x1a37b) + extraout_CL;
      unaff_EBX[0x1d216240] = unaff_EBX[0x1d216240] + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x00501e8c();
    in(0xe0);
    uVar6 = api_Shell32_GetAsyncKeyState(0x7b);
    *(undefined2 *)(unaff_EBP + -0x181) = uVar6;
    __vbaSetSystemError();
    psVar2 = (short *)(unaff_EBP + -0x181);
    unaff_EBP = unaff_EBP + -1;
    if (-1 < *psVar2) {
      *(undefined2 *)(DAT_008721ec + 0x2c) = 0;
      goto code_r0x005a8b85;
    }
  }
  if (*(short *)(DAT_008721ec + 0x2c) == 0) {
    cVar18 = false;
    uVar14 = true;
    cVar16 = false;
    if (DAT_00874c38 == 0) {
      while( true ) {
        puVar26 = &DAT_00874c38;
        FUN_004772d4(10,0x18902a);
        uVar20 = FUN_0059f64e(puVar26);
        if ((bool)uVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (cVar18 == cVar16) break;
        cVar3 = *(char *)(unaff_EDI + (int)uVar20 * 4);
        cVar18 = SBORROW1(cVar3,extraout_CL_00);
        cVar16 = (char)(cVar3 - extraout_CL_00) < '\0';
        uVar14 = cVar3 == extraout_CL_00;
      }
      out((short)((uint6)uVar20 >> 0x20),(char)uVar20);
    }
    *(int **)(unaff_EBP + -0x1a4) = &DAT_00874c38;
    *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x1a4);
    iVar8 = unaff_EBP + -0x2c;
    uVar11 = *(undefined4 *)(unaff_EBP + -0x18c);
    uVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x14))(uVar11);
    *(undefined4 *)(unaff_EBP + -400) = uVar9;
    if (*(int *)(unaff_EBP + -400) < 0) {
      uVar9 = __vbaHresultCheckObj
                        (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + -0x18c),
                         &DAT_00422c3c,0x14);
      *(undefined4 *)(unaff_EBP + -0x1a8) = uVar9;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1a8) = 0;
    }
    *(undefined4 *)(unaff_EBP + -0x194) = *(undefined4 *)(unaff_EBP + -0x2c);
    iVar25 = unaff_EBP + -0x24;
    uVar9 = *(undefined4 *)(unaff_EBP + -0x194);
    uVar10 = (**(code **)(**(int **)(unaff_EBP + -0x194) + 0x50))(uVar9,iVar25);
    uVar19 = 0;
    *(undefined4 *)(unaff_EBP + -0x198) = uVar10;
    if (*(int *)(unaff_EBP + -0x198) < 0) {
      uVar10 = __vbaHresultCheckObj
                         (*(undefined4 *)(unaff_EBP + -0x198),*(undefined4 *)(unaff_EBP + -0x194),
                          &DAT_00424d4c,0x50);
      *(undefined4 *)(unaff_EBP + -0x1ac) = uVar10;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1ac) = 0;
    }
    uVar10 = *(undefined4 *)(unaff_EBP + -0x24);
    str_1051_screenshots(uVar10);
    __vbaStrCat(uVar10,uVar9);
    __vbaStrMove();
    iVar24 = unaff_EBP + -0x28;
    sVar7 = FUN_0062b727(iVar24);
    *(ushort *)(unaff_EBP + -0x19c) = -(ushort)(sVar7 == 0);
    __vbaFreeStrList(2,unaff_EBP + -0x24,unaff_EBP + -0x28);
    __vbaFreeObj();
    if (*(short *)(unaff_EBP + -0x19c) != 0) {
      uVar14 = DAT_00874c38 == 0;
      if ((bool)uVar14) {
        puVar26 = &DAT_00874c38;
        FUN_004772d4(10,0x189111);
        FUN_005a5129(puVar26);
        if (!(bool)uVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        unaff_EBX[0x1b2d7fc0] = unaff_EBX[0x1b2d7fc0] + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(int **)(unaff_EBP + -0x1b0) = &DAT_00874c38;
      *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x1b0);
      iVar22 = unaff_EBP + -0x2c;
      uVar9 = *(undefined4 *)(unaff_EBP + -0x18c);
      uVar10 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x14))(uVar9,iVar22);
      *(undefined4 *)(unaff_EBP + -400) = uVar10;
      if (*(int *)(unaff_EBP + -400) < 0) {
        uVar10 = __vbaHresultCheckObj
                           (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + -0x18c),
                            &DAT_00422c3c,0x14);
        *(undefined4 *)(unaff_EBP + -0x1b4) = uVar10;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x1b4) = 0;
      }
      *(undefined4 *)(unaff_EBP + -0x194) = *(undefined4 *)(unaff_EBP + -0x2c);
      uVar10 = (**(code **)(**(int **)(unaff_EBP + -0x194) + 0x50))
                         (*(undefined4 *)(unaff_EBP + -0x194),unaff_EBP + -0x24);
      uVar19 = 0;
      *(undefined4 *)(unaff_EBP + -0x198) = uVar10;
      if (*(int *)(unaff_EBP + -0x198) < 0) {
        uVar10 = __vbaHresultCheckObj
                           (*(undefined4 *)(unaff_EBP + -0x198),*(undefined4 *)(unaff_EBP + -0x194),
                            &DAT_00424d4c,0x50);
        *(undefined4 *)(unaff_EBP + -0x1b8) = uVar10;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x1b8) = 0;
      }
      str_1051_screenshots(*(undefined4 *)(unaff_EBP + -0x24));
      __vbaStrCat(uVar9,iVar22);
      uVar9 = __vbaStrMove();
      rtcMakeDir(uVar9);
      __vbaFreeStrList(2,unaff_EBP + -0x24,unaff_EBP + -0x28);
      __vbaFreeObj();
    }
    rtcGetDateVar(unaff_EBP + -0x3c);
    uVar23 = 0;
    uVar21 = 0xffffffff;
    uVar10 = 1;
    str_2791_unnamed(1,0xffffffff,0);
    str_3054_unnamed();
    __vbaStrErrVarCopy(unaff_EBP + -0x3c);
    uVar9 = __vbaStrMove();
    rtcReplace(uVar9,uVar10,uVar21,uVar23,iVar24,iVar25);
    uVar9 = __vbaStrMove();
    str_1632_unnamed(uVar9);
    uVar11 = __vbaStrCat(uVar9,uVar11);
    *(undefined4 *)(unaff_EBP + -100) = uVar11;
    *(undefined4 *)(unaff_EBP + -0x6c) = 8;
    rtcGetTimeVar(unaff_EBP + -0x4c);
    rtcGetHourOfDay(unaff_EBP + -0x5c,unaff_EBP + -0x4c);
    str_2939_h();
    *(int *)(unaff_EBP + -0x134) = iVar8;
    *(undefined4 *)(unaff_EBP + -0x13c) = 8;
    rtcGetTimeVar(unaff_EBP + -0x9c);
    rtcGetMinuteOfHour(unaff_EBP + -0xac,unaff_EBP + -0x9c);
    str_2626_m();
    *(undefined4 *)(unaff_EBP + -0x144) = uVar27;
    *(undefined4 *)(unaff_EBP + -0x14c) = 8;
    rtcGetTimeVar(unaff_EBP + -0xdc);
    rtcGetSecondOfMinute(unaff_EBP + -0xec,unaff_EBP + -0xdc);
    str_2036_s();
    *(undefined4 *)(unaff_EBP + -0x154) = uVar28;
    *(undefined4 *)(unaff_EBP + -0x15c) = 8;
    rtcGetTimer();
    if ((uVar19 & 0xd) != 0) {
      __vbaFPException();
      return;
    }
    iVar8 = __vbaFpI4();
    *(int *)(unaff_EBP + -0x164) = iVar8 % 1000;
    *(undefined4 *)(unaff_EBP + -0x16c) = 3;
    str_1070_ms_png();
    *(undefined4 *)(unaff_EBP + -0x174) = uVar29;
    *(undefined4 *)(unaff_EBP + -0x17c) = 8;
    uVar27 = __vbaVarCat(unaff_EBP + -0x7c,unaff_EBP + -0x5c,unaff_EBP + -0x6c);
    uVar27 = __vbaVarCat(unaff_EBP + -0x8c,unaff_EBP + -0x13c,uVar27);
    uVar27 = __vbaVarCat(unaff_EBP + -0xbc,unaff_EBP + -0xac,uVar27);
    uVar27 = __vbaVarCat(unaff_EBP + -0xcc,unaff_EBP + -0x14c,uVar27);
    uVar27 = __vbaVarCat(unaff_EBP + -0xfc,unaff_EBP + -0xec,uVar27);
    uVar27 = __vbaVarCat(unaff_EBP + -0x10c,unaff_EBP + -0x15c,uVar27);
    uVar27 = __vbaVarCat(unaff_EBP + -0x11c,unaff_EBP + -0x16c,uVar27);
    uVar27 = __vbaVarCat(unaff_EBP + -300,unaff_EBP + -0x17c,uVar27);
    __vbaStrVarMove(uVar27);
    __vbaStrMove();
    __vbaFreeStrList(2,unaff_EBP + -0x24,unaff_EBP + -0x28);
    __vbaFreeVarList(0x11,unaff_EBP + -0x3c,unaff_EBP + -0x3c,unaff_EBP + -0x4c,unaff_EBP + -0x6c,
                     unaff_EBP + -0x5c,unaff_EBP + -0x7c,unaff_EBP + -0x9c,unaff_EBP + -0x8c,
                     unaff_EBP + -0xac,unaff_EBP + -0xbc,unaff_EBP + -0xdc,unaff_EBP + -0xcc,
                     unaff_EBP + -0xec,unaff_EBP + -0xfc,unaff_EBP + -0x10c,unaff_EBP + -0x11c,
                     unaff_EBP + -300);
    uVar14 = DAT_00874c38 == 0;
    if ((bool)uVar14) {
      puVar26 = &DAT_00874c38;
      FUN_004772d4(10,0x189584);
      func_0x005eefb2(puVar26);
      if (!(bool)uVar14) {
        return;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(int **)(unaff_EBP + -0x1bc) = &DAT_00874c38;
    *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x1bc);
    iVar8 = unaff_EBP + -0x2c;
    uVar27 = *(undefined4 *)(unaff_EBP + -0x18c);
    uVar28 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x14))(uVar27,iVar8);
    *(undefined4 *)(unaff_EBP + -400) = uVar28;
    if (*(int *)(unaff_EBP + -400) < 0) {
      uVar28 = __vbaHresultCheckObj
                         (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + -0x18c),
                          &DAT_00422c3c,0x14);
      *(undefined4 *)(unaff_EBP + -0x1c0) = uVar28;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1c0) = 0;
    }
    *(undefined4 *)(unaff_EBP + -0x194) = *(undefined4 *)(unaff_EBP + -0x2c);
    uVar28 = (**(code **)(**(int **)(unaff_EBP + -0x194) + 0x50))
                       (*(undefined4 *)(unaff_EBP + -0x194),unaff_EBP + -0x24);
    *(undefined4 *)(unaff_EBP + -0x198) = uVar28;
    if (*(int *)(unaff_EBP + -0x198) < 0) {
      uVar28 = __vbaHresultCheckObj
                         (*(undefined4 *)(unaff_EBP + -0x198),*(undefined4 *)(unaff_EBP + -0x194),
                          &DAT_00424d4c,0x50);
      *(undefined4 *)(unaff_EBP + -0x1c4) = uVar28;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1c4) = 0;
    }
    str_2902_screenshots(*(undefined4 *)(unaff_EBP + -0x24));
    __vbaStrCat(uVar27,iVar8);
    uVar27 = __vbaStrMove();
    __vbaStrCat(*(undefined4 *)(unaff_EBP + -0x20),uVar27);
    __vbaStrMove();
    __vbaFreeStrList(2,unaff_EBP + -0x24,unaff_EBP + -0x28);
    __vbaFreeObj();
    sVar7 = FUN_0062b808(unaff_EBP + -0x1c);
    if (sVar7 == 0) {
      if ((DAT_0086d63a != 0) && (DAT_0086d23c == 0)) {
        FUN_0066f39f(*(undefined4 *)(unaff_EBP + -0x1c),DAT_0086d21c,DAT_0086d220);
        return;
      }
      if (DAT_0086e148 != 0) {
        uVar17 = DAT_00872a38 < 0;
        uVar14 = DAT_00872a38 == 0;
        if ((bool)uVar14) {
          puVar26 = &DAT_00872a38;
          FUN_004772d4(10,0x1b108f);
          func_0x005afa09(puVar26);
          if (!(bool)uVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          while (!(bool)uVar17) {
            pcVar1 = (char *)(unaff_EBP + 0x55);
            *pcVar1 = *pcVar1 + extraout_DH;
            uVar17 = *pcVar1 < '\0';
          }
        }
        *(int **)(unaff_EBP + -0x1c8) = &DAT_00872a38;
        *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x1c8);
        uVar27 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x1b8))
                           (*(undefined4 *)(unaff_EBP + -0x18c),unaff_EBP + -0x180);
        *(undefined4 *)(unaff_EBP + -400) = uVar27;
        if (*(int *)(unaff_EBP + -400) < 0) {
          uVar27 = __vbaHresultCheckObj
                             (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + -0x18c),
                              &DAT_004265dc,0x1b8);
          *(undefined4 *)(unaff_EBP + -0x1cc) = uVar27;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x1cc) = 0;
        }
        uVar14 = DAT_00872a38 == 0;
        if ((bool)uVar14) {
          puVar26 = &DAT_00872a38;
          FUN_004772d4(10,0x1b1139);
          FUN_005ef523(puVar26);
          if (!(bool)uVar14) {
            return;
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(int **)(unaff_EBP + -0x1d0) = &DAT_00872a38;
        *(undefined4 *)(unaff_EBP + -0x194) = **(undefined4 **)(unaff_EBP + -0x1d0);
        uVar27 = (**(code **)(**(int **)(unaff_EBP + -0x194) + 0x90))
                           (*(undefined4 *)(unaff_EBP + -0x194),unaff_EBP + -0x184);
        *(undefined4 *)(unaff_EBP + -0x198) = uVar27;
        if (*(int *)(unaff_EBP + -0x198) < 0) {
          uVar27 = __vbaHresultCheckObj
                             (*(undefined4 *)(unaff_EBP + -0x198),
                              *(undefined4 *)(unaff_EBP + -0x194),&DAT_004265dc,0x90);
          *(undefined4 *)(unaff_EBP + -0x1d4) = uVar27;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x1d4) = 0;
        }
        if (*(short *)(unaff_EBP + -0x180) != 0 && *(short *)(unaff_EBP + -0x184) != 0) {
          if (DAT_00872a38 == 0) {
            puVar26 = &DAT_00872a38;
            uVar27 = 0x1b11f5;
            uVar14 = 1;
            do {
              FUN_004772d4(10,uVar27);
              uVar27 = 0x5a87dc;
              FUN_0059fc11(puVar26);
            } while (!(bool)uVar14);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          *(int **)(unaff_EBP + -0x1d8) = &DAT_00872a38;
          *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x1d8);
          uVar27 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x2a8))
                             (*(undefined4 *)(unaff_EBP + -0x18c));
          *(undefined4 *)(unaff_EBP + -400) = uVar27;
          if (*(int *)(unaff_EBP + -400) < 0) {
            uVar27 = __vbaHresultCheckObj
                               (*(undefined4 *)(unaff_EBP + -400),
                                *(undefined4 *)(unaff_EBP + -0x18c),&DAT_004265dc,0x2a8);
            *(undefined4 *)(unaff_EBP + -0x1dc) = uVar27;
          }
          else {
            *(undefined4 *)(unaff_EBP + -0x1dc) = 0;
          }
        }
        bVar15 = DAT_00872a38 == 0;
        if (bVar15) {
          FUN_004772d4(10,0x1b1e78);
          if (!bVar15) {
            *(undefined1 *)(extraout_ECX_00 + 0x2085c724) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(int **)(unaff_EBP + -0x1e0) = &DAT_00872a38;
        *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x1e0);
        uVar27 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x58))
                           (*(undefined4 *)(unaff_EBP + -0x18c),unaff_EBP + -0x188);
        *(undefined4 *)(unaff_EBP + -400) = uVar27;
        if (*(int *)(unaff_EBP + -400) < 0) {
          uVar27 = __vbaHresultCheckObj
                             (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + -0x18c),
                              &DAT_004265dc,0x58);
          *(undefined4 *)(unaff_EBP + -0x1e4) = uVar27;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x1e4) = 0;
        }
        FUN_0066f43d(*(undefined4 *)(unaff_EBP + -0x188),*(undefined4 *)(unaff_EBP + -0x1c),
                     0xffffffff);
        return;
      }
      uVar14 = DAT_0086d89c == 0;
      if ((bool)uVar14) {
        puVar26 = &DAT_0086d89c;
        FUN_004772d4(10,0x1a5ca1);
        func_0x005ab982(puVar26);
        bVar15 = false;
        if ((bool)uVar14) {
          return;
        }
      }
      else {
        *(int **)(unaff_EBP + -0x1e8) = &DAT_0086d89c;
        *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x1e8);
        uVar27 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x1b8))
                           (*(undefined4 *)(unaff_EBP + -0x18c),unaff_EBP + -0x180);
        *(undefined4 *)(unaff_EBP + -400) = uVar27;
        if (*(int *)(unaff_EBP + -400) < 0) {
          uVar27 = __vbaHresultCheckObj
                             (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + -0x18c),
                              &DAT_00423530,0x1b8);
          *(undefined4 *)(unaff_EBP + -0x1ec) = uVar27;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x1ec) = 0;
        }
        bVar15 = DAT_0086d89c == 0;
      }
      if (bVar15) {
        puVar26 = &DAT_0086d89c;
        FUN_004772d4(10,0x1a5c33);
        func_0x0055d2da(puVar26);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      *(int **)(unaff_EBP + -0x1f0) = &DAT_0086d89c;
      *(undefined4 *)(unaff_EBP + -0x194) = **(undefined4 **)(unaff_EBP + -0x1f0);
      uVar27 = (**(code **)(**(int **)(unaff_EBP + -0x194) + 0x90))
                         (*(undefined4 *)(unaff_EBP + -0x194),unaff_EBP + -0x184);
      *(undefined4 *)(unaff_EBP + -0x198) = uVar27;
      if (*(int *)(unaff_EBP + -0x198) < 0) {
        uVar27 = __vbaHresultCheckObj
                           (*(undefined4 *)(unaff_EBP + -0x198),*(undefined4 *)(unaff_EBP + -0x194),
                            &DAT_00423530,0x90);
        *(undefined4 *)(unaff_EBP + -500) = uVar27;
      }
      else {
        *(undefined4 *)(unaff_EBP + -500) = 0;
      }
      if (*(short *)(unaff_EBP + -0x180) == 0 || *(short *)(unaff_EBP + -0x184) == 0)
      goto LAB_005a8aba;
      bVar15 = true;
      bVar13 = false;
      if (DAT_0086d89c == 0) {
        while (pbVar12 = (byte *)FUN_004772d4(10,0x1a5fff), bVar15) {
          bVar4 = (byte)pbVar12 - *pbVar12;
          bVar15 = bVar4 == bVar13;
          bVar13 = (byte)pbVar12 < *pbVar12 || bVar4 < bVar13;
        }
        return;
      }
      *(int **)(unaff_EBP + -0x1f8) = &DAT_0086d89c;
      *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x1f8);
      uVar27 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x2a8))
                         (*(undefined4 *)(unaff_EBP + -0x18c));
      while( true ) {
        *(undefined4 *)(unaff_EBP + -400) = uVar27;
        if (*(int *)(unaff_EBP + -400) < 0) {
          uVar27 = __vbaHresultCheckObj
                             (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + -0x18c),
                              &DAT_00423530,0x2a8);
          *(undefined4 *)(unaff_EBP + -0x1fc) = uVar27;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x1fc) = 0;
        }
LAB_005a8aba:
        uVar14 = DAT_0086d89c == 0;
        if (!(bool)uVar14) break;
        puVar26 = &DAT_0086d89c;
        FUN_004772d4(10,0x1a5f72);
        uVar27 = func_0x005f32d0(puVar26);
        if (!(bool)uVar14) {
          *(uint *)(extraout_ECX_01 + -0x39) = *(uint *)(extraout_ECX_01 + -0x39) ^ (uint)unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      *(int **)(unaff_EBP + -0x200) = &DAT_0086d89c;
      *(undefined4 *)(unaff_EBP + -0x18c) = **(undefined4 **)(unaff_EBP + -0x200);
      uVar27 = (**(code **)(**(int **)(unaff_EBP + -0x18c) + 0x58))
                         (*(undefined4 *)(unaff_EBP + -0x18c),unaff_EBP + -0x188);
      *(undefined4 *)(unaff_EBP + -400) = uVar27;
      if (*(int *)(unaff_EBP + -400) < 0) {
        uVar27 = __vbaHresultCheckObj
                           (*(undefined4 *)(unaff_EBP + -400),*(undefined4 *)(unaff_EBP + -0x18c));
        *(undefined4 *)(unaff_EBP + -0x204) = uVar27;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x204) = 0;
      }
      FUN_0066f43d(*(undefined4 *)(unaff_EBP + -0x188));
    }
    *(undefined4 *)(unaff_EBP + -0x188) = 0xc;
    FUN_005cd7f0(unaff_EBP + -0x188,0);
    *(undefined2 *)(DAT_008721ec + 0x2c) = 0xffff;
  }
code_r0x005a8b85:
  __vbaFreeStr(&DAT_005a8c26);
  __vbaFreeStr();
  return;
}



// ==== FUN_005a9db0 @ 0x5a9db0 (size=4146) ====
// DECOMPILATION FAILED: Exception while decompiling 005a9db0: process: timeout



// ==== FUN_005cf68e @ 0x5cf68e (size=165) ====
// DECOMPILATION FAILED: Exception while decompiling 005cf68e: process: timeout



// ==== FUN_005cf4b2 @ 0x5cf4b2 (size=202) ====
// DECOMPILATION FAILED: Exception while decompiling 005cf4b2: process: timeout



// ==== FUN_005d125d @ 0x5d125d (size=97) ====

/* WARNING: Instruction at (ram,0x005d1371) overlaps instruction at (ram,0x005d1370)
    */
/* WARNING: Removing unreachable block (ram,0x005d1378) */
/* WARNING: Removing unreachable block (ram,0x005d1301) */
/* WARNING: Removing unreachable block (ram,0x005d130a) */
/* WARNING: Removing unreachable block (ram,0x005d133f) */
/* WARNING: Removing unreachable block (ram,0x005d1348) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffd0 : 0x005d13bd */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_005d125d(int *param_1)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  code ***********pppppppppppcVar3;
  short *psVar4;
  int iVar5;
  char *pcVar6;
  int unaff_EBX;
  bool bVar7;
  undefined8 uVar8;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  code ***********pppppppppppcStack_24;
  undefined1 *puStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  code *pcStack_8;
  
  pcStack_8 = (code *)0x5d1268;
  __vbaChkstk();
  puStack_14 = (undefined1 *)0x1;
  pcStack_8 = (code *)0x1;
  do {
    if (0x80 < (int)pcStack_8) {
      return (int)puStack_c;
    }
    puStack_c = (undefined1 *)0x5d129a;
    uVar2 = api_Shell32_GetAsyncKeyState();
    puStack_10 = (undefined *)CONCAT22(puStack_10._2_2_,uVar2);
    pcStack_8 = (code *)0x5d12a3;
    __vbaSetSystemError();
    if ((short)puStack_10 < 0) {
      return (int)pcStack_8;
    }
    bVar7 = SCARRY4((int)pcStack_8,(int)puStack_14);
    pcStack_8 = (code *)(puStack_14 + (int)pcStack_8);
  } while (!bVar7);
  pcStack_8 = FUN_005d12be;
  __vbaErrorOverflow();
  puStack_10 = &DAT_0040c026;
  puStack_14 = ExceptionList;
  ExceptionList = &puStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  pcStack_8 = (code *)&DAT_004042e8;
  if (*param_1 == 1) {
    pppppppppppcStack_24 = (code ***********)DAT_008729d4;
    puStack_28 = &stack0xffffffe8;
    puStack_2c = (undefined *)0x5d1324;
    FUN_005d0c1a();
  }
  else {
    pcStack_8 = (code *)&DAT_004042e8;
    puStack_c = &stack0xffffffe0;
    if (*param_1 == 2) {
      pppppppppppcStack_24 = (code ***********)(DAT_008729d4 + 1);
      puStack_28 = &stack0xffffffe8;
      pcStack_8 = (code *)&DAT_004042e8;
      puStack_2c = (undefined *)0x5d135f;
      puStack_c = &stack0xffffffe0;
      FUN_005d0c1a();
    }
  }
  pppppppppppcStack_24 = (code ***********)&pppppppppppcStack_24;
  pppppppppppcStack_24 = (code ***********)0xfeb;
  puStack_28 = &UNK_005d1394;
  uVar8 = FUN_00477387();
  pcVar6 = (char *)((ulonglong)uVar8 >> 0x20);
  *pcVar6 = *pcVar6 + '\x01';
  puStack_2c = (undefined *)0x1;
  puStack_28 = &UNK_005d13a8;
  pppppppppppcVar3 = (code ***********)FUN_004773a8();
  while ((int)pppppppppppcVar3 <= (int)uVar8) {
    pppppppppppcStack_24 = pppppppppppcVar3;
    puStack_2c = &UNK_005d13cd;
    psVar4 = (short *)__vbaDerefAry1();
    if (*psVar4 != 0) break;
    bVar7 = SCARRY4((int)pppppppppppcVar3,(int)puStack_2c);
    pppppppppppcVar3 = (code ***********)((int)pppppppppppcVar3 + (int)puStack_2c);
    if (bVar7) {
      pppppppppppcStack_24 = (code ***********)FUN_005d1408;
      __vbaErrorOverflow();
      puStack_2c = &DAT_0040c026;
      puStack_30 = ExceptionList;
      ExceptionList = &puStack_30;
      iVar5 = __vbaChkstk();
      puStack_28 = &stack0xffffffc4;
      pppppppppppcStack_24 = (code ***********)&DAT_004042f8;
      if ((((0 < unaff_EBX) && (unaff_EBX < 0xb)) && (0 < (int)puStack_14)) && ((int)puStack_14 < 3)
         ) {
        if (puStack_14 == &DAT_00000001) {
          puStack_28 = &stack0xffffffc4;
          if (9 < unaff_EBX - 1U) {
            puStack_28 = &stack0xffffffc4;
            __vbaGenerateBoundsError();
          }
          uVar2 = __vbaI2I4();
        }
        else {
          puVar1 = &stack0xffffffc4;
          if (9 < unaff_EBX - 1U) {
            __vbaGenerateBoundsError();
            puVar1 = puStack_28;
          }
          puStack_28 = puVar1;
          uVar2 = __vbaI2I4();
        }
        FUN_005d14fb(uVar2);
        iVar5 = __vbaStrMove();
      }
      return iVar5;
    }
  }
  pppppppppppcStack_24 = (code ***********)&UNK_005d13ef;
  puStack_28 = &stack0xffffffe8;
  puStack_2c = (undefined *)0x0;
  puStack_30 = &UNK_005d13ee;
  iVar5 = __vbaAryDestruct();
  return iVar5;
}



// ==== FUN_005da105 @ 0x5da105 (size=208) ====

uint FUN_005da105(short *param_1)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = 0x5da110;
  __vbaChkstk();
  if (*param_1 < 0x80 && -1 < *param_1) {
    if (DAT_0086d304 == 2) {
      sVar1 = *param_1;
      if (0x7f < (uint)(int)sVar1) {
        __vbaGenerateBoundsError();
      }
      uVar2 = (uint)*(ushort *)(&DAT_0086d318 + sVar1 * 2);
    }
    else {
      api_Shell32_GetAsyncKeyState((int)*param_1);
      __vbaSetSystemError();
      uVar2 = 0xffff;
      if (DAT_0086d304 == 1) {
        sVar1 = *param_1;
        if (0x7f < (uint)(int)sVar1) {
          __vbaGenerateBoundsError();
        }
        *(short *)(&DAT_0086d318 + sVar1 * 2) = (short)uVar2;
      }
    }
  }
  return uVar2 & 0xffff;
}



// ==== FUN_00758d74 @ 0x758d74 (size=1953) ====
// DECOMPILATION FAILED: Exception while decompiling 00758d74: process: timeout



// ==== FUN_007597d7 @ 0x7597d7 (size=4073) ====

void FUN_007597d7(void)

{
  code *pcVar1;
  int in_ECX;
  undefined4 *unaff_EBX;
  byte *unaff_EDI;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    *unaff_EDI = *unaff_EDI | (byte)in_ECX;
    *(byte *)(in_ECX + -0xf) = *(byte *)(in_ECX + -0xf) ^ 0xff;
                    /* WARNING: Could not recover jumptable at 0x007597e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*unaff_EBX)();
    return;
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}



// ==== FUN_0065c994 @ 0x65c994 (size=421) ====

/* WARNING: Instruction at (ram,0x0065cac1) overlaps instruction at (ram,0x0065cabf)
    */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0065c994(void)

{
  short sVar1;
  int iVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  short in_stack_00000018;
  undefined4 uStack_24;
  void *pvStack_14;
  int *piStack_10;
  int **ppiStack_c;
  undefined *puStack_8;
  
  piStack_10 = (int *)&DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  ppiStack_c = (int **)&stack0xffffffe0;
  puStack_8 = &DAT_00406258;
  uStack_24 = 0x65c9cc;
  __vbaStrCopy();
  __vbaStrCopy();
  pvStack_14 = (void *)0x65c9dc;
  FUN_0065cc0d();
  DAT_0086d9c8 = 5000;
  DAT_0086d9cc = 500;
  DAT_0086d9c4 = in_stack_00000010;
  DAT_0086d9bc = in_stack_00000014;
  pvStack_14 = (void *)0x65ca17;
  __vbaStrCopy();
  ppiStack_c = (int **)0x65ca25;
  __vbaStrCopy();
  DAT_0086d9d0 = 0xffff;
  puStack_8 = &DAT_0086d9b0;
  ppiStack_c = (int **)0x65ca3e;
  sVar1 = FUN_0065ccad();
  if (sVar1 == 0) {
    if (in_stack_00000018 != 0) {
      piStack_10 = (int *)0x40;
      pvStack_14 = (void *)0x65c9d7;
      FUN_005d7a47();
    }
  }
  else if (in_stack_00000018 != 0) {
    ppiStack_c = (int **)0x1;
    piStack_10 = (int *)0x65ca5c;
    sVar1 = api_Shell32_GetAsyncKeyState();
    ppiStack_c = (int **)0x65ca65;
    __vbaSetSystemError();
    DAT_0086da0a = -(ushort)(sVar1 < 0);
    if (DAT_0086da08 == 0) {
      if (DAT_00872210 == (int *)0x0) {
        ppiStack_c = &DAT_00872210;
        piStack_10 = (int *)0x246337;
        pvStack_14 = (void *)0x7;
        FUN_004772d4();
        piStack_10 = (int *)0x65caa5;
        func_0x00666c34();
      }
      piStack_10 = DAT_00872210;
      ppiStack_c = (int **)&uStack_24;
      pvStack_14 = (void *)0x65cac5;
      iVar2 = (**(code **)(*DAT_00872210 + 0x58))();
      if (iVar2 < 0) {
        pvStack_14 = (void *)0x58;
        uStack_24 = 0x65cae2;
        __vbaHresultCheckObj();
      }
      pvStack_14 = (void *)0x65c876;
      uStack_24 = 0x65caff;
      api_user32_SetTimer();
      ppiStack_c = (int **)0x65cb04;
      __vbaSetSystemError();
      DAT_0086da08 = -1;
    }
  }
  ppiStack_c = (int **)&DAT_0065cb39;
  piStack_10 = (int *)0x65cb30;
  __vbaFreeStr();
  piStack_10 = (int *)0x65cb38;
  __vbaFreeStr();
  return;
}



// ==== FUN_0065c599 @ 0x65c599 (size=933) ====

/* WARNING: Control flow encountered bad instruction data */

void FUN_0065c599(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int unaff_EBP;
  bool bVar4;
  int *piVar5;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  int **ppiStack_14;
  
  iVar2 = FUN_004772f5();
  if (iVar2 != 0) {
    iVar2 = FUN_0070e8aa();
    if (iVar2 != 0) {
      FUN_005b109c();
      FUN_006e28bb();
      return;
    }
    ppiStack_14 = (int **)0x65c580;
    __vbaFreeStrList();
    return;
  }
  *(int *)(unaff_EBX + 0x84d8bd0) = *(int *)(unaff_EBX + 0x84d8bd0) + -1;
  __vbaStrMove();
  do {
    ppiStack_14 = (int **)**(undefined4 **)(unaff_EBP + 8);
    piStack_18 = (int *)0x65c5f6;
    str_1405_p();
    iStack_1c = 0;
    piStack_20 = (int *)0x65c5fd;
    uVar3 = __vbaInStr();
    *(undefined4 *)(unaff_EBP + -0x18) = uVar3;
    if (*(int *)(unaff_EBP + -0x18) == 0) {
      ppiStack_14 = (int **)0x65c85f;
      __vbaFreeStr();
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x30) = 4;
    *(undefined4 *)(unaff_EBP + -0x38) = 2;
    bVar4 = SCARRY4(*(int *)(unaff_EBP + -0x18),3);
    ppiStack_14 = (int **)(*(int *)(unaff_EBP + -0x18) + 3);
    do {
      do {
        if (bVar4) {
          ppiStack_14 = (int **)0x65c876;
          __vbaErrorOverflow();
          ppiStack_14 = (int **)0x65c881;
          __vbaChkstk();
          ppiStack_14 = (int **)0x65c886;
          piStack_20 = (int *)api_Shell32_GetForegroundWindow();
          ppiStack_14 = (int **)0x65c88e;
          __vbaSetSystemError();
          bVar4 = DAT_00872210 == (int *)0x0;
          if (bVar4) {
            ppiStack_14 = &DAT_00872210;
            piStack_18 = (int *)0x24613f;
            iStack_1c = 7;
            piStack_20 = (int *)0x65c8a8;
            FUN_004772d4();
            if (!bVar4) {
              return;
            }
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piStack_18 = DAT_00872210;
          ppiStack_14 = &piStack_24;
          iStack_1c = 0x65c8cd;
          piVar5 = DAT_00872210;
          iVar2 = (**(code **)(*DAT_00872210 + 0x58))();
          if (iVar2 < 0) {
            iStack_1c = 0x58;
            piStack_20 = (int *)&DAT_004250f0;
            piStack_24 = piVar5;
            __vbaHresultCheckObj(iVar2);
          }
          if (piStack_20 == piStack_24) {
            iStack_1c = 1;
            piStack_20 = (int *)0x65c906;
            uVar1 = api_Shell32_GetAsyncKeyState();
            ppiStack_14 = (int **)CONCAT22(ppiStack_14._2_2_,uVar1);
            iStack_1c = 0x65c90f;
            __vbaSetSystemError();
            if ((short)ppiStack_14 < 0) {
              if (DAT_0086da0a == 0) goto LAB_0065c98b;
            }
            else {
              DAT_0086da0a = 0;
            }
            iStack_1c = 9;
            piStack_20 = (int *)0x65c925;
            uVar1 = api_Shell32_GetAsyncKeyState();
            ppiStack_14 = (int **)CONCAT22(ppiStack_14._2_2_,uVar1);
            piStack_20 = (int *)0x65c92e;
            __vbaSetSystemError();
            piStack_20 = (int *)&DAT_0000001b;
            piStack_24 = (int *)0x65c935;
            uVar1 = api_Shell32_GetAsyncKeyState();
            piStack_18 = (int *)CONCAT22(piStack_18._2_2_,uVar1);
            piStack_24 = (int *)0x65c93e;
            __vbaSetSystemError();
            piStack_24 = (int *)0x5b;
            api_Shell32_GetAsyncKeyState();
            iStack_1c = 0x65c94e;
            __vbaSetSystemError();
            if ((-1 < (short)ppiStack_14 && -1 < (short)piStack_18) && -1 < (short)iStack_1c) {
              return;
            }
          }
LAB_0065c98b:
          iStack_1c = 0x65c990;
          FUN_0065cc0d();
          return;
        }
        piStack_18 = (int *)**(int **)(unaff_EBP + 8);
        iStack_1c = 0x65c634;
        rtcMidCharBstr();
        __vbaStrMove();
        ppiStack_14 = (int **)0x65c644;
        rtcR8ValFromBstr();
        uVar3 = __vbaFpI4();
        *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
        __vbaFreeStr();
        __vbaFreeVar();
        __vbaStrCopy();
        if (DAT_0086e148 != 0) {
          *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(unaff_EBP + -0x14);
          *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x58);
          if (*(int *)(unaff_EBP + -0x60) == 1) {
            bVar4 = DAT_00872a38 == 0;
            if (bVar4) {
              FUN_004772d4();
              if (bVar4) {
                return;
              }
            }
            else {
              *(int **)(unaff_EBP + -100) = &DAT_00872a38;
              *(undefined4 *)(unaff_EBP + -0x50) = **(undefined4 **)(unaff_EBP + -100);
              uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x50) + 0x700))();
              *(undefined4 *)(unaff_EBP + -0x54) = uVar3;
              if (*(int *)(unaff_EBP + -0x54) < 0) {
                ppiStack_14 = (int **)0x700;
                piStack_18 = (int *)&DAT_0042660c;
                iStack_1c = *(undefined4 *)(unaff_EBP + -0x50);
                piStack_20 = *(int **)(unaff_EBP + -0x54);
                piStack_24 = (int *)0x65c722;
                uVar3 = __vbaHresultCheckObj();
                *(undefined4 *)(unaff_EBP + -0x68) = uVar3;
              }
              else {
                *(undefined4 *)(unaff_EBP + -0x68) = 0;
              }
              ppiStack_14 = *(int ***)(unaff_EBP + -0x4c);
              piStack_18 = (int *)0x65c733;
              __vbaStrI4();
              ppiStack_14 = (int **)0x65c73d;
              __vbaStrMove();
            }
          }
          else if (*(int *)(unaff_EBP + -0x60) == 0x3e9) {
            __vbaStrI4();
            __vbaStrMove();
          }
          else if (*(int *)(unaff_EBP + -0x60) == 0x3ea) {
            __vbaStrI4();
            __vbaStrMove();
          }
          else if (*(int *)(unaff_EBP + -0x60) == 0x3eb) {
            __vbaStrI4();
            __vbaStrMove();
          }
          else if (*(int *)(unaff_EBP + -0x60) == 0x3ec) {
            __vbaStrI4();
            __vbaStrMove();
          }
        }
        *(undefined4 *)(unaff_EBP + -0x30) = 0x80020004;
        *(undefined4 *)(unaff_EBP + -0x38) = 10;
        ppiStack_14 = (int **)(*(int *)(unaff_EBP + -0x18) + -1);
        bVar4 = true;
      } while (SBORROW4(*(int *)(unaff_EBP + -0x18),1));
      piStack_18 = (int *)**(undefined4 **)(unaff_EBP + 8);
      iStack_1c = 0x65c7ba;
      rtcLeftCharBstr();
      ppiStack_14 = (int **)0x65c7c4;
      ppiStack_14 = (int **)__vbaStrMove();
      piStack_18 = *(int **)(unaff_EBP + -0x1c);
      iStack_1c = 0x65c7cd;
      __vbaStrCat();
      ppiStack_14 = (int **)0x65c7d7;
      uVar3 = __vbaStrMove();
      piStack_18 = (int *)(unaff_EBP + -0x38);
      ppiStack_14 = (int **)(*(int *)(unaff_EBP + -0x18) + 8);
      bVar4 = true;
    } while (SCARRY4(*(int *)(unaff_EBP + -0x18),8));
    piStack_20 = (int *)**(undefined4 **)(unaff_EBP + 8);
    piStack_24 = (int *)0x65c7f3;
    iStack_1c = (int)ppiStack_14;
    ppiStack_14 = (int **)uVar3;
    rtcMidCharBstr();
    piStack_18 = (int *)0x65c7fd;
    piStack_18 = (int *)__vbaStrMove();
    iStack_1c = 0x65c803;
    __vbaStrCat();
    ppiStack_14 = (int **)0x65c80d;
    __vbaStrMove();
    ppiStack_14 = (int **)(unaff_EBP + -0x28);
    piStack_18 = (int *)(unaff_EBP + -0x24);
    iStack_1c = unaff_EBP + -0x20;
    piStack_20 = (int *)0x3;
    piStack_24 = (int *)0x65c820;
    __vbaFreeStrList();
    ppiStack_14 = (int **)0x65c82b;
    __vbaFreeVar();
  } while( true );
}



// ==== FUN_00479f91 @ 0x479f91 (size=2513) ====
// DECOMPILATION FAILED: Exception while decompiling 00479f91: process: timeout



// ==== FUN_0047cea5 @ 0x47cea5 (size=1039) ====
// DECOMPILATION FAILED: Exception while decompiling 0047cea5: process: timeout



// ==== FUN_005d9cb6 @ 0x5d9cb6 (size=1102) ====

/* WARNING: Instruction at (ram,0x005d9e07) overlaps instruction at (ram,0x005d9e03)
    */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 * FUN_005d9cb6(int *param_1,int *param_2,short param_3,undefined4 param_4,char param_5)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  char extraout_DH;
  char extraout_DH_00;
  char cVar8;
  int unaff_EBX;
  int *piVar9;
  undefined1 uVar10;
  bool bVar11;
  ushort uVar12;
  short sVar13;
  int *piStack_28;
  int **ppiStack_24;
  int *piStack_20;
  int **ppiStack_1c;
  int *piStack_18;
  int **ppiStack_14;
  int *piStack_10;
  int **ppiStack_c;
  int **ppiStack_8;
  
  piVar9 = (int *)&stack0xfffffffc;
  ppiStack_8 = (int **)0x5d9cc3;
  __vbaChkstk();
  if ((DAT_0086d304 == 2) && (param_3 != 0)) {
    *param_1 = (int)DAT_0086d418;
    puVar3 = (undefined4 *)(int)DAT_0086d41a;
    *param_2 = (int)puVar3;
    return puVar3;
  }
  ppiStack_8 = &piStack_18;
  ppiStack_c = (int **)0x5d9cfb;
  api_Shell32_GetCursorPos();
  ppiStack_c = (int **)0x5d9d00;
  __vbaSetSystemError();
  ppiStack_24 = (int **)DAT_0086d21c;
  if (DAT_0086e148 == 0) {
    if (DAT_0086d89c == (int *)0x0) {
      ppiStack_c = &DAT_0086d89c;
      piStack_10 = (int *)0x1d4b0b;
      ppiStack_14 = (int **)0x7;
      piStack_18 = (int *)0x5d9ea0;
      FUN_004772d4();
      piStack_10 = (int *)0x5d9ea5;
      FUN_005dfde6();
      pcVar2 = (code *)swi(3);
      puVar3 = (undefined4 *)(*pcVar2)();
      return puVar3;
    }
    piStack_10 = DAT_0086d89c;
    ppiStack_c = &piStack_28;
    iVar6 = *DAT_0086d89c;
    do {
      cVar8 = (char)((uint)unaff_EBX >> 8);
      ppiStack_14 = (int **)0x5d9ec5;
      iVar6 = (**(code **)(iVar6 + 0x58))();
      piVar9[-0xb] = iVar6;
      if (-1 < piVar9[-0xb]) {
        piVar9[-0x13] = 0;
        goto LAB_005d9eeb;
      }
      ppiStack_8 = (int **)0x58;
      ppiStack_c = (int **)&DAT_00423530;
      piStack_10 = (int *)piVar9[-10];
      do {
        cVar8 = (char)((uint)unaff_EBX >> 8);
        ppiStack_14 = (int **)piVar9[-0xb];
        piStack_18 = (int *)0x5d9ee2;
        iVar6 = __vbaHresultCheckObj();
        piVar9[-0x13] = iVar6;
LAB_005d9eeb:
        ppiStack_8 = (int **)(piVar9 + -7);
        ppiStack_c = (int **)piVar9[-9];
        piStack_10 = (int *)0x5d9ef7;
        api_Shell32_ClientToScreen();
        ppiStack_14 = (int **)0x5d9efc;
        __vbaSetSystemError();
        uVar10 = DAT_0086d89c == (int *)0x0;
        if (!(bool)uVar10) {
LAB_005d9f1d:
          piVar9[-0x14] = (int)&DAT_0086d89c;
          piVar9[-10] = *(int *)piVar9[-0x14];
          ppiStack_14 = (int **)(piVar9 + -9);
          piStack_18 = (int *)piVar9[-10];
          ppiStack_1c = (int **)0x5d9f3e;
          iVar6 = (**(code **)(*(int *)piVar9[-10] + 0x100))();
          piVar9[-0xb] = iVar6;
          if (piVar9[-0xb] < 0) {
            ppiStack_1c = (int **)0x100;
            piStack_20 = (int *)&DAT_00423530;
            ppiStack_24 = (int **)piVar9[-10];
            piStack_28 = (int *)piVar9[-0xb];
            iVar6 = __vbaHresultCheckObj();
            piVar9[-0x15] = iVar6;
          }
          else {
            piVar9[-0x15] = 0;
          }
          ppiStack_1c = (int **)0x5d9f6f;
          iVar6 = __vbaFpI4();
          goto LAB_005d9f6f;
        }
        ppiStack_14 = &DAT_0086d89c;
        piStack_18 = (int *)0x1d4ab1;
        ppiStack_1c = (int **)0x7;
        piStack_20 = (int *)0x5d9f16;
        FUN_004772d4();
        piStack_18 = (int *)0x5d9f1b;
        iVar6 = FUN_0061d58a();
        if ((bool)uVar10) goto LAB_005d9f1d;
        unaff_EBX = (uint)(byte)(cVar8 * '\x02') << 8;
      } while ((byte)(cVar8 * '\x02') == 0);
      *(char *)(extraout_ECX_00 + 0x458dd845) =
           *(char *)(extraout_ECX_00 + 0x458dd845) + (char)extraout_ECX_00;
      piVar9 = (int *)((int)piVar9 + 1);
    } while( true );
  }
  uVar10 = true;
  if (DAT_00872a38 == (int *)0x0) {
    while( true ) {
      ppiStack_c = &DAT_00872a38;
      piStack_10 = (int *)0x1c0b54;
      ppiStack_14 = (int **)0x7;
      piStack_18 = (int *)0x5d9d39;
      FUN_004772d4();
      piStack_10 = (int *)0x5d9d3e;
      uVar4 = FUN_0058f114();
      if ((bool)uVar10) break;
      LOCK();
      *(undefined4 *)uVar4 = uVar4;
      UNLOCK();
      param_5 = param_5 + extraout_DH;
      uVar10 = param_5 == '\0';
    }
  }
  piStack_10 = DAT_00872a38;
  ppiStack_c = &piStack_28;
  ppiStack_14 = (int **)0x5d9d5e;
  piVar9 = DAT_00872a38;
  piVar5 = (int *)(**(code **)(*DAT_00872a38 + 0x58))();
  if ((int)piVar5 < 0) {
    ppiStack_14 = (int **)0x58;
    piStack_18 = (int *)&DAT_004265dc;
    ppiStack_24 = (int **)0x5d9d7b;
    piStack_20 = piVar5;
    ppiStack_1c = (int **)piVar9;
    __vbaHresultCheckObj();
  }
  ppiStack_14 = &piStack_20;
  piStack_18 = piStack_28;
  ppiStack_1c = (int **)0x5d9d90;
  api_Shell32_ClientToScreen();
  ppiStack_1c = (int **)0x5d9d95;
  __vbaSetSystemError();
  uVar10 = DAT_00872a38 == (int *)0x0;
  if ((bool)uVar10) {
    ppiStack_1c = &DAT_00872a38;
    piStack_20 = (int *)0x1c0ba2;
    ppiStack_24 = (int **)0x7;
    piStack_28 = (int *)0x5d9daf;
    FUN_004772d4();
    piStack_20 = (int *)0x5d9db4;
    FUN_0061d07e();
    if (!(bool)uVar10) {
      pcVar2 = (code *)swi(3);
      puVar3 = (undefined4 *)(*pcVar2)();
      return puVar3;
    }
  }
  piStack_20 = DAT_00872a38;
  ppiStack_1c = &piStack_28;
  ppiStack_24 = (int **)0x5d9dd7;
  piVar9 = DAT_00872a38;
  iVar6 = (**(code **)(*DAT_00872a38 + 0x100))();
  if (iVar6 < 0) {
    ppiStack_24 = (int **)0x100;
    piStack_28 = (int *)&DAT_004265dc;
    __vbaHresultCheckObj(iVar6,piVar9);
  }
  ppiStack_24 = (int **)0x5d9e08;
  ppiStack_8 = (int **)__vbaFpI4();
  bVar11 = true;
  if (DAT_00872a38 == (int *)0x0) {
    while( true ) {
      ppiStack_24 = &DAT_00872a38;
      piStack_28 = (int *)0x1c0838;
      uVar4 = FUN_004772d4(7);
      if (bVar11) break;
      *(int *)(extraout_ECX + 0x3d83fc45) = *(int *)(extraout_ECX + 0x3d83fc45) + -1;
      LOCK();
      *(undefined4 *)uVar4 = uVar4;
      UNLOCK();
      param_5 = param_5 + extraout_DH_00;
      bVar11 = param_5 == '\0';
    }
  }
  piStack_28 = DAT_00872a38;
  ppiStack_24 = &piStack_28;
  iVar6 = (**(code **)(*DAT_00872a38 + 0x108))();
  uVar12 = 0;
  if (iVar6 < 0) {
    __vbaHresultCheckObj(&DAT_004265dc,0x108,&DAT_004265dc,0x108);
  }
  piStack_10 = (int *)__vbaFpI4();
  piVar9 = (int *)&stack0xfffffffc;
  goto LAB_005d9fe8;
  while( true ) {
    ppiStack_1c = &DAT_0086d89c;
    piStack_20 = (int *)0x1d4a3f;
    ppiStack_24 = (int **)0x7;
    piStack_28 = (int *)0x5d9f8c;
    iVar6 = FUN_004772d4();
    if (!bVar11) break;
LAB_005d9f6f:
    piVar9[-1] = iVar6;
    bVar11 = DAT_0086d89c == (int *)0x0;
    if (!bVar11) goto LAB_005d9f93;
  }
  piStack_20 = (int *)(extraout_ECX_01 + -1);
LAB_005d9f93:
  piVar9[-0x16] = (int)&DAT_0086d89c;
  piVar9[-10] = *(int *)piVar9[-0x16];
  ppiStack_1c = (int **)(piVar9 + -9);
  piStack_20 = (int *)piVar9[-10];
  ppiStack_24 = (int **)0x5d9fb4;
  iVar6 = (**(code **)(*(int *)piVar9[-10] + 0x108))();
  uVar12 = 0;
  piVar9[-0xb] = iVar6;
  if (piVar9[-0xb] < 0) {
    iVar6 = __vbaHresultCheckObj(piVar9[-0xb],piVar9[-10],&DAT_00423530,0x108);
    piVar9[-0x17] = iVar6;
  }
  else {
    piVar9[-0x17] = 0;
  }
  iVar6 = __vbaFpI4();
  piVar9[-3] = iVar6;
LAB_005d9fe8:
  if ((piVar9[-1] < 1) || (piVar9[-3] < 1)) {
    *(undefined4 *)piVar9[2] = 0;
    puVar3 = (undefined4 *)piVar9[3];
    *puVar3 = 0;
  }
  else {
    bVar11 = SBORROW4(piVar9[-5],piVar9[-7]);
    piVar5 = (int *)(piVar9[-5] - piVar9[-7]);
    if (!bVar11) {
      lVar1 = (longlong)(int)piVar5;
      piVar5 = (int *)(lVar1 * piVar9[-8]);
      bVar11 = (longlong)(int)piVar5 != lVar1 * piVar9[-8];
      if (!bVar11) {
        iVar6 = FUN_00658e6d(piVar5);
        piVar9[-0x18] = iVar6;
        *(double *)(piVar9 + -0x1a) = (double)piVar9[-0x18];
        *(double *)(piVar9 + -0x1c) = (double)piVar9[-1];
        if (DAT_0086c000 != 0) {
          _adj_fdiv_m64(piVar9[-0x1c],piVar9[-0x1b]);
        }
        if ((uVar12 & 0xd) != 0) goto LAB_005da0fb;
        uVar4 = __vbaFpI4();
        *(undefined4 *)piVar9[2] = uVar4;
        bVar11 = SBORROW4(piVar9[-4],piVar9[-6]);
        piVar5 = (int *)(piVar9[-4] - piVar9[-6]);
        if (!bVar11) {
          lVar1 = (longlong)(int)piVar5;
          piVar5 = (int *)(lVar1 * piVar9[-2]);
          bVar11 = (longlong)(int)piVar5 != lVar1 * piVar9[-2];
        }
      }
    }
    if (bVar11) {
      __vbaErrorOverflow();
      uVar12 = 0xa110;
      piStack_28 = piVar9;
      __vbaChkstk();
      if ((short)*piStack_20 < 0x80 && -1 < (short)*piStack_20) {
        if (DAT_0086d304 == 2) {
          uVar7 = (uint)(short)*piStack_20;
          if (0x7f < uVar7) {
            __vbaGenerateBoundsError();
          }
          uVar12 = *(ushort *)(&DAT_0086d318 + uVar7 * 2);
        }
        else {
          api_Shell32_GetAsyncKeyState((int)(short)*piStack_20);
          sVar13 = -0x5e7c;
          __vbaSetSystemError();
          uVar12 = -(ushort)(sVar13 < 0);
          if (DAT_0086d304 == 1) {
            uVar7 = (uint)(short)*piStack_20;
            if (0x7f < uVar7) {
              __vbaGenerateBoundsError();
            }
            *(ushort *)(&DAT_0086d318 + uVar7 * 2) = uVar12;
          }
        }
      }
      return (undefined4 *)(uint)uVar12;
    }
    piStack_28 = piVar5;
    iVar6 = FUN_00658f8d();
    piVar9[-0x1d] = iVar6;
    *(double *)(piVar9 + -0x1f) = (double)piVar9[-0x1d];
    *(double *)(piVar9 + -0x21) = (double)piVar9[-3];
    if (DAT_0086c000 != 0) {
      _adj_fdiv_m64(piVar9[-0x21],piVar9[-0x20]);
    }
    if ((uVar12 & 0xd) != 0) {
LAB_005da0fb:
      puVar3 = (undefined4 *)__vbaFPException();
      return puVar3;
    }
    puVar3 = (undefined4 *)__vbaFpI4();
    *(undefined4 **)piVar9[3] = puVar3;
  }
  if ((DAT_0086d304 == 1) && (puVar3 = (undefined4 *)0x0, (short)piVar9[4] != 0)) {
    DAT_0086d418 = __vbaI2I4();
    piStack_28 = (int *)0x5da0f1;
    puVar3 = (undefined4 *)__vbaI2I4();
    DAT_0086d41a = (short)puVar3;
  }
  return puVar3;
}



// ==== FUN_0065a0ce @ 0x65a0ce (size=55) ====

undefined4 FUN_0065a0ce(void)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  uStack_10 = 0;
  api_Shell32_GetCursorPos(&uStack_10,0);
  __vbaSetSystemError();
  uVar1 = api_user32_WindowFromPoint(uStack_10,uStack_c);
  __vbaSetSystemError();
  return uVar1;
}



// ==== FUN_0065a105 @ 0x65a105 (size=70) ====

void FUN_0065a105(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  api_Shell32_GetCursorPos(&uStack_c);
  __vbaSetSystemError();
  if (*param_1 != 0) {
    api_user32_ScreenToClient(*param_1,&uStack_c);
    __vbaSetSystemError();
  }
  *param_2 = uStack_c;
  *param_3 = uStack_8;
  return;
}



// ==== FUN_0065f8d1 @ 0x65f8d1 (size=204) ====

/* WARNING: Instruction at (ram,0x0065f930) overlaps instruction at (ram,0x0065f92d)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0065f930) */
/* WARNING: Removing unreachable block (ram,0x0065f9c8) */

void FUN_0065f8d1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  puStack_10 = &DAT_0040c026;
  puStack_14 = ExceptionList;
  ExceptionList = &puStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00406418;
  __vbaStrCopy();
  __vbaStrCopy();
  puStack_14 = &stack0xffffffe8;
  FUN_0065f550();
  str_888_unnamed(1);
  str_3022_n();
  rtcReplace();
  uStack_4 = 0x65f949;
  __vbaStrMove();
  uStack_4 = param_3;
  puStack_8 = (undefined *)0xffffffff;
  puStack_c = (undefined1 *)0xffffffff;
  puStack_10 = (undefined *)0x65f93f;
  puStack_14 = (undefined1 *)0x65f970;
  api_Shell32_MessageBoxW();
  puStack_14 = (undefined1 *)0x65f978;
  __vbaSetSystemError();
  DAT_0086d8d0 = 0xffff;
  puStack_14 = &DAT_0065f99c;
  __vbaFreeStr();
  __vbaFreeStr();
  return;
}



// ==== FUN_0065f9b0 @ 0x65f9b0 (size=218) ====

/* WARNING: Instruction at (ram,0x0065fa9b) overlaps instruction at (ram,0x0065fa9a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0065fa9b) */
/* WARNING: Removing unreachable block (ram,0x0065fad0) */

void FUN_0065f9b0(void)

{
  int iVar1;
  char extraout_CL;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x3c;
  uVar3 = 0x259df5;
  uVar2 = 0x1f;
  iVar1 = FUN_004772f5(0x1f,0x259df5,0x3c);
  if (iVar1 == 0) goto LAB_0065fa32;
  if (iVar1 == 0) {
    *(char *)(unaff_EBX + -0x33b272f0) = *(char *)(unaff_EBX + -0x33b272f0) - extraout_CL;
  }
  else {
    iVar1 = func_0x0065a5bb();
    if (iVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar1 = func_0x007405f7();
    if (iVar1 == 0) {
code_r0x0065f9fe:
      uVar2 = FUN_0065f550();
      *(undefined4 *)(unaff_EBP + -0x18) = uVar2;
    }
    else {
      if (iVar1 != 0) {
        __vbaStrCopy(uVar2,uVar3);
        __vbaStrCopy(uVar4);
        goto code_r0x0065f9fe;
      }
      *(int *)(&UNK_006ae845 + extraout_ECX) = *(int *)(&UNK_006ae845 + extraout_ECX) + -1;
    }
    __vbaRedim(0x880,0x10,unaff_EBP + -0x38,0,1,0);
  }
  __vbaAryVarVarg();
  uVar2 = 0;
LAB_0065fa32:
  __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x38),uVar2);
  __vbaVarZero();
  uVar2 = *(undefined4 *)(unaff_EBP + -0x20);
  FUN_0065fb06(uVar2,unaff_EBP + -0x38);
  __vbaStrMove();
  __vbaErase(0,unaff_EBP + -0x38);
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x24);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  __vbaStrMove();
  __vbaFreeVar(uVar2);
  *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x14);
  uVar2 = api_Shell32_MessageBoxW
                    (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x40),
                     *(undefined4 *)(unaff_EBP + -0x44),*(undefined4 *)(unaff_EBP + 0x10));
  *(undefined4 *)(unaff_EBP + -0x3c) = uVar2;
  __vbaSetSystemError();
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
  DAT_0086d8d0 = 0xffff;
  __vbaFreeStr(&DAT_0065faf2);
  __vbaFreeStr();
  return;
}



// ==== FUN_005d69d2 @ 0x5d69d2 (size=2216) ====
// DECOMPILATION FAILED: 
Low-level Error: Trying to construct memory range beyond end of address space: ram


// ==== FUN_005d68b0 @ 0x5d68b0 (size=290) ====

void FUN_005d68b0(int param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = DAT_0086d238;
  }
  if (param_1 == 0) {
    api_Shell32_SetWindowLongA(param_2,0xfffffff0,0x160a0000);
    __vbaSetSystemError();
    api_Shell32_SetWindowLongA(param_2,0xffffffec,0x40000);
    __vbaSetSystemError();
  }
  else if (param_1 == 1) {
    api_Shell32_SetWindowLongA(param_2,0xfffffff0,0x16cf0000);
    __vbaSetSystemError();
    api_Shell32_SetWindowLongA(param_2,0xffffffec,0x40100);
    __vbaSetSystemError();
  }
  else if (param_1 == 2) {
    api_Shell32_SetWindowLongA(param_2,0xfffffff0,0x56000000);
    __vbaSetSystemError();
    api_Shell32_SetWindowLongA(param_2,0xffffffec,0x40040);
    __vbaSetSystemError();
  }
  else if (param_1 == 3) {
    api_Shell32_SetWindowLongA(param_2,0xfffffff0,0x56cc0000);
    __vbaSetSystemError();
    api_Shell32_SetWindowLongA(param_2,0xffffffec,0x40140);
    __vbaSetSystemError();
  }
  else if (param_1 == 4) {
    api_Shell32_SetWindowLongA(param_2,0xfffffff0,0x86000000);
    __vbaSetSystemError();
    api_Shell32_SetWindowLongA(param_2,0xffffffec,0x80080);
    __vbaSetSystemError();
  }
  api_Shell32_SetWindowPos(param_2,0,0,0,0,0,0x27);
  __vbaSetSystemError();
  return;
}



// ==== FUN_0065b8fb @ 0x65b8fb (size=162) ====

void FUN_0065b8fb(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0xffffffec;
  uVar3 = param_1;
  uVar1 = api_user32_GetWindowLongA(param_1,0xffffffec,0,0);
  __vbaSetSystemError();
  if ((uVar1 & 0x80000) == 0) {
    api_Shell32_SetWindowLongA(param_1,0xffffffec,uVar1 | 0x80000);
    __vbaSetSystemError();
  }
  else if (0xfe < param_2) {
    api_Shell32_SetWindowLongA(param_1,0xffffffec,uVar1 & 0xfff7ffff);
    __vbaSetSystemError();
  }
  uVar2 = FUN_00636ab3(0,param_2,0xff);
  uVar3 = __vbaUI1I4(2,uVar3,uVar4,uVar2);
  api_user32_SetLayeredWindowAttributes(param_1,0,uVar3);
  __vbaSetSystemError();
  return;
}



// ==== FUN_0065b9d7 @ 0x65b9d7 (size=151) ====

void FUN_0065b9d7(int *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = 0;
  if (*param_1 == 0) {
    if ((DAT_0086d9ac != 0) && (*(int *)(DAT_0086da68 + 0xc) != 0)) {
      api_Shell32_SetWindowLongA(*(undefined4 *)(DAT_0086da68 + 0xc),0xfffffffc,DAT_0086d9ac);
      __vbaSetSystemError();
    }
    DAT_0086d9ac = 0;
    *(undefined4 *)(DAT_0086da68 + 0xc) = 0;
  }
  else {
    if (DAT_0086d9ac != 0) {
      uStack_8 = 0;
      FUN_0065b9d7(&uStack_8);
    }
    *(int *)(DAT_0086da68 + 0xc) = *param_1;
    uStack_8 = api_Shell32_SetWindowLongA(*param_1,0xfffffffc,FUN_0065b99f);
    __vbaSetSystemError();
    DAT_0086d9ac = uStack_8;
  }
  return;
}



// ==== FUN_0065bc58 @ 0x65bc58 (size=113) ====

void FUN_0065bc58(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (DAT_0086d9a4 != 0) {
      api_Shell32_SetWindowLongA(param_1,0xfffffffc,DAT_0086d9a4,0);
      __vbaSetSystemError();
      DAT_0086d9a4 = 0;
    }
  }
  else if ((DAT_0086d9a4 == 0) && (DAT_0086d9a8 = param_2, param_2 != 0)) {
    iVar1 = api_Shell32_SetWindowLongA(param_1,0xfffffffc,FUN_0065ba72,0);
    __vbaSetSystemError();
    DAT_0086d9a4 = iVar1;
  }
  return;
}



// ==== FUN_0065ebb5 @ 0x65ebb5 (size=1231) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0065f39b) overlaps instruction at (ram,0x0065f397)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x0065f06e) */
/* WARNING: Removing unreachable block (ram,0x0065f076) */
/* WARNING: Removing unreachable block (ram,0x0065f0c1) */
/* WARNING: Removing unreachable block (ram,0x0065f0ca) */
/* WARNING: Removing unreachable block (ram,0x0065f1a6) */
/* WARNING: Removing unreachable block (ram,0x0065f1ac) */
/* WARNING: Removing unreachable block (ram,0x0065f1f5) */
/* WARNING: Removing unreachable block (ram,0x0065f26b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0065ebb5(void)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  char extraout_DH;
  char extraout_DH_00;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int unaff_EBX;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int *piVar15;
  undefined1 *puVar16;
  int *piVar17;
  int unaff_EBP;
  uint uVar18;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  byte bVar19;
  byte in_AF;
  bool bVar20;
  char cVar21;
  byte in_TF;
  byte in_IF;
  char cVar22;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 in_stack_00000010;
  int iVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  undefined *puVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0x184;
  uVar28 = 0x25881c;
  uVar27 = 0x1e;
  iVar6 = FUN_004772f5(0x1e,0x25881c);
  if (iVar6 == 0) {
    iVar6 = func_0x0062c64a();
    cVar21 = extraout_DH;
    if (iVar6 == 0) {
code_r0x0065ec2b:
      *(char *)(unaff_EBP + 0x1b) = *(char *)(unaff_EBP + 0x1b) + cVar21;
    }
    else {
      uVar24 = 0x65ebd8;
      func_0x0072abe8();
      iVar6 = *unaff_EDI;
      LOCK();
      uVar4 = *(undefined1 *)(unaff_ESI + -0x19c0cf23);
      *(char *)(unaff_ESI + -0x19c0cf23) = (char)unaff_EBX;
      unaff_EBX = CONCAT31((int3)((uint)unaff_EBX >> 8),uVar4);
      UNLOCK();
      cVar21 = extraout_DH_00;
      if ((char)iVar6 < -0x58) goto code_r0x0065ec2b;
      __vbaStrCopy(uVar24,uVar27);
      FUN_0065cc0d();
      uVar27 = CONCAT22((short)((uint)*(undefined2 **)(unaff_EBP + 0x10) >> 0x10),
                        **(undefined2 **)(unaff_EBP + 0x10));
      FUN_00666253(unaff_EBP + 0x18);
      __vbaStrMove(uVar27);
      *(int *)(unaff_EBP + -0xcc) = unaff_EBP + -0x68;
      *(undefined4 *)(*(int *)(unaff_EBP + -0xcc) + 4) = **(undefined4 **)(unaff_EBP + 8);
      if (DAT_00874c38 != 0) {
        *(int **)(unaff_EBP + -0x174) = &DAT_00874c38;
        goto code_r0x0065ec53;
      }
    }
    puVar25 = &DAT_00874c38;
    FUN_004772d4(10,0x27fce5);
    iVar6 = FUN_006a7232(puVar25);
    *(byte *)(unaff_EBP + 0x42) = *(byte *)(unaff_EBP + 0x42) | (byte)unaff_EBX;
  }
  LOCK();
  *(int *)iVar6 = iVar6;
  UNLOCK();
code_r0x0065ec53:
  *(undefined4 *)(unaff_EBP + -0xbc) = **(undefined4 **)(unaff_EBP + -0x174);
  iVar6 = unaff_EBP + -0x84;
  uVar24 = *(undefined4 *)(unaff_EBP + -0xbc);
  uVar7 = (**(code **)(**(int **)(unaff_EBP + -0xbc) + 0x14))(uVar24,iVar6);
  *(undefined4 *)(unaff_EBP + -0xc0) = uVar7;
  if (*(int *)(unaff_EBP + -0xc0) < 0) {
    uVar7 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -0xc0),*(undefined4 *)(unaff_EBP + -0xbc),
                       &DAT_00422c3c,0x14);
    *(undefined4 *)(unaff_EBP + -0x178) = uVar7;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x178) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0xc4) = *(undefined4 *)(unaff_EBP + -0x84);
  iVar23 = unaff_EBP + -0xb8;
  uVar7 = *(undefined4 *)(unaff_EBP + -0xc4);
  uVar8 = (**(code **)(**(int **)(unaff_EBP + -0xc4) + 0x100))(uVar7,iVar23);
  *(undefined4 *)(unaff_EBP + -200) = uVar8;
  if (*(int *)(unaff_EBP + -200) < 0) {
    uVar8 = __vbaHresultCheckObj
                      (*(undefined4 *)(unaff_EBP + -200),*(undefined4 *)(unaff_EBP + -0xc4),
                       &DAT_00424d4c,0x100);
    *(undefined4 *)(unaff_EBP + -0x17c) = uVar8;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x17c) = 0;
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -0xcc) + 8) = *(undefined4 *)(unaff_EBP + -0xb8);
  __vbaFreeObj();
  __vbaStrCopy(uVar7,iVar23);
  __vbaStrCopy(uVar24,iVar6);
  __vbaStrCopy(uVar27,uVar28);
  *(undefined4 *)(unaff_EBP + -0x8c) = 0;
  *(undefined4 *)(unaff_EBP + -0x94) = 2;
  rtcStringBstr(0x100,unaff_EBP + -0x94);
  __vbaStrMove();
  __vbaStrCopy();
  __vbaFreeStr();
  __vbaFreeVar();
  *(undefined4 *)(*(int *)(unaff_EBP + -0xcc) + 0x20) = 0xff;
  __vbaStrCopy();
  *(undefined4 *)(*(int *)(unaff_EBP + -0xcc) + 0x28) = 0xff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0xcc) + 0x34) = 0x8000c;
  **(undefined4 **)(unaff_EBP + -0xcc) = 0x4c;
  if (**(short **)(unaff_EBP + 0x10) != 0) {
    *(uint *)(*(int *)(unaff_EBP + -0xcc) + 0x34) =
         *(uint *)(*(int *)(unaff_EBP + -0xcc) + 0x34) | 0x1800;
  }
  *(undefined4 *)(unaff_EBP + -0xcc) = 0;
  if (**(short **)(unaff_EBP + 0x10) == 0) {
    __vbaRecUniToAnsi();
    uVar27 = api_comdlg32_GetSaveFileNameA();
    *(undefined4 *)(unaff_EBP + -0xb8) = uVar27;
    __vbaSetSystemError();
    puStack_4 = (undefined *)0x65eec0;
    __vbaRecAnsiToUni();
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0xb8);
    __vbaRecDestructAnsi();
  }
  else {
    __vbaRecUniToAnsi();
    uVar27 = api_comdlg32_GetOpenFileNameA();
    *(undefined4 *)(unaff_EBP + -0xb8) = uVar27;
    __vbaSetSystemError();
    puStack_4 = (undefined *)0x65ee69;
    __vbaRecAnsiToUni();
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0xb8);
    __vbaRecDestructAnsi();
  }
  if (*(int *)(unaff_EBP + -0x18) == 0) {
    __vbaStrCopy();
    *(undefined4 *)(unaff_EBP + -0x74) = 0;
  }
  else {
    rtcLeftCharBstr();
    __vbaStrMove();
    *(undefined4 *)(unaff_EBP + -0x8c) = 1;
    *(undefined4 *)(unaff_EBP + -0x94) = 2;
    puStack_4 = (undefined *)0x65ef20;
    rtcMidCharBstr();
    __vbaStrMove();
    rtcBstrFromAnsi();
    __vbaStrMove();
    iVar6 = __vbaStrCmp();
    *(ushort *)(unaff_EBP + -0xbc) = -(ushort)(iVar6 != 0);
    puStack_4 = (undefined *)0x65ef60;
    __vbaFreeStrList();
    __vbaFreeVar();
    if (*(short *)(unaff_EBP + -0xbc) == 0) {
      __vbaStrCopy();
    }
    else {
      rtcBstrFromAnsi();
      __vbaStrMove();
      puStack_4 = (undefined *)0x65ef9d;
      iVar6 = __vbaInStr();
      if (SBORROW4(iVar6,1)) {
        __vbaErrorOverflow();
        iVar6 = FUN_004772f5();
        if (iVar6 == 0) {
          return;
        }
        pbVar1 = (byte *)(extraout_ECX + 0x458dbc45);
        bVar19 = *pbVar1;
        *pbVar1 = *pbVar1 + (byte)extraout_ECX;
        bVar2 = *(byte *)(iVar6 + -0x75);
        *(byte *)(iVar6 + -0x75) =
             bVar2 << 5 | (byte)(CONCAT11(CARRY1(bVar19,(byte)extraout_ECX),bVar2) >> 4);
        if (extraout_ECX != 1) {
          return;
        }
        uVar18 = unaff_EBP + 1;
        if (unaff_EBP < -1) {
          _DAT_db5850fb = (undefined4 *)0x58;
          _DAT_db5850f7 = &DAT_0042c13c;
          _DAT_db5850f3 = *(undefined4 *)(unaff_EBP + -0x43);
          _DAT_db5850ef = *(undefined4 *)(unaff_EBP + -0x47);
          _DAT_db5850eb = 0x65f5c4;
          uVar27 = __vbaHresultCheckObj();
          *(undefined4 *)(unaff_EBP + -0x5f) = uVar27;
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x5f) = 0;
        }
        puVar9 = (undefined1 *)0xdb5850ff;
        *(undefined4 *)(unaff_EBP + -0x1b) = *(undefined4 *)(unaff_EBP + -0x3f);
        if (DAT_00874c38 == 0) {
          _DAT_db5850fb = &DAT_00874c38;
          _DAT_db5850f7 = (undefined *)0x27e558;
          _DAT_db5850f3 = 7;
          _DAT_db5850ef = 0x65f5ed;
          FUN_004772d4();
          in(extraout_DX_00);
          *(uint *)(extraout_ECX_00 + -0x1f) = *(uint *)(extraout_ECX_00 + -0x1f) & uVar18;
          bVar20 = SCARRY4(uVar18,1);
          uVar18 = unaff_EBP + 2;
          _DAT_db5850fb =
               (undefined4 *)
               ((uint)(in_NT & 1) * 0x4000 | (uint)bVar20 * 0x800 | (uint)(in_IF & 1) * 0x200 |
                (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar18 < 0) * 0x80 |
                (uint)(uVar18 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                (uint)((POPCOUNT(uVar18 & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
               (uint)(in_AC & 1) * 0x40000);
          puVar9 = &DAT_db5850fb;
        }
        else {
          *(int **)(unaff_EBP + -99) = &DAT_00874c38;
        }
        *(undefined4 *)(uVar18 - 0x44) = **(undefined4 **)(uVar18 - 100);
        *(uint *)(puVar9 + -4) = uVar18 - 0x38;
        iVar6 = **(int **)(uVar18 - 0x44);
        *(undefined4 *)(puVar9 + -8) = *(undefined4 *)(uVar18 - 0x44);
        pcVar3 = *(code **)(iVar6 + 0x18);
        puVar10 = puVar9 + -0xc;
        *(undefined4 *)(puVar9 + -0xc) = 0x65f612;
        uVar27 = (*pcVar3)();
        *(undefined4 *)(uVar18 - 0x48) = uVar27;
        if (*(int *)(uVar18 - 0x48) < 0) {
          *(undefined4 *)(puVar10 + -4) = 0x18;
          *(undefined **)(puVar10 + -8) = &DAT_00422c3c;
          *(undefined4 *)(puVar10 + -0xc) = *(undefined4 *)(uVar18 - 0x44);
          *(undefined4 *)(puVar10 + -0x10) = *(undefined4 *)(uVar18 - 0x48);
          *(undefined4 *)(puVar10 + -0x14) = 0x65f62f;
          uVar27 = __vbaHresultCheckObj();
          *(undefined4 *)(uVar18 - 0x68) = uVar27;
        }
        else {
          *(undefined4 *)(uVar18 - 0x68) = 0;
        }
        *(undefined4 *)(uVar18 - 0x4c) = *(undefined4 *)(uVar18 - 0x38);
        *(uint *)(puVar10 + -4) = uVar18 - 0x3c;
        iVar6 = **(int **)(uVar18 - 0x4c);
        *(undefined4 *)(puVar10 + -8) = *(undefined4 *)(uVar18 - 0x4c);
        pcVar3 = *(code **)(iVar6 + 0x68);
        puVar11 = puVar10 + -0xc;
        *(undefined4 *)(puVar10 + -0xc) = 0x65f64d;
        uVar27 = (*pcVar3)();
        *(undefined4 *)(uVar18 - 0x50) = uVar27;
        if (*(int *)(uVar18 - 0x50) < 0) {
          *(undefined4 *)(puVar11 + -4) = 0x68;
          *(undefined **)(puVar11 + -8) = &DAT_0042c12c;
          *(undefined4 *)(puVar11 + -0xc) = *(undefined4 *)(uVar18 - 0x4c);
          *(undefined4 *)(puVar11 + -0x10) = *(undefined4 *)(uVar18 - 0x50);
          *(undefined4 *)(puVar11 + -0x14) = 0x65f66a;
          uVar27 = __vbaHresultCheckObj();
          *(undefined4 *)(uVar18 - 0x6c) = uVar27;
        }
        else {
          *(undefined4 *)(uVar18 - 0x6c) = 0;
        }
        *(undefined4 *)(puVar11 + -4) = 0;
        *(undefined4 *)(puVar11 + -8) = *(undefined4 *)(uVar18 - 0x3c);
        *(undefined4 *)(puVar11 + -0xc) = 0x65f67d;
        uVar5 = __vbaObjIs();
        *(ushort *)(uVar18 - 0x54) = ~uVar5;
        *(uint *)(puVar11 + -4) = uVar18 - 0x3c;
        *(uint *)(puVar11 + -8) = uVar18 - 0x38;
        puVar25 = (undefined4 *)(puVar11 + -8);
        do {
          puVar25[-1] = 2;
          puVar25[-2] = 0x65f693;
          __vbaFreeObjList();
          piVar15 = puVar25 + 2;
          puVar12 = puVar25 + 2;
          if (*(short *)(uVar18 - 0x54) == 0) goto LAB_0065f795;
          uVar4 = DAT_00874c38 == 0;
          if (!(bool)uVar4) break;
          puVar25[1] = &DAT_00874c38;
          *puVar25 = 0x27e66f;
          puVar25[-1] = 7;
          puVar25[-2] = 0x65f6bc;
          FUN_004772d4();
          puVar12 = puVar25 + 1;
          *puVar25 = 0x65f6c1;
          FUN_006a9872();
          puVar25 = puVar25 + 1;
        } while ((bool)uVar4);
        *(int **)(uVar18 - 0x70) = &DAT_00874c38;
        *(undefined4 *)(uVar18 - 0x44) = **(undefined4 **)(uVar18 - 0x70);
        *(uint *)((int)puVar12 + -4) = uVar18 - 0x38;
        iVar6 = **(int **)(uVar18 - 0x44);
        *(undefined4 *)((int)puVar12 + -8) = *(undefined4 *)(uVar18 - 0x44);
        pcVar3 = *(code **)(iVar6 + 0x18);
        puVar13 = (undefined1 *)((int)puVar12 + -0xc);
        *(undefined4 *)((int)puVar12 + -0xc) = 0x65f6e1;
        uVar27 = (*pcVar3)();
        *(undefined4 *)(uVar18 - 0x48) = uVar27;
        if (*(int *)(uVar18 - 0x48) < 0) {
          *(undefined4 *)(puVar13 + -4) = 0x18;
          *(undefined **)(puVar13 + -8) = &DAT_00422c3c;
          *(undefined4 *)(puVar13 + -0xc) = *(undefined4 *)(uVar18 - 0x44);
          *(undefined4 *)(puVar13 + -0x10) = *(undefined4 *)(uVar18 - 0x48);
          *(undefined4 *)(puVar13 + -0x14) = 0x65f6fe;
          uVar27 = __vbaHresultCheckObj();
          *(undefined4 *)(uVar18 - 0x74) = uVar27;
        }
        else {
          *(undefined4 *)(uVar18 - 0x74) = 0;
        }
        *(undefined4 *)(uVar18 - 0x4c) = *(undefined4 *)(uVar18 - 0x38);
        *(uint *)(puVar13 + -4) = uVar18 - 0x3c;
        iVar6 = **(int **)(uVar18 - 0x4c);
        *(undefined4 *)(puVar13 + -8) = *(undefined4 *)(uVar18 - 0x4c);
        pcVar3 = *(code **)(iVar6 + 0x68);
        puVar14 = puVar13 + -0xc;
        *(undefined4 *)(puVar13 + -0xc) = 0x65f71c;
        uVar27 = (*pcVar3)();
        *(undefined4 *)(uVar18 - 0x50) = uVar27;
        if (*(int *)(uVar18 - 0x50) < 0) {
          *(undefined4 *)(puVar14 + -4) = 0x68;
          *(undefined **)(puVar14 + -8) = &DAT_0042c12c;
          *(undefined4 *)(puVar14 + -0xc) = *(undefined4 *)(uVar18 - 0x4c);
          *(undefined4 *)(puVar14 + -0x10) = *(undefined4 *)(uVar18 - 0x50);
          *(undefined4 *)(puVar14 + -0x14) = 0x65f739;
          uVar27 = __vbaHresultCheckObj();
          *(undefined4 *)(uVar18 - 0x78) = uVar27;
        }
        else {
          *(undefined4 *)(uVar18 - 0x78) = 0;
        }
        *(undefined4 *)(uVar18 - 0x54) = *(undefined4 *)(uVar18 - 0x3c);
        *(uint *)(puVar14 + -4) = uVar18 - 0x40;
        iVar6 = **(int **)(uVar18 - 0x54);
        *(undefined4 *)(puVar14 + -8) = *(undefined4 *)(uVar18 - 0x54);
        pcVar3 = *(code **)(iVar6 + 0x58);
        piVar15 = (int *)(puVar14 + -0xc);
        *(undefined4 *)(puVar14 + -0xc) = 0x65f757;
        uVar27 = (*pcVar3)();
        *(undefined4 *)(uVar18 - 0x58) = uVar27;
        if (*(int *)(uVar18 - 0x58) < 0) {
          *(undefined4 *)((int)piVar15 + -4) = 0x58;
          *(undefined **)((int)piVar15 + -8) = &DAT_0042c13c;
          *(undefined4 *)((int)piVar15 + -0xc) = *(undefined4 *)(uVar18 - 0x54);
          *(undefined4 *)((int)piVar15 + -0x10) = *(undefined4 *)(uVar18 - 0x58);
          *(undefined4 *)((int)piVar15 + -0x14) = 0x65f774;
          uVar27 = __vbaHresultCheckObj();
          *(undefined4 *)(uVar18 - 0x7c) = uVar27;
        }
        else {
          *(undefined4 *)(uVar18 - 0x7c) = 0;
        }
        *(undefined4 *)(uVar18 - 0x1c) = *(undefined4 *)(uVar18 - 0x40);
        *(uint *)((int)piVar15 + -4) = uVar18 - 0x3c;
        *(uint *)((int)piVar15 + -8) = uVar18 - 0x38;
        *(undefined4 *)((int)piVar15 + -0xc) = 2;
        *(undefined4 *)((int)piVar15 + -0x10) = 0x65f792;
        __vbaFreeObjList();
LAB_0065f795:
        if (DAT_0086e148 != 0) {
          *(undefined4 *)((int)piVar15 + -4) = **(undefined4 **)(uVar18 + 0x10);
          *(undefined **)((int)piVar15 + -8) = &DAT_0042eda8;
          *(undefined4 *)((int)piVar15 + -0xc) = 0x65f7b3;
          __vbaStrCat();
          *(undefined4 *)((int)piVar15 + -4) = 0x65f7bd;
          uVar27 = __vbaStrMove();
          *(undefined4 *)((int)piVar15 + -4) = uVar27;
          *(undefined4 *)((int)piVar15 + -8) = **(undefined4 **)(uVar18 + 0xc);
          *(undefined4 *)((int)piVar15 + -0xc) = 0x65f7c8;
          __vbaStrCat();
          *(undefined4 *)((int)piVar15 + -4) = 0x65f7d2;
          __vbaStrMove();
          puVar16 = (undefined1 *)((int)piVar15 + -4);
          *(undefined4 *)((int)piVar15 + -4) = 0x65f7d7;
          str_773_unnamed();
          *(undefined4 *)(puVar16 + -4) = 8;
          *(uint *)(puVar16 + -8) = uVar18 - 0x24;
          *(undefined4 *)(puVar16 + -0xc) = 0x65f7e2;
          uVar27 = FUN_00626451();
          *(undefined4 *)(puVar16 + -0xc) = uVar27;
          *(undefined4 *)(puVar16 + -0x10) = 0x65f7e8;
          FUN_006285f8();
          *(undefined4 *)(puVar16 + -0x10) = 0x65f7f2;
          uVar27 = __vbaStrMove();
          *(undefined4 *)(puVar16 + -0x10) = uVar27;
          *(undefined4 *)(puVar16 + -0x14) = 0x65f7f8;
          __vbaStrCat();
          *(undefined4 *)(puVar16 + -0xc) = 0x65f802;
          uVar27 = __vbaStrMove();
          *(undefined4 *)(puVar16 + -0xc) = uVar27;
          piVar17 = (int *)(puVar16 + -0x10);
          *(undefined4 *)(puVar16 + -0x10) = 0x65f808;
          str_1632_unnamed();
          piVar17[-1] = 0x65f80d;
          __vbaStrCat();
          piVar17[1] = 0x65f817;
          uVar27 = __vbaStrMove();
          piVar15 = piVar17 + 1;
          piVar17[1] = uVar27;
          *piVar17 = 0x65f822;
          uVar27 = FUN_00477292();
          *piVar17 = uVar27;
          piVar17[-1] = 0x65f828;
          __vbaStrI4();
          *piVar17 = 0x65f832;
          uVar27 = __vbaStrMove();
          *piVar17 = uVar27;
          piVar17[-1] = 0x65f838;
          __vbaStrCat();
          piVar17[1] = 0x65f842;
          __vbaStrMove();
          piVar17[1] = uVar18 - 0x34;
          *piVar17 = uVar18 - 0x30;
          piVar17[-1] = uVar18 - 0x2c;
          piVar17[-2] = uVar18 - 0x28;
          piVar17[-3] = uVar18 - 0x24;
          piVar17[-4] = uVar18 - 0x20;
          piVar17[-5] = 6;
          piVar17[-6] = 0x65f861;
          __vbaFreeStrList();
          piVar17[1] = *(undefined4 *)(uVar18 + 0xc);
          *piVar17 = *(undefined4 *)(uVar18 + 0x10);
          piVar17[-1] = *(undefined4 *)(uVar18 - 0x18);
          piVar17[-2] = 0x65f872;
          FUN_0065e3c4();
        }
        *(undefined4 *)(uVar18 - 0x14) = *(undefined4 *)(uVar18 - 0x1c);
        *(undefined **)((int)piVar15 + -4) = &DAT_0065f8bd;
        *(undefined4 *)((int)piVar15 + -8) = 0x65f8bc;
        __vbaFreeStr();
        return;
      }
      rtcLeftCharBstr();
      __vbaStrMove();
      __vbaFreeStr();
      if (**(short **)(unaff_EBP + 0x10) == 0) {
        str_2864_unnamed();
        *(undefined4 *)(unaff_EBP + -0xac) = in_stack_00000010;
        *(undefined4 *)(unaff_EBP + -0xb4) = 8;
        __vbaVarDup();
        puStack_4 = (undefined *)0x65f010;
        rtcSplit();
        uVar27 = __vbaAryVar();
        *(undefined4 *)(unaff_EBP + -0xb8) = uVar27;
        __vbaAryCopy();
        __vbaFreeVarList();
        FUN_00477387();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    *(undefined4 *)(unaff_EBP + -0x74) = 0xffffffff;
  }
  bVar20 = DAT_00874c38 == 0;
  if (bVar20) {
    iVar6 = FUN_004772d4();
    if (!bVar20) {
      *(int *)(unaff_EBP + -0x837b) = *(int *)(unaff_EBP + -0x837b) + -1;
      (**(code **)(iVar6 + -0x75))();
      *(int *)(unaff_EBX + 0x44b5ff00) = *(int *)(unaff_EBX + 0x44b5ff00) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar1 = (byte *)((int)unaff_ESI + -0x65);
    *pbVar1 = *pbVar1 << 1 | (char)*pbVar1 < '\0';
  }
  *(int **)(unaff_EBP + -0x180) = &DAT_00874c38;
  *(undefined4 *)(unaff_EBP + -0xbc) = **(undefined4 **)(unaff_EBP + -0x180);
  uVar27 = (**(code **)(**(int **)(unaff_EBP + -0xbc) + 0x14))();
  *(undefined4 *)(unaff_EBP + -0xc0) = uVar27;
  if (*(int *)(unaff_EBP + -0xc0) < 0) {
    puStack_4 = *(undefined **)(unaff_EBP + -0xc0);
    uVar27 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x184) = uVar27;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x184) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0xc4) = *(undefined4 *)(unaff_EBP + -0x84);
  uVar27 = (**(code **)(**(int **)(unaff_EBP + -0xc4) + 0x50))();
  *(undefined4 *)(unaff_EBP + -200) = uVar27;
  if (*(int *)(unaff_EBP + -200) < 0) {
    puStack_4 = &DAT_00424d4c;
    uVar27 = __vbaHresultCheckObj
                       (*(undefined4 *)(unaff_EBP + -200),*(undefined4 *)(unaff_EBP + -0xc4));
    *(undefined4 *)(unaff_EBP + -0x188) = uVar27;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x188) = 0;
  }
  puStack_4 = (undefined *)0x65f38f;
  rtcChangeDrive();
  __vbaFreeStr();
  __vbaFreeObj();
  bVar19 = 0;
  cVar22 = '\0';
  cVar21 = DAT_00874c38 < 0;
  bVar20 = DAT_00874c38 == 0;
  if (!bVar20) {
    *(int **)(unaff_EBP + -0x18c) = &DAT_00874c38;
    *(undefined4 *)(unaff_EBP + -0xbc) = **(undefined4 **)(unaff_EBP + -0x18c);
    puStack_4 = *(undefined **)(unaff_EBP + -0xbc);
    uVar27 = (**(code **)(**(int **)(unaff_EBP + -0xbc) + 0x14))();
    *(undefined4 *)(unaff_EBP + -0xc0) = uVar27;
    if (*(int *)(unaff_EBP + -0xc0) < 0) {
      uVar27 = __vbaHresultCheckObj
                         (*(undefined4 *)(unaff_EBP + -0xc0),*(undefined4 *)(unaff_EBP + -0xbc),
                          &DAT_00422c3c,0x14);
      *(undefined4 *)(unaff_EBP + -400) = uVar27;
    }
    else {
      *(undefined4 *)(unaff_EBP + -400) = 0;
    }
    *(undefined4 *)(unaff_EBP + -0xc4) = *(undefined4 *)(unaff_EBP + -0x84);
    uVar27 = (**(code **)(**(int **)(unaff_EBP + -0xc4) + 0x50))
                       (*(undefined4 *)(unaff_EBP + -0xc4),unaff_EBP + -0x78);
    *(undefined4 *)(unaff_EBP + -200) = uVar27;
    if (*(int *)(unaff_EBP + -200) < 0) {
      uVar27 = __vbaHresultCheckObj
                         (*(undefined4 *)(unaff_EBP + -200),*(undefined4 *)(unaff_EBP + -0xc4),
                          &DAT_00424d4c,0x50);
      *(undefined4 *)(unaff_EBP + -0x194) = uVar27;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x194) = 0;
    }
    rtcChangeDir(*(undefined4 *)(unaff_EBP + -0x78));
    __vbaFreeStr();
    __vbaFreeObj();
    puVar26 = &DAT_0065f537;
    __vbaRecDestructAnsi(&DAT_004235ec,unaff_EBP + -0x118);
    __vbaRecDestructAnsi(&DAT_004235ec,unaff_EBP + -0x164);
    __vbaFreeStr(puVar26);
    __vbaFreeStr();
    __vbaRecDestruct(&DAT_004235ec,unaff_EBP + -0x68);
    __vbaFreeStr();
    __vbaAryDestruct(0,unaff_EBP + -0x70);
    return;
  }
  puStack_4 = (undefined *)0x27e36a;
  uVar4 = FUN_004772d4(10);
  if (!bVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar20 || cVar22 != cVar21) {
    out(*unaff_ESI,extraout_DX);
    *(int *)((int)&puStack_4 + (-(uint)bVar19 - *unaff_EDI)) = unaff_EBP;
    uRam7485c729 = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_006669fd @ 0x6669fd (size=1379) ====

/* WARNING: Instruction at (ram,0x00667747) overlaps instruction at (ram,0x00667746)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x006671f1) */
/* WARNING: Removing unreachable block (ram,0x006671f3) */
/* WARNING: Removing unreachable block (ram,0x00666dc2) */
/* WARNING: Removing unreachable block (ram,0x00666dea) */
/* WARNING: Removing unreachable block (ram,0x00666df0) */
/* WARNING: Removing unreachable block (ram,0x00666df8) */
/* WARNING: Removing unreachable block (ram,0x00666dfe) */
/* WARNING: Removing unreachable block (ram,0x00666e04) */
/* WARNING: Removing unreachable block (ram,0x00666e1e) */
/* WARNING: Removing unreachable block (ram,0x00666e33) */
/* WARNING: Removing unreachable block (ram,0x00666e2d) */
/* WARNING: Removing unreachable block (ram,0x00666e3b) */
/* WARNING: Removing unreachable block (ram,0x00666e41) */
/* WARNING: Removing unreachable block (ram,0x00666e47) */
/* WARNING: Removing unreachable block (ram,0x00666e6d) */
/* WARNING: Removing unreachable block (ram,0x00666e67) */
/* WARNING: Removing unreachable block (ram,0x00666e75) */
/* WARNING: Removing unreachable block (ram,0x00666e87) */
/* WARNING: Removing unreachable block (ram,0x00666e81) */
/* WARNING: Removing unreachable block (ram,0x00666e8f) */
/* WARNING: Removing unreachable block (ram,0x00666ee6) */
/* WARNING: Removing unreachable block (ram,0x00666ee0) */
/* WARNING: Removing unreachable block (ram,0x00666eee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006669fd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *piVar10;
  char *pcVar11;
  char extraout_CL;
  uint extraout_ECX;
  int extraout_ECX_00;
  int unaff_EBX;
  int unaff_EBP;
  undefined *puVar12;
  uint unaff_ESI;
  bool bVar13;
  undefined1 uVar14;
  bool bVar15;
  ushort in_FPUStatusWord;
  undefined8 uVar16;
  undefined6 uVar17;
  undefined4 unaff_retaddr;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int *piStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined1 *puStack_5c;
  void *pvStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined *puStack_3c;
  uint *puStack_38;
  code *pcStack_34;
  uint uStack_2c;
  uint uVar18;
  void *pvStack_24;
  int ******ppppppiStack_20;
  code **ppcStack_1c;
  code *pcStack_18;
  
  iVar4 = FUN_004772f5();
  if (iVar4 != 0) {
    uVar5 = FUN_00622aa4();
    return uVar5;
  }
  *(char *)(unaff_EBX + 0x75ff0c7d) = *(char *)(unaff_EBX + 0x75ff0c7d) + (char)_DAT_00000000;
  uVar5 = extraout_ECX | *(uint *)(unaff_EBX + 0x408b0845);
  pcVar11 = (char *)(uVar5 + 0x6ebd445);
  *pcVar11 = *pcVar11 + (char)uVar5;
  *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + 0xc);
  if (*(int *)(unaff_EBP + 0x10) == -1) {
    *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14);
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + 0x10);
  }
  lVar2 = (longlong)*(int *)(unaff_EBP + -0x2c) * (longlong)*(int *)(unaff_EBP + -0x28);
  iVar4 = (int)lVar2;
  bVar15 = true;
  if (iVar4 != lVar2) goto LAB_00666bc6;
  iVar6 = (int)((longlong)iVar4 * 4);
  bVar13 = (longlong)iVar6 != (longlong)iVar4 * 4;
  if (!bVar13) {
    bVar13 = SBORROW4(iVar6,1);
  }
LAB_00666a8b:
  bVar15 = true;
  if (bVar13) goto LAB_00666c1b;
  pcStack_18 = (code *)0x1;
  ppcStack_1c = (code **)0x11;
  ppppppiStack_20 = *(int *******)(unaff_EBP + 8);
  pvStack_24 = (void *)0x1;
  uStack_2c = 0x666aa5;
  __vbaRedim();
  pcStack_18 = (code *)0x2;
  ppcStack_1c = (code **)0x15;
  ppppppiStack_20 = *(int *******)(*(int *)(unaff_EBP + 8) + 0x14);
  pvStack_24 = *(void **)(*(int *)(unaff_EBP + 8) + 0x10);
  uStack_2c = 0x666ad1;
  uVar7 = (**(code **)(*DAT_0086d0e0 + 0x90))();
  *(undefined4 *)(unaff_EBP + -0x48) = uVar7;
  if (*(int *)(unaff_EBP + -0x48) < 0) {
    uStack_2c = 0x90;
    pcStack_34 = (code *)DAT_0086d0e0;
    puStack_38 = *(uint **)(unaff_EBP + -0x48);
    puStack_3c = (undefined *)0x666af4;
    uVar7 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x5c) = uVar7;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x5c) = 0;
  }
  uStack_2c = *(uint *)(unaff_EBP + -0x18);
  pcStack_34 = (code *)0x666b09;
  uStack_2c = __vbaObjSetAddref();
  pcStack_34 = (code *)(unaff_EBP + -0x3c);
  puStack_38 = (uint *)0x666b19;
  __vbaObjSetAddref();
  pcStack_34 = (code *)DAT_0086d0e0;
  puStack_38 = (uint *)0x666b2d;
  uVar7 = (**(code **)(*DAT_0086d0e0 + 0x80))();
  *(undefined4 *)(unaff_EBP + -0x48) = uVar7;
  if (*(int *)(unaff_EBP + -0x48) < 0) {
    puStack_38 = (uint *)0x80;
    puStack_3c = &DAT_00426488;
    uStack_44 = CONCAT44(DAT_0086d0e0,*(undefined4 *)(unaff_EBP + -0x48));
    uStack_4c = CONCAT44(0x666b50,(uint)uStack_4c);
    uVar7 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x60) = uVar7;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x60) = 0;
  }
  puStack_38 = (uint *)(unaff_EBP + -0x40);
  puStack_3c = (undefined *)(unaff_EBP + -0x3c);
  uStack_44 = 0x200666b68;
  __vbaFreeObjList();
  puStack_38 = (uint *)0x10;
  puStack_3c = (undefined *)0x0;
  uStack_44 = CONCAT44(unaff_EBP + -0x20,*(undefined4 *)(unaff_EBP + -0x18));
  uStack_4c = CONCAT44(0x666b7e,(uint)uStack_4c);
  uVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x34))();
  in_FPUStatusWord = 0;
  *(undefined4 *)(unaff_EBP + -0x48) = uVar7;
  if (*(int *)(unaff_EBP + -0x48) < 0) {
    pcStack_18 = (code *)&DAT_0042a758;
    ppcStack_1c = *(code ***)(unaff_EBP + -0x18);
    ppppppiStack_20 = *(int *******)(unaff_EBP + -0x48);
    pvStack_24 = (void *)0x666b9b;
    uVar7 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -100) = uVar7;
  }
  else {
    *(undefined4 *)(unaff_EBP + -100) = 0;
  }
  bVar15 = true;
  if (SBORROW4(*(int *)(unaff_EBP + -0x28),1)) goto LAB_00666ccd;
  *(int *)(unaff_EBP + -0x54) = *(int *)(unaff_EBP + -0x28) + -1;
  *(undefined4 *)(unaff_EBP + -0x50) = 1;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  iVar6 = unaff_EBP;
  while( true ) {
    if (*(int *)(iVar6 + -0x54) < *(int *)(iVar6 + -0x14)) {
      pcStack_18 = (code *)0x666c4b;
      uVar7 = (**(code **)(**(int **)(iVar6 + -0x18) + 0x38))();
      in_FPUStatusWord = 0;
      *(undefined4 *)(iVar6 + -0x48) = uVar7;
      if (*(int *)(iVar6 + -0x48) < 0) {
        pcStack_18 = (code *)0x38;
        ppcStack_1c = (code **)&DAT_0042a758;
        ppppppiStack_20 = *(int *******)(iVar6 + -0x18);
        pvStack_24 = *(void **)(iVar6 + -0x48);
        uVar7 = __vbaHresultCheckObj();
        *(undefined4 *)(iVar6 + -0x68) = uVar7;
      }
      else {
        *(undefined4 *)(iVar6 + -0x68) = 0;
      }
      pcStack_18 = (code *)&DAT_0042a758;
      ppcStack_1c = (code **)0x0;
      ppppppiStack_20 = (int ******)0x666c7d;
      pcStack_18 = (code *)__vbaCastObj();
      ppcStack_1c = (code **)(iVar6 + -0x18);
      ppppppiStack_20 = (int ******)0x666c87;
      __vbaObjSet();
      if (*(short *)(iVar6 + 0x14) == 0) goto LAB_00666d6a;
      pcStack_18 = (code *)**(undefined4 **)(iVar6 + 8);
      ppcStack_1c = (code **)(iVar6 + -0x38);
      ppppppiStack_20 = (int ******)0x666ca1;
      __vbaAryLock();
      pcStack_18 = (code *)0x0;
      ppcStack_1c = *(code ***)(iVar6 + -0x38);
      ppppppiStack_20 = (int ******)0x666cab;
      iVar4 = __vbaDerefAry1();
      if (iVar4 != 0) {
        *(int *)(iVar6 + -0x44) = iVar4;
        pcStack_18 = (code *)(iVar6 + -0x38);
      }
      unaff_EBP = iVar6 + 1;
      _DAT_50c84589 = 0x666cbd;
      __vbaAryUnlock();
      _DAT_50c8458d = 0xffffffff;
      _DAT_50c84589 = 0;
      _DAT_50c84585 = 0;
      _DAT_50c84581 = 0;
      _DAT_50c8457d = 0x20;
      lVar2 = (longlong)*(int *)(iVar6 + -0x2b) * 4;
      bVar15 = (int)lVar2 != lVar2;
LAB_00666ccd:
      if (!bVar15) {
        pcStack_18 = *(code **)(unaff_EBP + -0x28);
        goto LAB_00666cd7;
      }
    }
    else {
      pcStack_18 = (code *)(iVar6 + -0x38);
      ppcStack_1c = (code **)0x666be5;
      __vbaAryLock();
      lVar2 = (longlong)*(int *)(iVar6 + -0x2c) * 4;
      iVar4 = (int)lVar2;
      bVar13 = iVar4 != lVar2;
      do {
        bVar15 = true;
        unaff_EBP = iVar6;
        if (bVar13) goto LAB_00666bc6;
        lVar2 = (longlong)*(int *)(iVar6 + -0x14) * (longlong)*(int *)(iVar6 + -0x20);
        iVar4 = (int)lVar2;
        bVar13 = true;
      } while (iVar4 != lVar2);
      bVar15 = SCARRY4(*(int *)(iVar6 + -0x1c),iVar4);
      if (!bVar15) {
        lVar2 = (longlong)*(int *)(iVar6 + -0x14) * (longlong)*(int *)(iVar6 + -0x2c);
        iVar4 = (int)lVar2;
        bVar15 = iVar4 != lVar2;
        if (!bVar15) {
          lVar2 = (longlong)iVar4 * 4;
          bVar15 = (int)lVar2 != lVar2;
        }
      }
    }
LAB_00666c1b:
    if (bVar15) break;
    pcStack_18 = *(code **)(unaff_EBP + -0x38);
    ppcStack_1c = (code **)0x666c2a;
    __vbaDerefAry1();
    pcStack_18 = (code *)0x666c30;
    api_imm32_RtlMoveMemory();
    __vbaSetSystemError();
    pcStack_18 = (code *)0x666c3e;
    __vbaAryUnlock();
    bVar15 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x50));
    iVar4 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50);
LAB_00666bc6:
    bVar13 = true;
    if (bVar15) goto LAB_00666a8b;
    *(int *)(unaff_EBP + -0x14) = iVar4;
    iVar6 = unaff_EBP;
  }
  __vbaErrorOverflow();
  __vbaChkstk();
  if (!SCARRY4(0x260f51 % DAT_0086da3c,1)) {
    pcStack_18 = (code *)&stack0xffffffec;
    ppcStack_1c = &pcStack_18;
    ppppppiStack_20 = (int ******)&ppppppiStack_20;
    pvStack_24 = DAT_0086da40;
    uStack_2c = 0x666f77;
    FUN_00667107();
    pcStack_18 = (code *)0x1ff0000;
    ppcStack_1c = (code **)0x20;
    ppppppiStack_20 = (int ******)0x20;
    pcStack_34 = (code *)0x666f94;
    puVar9 = (uint *)__vbaDerefAry1();
    uStack_2c = *puVar9;
    pcStack_34 = (code *)param_3;
    puStack_38 = (uint *)param_2;
    puStack_3c = (undefined *)param_1;
    uStack_44._0_4_ = (undefined4 *)0x666faa;
    uStack_44._4_4_ = unaff_retaddr;
    api_user32_GdiAlphaBlend();
    uStack_44 = CONCAT44(uStack_44._4_4_,0x666faf);
    uVar5 = __vbaSetSystemError();
    return uVar5;
  }
  pcStack_18 = FUN_00666fb9;
  __vbaErrorOverflow();
  ppppppiStack_20 = (int ******)&DAT_0040c026;
  pvStack_24 = ExceptionList;
  ExceptionList = &pvStack_24;
  __vbaChkstk();
  ppcStack_1c = (code **)&stack0xffffffd0;
  pcStack_18 = (code *)&DAT_00406588;
  puStack_38 = (uint *)0x7;
  uStack_2c = unaff_ESI;
  uVar5 = 0;
  do {
    uVar18 = uVar5;
    if ((int)puStack_38 < (int)uVar18) {
      pcStack_34 = (code *)DAT_0086d90c;
      puStack_38 = (uint *)0x667050;
      DAT_d44589d9 = FUN_00477387();
      puStack_3c = (undefined *)0x1;
      pcStack_34 = (code *)DAT_0086d90c;
      puStack_38 = (uint *)0x667067;
      FUN_004773a8();
      unaff_EBX = -0x13ba7693;
      uVar5 = uVar18;
      goto LAB_0066707d;
    }
    if (uVar18 < 8) {
      uStack_4c = uStack_4c & 0xffffffff;
    }
    else {
      pcStack_34 = (code *)0x667028;
      uVar7 = __vbaGenerateBoundsError();
      uStack_4c = CONCAT44(uVar7,(uint)uStack_4c);
    }
    pcStack_34 = (code *)0x0;
    puStack_38 = (uint *)0x0;
    uStack_44 = CONCAT44(0x667043,(undefined4 *)uStack_44);
    FUN_006671aa();
    uVar5 = uVar18 + (int)pcStack_34;
    bVar15 = true;
  } while (!SCARRY4(uVar18,(int)pcStack_34));
  while( true ) {
    if (bVar15) break;
LAB_0066707d:
    uVar18 = uVar5;
    if ((int)uStack_44._4_4_ < (int)uVar18) {
      pcStack_34 = (code *)0x6670e1;
      uVar5 = FUN_006685ae();
      return uVar5;
    }
    pcStack_34 = (code *)DAT_0086d90c;
    puStack_38 = &uStack_2c;
    puStack_3c = (undefined *)0x667094;
    __vbaAryLock();
    puStack_38 = (uint *)uStack_2c;
    puStack_3c = (undefined *)0x66709f;
    pcStack_34 = (code *)uVar18;
    pcStack_34 = (code *)__vbaDerefAry1();
    puStack_38 = (uint *)0x6670a5;
    FUN_005cf373();
    pcStack_34 = (code *)&uStack_2c;
    puStack_38 = (uint *)0x6670ae;
    __vbaAryUnlock();
    pcStack_34 = (code *)DAT_0086d90c;
    puStack_38 = &uStack_2c;
    puStack_3c = (undefined *)0x6670bd;
    __vbaAryLock();
    puStack_38 = (uint *)uStack_2c;
    puStack_3c = (undefined *)0x6670c8;
    pcStack_34 = (code *)uVar18;
    iVar4 = __vbaDerefAry1();
    pcStack_34 = (code *)(iVar4 + 4);
    puStack_38 = (uint *)0x6670d1;
    FUN_005cf373();
    pcStack_34 = (code *)&uStack_2c;
    puStack_38 = (uint *)0x6670da;
    __vbaAryUnlock();
    bVar15 = SCARRY4(uVar18,(int)puStack_3c);
    uVar5 = uVar18 + (int)puStack_3c;
  }
  pcStack_34 = FUN_00667107;
  __vbaErrorOverflow();
  puStack_3c = (undefined *)0x0;
  pcStack_34 = (code *)((int)uVar18 / 0x20);
  uStack_44 = CONCAT44(0x20,(undefined4 *)uStack_44);
  puStack_38 = (uint *)((int)pvStack_24 / 0x20);
  puVar12 = &stack0xffffffd0;
  if ((((int)*ppppppiStack_20 < 1) || (puVar12 = &stack0xffffffd0, (int)pcStack_34 < 1)) ||
     (puVar12 = &stack0xffffffd0, (int)pvStack_24 / 0x20 < 1)) {
LAB_0066719d:
    return (uint)*(ushort *)(puVar12 + -0xc);
  }
  puVar12 = &stack0xffffffd0;
  if (SBORROW4((int)*ppppppiStack_20,1)) goto LAB_006671a5;
  lVar2 = (longlong)(((int)*ppppppiStack_20 + -1) / (int)pcStack_34) * 0x20;
  iVar4 = (int)lVar2;
  puVar12 = &stack0xffffffd0;
  if (iVar4 != lVar2) goto LAB_006671a5;
  *(int *)pcStack_18 = iVar4;
  iVar4 = (int)*ppppppiStack_20 + -1;
  puVar12 = &stack0xffffffd0;
  if (SBORROW4((int)*ppppppiStack_20,1)) goto LAB_006671a5;
  iVar6 = iVar4 >> 0x1f;
  puVar12 = &stack0xffffffd0;
  do {
    lVar2 = (longlong)(int)(CONCAT44(iVar6,iVar4) % (longlong)*(int *)(puVar12 + -4)) * 0x20;
    iVar4 = (int)lVar2;
    if (iVar4 != lVar2) goto LAB_006671a5;
    **(int **)(puVar12 + 0x14) = iVar4;
    iVar4 = **(int **)(puVar12 + 0x14);
    while( true ) {
      if (!SCARRY4(iVar4,0x20)) {
        if (!SCARRY4(**(int **)(puVar12 + 0x18),0x20)) {
          if (iVar4 + 0x20 <= *(int *)(puVar12 + 8) &&
              **(int **)(puVar12 + 0x18) + 0x20 <= *(int *)(puVar12 + 0xc)) {
            *(undefined2 *)(puVar12 + -0xc) = 0xffff;
          }
          goto LAB_0066719d;
        }
      }
LAB_006671a5:
      uStack_44 = CONCAT44(FUN_006671aa,(undefined4 *)uStack_44);
      __vbaErrorOverflow();
      puStack_3c = (undefined *)0x50;
      uStack_44 = 0x26144f0000001f;
      uStack_4c = CONCAT44(0x6671b8,(uint)uStack_4c);
      uVar17 = FUN_004772f5();
      if ((int)uVar17 == 0) {
        *(char *)(extraout_ECX_00 + 0x458bec45) =
             *(char *)(extraout_ECX_00 + 0x458bec45) + (char)extraout_ECX_00;
        in((short)((uint6)uVar17 >> 0x20));
        goto LAB_0066722a_4;
      }
      uStack_44 = CONCAT44(0x6671c1,(undefined4 *)uStack_44);
      uVar16 = FUN_0059174f();
      iVar6 = (int)((ulonglong)uVar16 >> 0x20);
      iVar4 = 0;
      if ((int)uVar16 == 0) break;
      uStack_44 = CONCAT44(0x6671ca,(undefined4 *)uStack_44);
      iVar4 = FUN_006bdcde();
      if (iVar4 != 0) {
LAB_0066720f:
        *(int *)(puVar12 + -0x34) = iVar4;
        *(undefined4 *)(puVar12 + -0x30) = 1;
        *(undefined4 *)(puVar12 + -0x14) = 0;
        goto LAB_0066722a_4;
      }
      uStack_44 = CONCAT44(0x6671d3,(undefined4 *)uStack_44);
      iVar4 = func_0x0075c855();
      if (iVar4 != 0) {
        uStack_44 = CONCAT44(puVar12 + -0x28,(undefined4 *)uStack_44);
        uStack_44._0_4_ = *(undefined4 **)(puVar12 + 8);
        *(undefined4 *)(puVar12 + -0x28) = *(undefined4 *)uStack_44;
        *(undefined4 *)(puVar12 + -0x2c) = 0;
        uStack_44 = CONCAT44(0xdeb,(undefined4 *)uStack_44);
        *(undefined4 *)(puVar12 + -0x44) = 0;
        if (*(int *)(puVar12 + -0x28) == 0) {
LAB_00667260:
          uStack_44 = (ulonglong)(*(int *)(puVar12 + 8) + 4) << 0x20;
          uStack_4c = CONCAT44(0x66726e,(uint)uStack_4c);
          __vbaErase();
          uStack_44 = (ulonglong)(*(int *)(puVar12 + 8) + 8) << 0x20;
          uStack_4c = CONCAT44(0x66727c,(uint)uStack_4c);
          __vbaErase();
          uStack_44 = (ulonglong)*(uint *)(puVar12 + 8) << 0x20;
          uStack_4c = CONCAT44(0x667286,(uint)uStack_4c);
          uVar5 = __vbaErase();
          if (*(int *)(puVar12 + 0xc) < 1) {
            return uVar5;
          }
          *(int *)(puVar12 + -0x20) = *(int *)(puVar12 + 0x10) / 0x20;
          uStack_44 = 0x4000000000000000;
          *(double *)(puVar12 + -0x4c) = (double)*(int *)(puVar12 + -0x20);
          uStack_4c = *(ulonglong *)(puVar12 + -0x4c);
          uStack_50 = 0x6672bb;
          __vbaPowerR8();
          uStack_44 = CONCAT44(0x6672c0,(undefined4 *)uStack_44);
          uVar7 = __vbaFpI4();
          *(undefined4 *)(*(int *)(puVar12 + 8) + 0xc) = uVar7;
          uStack_44 = CONCAT44(0x20,(undefined4 *)uStack_44);
          iVar4 = (int)((longlong)*(int *)(puVar12 + -0x20) * 0x20);
          bVar15 = true;
          if ((longlong)iVar4 == (longlong)*(int *)(puVar12 + -0x20) * 0x20) {
            uStack_44 = CONCAT44(0x20,iVar4);
            uStack_4c = CONCAT44(0x6672da,(uint)uStack_4c);
            uVar7 = FUN_006369cf();
            *(undefined4 *)(puVar12 + 0x10) = uVar7;
            bVar15 = SBORROW4(*(int *)(puVar12 + 0xc),1);
            iVar4 = *(int *)(puVar12 + 0xc) + -1;
          }
          do {
            if (bVar15) {
LAB_00667458:
              uStack_44 = CONCAT44(0x66745d,(undefined4 *)uStack_44);
              __vbaErrorOverflow();
              uStack_44 = CONCAT44(0x667468,(int)uStack_44);
              puStack_3c = puVar12;
              __vbaChkstk();
              uStack_54 = (int)pvStack_24 / 100000;
              uStack_50 = (int)pvStack_24 % 100000;
              uStack_44._4_4_ = unaff_ESI;
              uStack_4c._4_4_ = uStack_54;
              if (uStack_54 < 8) {
                puStack_5c = (undefined1 *)0x0;
              }
              else {
                uStack_44._0_4_ = (undefined4 *)0x66749c;
                puStack_5c = (undefined1 *)__vbaGenerateBoundsError();
              }
              bVar15 = SBORROW4(uStack_50,1);
              iVar6 = uStack_50 + -1;
              iVar4 = iVar6;
              if (!bVar15) {
                iVar1 = *(int *)(DAT_0086da24 + 0xc + uStack_54 * 0x10);
                iVar4 = iVar6 / iVar1;
                iVar6 = iVar6 % iVar1;
                bVar15 = SCARRY4(iVar6,1);
                iVar6 = iVar6 + 1;
                if (!bVar15) {
                  uStack_54 = uStack_4c._4_4_;
                  uStack_4c._0_4_ = iVar6;
                  if (uStack_4c._4_4_ < 8) {
                    piStack_60 = (int *)0x0;
                  }
                  else {
                    uStack_44._0_4_ = (undefined4 *)0x6674df;
                    piStack_60 = (int *)__vbaGenerateBoundsError();
                  }
                  bVar15 = SBORROW4(uStack_50,1);
                  iVar4 = uStack_50 + -1;
                }
              }
              if (!bVar15) {
                uStack_50 = iVar4 / *(int *)(DAT_0086da24 + 0xc + uStack_54 * 0x10);
                pvStack_58 = (void *)uStack_4c._4_4_;
                if (uStack_4c._4_4_ < 8) {
                  uStack_64 = 0;
                }
                else {
                  uStack_44._0_4_ = (undefined4 *)0x667519;
                  uStack_64 = __vbaGenerateBoundsError();
                }
                uStack_54 = uStack_4c._4_4_;
                if (uStack_4c._4_4_ < 8) {
                  piStack_68 = (int *)0x0;
                }
                else {
                  uStack_44._0_4_ = (undefined4 *)0x667533;
                  piStack_68 = (int *)__vbaGenerateBoundsError();
                }
                uStack_44._0_4_ = (undefined4 *)((int)&uStack_44 + 4);
                uStack_4c = CONCAT44(&uStack_44,&uStack_4c);
                uStack_54 = *(undefined4 *)(DAT_0086da24 + 8 + (int)pvStack_58 * 0x10);
                pvStack_58 = (void *)0x66755a;
                piVar10 = (int *)__vbaDerefAry1();
                uStack_54 = *piVar10;
                pvStack_58 = *(void **)(DAT_0086da24 + 4 + uStack_54 * 0x10);
                puStack_5c = (undefined1 *)0x667574;
                uStack_50 = uStack_54;
                puVar8 = (undefined4 *)__vbaDerefAry1();
                uStack_54 = *puVar8;
                pvStack_58 = (void *)0x66757b;
                FUN_00667107();
                uStack_44 = CONCAT44(uStack_44._4_4_,pvStack_24);
                uStack_4c._4_4_ = 0x20;
                uStack_50 = uStack_2c;
                uStack_54 = uStack_44._4_4_;
                pvStack_58 = pvStack_24;
                piStack_60 = (int *)0x667594;
                puStack_5c = &stack0xffffffec;
                uStack_4c._0_4_ = uVar18;
                FUN_00669a42();
                pcStack_34 = (code *)0x667599;
                rtcDoEvents();
                if ((int ******)((int)pvStack_24 % 100000) != ppppppiStack_20) {
                  uStack_54 = uStack_4c._4_4_;
                  if (uStack_4c._4_4_ < 8) {
                    piStack_6c = (int *)0x0;
                  }
                  else {
                    pcStack_34 = (code *)0x6675c0;
                    piStack_6c = (int *)__vbaGenerateBoundsError();
                  }
                  if ((uint)uStack_4c != *(uint *)(DAT_0086da24 + 0xc + uStack_54 * 0x10)) {
                    return uStack_54 * 0x10;
                  }
                }
                pcStack_34 = (code *)DAT_0086d214;
                puStack_38 = (uint *)0x6675ec;
                uStack_54 = (**(code **)(*DAT_0086d214 + 0x2c))();
                if ((int)uStack_54 < 0) {
                  puStack_38 = (uint *)0x2c;
                  puStack_3c = &DAT_00426960;
                  uStack_44 = CONCAT44(DAT_0086d214,uStack_54);
                  uStack_4c._4_4_ = 0x66760c;
                  puStack_70 = (undefined *)__vbaHresultCheckObj();
                }
                else {
                  puStack_70 = (undefined *)0x0;
                }
                pvStack_58 = (void *)uStack_4c._4_4_;
                if (uStack_4c._4_4_ < 8) {
                  piStack_74 = (int *)0x0;
                }
                else {
                  puStack_38 = (uint *)0x66762c;
                  piStack_74 = (int *)__vbaGenerateBoundsError();
                }
                uStack_54 = uStack_4c._4_4_;
                if (uStack_4c._4_4_ < 8) {
                  uStack_78 = 0;
                }
                else {
                  puStack_38 = (uint *)0x667646;
                  uStack_78 = __vbaGenerateBoundsError();
                }
                puStack_38 = (uint *)0xffffffff;
                puStack_3c = (undefined *)uStack_50;
                uStack_44 = CONCAT44(*(undefined4 *)(DAT_0086da24 + 8 + (int)pvStack_58 * 0x10),
                                     0x667663);
                puVar8 = (undefined4 *)__vbaDerefAry1();
                puStack_3c = (undefined *)*puVar8;
                uStack_44 = CONCAT44(uStack_50,*(undefined4 *)(DAT_0086da24 + 4 + uStack_54 * 0x10))
                ;
                uStack_4c = CONCAT44(0x66767d,(uint)uStack_4c);
                puVar8 = (undefined4 *)__vbaDerefAry1();
                uStack_44 = CONCAT44(*puVar8,pcStack_34);
                uStack_4c._4_4_ = 0x667687;
                FUN_006669fd();
                uStack_54 = uStack_4c._4_4_;
                if (uStack_4c._4_4_ < 8) {
                  uStack_7c = 0;
                }
                else {
                  uStack_4c = CONCAT44(0x66769e,(uint)uStack_4c);
                  uStack_7c = __vbaGenerateBoundsError();
                }
                uStack_4c = CONCAT44(uStack_50,*(undefined4 *)(DAT_0086da24 + uStack_54 * 0x10));
                uStack_50 = 0x6676b8;
                piVar10 = (int *)__vbaDerefAry1();
                *piVar10 = *(int *)((int)pcStack_34 + 4);
                uStack_4c = 0;
                uStack_50 = 0;
                uStack_54 = 3;
                pvStack_58 = (void *)0x0;
                puStack_5c = (undefined1 *)0x0;
                piStack_60 = DAT_0086d0e0;
                uStack_64 = 0x6676e3;
                uStack_54 = (**(code **)(*DAT_0086d0e0 + 0xac))();
                if ((int)uStack_54 < 0) {
                  uStack_64 = 0xac;
                  piStack_68 = (int *)&DAT_00426488;
                  piStack_6c = DAT_0086d0e0;
                  piStack_74 = (int *)0x667706;
                  puStack_70 = (undefined *)uStack_54;
                  uStack_80 = __vbaHresultCheckObj();
                }
                else {
                  uStack_80 = 0;
                }
                uStack_64 = 0x10;
                piStack_68 = DAT_0086d214;
                piStack_6c = (int *)0x667721;
                uStack_78 = (**(code **)(*DAT_0086d214 + 0x20))();
                if ((int)uStack_78 < 0) {
                  piStack_6c = (int *)0x20;
                  puStack_70 = &DAT_00426960;
                  piStack_74 = DAT_0086d214;
                  uStack_7c = 0x667741;
                  uStack_54 = uStack_78;
                  uStack_78 = __vbaHresultCheckObj();
                }
                return uStack_78;
              }
              do {
                uStack_44 = CONCAT44(uStack_44._4_4_,0x667754);
                __vbaErrorOverflow();
                uStack_44._4_4_ = 0x120;
                uStack_44._0_4_ = (undefined4 *)0x26122b;
                uStack_4c._4_4_ = 0x1e;
                uStack_4c._0_4_ = 0x667765;
                iVar4 = FUN_004772f5();
              } while (iVar4 != 0);
              uStack_44 = CONCAT44(uStack_44._4_4_,0x66776e);
              pcVar11 = (char *)FUN_006fae9b();
              if (pcVar11 == (char *)0x0) {
                return 0;
              }
              cVar3 = (char)pcVar11;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              *pcVar11 = *pcVar11 + cVar3;
              puStack_38 = (uint *)0xaba12bf6;
              puStack_3c = &UNK_00668558;
              func_0x006551dc();
              puStack_3c = &UNK_0066859a;
              uStack_44 = CONCAT44(&puStack_5c,&UNK_0041eb7c);
              uStack_4c = CONCAT44(&UNK_00668580,(uint)uStack_4c);
              __vbaRecDestruct();
              uStack_44 = CONCAT44(&uStack_78,&UNK_00423868);
              uStack_4c = CONCAT44(&UNK_0066858e,(uint)uStack_4c);
              __vbaRecDestruct();
              uStack_44 = ZEXT48(&uStack_80) << 0x20;
              uStack_4c = CONCAT44(&UNK_00668599,(uint)uStack_4c);
              uVar5 = __vbaAryDestruct();
              return uVar5;
            }
            *(int *)(puVar12 + -0x50) = iVar4;
            *(double *)(puVar12 + -0x58) = (double)*(int *)(puVar12 + -0x50);
            *(double *)(puVar12 + -0x60) = (double)*(int *)(*(int *)(puVar12 + 8) + 0xc);
            if (DAT_0086c000 != 0) {
              uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x5c),(undefined4 *)uStack_44);
              uStack_44 = *(ulonglong *)(puVar12 + -0x60);
              uStack_4c = CONCAT44(0x667317,(uint)uStack_4c);
              _adj_fdiv_m64();
            }
            if ((in_FPUStatusWord & 0xd) != 0) {
              uVar5 = __vbaFPException();
              return uVar5;
            }
            uStack_44 = CONCAT44(0x667326,(undefined4 *)uStack_44);
            uVar7 = __vbaFpI4();
            *(undefined4 *)(puVar12 + -0x18) = uVar7;
            uStack_44 = uStack_44 & 0xffffffff;
            uStack_44 = (ulonglong)*(uint *)(puVar12 + -0x18);
            uStack_4c = 0x100000003;
            uStack_50 = *(uint *)(puVar12 + 8);
            uStack_54 = 4;
            pvStack_58 = (void *)0x80;
            puStack_5c = (undefined1 *)0x667341;
            __vbaRedim();
            uStack_44 = uStack_44 & 0xffffffff;
            uStack_44 = (ulonglong)*(uint *)(puVar12 + -0x18);
            uStack_4c = 0x100000003;
            uStack_50 = *(int *)(puVar12 + 8) + 8;
            uStack_54 = 4;
            pvStack_58 = (void *)0x80;
            puStack_5c = (undefined1 *)0x667360;
            __vbaRedim();
            uStack_44 = uStack_44 & 0xffffffff;
            uStack_44 = (ulonglong)*(uint *)(puVar12 + -0x18);
            uStack_4c = 0x100000003;
            uStack_50 = *(int *)(puVar12 + 8) + 4;
            uStack_54 = 4;
            pvStack_58 = (void *)0x80;
            puStack_5c = (undefined1 *)0x66737f;
            __vbaRedim();
            uStack_44 = CONCAT44(**(undefined4 **)(puVar12 + 8),0x66738c);
            uVar7 = FUN_00477387();
            *(undefined4 *)(puVar12 + -0x3c) = uVar7;
            *(undefined4 *)(puVar12 + -0x38) = 1;
            *(undefined4 *)(puVar12 + -0x14) = 0;
            while( true ) {
              if (*(int *)(puVar12 + -0x3c) < (int)*(uint *)(puVar12 + -0x14)) {
                return *(uint *)(puVar12 + -0x14);
              }
              uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x14),(undefined4 *)uStack_44);
              uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x14),
                                   *(undefined4 *)(*(int *)(puVar12 + 8) + 4));
              uStack_4c = CONCAT44(0x6673c3,(uint)uStack_4c);
              puVar8 = (undefined4 *)__vbaDerefAry1();
              *puVar8 = *(undefined4 *)(puVar12 + 0x10);
              if (*(int *)(puVar12 + 0xc) < *(int *)(*(int *)(puVar12 + 8) + 0xc)) {
                *(undefined4 *)(puVar12 + -0x1c) = *(undefined4 *)(puVar12 + 0xc);
                if (((SBORROW4(*(int *)(puVar12 + -0x1c),1)) ||
                    (iVar4 = (*(int *)(puVar12 + -0x1c) + -1) / *(int *)(puVar12 + -0x20),
                    unaff_ESI = iVar4 + 1, SCARRY4(iVar4,1))) ||
                   (lVar2 = (longlong)(int)unaff_ESI, unaff_ESI = (uint)(lVar2 * 0x20),
                   (longlong)(int)unaff_ESI != lVar2 * 0x20)) goto LAB_00667458;
                uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x14),(undefined4 *)uStack_44);
                uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x14),
                                     *(undefined4 *)(*(int *)(puVar12 + 8) + 8));
                uStack_4c = CONCAT44(0x66741d,(uint)uStack_4c);
                puVar9 = (uint *)__vbaDerefAry1();
                *puVar9 = unaff_ESI;
              }
              else {
                *(undefined4 *)(puVar12 + -0x1c) = *(undefined4 *)(*(int *)(puVar12 + 8) + 0xc);
                uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x14),(undefined4 *)uStack_44);
                uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x14),
                                     *(undefined4 *)(*(int *)(puVar12 + 8) + 8));
                uStack_4c = CONCAT44(0x6673ea,(uint)uStack_4c);
                puVar8 = (undefined4 *)__vbaDerefAry1();
                *puVar8 = *(undefined4 *)(puVar12 + 0x10);
              }
              if (SBORROW4(*(int *)(puVar12 + 0xc),*(int *)(puVar12 + -0x1c))) goto LAB_00667458;
              *(int *)(puVar12 + 0xc) = *(int *)(puVar12 + 0xc) - *(int *)(puVar12 + -0x1c);
              iVar4 = *(int *)(puVar12 + -0x14) + *(int *)(puVar12 + -0x38);
              bVar13 = true;
              if (SCARRY4(*(int *)(puVar12 + -0x14),*(int *)(puVar12 + -0x38))) break;
              *(int *)(puVar12 + -0x14) = iVar4;
            }
            while (bVar15 = true, !bVar13) {
              *(int *)(puVar12 + -0x14) = iVar4;
LAB_0066722a_4:
              if (*(int *)(puVar12 + -0x34) < *(int *)(puVar12 + -0x14)) goto LAB_00667260;
              uStack_44 = CONCAT44(**(undefined4 **)(puVar12 + 8),puVar12 + -0x24);
              uStack_4c = CONCAT44(0x667244,(uint)uStack_4c);
              __vbaAryLock();
              uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x14),(undefined4 *)uStack_44);
              uStack_44 = CONCAT44(*(undefined4 *)(puVar12 + -0x14),*(undefined4 *)(puVar12 + -0x24)
                                  );
              uStack_4c = CONCAT44(0x66724f,(uint)uStack_4c);
              uVar7 = __vbaDerefAry1();
              uStack_44 = CONCAT44(uVar7,0x667255);
              FUN_005cf373();
              uStack_44 = CONCAT44(puVar12 + -0x24,0x66725e);
              __vbaAryUnlock();
              iVar4 = *(int *)(puVar12 + -0x14) + *(int *)(puVar12 + -0x30);
              bVar13 = SCARRY4(*(int *)(puVar12 + -0x14),*(int *)(puVar12 + -0x30));
            }
          } while( true );
        }
        uStack_44 = CONCAT44(**(undefined4 **)(puVar12 + 8),0x66720d);
        iVar4 = FUN_00477387();
        goto LAB_0066720f;
      }
      puVar12 = puVar12 + 1;
      iVar4 = 0x8a;
      *(char *)(unaff_EBX + 0x8b1445) = *(char *)(unaff_EBX + 0x8b1445) + extraout_CL;
    }
  } while( true );
  while( true ) {
    FUN_004772d4();
                    /* WARNING: Call to offcut address within same function */
    func_0x00667302();
    if (!(bool)uVar14) break;
LAB_00666cd7:
    ppcStack_1c = *(code ***)(unaff_EBP + -0x2c);
    ppppppiStack_20 = *(int *******)(unaff_EBP + -0x44);
    pvStack_24 = (void *)0x666ce2;
    uVar7 = FUN_00570371();
    *(undefined4 *)(unaff_EBP + -0x24) = uVar7;
    uVar14 = DAT_00872a38 == 0;
    if (!(bool)uVar14) break;
  }
  *(int **)(unaff_EBP + -0x6c) = &DAT_00872a38;
  *(undefined4 *)(unaff_EBP + -0x48) = **(undefined4 **)(unaff_EBP + -0x6c);
  uVar7 = (**(code **)(**(int **)(unaff_EBP + -0x48) + 0xd8))();
  *(undefined4 *)(unaff_EBP + -0x4c) = uVar7;
  if (*(int *)(unaff_EBP + -0x4c) < 0) {
    pcStack_18 = (code *)0xd8;
    ppcStack_1c = (code **)&DAT_004265dc;
    ppppppiStack_20 = *(int *******)(unaff_EBP + -0x48);
    pvStack_24 = *(void **)(unaff_EBP + -0x4c);
    uVar7 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x70) = uVar7;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x70) = 0;
  }
  pcStack_18 = *(code **)(unaff_EBP + -0x24);
  ppcStack_1c = *(code ***)(unaff_EBP + -0x44);
  ppppppiStack_20 = (int ******)(*(int *)(unaff_EBP + 8) + 4);
  pvStack_24 = (void *)0x666d62;
  FUN_0057057b();
  pcStack_18 = *(code **)(unaff_EBP + -0x24);
  ppcStack_1c = (code **)0x666d6a;
  FUN_0056ffa1();
LAB_00666d6a:
  pcStack_18 = (code *)&DAT_00666d96;
  ppcStack_1c = (code **)0x666d95;
  uVar5 = __vbaFreeObj();
  return uVar5;
}



// ==== FUN_006600ac @ 0x6600ac (size=757) ====
// DECOMPILATION FAILED: Exception while decompiling 006600ac: process: timeout



// ==== FUN_006636f5 @ 0x6636f5 (size=396) ====

void FUN_006636f5(undefined4 param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar3;
  undefined4 uVar4;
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
  puStack_8 = &DAT_00406508;
  puStack_24 = &stack0xffffffe4;
  __vbaFixstrConstruct(0x100);
  puStack_24 = (undefined1 *)0xffffffff;
  api_user32_GetSystemMenu(param_1);
  __vbaSetSystemError();
  uVar4 = 0;
  uVar2 = param_1;
  uVar1 = api_user32_GetSystemMenu(param_1,0);
  __vbaSetSystemError(uVar2,uVar4,uVar1);
  if (param_2 != 0) {
    uVar3 = 0;
    uVar4 = 0x100;
    uVar2 = __vbaStrToAnsi(&stack0xffffffe0,unaff_ESI);
    api_user32_GetMenuStringA(uVar1,0xf060,uVar2,uVar4,uVar3);
    __vbaSetSystemError();
    uVar2 = __vbaStrToUnicode(&puStack_24,unaff_EDI);
    __vbaLsetFixstr(0,unaff_ESI,uVar2);
    __vbaFreeStrList(2,&stack0xffffffe0,&puStack_24);
    api_user32_RemoveMenu(uVar1,0xf060,0x1000);
    __vbaSetSystemError();
    uVar2 = __vbaStrToAnsi(&stack0xffffffe0,unaff_ESI);
    api_user32_AppendMenuA(uVar1,3,0,uVar2);
    __vbaSetSystemError();
    uVar2 = __vbaStrToUnicode(&puStack_24,unaff_EDI);
    __vbaLsetFixstr(0,unaff_ESI,uVar2);
    __vbaFreeStrList(2,&stack0xffffffe0,&puStack_24);
  }
  if (param_3 != 0) {
    api_user32_RemoveMenu(uVar1,0xf010,0x1000);
    __vbaSetSystemError();
  }
  api_user32_RemoveMenu(uVar1,0xf120,0x1000);
  __vbaSetSystemError();
  api_user32_RemoveMenu(uVar1,0xf030,0x1000);
  __vbaSetSystemError();
  api_user32_RemoveMenu(uVar1,0xf020,0x1000);
  __vbaSetSystemError();
  api_user32_DrawMenuBar(param_1);
  __vbaSetSystemError();
  __vbaFreeStr(&UNK_006638a4);
  return;
}



// ==== FUN_00658c03 @ 0x658c03 (size=73) ====

void FUN_00658c03(undefined4 param_1)

{
  api_user32_SendMessageA(param_1,0x8c2,0,0x14);
  __vbaSetSystemError();
  api_user32_SendMessageA(param_1,0x8dc,2,0);
  __vbaSetSystemError();
  api_user32_SendMessageA(param_1,0xfa1,1,0);
  __vbaSetSystemError();
  return;
}



// ==== FUN_007f848b @ 0x7f848b (size=129) ====

void FUN_007f848b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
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
  puStack_8 = &DAT_0040ae80;
  ExceptionList = &pvStack_14;
  if (*(int *)(param_1 + 0x50) != 0) {
    ExceptionList = &pvStack_14;
    uVar1 = __vbaStrToAnsi(&uStack_1c,*param_4);
    uVar1 = api_user32_SendMessageA(*(undefined4 *)(param_1 + 0x50),param_2,param_3,uVar1);
    __vbaSetSystemError();
    __vbaStrToUnicode(param_4,uStack_1c);
    uStack_18 = uVar1;
    __vbaFreeStr();
  }
  return;
}



// ==== FUN_00658c4c @ 0x658c4c (size=399) ====

/* WARNING: Instruction at (ram,0x00658ce4) overlaps instruction at (ram,0x00658ce2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00658c86) */
/* WARNING: Removing unreachable block (ram,0x00658c38) */

void FUN_00658c4c(void)

{
  int iVar1;
  int unaff_EBP;
  bool bVar2;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  void *pvStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_14;
  
  iVar1 = FUN_0047733e();
  if (iVar1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = FUN_00701b0b();
  if (iVar1 == 0) {
    iVar1 = FUN_006d585f();
    if (iVar1 == 0) {
      return;
    }
    puStack_14 = (undefined *)0x658c93;
    __vbaSetSystemError();
    bVar2 = SCARRY4(*(int *)(unaff_EBP + -0x48),1);
    puStack_18 = (undefined1 *)(*(int *)(unaff_EBP + -0x48) + 1);
    do {
      if (bVar2) {
        puStack_14 = (undefined *)0x658d9a;
        __vbaErrorOverflow();
        puStack_1c = &DAT_0040c026;
        pvStack_20 = ExceptionList;
        puStack_24 = (undefined *)0x0;
        iStack_28 = 0;
        iStack_2c = 0;
        puStack_18 = &stack0xffffffc4;
        puStack_14 = &DAT_004060f0;
        ExceptionList = &pvStack_20;
        iVar1 = FUN_00477292();
        if (iVar1 < 1) {
          __vbaRedim(0x80,1,&puStack_24,0x11,1,0,0);
        }
        else {
          FUN_00627745(uRam0000003c,&puStack_24);
        }
        __vbaAryLock(&iStack_28,puStack_24);
        iVar1 = __vbaDerefAry1(iStack_28,0);
        if (iVar1 != 0) {
          iStack_2c = iVar1;
        }
        __vbaAryUnlock(&iStack_28);
        api_user32_SendMessageA(0x25ec9a,0x885,0,iStack_2c);
        __vbaSetSystemError();
        __vbaAryDestruct(0,&puStack_24);
        return;
      }
      *(undefined1 **)(unaff_EBP + -0x1c) = puStack_18;
      puStack_18 = (undefined1 *)(*(int *)(unaff_EBP + -0x1c) + -1);
      bVar2 = true;
    } while (SBORROW4(*(int *)(unaff_EBP + -0x1c),1));
    puStack_1c = (undefined *)0x1;
    pvStack_20 = (void *)0x11;
    puStack_24 = (undefined *)(unaff_EBP + -0x18);
    iStack_28 = 1;
    __vbaRedim();
    puStack_14 = *(undefined **)(unaff_EBP + -0x18);
    puStack_18 = (undefined1 *)(unaff_EBP + -0x24);
    puStack_1c = (undefined *)0x658cd4;
    __vbaAryLock();
    puStack_14 = (undefined *)0x0;
    puStack_18 = *(undefined1 **)(unaff_EBP + -0x24);
    puStack_1c = (undefined *)0x658cde;
    iVar1 = __vbaDerefAry1();
    if (iVar1 == 0) goto code_r0x00658ce2;
  }
  *(int *)(unaff_EBP + -0x48) = iVar1;
  puStack_14 = (undefined *)(unaff_EBP + -0x24);
code_r0x00658ce2:
  puStack_18 = (undefined1 *)0x658cf0;
  __vbaAryUnlock();
  puStack_14 = *(undefined **)(unaff_EBP + -0x48);
  puStack_18 = *(undefined1 **)(unaff_EBP + -0x1c);
  puStack_1c = (undefined *)0x886;
  pvStack_20 = *(void **)(unaff_EBP + 8);
  puStack_24 = (undefined *)0x658d03;
  api_user32_SendMessageA();
  puStack_24 = (undefined *)0x658d08;
  __vbaSetSystemError();
  puStack_24 = (undefined *)(unaff_EBP + -0x18);
  iStack_28 = 0x658d11;
  FUN_0062759e();
  *(int *)(unaff_EBP + -0x3c) = unaff_EBP + -0x18;
  *(undefined4 *)(unaff_EBP + -0x44) = 0x6011;
  iStack_28 = 0;
  rtcStrConvVar2();
  iStack_28 = unaff_EBP + -0x34;
  __vbaStrVarMove();
  iStack_28 = 0x658d42;
  __vbaStrMove();
  iStack_28 = 0x658d4a;
  __vbaFreeVar();
  puStack_24 = &DAT_00658d81;
  iStack_28 = unaff_EBP + -0x18;
  __vbaAryDestruct();
  return;
}



// ==== FUN_007f7789 @ 0x7f7789 (size=2903) ====

/* WARNING: Instruction at (ram,0x007f782d) overlaps instruction at (ram,0x007f782b)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x007f7913) */
/* WARNING: Removing unreachable block (ram,0x007f7979) */
/* WARNING: Removing unreachable block (ram,0x007f798f) */
/* WARNING: Removing unreachable block (ram,0x007f7e53) */
/* WARNING: Removing unreachable block (ram,0x007f7e60) */
/* WARNING: Removing unreachable block (ram,0x007f7954) */
/* WARNING: Removing unreachable block (ram,0x007f7964) */
/* WARNING: Removing unreachable block (ram,0x007f8385) */
/* WARNING: Removing unreachable block (ram,0x007f838e) */
/* WARNING: Removing unreachable block (ram,0x007f8399) */
/* WARNING: Removing unreachable block (ram,0x007f7974) */
/* WARNING: Removing unreachable block (ram,0x007f7f20) */
/* WARNING: Removing unreachable block (ram,0x007f7f2d) */
/* WARNING: Removing unreachable block (ram,0x007f7f92) */
/* WARNING: Removing unreachable block (ram,0x007f7f9f) */
/* WARNING: Removing unreachable block (ram,0x007f7fb7) */
/* WARNING: Removing unreachable block (ram,0x007f7fe6) */
/* WARNING: Removing unreachable block (ram,0x007f7fec) */
/* WARNING: Removing unreachable block (ram,0x007f8009) */
/* WARNING: Removing unreachable block (ram,0x007f803d) */
/* WARNING: Removing unreachable block (ram,0x007f8046) */
/* WARNING: Removing unreachable block (ram,0x007f8048) */
/* WARNING: Removing unreachable block (ram,0x007f7a48) */
/* WARNING: Removing unreachable block (ram,0x007f8440) */
/* WARNING: Removing unreachable block (ram,0x007f845b) */
/* WARNING: Removing unreachable block (ram,0x007f8459) */
/* WARNING: Removing unreachable block (ram,0x007f847d) */
/* WARNING: Removing unreachable block (ram,0x007f7a4e) */
/* WARNING: Removing unreachable block (ram,0x007f7a78) */
/* WARNING: Removing unreachable block (ram,0x007f7a66) */
/* WARNING: Removing unreachable block (ram,0x007f7afd) */
/* WARNING: Removing unreachable block (ram,0x007f7b15) */
/* WARNING: Removing unreachable block (ram,0x007f7a6f) */
/* WARNING: Removing unreachable block (ram,0x007f8087) */
/* WARNING: Removing unreachable block (ram,0x007f808d) */
/* WARNING: Removing unreachable block (ram,0x007f809b) */
/* WARNING: Removing unreachable block (ram,0x007f80a1) */
/* WARNING: Removing unreachable block (ram,0x007f80b3) */
/* WARNING: Removing unreachable block (ram,0x007f80c9) */
/* WARNING: Removing unreachable block (ram,0x007f80f3) */
/* WARNING: Removing unreachable block (ram,0x007f8178) */
/* WARNING: Removing unreachable block (ram,0x007f8263) */
/* WARNING: Removing unreachable block (ram,0x007f826f) */
/* WARNING: Removing unreachable block (ram,0x007f8272) */
/* WARNING: Removing unreachable block (ram,0x007f837c) */
/* WARNING: Removing unreachable block (ram,0x007f8383) */
/* WARNING: Removing unreachable block (ram,0x007f79cb) */
/* WARNING: Removing unreachable block (ram,0x007f79d1) */
/* WARNING: Removing unreachable block (ram,0x007f7a06) */
/* WARNING: Removing unreachable block (ram,0x007f7a2f) */
/* WARNING: Removing unreachable block (ram,0x007f7a38) */
/* WARNING: Removing unreachable block (ram,0x007f80e1) */
/* WARNING: Removing unreachable block (ram,0x007f80ea) */
/* WARNING: Removing unreachable block (ram,0x007f80f0) */
/* WARNING: Removing unreachable block (ram,0x007f7e9c) */
/* WARNING: Removing unreachable block (ram,0x007f7ea2) */
/* WARNING: Removing unreachable block (ram,0x007f7ecb) */
/* WARNING: Removing unreachable block (ram,0x007f7ed4) */
/* WARNING: Removing unreachable block (ram,0x007f7edd) */
/* WARNING: Removing unreachable block (ram,0x007f7a75) */
/* WARNING: Removing unreachable block (ram,0x007f7b26) */
/* WARNING: Removing unreachable block (ram,0x007f7bb9) */
/* WARNING: Removing unreachable block (ram,0x007f7c39) */
/* WARNING: Removing unreachable block (ram,0x007f7c9e) */
/* WARNING: Removing unreachable block (ram,0x007f7d1e) */
/* WARNING: Removing unreachable block (ram,0x007f7d66) */
/* WARNING: Removing unreachable block (ram,0x007f7dae) */
/* WARNING: Removing unreachable block (ram,0x007f7dff) */
/* WARNING: Removing unreachable block (ram,0x007f7e10) */
/* WARNING: Removing unreachable block (ram,0x007f7dbf) */
/* WARNING: Removing unreachable block (ram,0x007f7d77) */
/* WARNING: Removing unreachable block (ram,0x007f7d86) */
/* WARNING: Removing unreachable block (ram,0x007f7da9) */
/* WARNING: Removing unreachable block (ram,0x007f7d2f) */
/* WARNING: Removing unreachable block (ram,0x007f7d3e) */
/* WARNING: Removing unreachable block (ram,0x007f7d61) */
/* WARNING: Removing unreachable block (ram,0x007f7ce7) */
/* WARNING: Removing unreachable block (ram,0x007f7cf6) */
/* WARNING: Removing unreachable block (ram,0x007f7d19) */
/* WARNING: Removing unreachable block (ram,0x007f7c67) */
/* WARNING: Removing unreachable block (ram,0x007f7c76) */
/* WARNING: Removing unreachable block (ram,0x007f7c99) */
/* WARNING: Removing unreachable block (ram,0x007f7c02) */
/* WARNING: Removing unreachable block (ram,0x007f7c11) */
/* WARNING: Removing unreachable block (ram,0x007f7c34) */
/* WARNING: Removing unreachable block (ram,0x007f7b82) */
/* WARNING: Removing unreachable block (ram,0x007f7b91) */
/* WARNING: Removing unreachable block (ram,0x007f7bb4) */
/* WARNING: Removing unreachable block (ram,0x007f7e4e) */
/* WARNING: Removing unreachable block (ram,0x007f7f1b) */
/* WARNING: Removing unreachable block (ram,0x007f83d8) */
/* WARNING: Removing unreachable block (ram,0x007f8054) */

undefined4 FUN_007f7789(void)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_EBP;
  bool bVar5;
  int unaff_retaddr;
  undefined *puVar6;
  
  do {
    bVar5 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x98));
    iVar2 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x98);
    while( true ) {
      if (bVar5) {
        __vbaErrorOverflow();
        iVar2 = FUN_0047733e(0x1f);
        if (iVar2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar4 = func_0x0071f552();
        return uVar4;
      }
      *(int *)(unaff_EBP + -0x14) = iVar2;
      if (*(int *)(unaff_EBP + -0x9c) < *(int *)(unaff_EBP + -0x14)) {
        str_888_unnamed();
        *(int *)(unaff_EBP + -0x84) = unaff_retaddr;
        *(undefined4 *)(unaff_EBP + -0x8c) = 8;
        __vbaVarDup();
        *(int *)(unaff_EBP + -0x74) = unaff_EBP + -0x30;
        *(undefined4 *)(unaff_EBP + -0x7c) = 0x6008;
        rtcJoin(unaff_EBP + -0x7c);
        __vbaStrMove();
        __vbaFreeVar();
        iVar2 = FUN_00477292();
        if (iVar2 < 1) {
          __vbaRedim(0x80,1,unaff_EBP + -0x3c,0x11,1);
        }
        else {
          FUN_00627745();
        }
        __vbaAryLock(unaff_EBP + -0x40,*(undefined4 *)(unaff_EBP + -0x3c));
        iVar2 = __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x40),0);
        if (iVar2 != 0) {
          *(int *)(unaff_EBP + -0x90) = iVar2;
          __vbaAryUnlock(unaff_EBP + -0x40);
          (**(code **)(**(int **)(unaff_EBP + 8) + 0x770))
                    (*(undefined4 *)(unaff_EBP + 8),0x87a,0,*(undefined4 *)(unaff_EBP + -0x90),
                     unaff_EBP + -0x94);
          puVar6 = &DAT_007f78b6;
          __vbaAryDestruct(0,unaff_EBP + -0x30);
          __vbaFreeStr(puVar6);
          uVar4 = __vbaAryDestruct(0,unaff_EBP + -0x3c);
          return uVar4;
        }
        return 0;
      }
      if (*(short *)(unaff_EBP + 0xc) != 0) {
        str_2443_unnamed();
        puVar3 = (undefined4 *)
                 __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x30),
                                *(undefined4 *)(unaff_EBP + -0x14));
        __vbaStrCat(*puVar3);
        __vbaStrMove();
        __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x30));
        __vbaStrCopy();
        __vbaFreeStr();
        uVar4 = FUN_007f7789();
        return uVar4;
      }
      __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x30),*(undefined4 *)(unaff_EBP + -0x14));
      uVar4 = FUN_00477292();
      *(undefined4 *)(unaff_EBP + -0xa4) = uVar4;
      *(undefined4 *)(unaff_EBP + -0xa0) = 1;
      *(undefined4 *)(unaff_EBP + -0x1c) = 1;
      if (*(int *)(unaff_EBP + -0xa4) < *(int *)(unaff_EBP + -0x1c)) break;
      *(undefined4 *)(unaff_EBP + -0x54) = 1;
      *(undefined4 *)(unaff_EBP + -0x5c) = 2;
      iVar2 = unaff_EBP + -0x5c;
      uVar4 = *(undefined4 *)(unaff_EBP + -0x1c);
      puVar3 = (undefined4 *)
               __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x30),*(undefined4 *)(unaff_EBP + -0x14))
      ;
      rtcMidCharBstr(*puVar3,uVar4,iVar2);
      uVar4 = __vbaStrMove();
      sVar1 = rtcAnsiValueBstr(uVar4);
      *(int *)(unaff_EBP + -0x2c) = (int)sVar1;
      __vbaFreeStr();
      __vbaFreeVar();
      if ((*(int *)(unaff_EBP + -0x2c) == 0x20) || (*(int *)(unaff_EBP + -0x2c) == 9)) {
        uVar4 = FUN_007f76a1();
        return uVar4;
      }
      if (*(int *)(unaff_EBP + -0x2c) != 0x27) goto LAB_007f7782;
      *(undefined4 *)(unaff_EBP + -0x54) = 0x80020004;
      *(undefined4 *)(unaff_EBP + -0x5c) = 10;
      unaff_retaddr = unaff_EBP + -0x5c;
      bVar5 = SCARRY4(*(int *)(unaff_EBP + -0x1c),1);
      iVar2 = *(int *)(unaff_EBP + -0x1c) + 1;
      if (!bVar5) {
        puVar3 = (undefined4 *)
                 __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x30),
                                *(undefined4 *)(unaff_EBP + -0x14));
        rtcMidCharBstr(*puVar3,iVar2);
        __vbaStrMove();
        __vbaDerefAry1(*(undefined4 *)(unaff_EBP + -0x30));
        __vbaStrCopy();
        __vbaFreeStr();
        __vbaFreeVar();
LAB_007f7782:
        uVar4 = FUN_007f7789();
        return uVar4;
      }
    }
  } while( true );
}



// ==== FUN_006b3a2a @ 0x6b3a2a (size=136) ====

void FUN_006b3a2a(void)

{
  int unaff_EBP;
  undefined4 in_stack_ffffffec;
  undefined4 uVar1;
  
  *(undefined1 **)(unaff_EBP + -8) = &stack0xfffffff4;
  *(undefined **)(unaff_EBP + -4) = &DAT_004076c0;
  if (*DAT_00872aa0 == 0) {
    if (DAT_0086c228 == 0) {
      in_stack_ffffffec = 0;
      api_winmm_midiOutOpen(&DAT_0086c228,0xffffffff,0,0,0);
      __vbaSetSystemError();
    }
    if (DAT_0086c228 == 0) {
      uVar1 = 0x6b3a88;
      str_3228_PlayNote_Error_midiOutOpen_Failed();
      __vbaStrCopy(in_stack_ffffffec,uVar1);
      FUN_006b56e5(unaff_EBP + -0x14);
      __vbaFreeStr();
      *DAT_00872aa0 = -1;
    }
    else {
      api_winmm_midiOutShortMsg(DAT_0086c228,*(undefined4 *)(unaff_EBP + 8));
      __vbaSetSystemError();
    }
  }
  return;
}



// ==== FUN_005cc3bc @ 0x5cc3bc (size=36) ====

void FUN_005cc3bc(void)

{
  if (DAT_0086c228 != 0) {
    api_winmm_midiOutClose(DAT_0086c228);
    __vbaSetSystemError();
    DAT_0086c228 = 0;
  }
  return;
}



// ==== FUN_005d09dc @ 0x5d09dc (size=574) ====

uint FUN_005d09dc(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_8 = 0x5d09e7;
  __vbaChkstk();
  if (*param_2 == 1) {
    iVar2 = *param_2;
    if (1 < iVar2 - 1U) {
      iStack_8 = 0x5d0a0d;
      __vbaGenerateBoundsError();
    }
    *(undefined4 *)(DAT_008729d4 + (iVar2 - 1U) * 4) = 0;
    uStack_44 = 0x40;
    uStack_40 = 0xff;
    iVar2 = *param_2;
    if (1 < iVar2 - 1U) {
      iStack_8 = 0x5d0a45;
      __vbaGenerateBoundsError();
    }
    iStack_8 = 0;
    uStack_c = 1;
    uStack_10 = *(uint *)(DAT_008729d4 + (iVar2 - 1U) * 4);
    uStack_14 = *param_1;
    puStack_18 = (undefined4 *)0x5d0a62;
    uVar1 = api_winmm_joySetCapture();
    puStack_18 = (undefined4 *)0x5d0a6a;
    __vbaSetSystemError();
    iVar2 = *param_2;
    uStack_c = uVar1;
    if (1 < iVar2 - 1U) {
      puStack_18 = (undefined4 *)0x5d0a8a;
      __vbaGenerateBoundsError();
    }
    puStack_18 = &uStack_44;
    uStack_1c = *(undefined4 *)(DAT_008729d4 + (iVar2 - 1U) * 4);
    uStack_20 = 0x5d0aa2;
    iVar2 = api_winmm_joyGetPosEx();
    uStack_20 = 0x5d0aaa;
    __vbaSetSystemError();
  }
  else {
    if (*param_2 != 2) goto LAB_005d0c12;
    iVar2 = *param_2;
    if (1 < iVar2 - 1U) {
      iStack_8 = 0x5d0ae6;
      __vbaGenerateBoundsError();
    }
    *(undefined4 *)(DAT_008729d4 + (iVar2 - 1U) * 4) = 1;
    uStack_44 = 0x40;
    uStack_40 = 0xff;
    iVar2 = *param_2;
    if (1 < iVar2 - 1U) {
      iStack_8 = 0x5d0b21;
      __vbaGenerateBoundsError();
    }
    iStack_8 = 0;
    uStack_c = 1;
    uStack_10 = *(uint *)(DAT_008729d4 + (iVar2 - 1U) * 4);
    uStack_14 = *param_1;
    puStack_18 = (undefined4 *)0x5d0b3e;
    iVar2 = api_winmm_joySetCapture();
    puStack_18 = (undefined4 *)0x5d0b46;
    __vbaSetSystemError();
    iStack_8 = iVar2;
    if (iVar2 != 0) {
      iVar2 = *param_2;
      if (1 < iVar2 - 1U) {
        puStack_18 = (undefined4 *)0x5d0b6c;
        __vbaGenerateBoundsError();
      }
      *(undefined4 *)(DAT_008729d4 + (iVar2 - 1U) * 4) = 0;
      iVar2 = *param_2;
      if (1 < iVar2 - 1U) {
        puStack_18 = (undefined4 *)0x5d0b96;
        __vbaGenerateBoundsError();
      }
      puStack_18 = (undefined4 *)0x0;
      uStack_1c = 1;
      uStack_20 = *(undefined4 *)(DAT_008729d4 + (iVar2 - 1U) * 4);
      uStack_24 = *param_1;
      uStack_28 = 0x5d0bb3;
      iVar2 = api_winmm_joySetCapture();
      puStack_18 = (undefined4 *)0x5d0bbb;
      __vbaSetSystemError();
      iStack_8 = iVar2;
    }
    iVar2 = *param_2;
    if (1 < iVar2 - 1U) {
      puStack_18 = (undefined4 *)0x5d0bdb;
      __vbaGenerateBoundsError();
    }
    puStack_18 = &uStack_44;
    uStack_1c = *(undefined4 *)(DAT_008729d4 + (iVar2 - 1U) * 4);
    uStack_20 = 0x5d0bf3;
    iVar2 = api_winmm_joyGetPosEx();
    uStack_20 = 0x5d0bfb;
    __vbaSetSystemError();
  }
  if (iVar2 == 0) {
    uStack_10 = 0xffff;
  }
LAB_005d0c12:
  return uStack_10 & 0xffff;
}



// ==== FUN_005d0c1a @ 0x5d0c1a (size=293) ====

/* WARNING: Instruction at (ram,0x005d10c2) overlaps instruction at (ram,0x005d10bf)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x005d1067: Changing call to branch */
/* WARNING: Possible PIC construction at 0x005d10f6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x005d1378) */
/* WARNING: Removing unreachable block (ram,0x005d1301) */
/* WARNING: Removing unreachable block (ram,0x005d130a) */
/* WARNING: Removing unreachable block (ram,0x005d133f) */
/* WARNING: Removing unreachable block (ram,0x005d1348) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffc8 : 0x005d13bd */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_005d0c1a(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined6 uVar2;
  code ***********pppppppppppcVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  code *********pppppppppcVar7;
  undefined2 *puVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined4 uVar12;
  short *psVar13;
  code ***********pppppppppppcVar14;
  int *piVar15;
  int extraout_ECX;
  int extraout_ECX_00;
  uint extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  code ******ppppppcVar16;
  char cVar17;
  code ***********unaff_EBX;
  int *unaff_EBP;
  code **********ppppppppppcVar18;
  code **********ppppppppppcVar19;
  undefined4 unaff_ESI;
  code ***********unaff_EDI;
  char cVar20;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  int *unaff_retaddr;
  undefined4 uStack_48;
  char *pcStack_44;
  undefined4 in_stack_ffffffc0;
  int iStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  code **********ppppppppppcStack_30;
  code ***********pppppppppppcStack_2c;
  code **********ppppppppppcStack_28;
  code **********ppppppppppcStack_20;
  undefined8 uStack_1c;
  undefined8 uStack_14;
  code **********ppppppppppcStack_c;
  undefined4 *puStack_8;
  
  ppppppppppcVar19 = (code **********)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x5d0c25;
  __vbaChkstk();
  uStack_48 = 0x40;
  pcStack_44 = (char *)0xff;
  puStack_8 = (undefined4 *)0x0;
  ppppppppppcStack_c = (code **********)0x80;
  uStack_14 = 0x10000000b;
  uStack_1c = CONCAT44(param_1,2);
  ppppppppppcStack_20 = (code **********)0x80;
  __vbaRedim();
  puStack_8 = &uStack_48;
  ppppppppppcStack_c = (code **********)*param_2;
  uStack_14 = CONCAT44(0x5d0c5e,(code **********)uStack_14);
  iVar6 = api_winmm_joyGetPosEx();
  uStack_14._4_4_ = (code *********)0x5d0c66;
  pppppppppcVar7 = (code *********)__vbaSetSystemError();
  if (iVar6 == 0) {
    uStack_14 = CONCAT44(iStack_3c,in_stack_ffffffc0);
    ppppppppppcStack_c = ppppppppppcStack_28;
    if ((iStack_3c < 0) || (0x3fff < iStack_3c)) {
      if ((iStack_3c < 0x10000) && (0xc000 < iStack_3c)) {
        uStack_14 = CONCAT44(2,*param_1);
        uStack_1c = CONCAT44(0x5d0cc1,(char *)uStack_1c);
        puVar8 = (undefined2 *)__vbaDerefAry1();
        *puVar8 = 0xffff;
      }
    }
    else {
      uStack_14 = CONCAT44(1,*param_1);
      uStack_1c = CONCAT44(0x5d0c9d,(char *)uStack_1c);
      puVar8 = (undefined2 *)__vbaDerefAry1();
      *puVar8 = 0xffff;
    }
    if (((int)(code **********)uStack_14 < 0) || (0x3fff < (int)(code **********)uStack_14)) {
      if (((int)(code **********)uStack_14 < 0x10000) && (0xc000 < (int)(code **********)uStack_14))
      {
        uStack_14 = CONCAT44(4,*param_1);
        uStack_1c = CONCAT44(0x5d0d04,(char *)uStack_1c);
        puVar8 = (undefined2 *)__vbaDerefAry1();
        *puVar8 = 0xffff;
      }
    }
    else {
      uStack_14 = CONCAT44(3,*param_1);
      uStack_1c = CONCAT44(0x5d0ce0,(char *)uStack_1c);
      puVar8 = (undefined2 *)__vbaDerefAry1();
      *puVar8 = 0xffff;
    }
    uStack_14._0_4_ = ppppppppppcStack_20;
    if ((((int)ppppppppppcStack_20 < 1) || (0x8ca < (int)ppppppppppcStack_20)) &&
       (((int)ppppppppppcStack_20 < 0x83d7 || (0x8c3c < (int)ppppppppppcStack_20)))) {
      if (((int)ppppppppppcStack_20 < 0x8cb) || (0x1a5e < (int)ppppppppppcStack_20)) {
        if (((int)ppppppppppcStack_20 < 0x1a5f) || (0x2bf2 < (int)ppppppppppcStack_20)) {
          if (((int)ppppppppppcStack_20 < 0x2bf3) || (0x3d86 < (int)ppppppppppcStack_20)) {
            if (((int)ppppppppppcStack_20 < 0x3d87) || (0x4f1a < (int)ppppppppppcStack_20)) {
              if (((int)ppppppppppcStack_20 < 0x4f1b) || (0x60ae < (int)ppppppppppcStack_20)) {
                if (((int)ppppppppppcStack_20 < 0x60af) || (0x7242 < (int)ppppppppppcStack_20)) {
                  if ((0x7242 < (int)ppppppppppcStack_20) && ((int)ppppppppppcStack_20 < 0x83d7)) {
                    uStack_14 = CONCAT44(0x2c,*param_1);
                    uStack_1c = CONCAT44(0x5d0e76,(char *)uStack_1c);
                    puVar8 = (undefined2 *)__vbaDerefAry1();
                    *puVar8 = 0xffff;
                    uStack_14._0_4_ = (code **********)*param_1;
                    uStack_14._4_4_ = (code *********)0x29;
                    uStack_1c = CONCAT44(0x5d0e86,(char *)uStack_1c);
                    puVar8 = (undefined2 *)__vbaDerefAry1();
                    *puVar8 = 0xffff;
                  }
                }
                else {
                  uStack_14._0_4_ = (code **********)*param_1;
                  uStack_14._4_4_ = (code *********)0x2c;
                  uStack_1c = CONCAT44(0x5d0e52,(char *)uStack_1c);
                  puVar8 = (undefined2 *)__vbaDerefAry1();
                  *puVar8 = 0xffff;
                }
              }
              else {
                uStack_14 = CONCAT44(0x2b,*param_1);
                uStack_1c = CONCAT44(0x5d0e1e,(char *)uStack_1c);
                puVar8 = (undefined2 *)__vbaDerefAry1();
                *puVar8 = 0xffff;
                uStack_14._0_4_ = (code **********)*param_1;
                uStack_14._4_4_ = (code *********)0x2c;
                uStack_1c = CONCAT44(0x5d0e2e,(char *)uStack_1c);
                puVar8 = (undefined2 *)__vbaDerefAry1();
                *puVar8 = 0xffff;
              }
            }
            else {
              uStack_14._0_4_ = (code **********)*param_1;
              uStack_14._4_4_ = (code *********)0x2b;
              uStack_1c = CONCAT44(0x5d0df7,(char *)uStack_1c);
              puVar8 = (undefined2 *)__vbaDerefAry1();
              *puVar8 = 0xffff;
            }
          }
          else {
            uStack_14 = CONCAT44(0x2a,*param_1);
            uStack_1c = CONCAT44(0x5d0dc0,(char *)uStack_1c);
            puVar8 = (undefined2 *)__vbaDerefAry1();
            *puVar8 = 0xffff;
            uStack_14._0_4_ = (code **********)*param_1;
            uStack_14._4_4_ = (code *********)0x2b;
            uStack_1c = CONCAT44(0x5d0dd0,(char *)uStack_1c);
            puVar8 = (undefined2 *)__vbaDerefAry1();
            *puVar8 = 0xffff;
          }
        }
        else {
          uStack_14._0_4_ = (code **********)*param_1;
          uStack_14._4_4_ = (code *********)0x2a;
          uStack_1c = CONCAT44(0x5d0d99,(char *)uStack_1c);
          puVar8 = (undefined2 *)__vbaDerefAry1();
          *puVar8 = 0xffff;
        }
      }
      else {
        uStack_14 = CONCAT44(0x29,*param_1);
        uStack_1c = CONCAT44(0x5d0d62,(char *)uStack_1c);
        puVar8 = (undefined2 *)__vbaDerefAry1();
        *puVar8 = 0xffff;
        uStack_14._0_4_ = (code **********)*param_1;
        uStack_14._4_4_ = (code *********)0x2a;
        uStack_1c = CONCAT44(0x5d0d72,(char *)uStack_1c);
        puVar8 = (undefined2 *)__vbaDerefAry1();
        *puVar8 = 0xffff;
      }
    }
    else {
      uStack_14._0_4_ = (code **********)*param_1;
      uStack_14._4_4_ = (code *********)0x29;
      uStack_1c = CONCAT44(0x5d0d3b,(char *)uStack_1c);
      puVar8 = (undefined2 *)__vbaDerefAry1();
      *puVar8 = 0xffff;
    }
    puStack_8 = (undefined4 *)0x0;
    while (pppppppppcVar7 = ppppppppppcVar19[-1],
          (int)pppppppppcVar7 <= (int)ppppppppppcVar19[-0x14]) {
      *(double *)(ppppppppppcVar19 + -0x16) = (double)(int)ppppppppppcVar19[-1];
      uStack_14 = *(undefined8 *)(ppppppppppcVar19 + -0x16);
      uStack_1c = 0x4000000000000000;
      ppppppppppcStack_20 = (code **********)0x5d0ecf;
      __vbaPowerR8();
      uStack_14._4_4_ = (code *********)0x5d0ed4;
      uVar9 = __vbaFpI4();
      if (((uint)ppppppppppcVar19[-2] & uVar9) == 0) goto LAB_005d0e9e;
      uStack_14._4_4_ = (code *********)((int)ppppppppppcVar19[-1] + 5);
      if (SCARRY4((int)ppppppppppcVar19[-1],5)) goto LAB_005d0efa;
      while( true ) {
        uStack_14._0_4_ = (code **********)*ppppppppppcVar19[2];
        uStack_1c = CONCAT44(0x5d0ef0,(char *)uStack_1c);
        puVar8 = (undefined2 *)__vbaDerefAry1();
        *puVar8 = 0xffff;
LAB_005d0e9e:
        if (!SCARRY4((int)ppppppppppcVar19[-1],(int)ppppppppppcVar19[-0x13])) break;
LAB_005d0efa:
        uStack_14 = CONCAT44(0x5d0eff,(code **********)uStack_14);
        __vbaErrorOverflow();
        ppppppppppcStack_c = (code **********)0x44;
        uStack_14._0_4_ = (code **********)&DAT_0000001f;
        uStack_14._4_4_ = (code *********)0x1d4df4;
        uStack_1c = CONCAT44(0x5d0f0d,(char *)uStack_1c);
        iVar6 = FUN_004772f5();
        if (iVar6 == 0) {
          uStack_1c = CONCAT44(0x5d0f56,(char *)uStack_1c);
          func_0x3c4554e1();
          ppppppppppcVar19 = (code **********)((int)ppppppppppcVar19 + 2);
          goto code_r0x005d0f5a;
        }
        uStack_1c = CONCAT44(0x5d0f16,(char *)uStack_1c);
        func_0x00587470();
        uStack_1c = CONCAT44(0x5d0f1b,(char *)uStack_1c);
        iVar6 = func_0x004eea67();
        if (iVar6 == 0) {
          ppppppppppcVar18 = (code **********)((int)ppppppppppcVar19 + 1);
          uStack_1c = CONCAT44(0x5d0f9a,(char *)uStack_1c);
                    /* WARNING: Call to offcut address within same function */
          func_0x005d0f9b();
          goto code_r0x005d0f8c;
        }
        uStack_1c = CONCAT44(0x5d0f24,(char *)uStack_1c);
        pcVar10 = (char *)func_0x0065fd2c();
        iVar6 = extraout_ECX;
        if (pcVar10 != (char *)0x0) {
          unaff_EBX = (code ***********)((int)unaff_EBX + -1);
          *pcVar10 = *pcVar10 + (char)pcVar10;
          ppppppppppcVar19[-9] = (code *********)0x1;
          ppppppppppcVar19[-6] = (code *********)0x1;
          ppppppppppcVar18 = ppppppppppcVar19;
          goto LAB_005d0f51_1;
        }
        while( true ) {
          *(char *)(iVar6 + 0x458be845) = *(char *)(iVar6 + 0x458be845) + (char)iVar6;
          uStack_14._0_4_ = (code **********)0x5d0fb2;
          pcVar10 = (char *)func_0x802d54ed();
          ppppppppppcVar18 = (code **********)((int)ppppppppppcVar19 + 1);
          iVar6 = (extraout_ECX_03 - *(int *)((int)unaff_EBX + -0x76b717bb)) + -1;
          if (iVar6 != 0 && ppppppppppcVar18 != (code **********)0x0) break;
          if ((int)ppppppppppcVar19 < -1) goto code_r0x005d0fc0;
          uStack_14._4_4_ = (code *********)&UNK_005d0fa3;
          func_0x103154a6();
          *(undefined1 *)((int)ppppppppppcVar19 + 3) = *(undefined1 *)((int)ppppppppppcVar19 + 3);
          iVar6 = extraout_ECX_02;
          ppppppppppcVar19 = (code **********)((int)ppppppppppcVar19 + 2);
        }
        *pcVar10 = *pcVar10 + (char)pcVar10;
        bVar4 = (byte)((uint)iVar6 >> 8);
        cVar20 = CARRY1((byte)unaff_EBX,bVar4);
        cVar17 = (byte)unaff_EBX + bVar4;
        unaff_EBX = (code ***********)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar17);
        if ((POPCOUNT(cVar17) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        while( true ) {
          *(char *)unaff_EBX = *(char *)unaff_EBX + cVar20;
          *(char *)(iVar6 + 0x458be845) = *(char *)(iVar6 + 0x458be845) + (char)iVar6;
          uStack_14._4_4_ = (code *********)0x5d0f59;
          uStack_14._4_4_ = (code *********)func_0x80355494();
          cVar20 = extraout_ECX_01 < *(uint *)((int)unaff_EBX + -0x76b717bb);
          ppppppppppcVar19 = (code **********)((int)ppppppppppcVar18 + 1);
          if (extraout_ECX_01 - *(uint *)((int)unaff_EBX + -0x76b717bb) != 1 &&
              ppppppppppcVar19 != (code **********)0x0) break;
          if ((int)ppppppppppcVar18 < -1) goto code_r0x005d0f67;
          ppppppppppcVar18 = (code **********)((int)ppppppppppcVar18 + 2);
          uStack_14._4_4_ = (code *********)0x5d0f4a;
          func_0x1039544d();
          iVar6 = extraout_ECX_00;
        }
      }
      ppppppppppcVar19[-1] =
           (code *********)((int)ppppppppppcVar19[-1] + (int)ppppppppppcVar19[-0x13]);
    }
  }
  return (int *)pppppppppcVar7;
code_r0x005d0fc0:
  ppppppppppcVar18[-0x13] = (code *********)0x0;
  do {
    *(undefined2 *)(DAT_00872980 + (int)ppppppppppcVar18[-8] * 2) = 0;
    bVar22 = SCARRY4((int)ppppppppppcVar18[-6],(int)ppppppppppcVar18[-0xb]);
    pppppppppcVar7 = (code *********)((int)ppppppppppcVar18[-6] + (int)ppppppppppcVar18[-0xb]);
    ppppppppppcVar19 = ppppppppppcVar18;
LAB_005d0f9e_4:
    if (bVar22) goto code_r0x005d111d;
    ppppppppppcVar19[-6] = pppppppppcVar7;
    ppppppppppcVar18 = ppppppppppcVar19;
    while ((int)ppppppppppcVar18[-0xc] < (int)ppppppppppcVar18[-6]) {
      ppppppppppcVar18[-8] = (code *********)0x0;
      ppppppppppcVar18[-0x14] = (code *********)0x0;
      if (ppppppppppcVar18[-0x14] == (code *********)0x0) {
        pppppppppcVar7 = ppppppppppcVar18[-8];
        ppppppcVar16 = DAT_008729d4;
code_r0x005d1002:
        uStack_14 = CONCAT44(ppppppcVar16 + (int)pppppppppcVar7,ppppppppppcVar18 + -5);
        uStack_1c = CONCAT44(&UNK_005d100f,(char *)uStack_1c);
        FUN_005d0c1a();
        uStack_14._4_4_ = ppppppppppcVar18[-5];
        uStack_14._0_4_ = (code **********)&UNK_005d1017;
        pppppppppcVar7 = (code *********)FUN_00477387();
        *(char *)unaff_EDI = (char)pppppppppcVar7;
        unaff_EDI = (code ***********)((int)unaff_EDI + 2);
        ppppppppppcVar18[-0xe] = pppppppppcVar7;
        ppppppppppcVar18[-0xd] = (code *********)0x1;
        ppppppppppcStack_c = (code **********)ppppppppppcVar18[-5];
code_r0x005d1026:
        uStack_14._4_4_ = (code *********)&UNK_005d102b;
        uVar12 = FUN_004773a8();
        ppppppppppcVar18[-6] =
             (code *********)
             CONCAT22((short)((uint)uVar12 >> 0x10),
                      (ushort)(byte)((char)uVar12 + (char)((uint)uVar12 >> 8) * -0x5a));
        while( true ) {
          if ((int)ppppppppppcVar18[-0xe] < (int)ppppppppppcVar18[-6]) {
            ppppppppppcVar18[-8] = (code *********)0x1;
            ppppppppppcVar18[-0x15] = (code *********)0x0;
            if (ppppppppppcVar18[-0x15] == (code *********)0x0) {
              pppppppppcVar7 = ppppppppppcVar18[-8];
              ppppppcVar16 = DAT_008729d4;
            }
            else {
              uStack_14._4_4_ = (code *********)&UNK_005d1084;
              pppppppppcVar7 = (code *********)func_0x0058315f();
              if ((int)pppppppppcVar7 < 0) goto code_r0x005d103e;
              uVar2 = *(undefined6 *)((int)unaff_EBX + 0xd8be045);
              bVar4 = (byte)pppppppppcVar7;
              piVar15 = (int *)CONCAT31((int3)(CONCAT22((short)((uint)pppppppppcVar7 >> 0x10),
                                                        CONCAT11(bVar4 / 0x29,bVar4)) >> 8),
                                        bVar4 % 0x29);
              LOCK();
              pppppppppcVar7 = (code *********)*piVar15;
              *piVar15 = (int)piVar15;
              UNLOCK();
              ppppppcVar16 = (code ******)uVar2;
            }
            uStack_14 = CONCAT44(ppppppcVar16 + (int)pppppppppcVar7,ppppppppppcVar18 + -5);
            uStack_1c = CONCAT44(&UNK_005d109f,(char *)uStack_1c);
            FUN_005d0c1a();
            uStack_14._4_4_ = ppppppppppcVar18[-5];
            uStack_14._0_4_ = (code **********)&UNK_005d10a7;
            pppppppppcVar7 = (code *********)FUN_00477387();
            ppppppppppcVar18[-0x10] = pppppppppcVar7;
            ppppppppppcVar18[-0xf] = (code *********)0x1;
            uStack_14._0_4_ = (code **********)ppppppppppcVar18[-5];
            uStack_1c = CONCAT44(&UNK_005d10bb,(char *)uStack_1c);
            FUN_004773a8();
            ppppppppppcVar19 = (code **********)((int)ppppppppppcVar18 + 1);
            uStack_14._0_4_ = (code **********)&UNK_005d10c4;
            func_0x45e81caf();
            uStack_14._0_4_ = (code **********)&UNK_005d10c9;
            iVar6 = func_0x712155cc();
            ppppppppppcStack_c = (code **********)unaff_EBX;
            goto code_r0x005d10ca;
          }
          uStack_14._4_4_ = ppppppppppcVar18[-6];
          uStack_14._0_4_ = (code **********)ppppppppppcVar18[-5];
          uStack_1c = CONCAT44(&UNK_005d1054,(char *)uStack_1c);
          psVar13 = (short *)__vbaDerefAry1();
          if (*psVar13 != 0) {
            ppppppppppcVar18[-7] = (code *********)0x0;
            uStack_14._0_4_ = ppppppppppcVar18 + -7;
            puStack_8 = (undefined4 *)&UNK_005d106c;
            ppppppppppcVar19 = ppppppppppcVar18;
            goto code_r0x005d1122;
          }
          pppppppppcVar7 = (code *********)((int)ppppppppppcVar18[-6] + (int)ppppppppppcVar18[-0xd])
          ;
          bVar21 = true;
          if (SCARRY4((int)ppppppppppcVar18[-6],(int)ppppppppppcVar18[-0xd])) break;
code_r0x005d103e:
          ppppppppppcVar18[-6] = pppppppppcVar7;
        }
        while( true ) {
          bVar22 = true;
          ppppppppppcVar19 = ppppppppppcVar18;
          if (bVar21) goto LAB_005d0f9e_4;
          ppppppppppcVar18[-6] = pppppppppcVar7;
LAB_005d0f51_1:
          ppppppppppcVar19 = ppppppppppcVar18;
          if ((int)ppppppppppcVar18[-10] < (int)ppppppppppcVar18[-6]) break;
code_r0x005d0f5a:
          ppppppppppcVar19[-8] = (code *********)((int)ppppppppppcVar19[-6] + -1);
          if (ppppppppppcVar19[-8] < (code *********)0xa) {
code_r0x005d0f67:
            ppppppppppcVar19[-0x12] = (code *********)0x0;
            ppppppppppcVar18 = ppppppppppcVar19;
          }
          else {
            uStack_14._4_4_ = (code *********)0x5d0f72;
            pppppppppcVar7 = (code *********)__vbaGenerateBoundsError();
            ppppppppppcVar19[-0x12] = pppppppppcVar7;
            ppppppppppcVar18 = ppppppppppcVar19;
          }
          *(undefined2 *)(DAT_0087299c + (int)ppppppppppcVar18[-8] * 2) = 0;
          bVar21 = SCARRY4((int)ppppppppppcVar18[-6],(int)ppppppppppcVar18[-9]);
          pppppppppcVar7 = (code *********)((int)ppppppppppcVar18[-6] + (int)ppppppppppcVar18[-9]);
        }
        ppppppppppcVar18[-0xc] = (code *********)0xa;
      }
      else {
        uStack_14._4_4_ = (code *********)&UNK_005d0ff1;
        pbVar11 = (byte *)func_0x005849bd();
        if (-1 < (int)pbVar11) goto code_r0x005d1026;
        puVar1 = (uint *)(pbVar11 + 0x458bbcad);
        *puVar1 = *puVar1 ^ (uint)unaff_EDI;
        if ((code ******)(extraout_ECX_04 + -1) == (code ******)0x0 || *puVar1 == 0) {
          pppppppppcVar7 = (code *********)((uint)pbVar11 | 0x8729d4);
          ppppppcVar16 = (code ******)(extraout_ECX_04 + -1);
          goto code_r0x005d1002;
        }
        bVar4 = (byte)pbVar11 | *pbVar11;
        pcVar10 = (char *)CONCAT31((int3)((uint)pbVar11 >> 8),bVar4);
        *pcVar10 = *pcVar10 + bVar4;
      }
code_r0x005d0f8c:
      ppppppppppcVar18[-0xb] = (code *********)0x1;
      ppppppppppcVar18[-6] = (code *********)0x1;
    }
    ppppppppppcVar18[-8] = (code *********)((int)ppppppppppcVar18[-6] + -1);
    if (ppppppppppcVar18[-8] < (code *********)0xa) goto code_r0x005d0fc0;
    uStack_14._4_4_ = (code *********)&UNK_005d0fcb;
    pppppppppcVar7 = (code *********)__vbaGenerateBoundsError();
    ppppppppppcVar18[-0x13] = pppppppppcVar7;
  } while( true );
  while (iVar6 = *(int *)((int)ppppppppppcVar18 + -0x17) + *(int *)((int)ppppppppppcVar18 + -0x3b),
        !SCARRY4(*(int *)((int)ppppppppppcVar18 + -0x17),*(int *)((int)ppppppppppcVar18 + -0x3b))) {
code_r0x005d10ca:
    *(int *)((int)ppppppppppcVar18 + -0x17) = iVar6;
    if (*(int *)((int)ppppppppppcVar18 + -0x3f) < *(int *)((int)ppppppppppcVar18 + -0x17)) {
      puStack_8 = (undefined4 *)0x0;
      ppppppppppcStack_c = (code **********)&UNK_005d110d;
      piVar15 = (int *)__vbaAryDestruct();
      return piVar15;
    }
    unaff_retaddr = *(int **)((int)ppppppppppcVar18 + -0x17);
    unaff_EBP = *(int **)((int)ppppppppppcVar18 + -0x13);
    puStack_8 = (undefined4 *)&UNK_005d10e0;
    psVar13 = (short *)__vbaDerefAry1();
    if (*psVar13 != 0) {
      *(undefined4 *)((int)ppppppppppcVar18 + -0x1b) = 1;
      unaff_retaddr = (int *)((int)ppppppppppcVar18 + -0x17);
      unaff_EBP = (int *)((int)ppppppppppcVar18 + -0x1b);
      puStack_8 = (undefined4 *)&UNK_005d10fb;
      goto code_r0x005d1122;
    }
  }
code_r0x005d111d:
  uStack_14._4_4_ = (code *********)&UNK_005d1122;
  __vbaErrorOverflow();
code_r0x005d1122:
  uStack_14._4_4_ = (code *********)&UNK_005d112d;
  ppppppppppcStack_c = ppppppppppcVar19;
  __vbaChkstk();
  if (*unaff_EBP == 0) {
    uStack_1c = 0x10000000a;
    uStack_14._4_4_ = (code *********)&DAT_00000001;
    do {
      if ((int)(char *)uStack_1c < (int)uStack_14._4_4_) {
        return (int *)uStack_14._4_4_;
      }
      uStack_14._0_4_ = (code **********)((int)uStack_14._4_4_ + -1);
      if ((code **********)uStack_14 < (undefined1 *)0xa) {
        ppppppppppcStack_28 = (code **********)0x0;
      }
      else {
        uStack_14._4_4_ = (code *********)&UNK_005d117f;
        ppppppppppcStack_28 = (code **********)__vbaGenerateBoundsError();
      }
      if (*(int *)(DAT_00872964 + (int)(code **********)uStack_14 * 4) == *unaff_retaddr) {
        uStack_14._0_4_ = (code **********)((int)uStack_14._4_4_ + -1);
        if ((code **********)uStack_14 < (undefined1 *)0xa) {
          pppppppppppcStack_2c = (code ***********)0x0;
        }
        else {
          uStack_14._4_4_ = (code *********)&UNK_005d11ad;
          pppppppppppcStack_2c = (code ***********)__vbaGenerateBoundsError();
        }
        *(undefined2 *)(DAT_0087299c + (int)(code **********)uStack_14 * 2) = 0xffff;
      }
      bVar22 = SCARRY4((int)uStack_14._4_4_,uStack_1c._4_4_);
      uStack_14._4_4_ = (code *********)((int)uStack_14._4_4_ + uStack_1c._4_4_);
    } while (!bVar22);
  }
  else {
    if (*unaff_EBP != 1) {
      return unaff_EBP;
    }
    ppppppppppcStack_20 = (code **********)0x1;
    uStack_14._4_4_ = (code *********)&DAT_00000001;
    do {
      if (10 < (int)uStack_14._4_4_) {
        return (int *)uStack_14._4_4_;
      }
      uStack_14._0_4_ = (code **********)((int)uStack_14._4_4_ + -1);
      if ((code **********)uStack_14 < (undefined1 *)0xa) {
        ppppppppppcStack_30 = (code **********)0x0;
      }
      else {
        uStack_14._4_4_ = (code *********)&UNK_005d1213;
        ppppppppppcStack_30 = (code **********)__vbaGenerateBoundsError();
      }
      if (*(int *)(DAT_00872948 + (int)(code **********)uStack_14 * 4) == *unaff_retaddr) {
        uStack_14._0_4_ = (code **********)((int)uStack_14._4_4_ + -1);
        if ((code **********)uStack_14 < (undefined1 *)0xa) {
          puStack_34 = (undefined *)0x0;
        }
        else {
          uStack_14._4_4_ = (code *********)&UNK_005d1241;
          puStack_34 = (undefined *)__vbaGenerateBoundsError();
        }
        *(undefined2 *)(DAT_00872980 + (int)(code **********)uStack_14 * 2) = 0xffff;
      }
      bVar22 = SCARRY4((int)uStack_14._4_4_,(int)ppppppppppcStack_20);
      uStack_14._4_4_ = (code *********)((int)uStack_14._4_4_ + (int)ppppppppppcStack_20);
    } while (!bVar22);
  }
  uStack_14 = CONCAT44(FUN_005d125d,(code **********)uStack_14);
  __vbaErrorOverflow();
  uStack_14 = CONCAT44(0x5d1268,(code **********)uStack_14);
  ppppppppppcStack_c = (code **********)&ppppppppppcStack_c;
  __vbaChkstk();
  ppppppppppcStack_20 = (code **********)0x80;
  uStack_1c = CONCAT44(uStack_1c._4_4_,1);
  uStack_14._4_4_ = (code *********)0x1;
  do {
    if ((int)ppppppppppcStack_20 < (int)uStack_14._4_4_) {
      return (int *)(code **********)uStack_14;
    }
    uStack_14 = CONCAT44(uStack_14._4_4_,0x5d129a);
    uVar5 = api_Shell32_GetAsyncKeyState();
    uStack_1c._0_6_ = CONCAT24(uVar5,(char *)uStack_1c);
    uStack_14._4_4_ = (code *********)0x5d12a3;
    __vbaSetSystemError();
    if (uStack_1c._4_2_ < 0) {
      return (int *)uStack_14._4_4_;
    }
    bVar22 = SCARRY4((int)uStack_14._4_4_,(int)(char *)uStack_1c);
    uStack_14._4_4_ = (code *********)((int)uStack_14._4_4_ + (int)(char *)uStack_1c);
  } while (!bVar22);
  uStack_14 = CONCAT44(FUN_005d12be,(code **********)uStack_14);
  __vbaErrorOverflow();
  uStack_1c = CONCAT44(&DAT_0040c026,ExceptionList);
  ppppppppppcStack_20 = (code **********)0x5d12de;
  ExceptionList = &uStack_1c;
  ppppppppppcStack_c = (code **********)&ppppppppppcStack_c;
  __vbaChkstk();
  ppppppppppcStack_20 = (code **********)unaff_EBX;
  ppppppppppcStack_28 = (code **********)unaff_EDI;
  uStack_14 = CONCAT44(&DAT_004042e8,&ppppppppppcStack_28);
  if (*unaff_EBP == 1) {
    pppppppppppcStack_2c = (code ***********)DAT_008729d4;
    ppppppppppcStack_30 = (code **********)&ppppppppppcStack_20;
    puStack_34 = (undefined *)0x5d1324;
    FUN_005d0c1a();
  }
  else if (*unaff_EBP == 2) {
    pppppppppppcStack_2c = (code ***********)(DAT_008729d4 + 1);
    ppppppppppcStack_30 = (code **********)&ppppppppppcStack_20;
    pcStack_44 = (char *)0x0;
    puStack_34 = (undefined *)0x5d135f;
    FUN_005d0c1a();
  }
  pppppppppppcStack_2c = (code ***********)&pppppppppppcStack_2c;
  pppppppppppcStack_2c = (code ***********)0xfeb;
  uStack_48 = 0;
  pppppppppppcStack_2c = (code ***********)ppppppppppcStack_20;
  ppppppppppcStack_30 = (code **********)&UNK_005d1394;
  uVar23 = FUN_00477387();
  pcVar10 = (char *)((ulonglong)uVar23 >> 0x20);
  *pcVar10 = *pcVar10 + '\x01';
  puStack_34 = (undefined *)0x1;
  pppppppppppcStack_2c = (code ***********)ppppppppppcStack_20;
  ppppppppppcStack_30 = (code **********)&UNK_005d13a8;
  pppppppppppcVar14 = (code ***********)FUN_004773a8();
  while (pppppppppppcVar3 = (code ***********)ppppppppppcStack_28,
        (int)pppppppppppcVar14 <= (int)uVar23) {
    pppppppppppcStack_2c = pppppppppppcVar14;
    ppppppppppcStack_30 = ppppppppppcStack_20;
    puStack_34 = &UNK_005d13cd;
    psVar13 = (short *)__vbaDerefAry1();
    pppppppppppcVar3 = pppppppppppcVar14;
    if (*psVar13 != 0) break;
    bVar22 = SCARRY4((int)pppppppppppcVar14,(int)puStack_34);
    pppppppppppcVar14 = (code ***********)((int)pppppppppppcVar14 + (int)puStack_34);
    if (bVar22) {
      pppppppppppcStack_2c = (code ***********)FUN_005d1408;
      __vbaErrorOverflow();
      puStack_34 = &DAT_0040c026;
      puStack_38 = ExceptionList;
      ExceptionList = &puStack_38;
      ppppppppppcStack_28 = (code **********)&ppppppppppcStack_c;
      piVar15 = (int *)__vbaChkstk();
      ppppppppppcStack_30 = (code **********)&pcStack_44;
      pppppppppppcStack_2c = (code ***********)&DAT_004042f8;
      if ((((0 < (int)ppppppppppcStack_20) && ((int)ppppppppppcStack_20 < 0xb)) &&
          (0 < (int)(char *)uStack_1c)) && ((int)(char *)uStack_1c < 3)) {
        if ((char *)uStack_1c == (char *)0x1) {
          pcStack_44 = (char *)((int)ppppppppppcStack_20 + -1);
          ppppppppppcStack_30 = (code **********)&pcStack_44;
          if (&DAT_00000009 < pcStack_44) {
            uStack_48 = 0x5d1477;
            ppppppppppcStack_30 = (code **********)&pcStack_44;
            __vbaGenerateBoundsError();
          }
          uStack_48 = 0x5d148b;
          uVar5 = __vbaI2I4();
        }
        else {
          pcStack_44 = (char *)((int)ppppppppppcStack_20 + -1);
          ppppppppppcVar19 = (code **********)&pcStack_44;
          if (&DAT_00000009 < pcStack_44) {
            uStack_48 = 0x5d14a9;
            __vbaGenerateBoundsError();
            ppppppppppcVar19 = ppppppppppcStack_30;
          }
          ppppppppppcStack_30 = ppppppppppcVar19;
          uStack_48 = 0x5d14bd;
          uVar5 = __vbaI2I4();
        }
        uStack_48 = CONCAT22((short)((uint)unaff_ESI >> 0x10),uVar5);
        pcStack_44 = (char *)uStack_1c;
        FUN_005d14fb();
        piVar15 = (int *)__vbaStrMove();
      }
      return piVar15;
    }
  }
  ppppppppppcStack_28 = (code **********)pppppppppppcVar3;
  pppppppppppcStack_2c = (code ***********)&UNK_005d13ef;
  ppppppppppcStack_30 = (code **********)&ppppppppppcStack_20;
  puStack_34 = (undefined *)0x0;
  puStack_38 = &UNK_005d13ee;
  piVar15 = (int *)__vbaAryDestruct();
  return piVar15;
}



// ==== FUN_005cdf14 @ 0x5cdf14 (size=111) ====

undefined4 FUN_005cdf14(void)

{
  undefined4 uVar1;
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
  puStack_14 = &DAT_00404218;
  uStack_10 = 0;
  uStack_c = 0;
  __vbaOnError(1);
  uVar1 = api_SDL2MixerVB_SDL_InitAudio();
  __vbaSetSystemError();
  __vbaExitProc();
  ExceptionList = pvStack_20;
  return uVar1;
}



// ==== FUN_005ce1de @ 0x5ce1de (size=962) ====

/* WARNING: Instruction at (ram,0x005ce286) overlaps instruction at (ram,0x005ce284)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005ce383) */
/* WARNING: Removing unreachable block (ram,0x005ce340) */
/* WARNING: Removing unreachable block (ram,0x005ce385) */
/* WARNING: Removing unreachable block (ram,0x005ce28c) */
/* WARNING: Removing unreachable block (ram,0x005ce578) */
/* WARNING: Removing unreachable block (ram,0x005ce57e) */
/* WARNING: Removing unreachable block (ram,0x005ce399) */
/* WARNING: Removing unreachable block (ram,0x005ce58d) */
/* WARNING: Removing unreachable block (ram,0x005ce58f) */
/* WARNING: Removing unreachable block (ram,0x005ce5b5) */
/* WARNING: Removing unreachable block (ram,0x005ce5b7) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_005ce1de(void)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  char extraout_CL;
  char *unaff_EDI;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iVar5;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00404240;
  puVar2 = &stack0xffffffe0;
  if (DAT_0086d60c == 0) {
    puStack_24 = (undefined1 *)0xffffffff;
    puStack_28 = (undefined *)0x5ce221;
    api_SDL2MixerVB_Mix_HaltChannel();
    puStack_2c = (undefined *)0x5ce226;
    __vbaSetSystemError();
    puStack_2c = (undefined *)0x5ce230;
    __vbaStrCopy();
    puStack_24 = &stack0xffffffe4;
    puStack_28 = (undefined *)0x5ce239;
    FUN_005cde66();
    puStack_24 = (undefined1 *)0x5ce241;
    __vbaFreeStr();
    puStack_24 = (undefined1 *)0x400;
    iVar1 = 1;
    while (iVar5 = iVar1, puVar2 = puStack_c, iVar5 <= (int)puStack_24) {
      puStack_28 = DAT_0086c254;
      puStack_2c = (undefined *)0x5ce27d;
      puStack_24 = (undefined1 *)iVar5;
      piVar3 = (int *)__vbaDerefAry1();
      if (*piVar3 != 0) {
        if (piVar3 == (int *)0x0) {
          *unaff_EDI = *unaff_EDI + extraout_CL;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        puStack_24 = (undefined1 *)*piVar3;
        puStack_28 = &UNK_005ce297;
        api_SDL2MixerVB_Mix_FreeChunk();
        puStack_2c = &UNK_005ce29c;
        __vbaSetSystemError();
        puStack_30 = DAT_0086c254;
        puStack_2c = (undefined *)iVar5;
        puVar4 = (undefined4 *)__vbaDerefAry1();
        *puVar4 = 0;
        puStack_30 = DAT_0086c254;
        puStack_2c = (undefined *)iVar5;
        __vbaDerefAry1();
        puStack_2c = (undefined *)0x5ce2c9;
        __vbaStrCopy();
      }
      iVar1 = iVar5 + 1;
      if (SCARRY4(iVar5,1)) {
        puStack_24 = (undefined1 *)0x5ce339;
        __vbaErrorOverflow();
        puStack_2c = &DAT_0040c026;
        puStack_30 = ExceptionList;
        ExceptionList = &puStack_30;
        __vbaChkstk();
        puStack_24 = (undefined1 *)DAT_00872a14;
        puStack_2c = (undefined *)0x5ce5e1;
        puStack_28 = (undefined *)iVar5;
        __vbaAryCopy();
        puStack_24 = &DAT_005ce607;
        puStack_28 = &stack0xffffffcc;
        puStack_2c = (undefined *)0x0;
        puStack_30 = (undefined *)0x5ce606;
        __vbaAryDestruct();
        return;
      }
    }
  }
  puStack_c = puVar2;
  if ((DAT_0086d60c == 0) || (DAT_0086d610 == 0)) {
    puStack_24 = (undefined1 *)0x5ce2e6;
    FUN_005cc3e1();
    puStack_24 = (undefined1 *)0x5ce2eb;
    api_SDL2MixerVB_Mix_CloseAudio();
    puStack_24 = (undefined1 *)0x5ce2f0;
    __vbaSetSystemError();
    puStack_24 = (undefined1 *)0x5ce2f5;
    api_SDL2MixerVB_Mix_Quit();
    puStack_24 = (undefined1 *)0x5ce2fa;
    __vbaSetSystemError();
    puStack_24 = (undefined1 *)0x5ce2ff;
    api_SDL2MixerVB_SDL_QuitVB6();
    puStack_24 = (undefined1 *)0x5ce304;
    __vbaSetSystemError();
    DAT_0086d60c = -1;
    DAT_0086d610 = -1;
  }
  return;
}



// ==== FUN_005cbf6a @ 0x5cbf6a (size=530) ====

/* WARNING: Instruction at (ram,0x005cc15e) overlaps instruction at (ram,0x005cc15a)
    */

uint FUN_005cbf6a(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte *extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_EBP;
  bool bVar6;
  bool bVar7;
  byte in_stack_e850dc45;
  void *pvStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  while( true ) {
    if (*(int *)(unaff_EBP + -0x68) < *(int *)(unaff_EBP + -0x14)) {
      uVar4 = FUN_005cc050();
      return uVar4;
    }
    puStack_4 = *(undefined **)(unaff_EBP + -0x14);
    puStack_8 = (undefined1 *)DAT_008728dc;
    puStack_c = (undefined *)0x5cbf80;
    puVar2 = (undefined4 *)__vbaDerefAry1();
    puStack_4 = (undefined *)*puVar2;
    puStack_8 = (undefined1 *)0x5cbf87;
    rtcLowerCaseBstr();
    puStack_4 = (undefined *)0x5cbf91;
    puStack_4 = (undefined *)__vbaStrMove();
    puStack_8 = *(undefined1 **)(unaff_EBP + -0x18);
    puStack_c = (undefined *)0x5cbf9a;
    iVar3 = __vbaStrCmp();
    *(ushort *)(unaff_EBP + -0x24) = -(ushort)(iVar3 == 0);
    puStack_4 = (undefined *)0x5cbfad;
    __vbaFreeStr();
    if (*(short *)(unaff_EBP + -0x24) != 0) break;
    iVar3 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -100);
    bVar7 = true;
    if (SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -100))) goto LAB_005cbdb6;
    *(int *)(unaff_EBP + -0x14) = iVar3;
  }
  **(undefined4 **)(unaff_EBP + 0x10) = *(undefined4 *)(unaff_EBP + -0x14);
LAB_005cc055:
  puStack_4 = &DAT_005cc06e;
  puStack_8 = (undefined1 *)0x5cc06d;
  uVar4 = __vbaFreeStr();
  return uVar4;
LAB_005cbdb6:
  bVar6 = true;
  if (bVar7) goto LAB_005cbd28;
  *(int *)(unaff_EBP + -0x14) = iVar3;
  if (*(int *)(unaff_EBP + -0x50) < *(int *)(unaff_EBP + -0x14)) {
    uVar4 = FUN_005cc050();
    return uVar4;
  }
  puStack_4 = *(undefined **)(unaff_EBP + -0x14);
  puStack_8 = (undefined1 *)DAT_008728cc;
  puStack_c = (undefined *)0x5cbdd5;
  iVar3 = __vbaDerefAry1();
  puStack_4 = *(undefined **)(iVar3 + 8);
  puStack_8 = (undefined1 *)0x5cbddd;
  rtcLowerCaseBstr();
  puStack_4 = (undefined *)0x5cbde7;
  puStack_4 = (undefined *)__vbaStrMove();
  puStack_8 = *(undefined1 **)(unaff_EBP + -0x18);
  puStack_c = (undefined *)0x5cbdf0;
  iVar3 = __vbaStrCmp();
  *(ushort *)(unaff_EBP + -0x24) = -(ushort)(iVar3 == 0);
  puStack_4 = (undefined *)0x5cbe03;
  __vbaFreeStr();
  if (*(short *)(unaff_EBP + -0x24) != 0) {
    **(undefined4 **)(unaff_EBP + 0x10) = *(undefined4 *)(unaff_EBP + -0x14);
    goto LAB_005cc055;
  }
  bVar7 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x4c));
  iVar3 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x4c);
  goto LAB_005cbdb6;
LAB_005cbd28:
  while( true ) {
    if (bVar6) {
      puStack_4 = (undefined *)0x5cc0b0;
      __vbaErrorOverflow();
      puStack_c = &DAT_0040c026;
      pvStack_10 = ExceptionList;
      ExceptionList = &pvStack_10;
      __vbaChkstk();
      puStack_8 = &stack0xffffffe4;
      puStack_4 = &DAT_00404168;
      __vbaStrCopy();
      FUN_00627745();
      FUN_00477387();
      *extraout_ECX = *extraout_ECX << 7 | *extraout_ECX >> 1;
      *(int *)(extraout_EDX + 0x11) = (int)(&stack0x00000000 + *(int *)(extraout_EDX + 0x11));
      __vbaRedimPreserve(0x80,1,&stack0xffffffe8);
      __vbaAryLock();
      iVar3 = __vbaDerefAry1();
      if (iVar3 == 0) {
        pcVar1 = UNRECOVERED_JUMPTABLE + 0x4589d845;
        *(int *)pcVar1 = *(int *)pcVar1 + -1;
        uVar4 = extraout_ECX_00 - 1;
        if (uVar4 != 0 && *(int *)pcVar1 != 0) {
          UNRECOVERED_JUMPTABLE[0x4d8d0855] =
               (code)((char)UNRECOVERED_JUMPTABLE[0x4d8d0855] + (byte)uVar4);
          in(0xe8);
                    /* WARNING: Could not recover jumptable at 0x005cc1d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*UNRECOVERED_JUMPTABLE)();
          return uVar4;
        }
        bVar5 = (byte)uVar4 | in_stack_e850dc45;
        if (-1 < (char)bVar5) {
                    /* WARNING: Could not recover jumptable at 0x005cc172. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*(code *)CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE >> 8),
                                     (char)UNRECOVERED_JUMPTABLE + (char)(uVar4 >> 8)))();
          return uVar4;
        }
        if (CONCAT31((int3)(uVar4 >> 8),bVar5) != 0) {
          return uVar4 & 0xff;
        }
      }
      else {
        __vbaAryUnlock();
        api_SDL2MixerVB_Mix_LoadMUS();
        __vbaSetSystemError();
      }
      __vbaAryDestruct();
      uVar4 = __vbaFreeStr();
      return uVar4;
    }
    *(int *)(unaff_EBP + -0x14) = iVar3;
    if (*(int *)(unaff_EBP + -0x48) < *(int *)(unaff_EBP + -0x14)) {
      uVar4 = FUN_005cc050();
      return uVar4;
    }
    puStack_4 = *(undefined **)(unaff_EBP + -0x14);
    puStack_8 = (undefined1 *)DAT_0086d044;
    puStack_c = (undefined *)0x5cbd47;
    puVar2 = (undefined4 *)__vbaDerefAry1();
    puStack_4 = (undefined *)*puVar2;
    puStack_8 = (undefined1 *)0x5cbd4e;
    rtcLowerCaseBstr();
    puStack_4 = (undefined *)0x5cbd58;
    puStack_4 = (undefined *)__vbaStrMove();
    puStack_8 = *(undefined1 **)(unaff_EBP + -0x18);
    puStack_c = (undefined *)0x5cbd61;
    iVar3 = __vbaStrCmp();
    *(ushort *)(unaff_EBP + -0x24) = -(ushort)(iVar3 == 0);
    puStack_4 = (undefined *)0x5cbd74;
    __vbaFreeStr();
    if (*(short *)(unaff_EBP + -0x24) != 0) break;
    bVar6 = SCARRY4(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x44));
    iVar3 = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x44);
  }
  **(undefined4 **)(unaff_EBP + 0x10) = *(undefined4 *)(unaff_EBP + -0x14);
  goto LAB_005cc055;
}



// ==== FUN_005cc1a3 @ 0x5cc1a3 (size=213) ====

void FUN_005cc1a3(void)

{
  int iVar1;
  undefined4 uVar2;
  ushort unaff_DI;
  undefined1 *puStack_28;
  undefined1 **ppuStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00404178;
  ppuStack_24 = (undefined1 **)0x5cc1db;
  __vbaStrCopy();
  ppuStack_24 = (undefined1 **)0x5cc1e7;
  FUN_00627745();
  ppuStack_24 = (undefined1 **)0x0;
  puStack_28 = &stack0xffffffe4;
  iVar1 = FUN_00477387();
  if (!SCARRY4(iVar1,1)) {
    __vbaRedimPreserve(0x80,1,&stack0xffffffe4,0x11,1,iVar1 + 1);
    puStack_28 = &stack0xffffffe4;
    __vbaAryLock(&puStack_28);
    puStack_28 = (undefined1 *)0x0;
    uVar2 = __vbaDerefAry1(0);
    ppuStack_24 = &puStack_28;
    puStack_28 = (undefined1 *)0x5cc23c;
    __vbaAryUnlock();
    puStack_28 = (undefined1 *)0x5cc24a;
    ppuStack_24 = (undefined1 **)uVar2;
    uVar2 = api_SDL2MixerVB_Mix_LoadWAV_VB6();
    puStack_28 = (undefined1 *)0x5cc252;
    __vbaSetSystemError();
    puStack_28 = &DAT_005cc27d;
    ppuStack_24 = (undefined1 **)uVar2;
    __vbaAryDestruct(0,&stack0xffffffe4);
    __vbaFreeStr();
    return;
  }
  __vbaErrorOverflow();
  if ((((DAT_0086d610 == 0) && (DAT_0086c25c != 0)) && (DAT_0086c268 != 0)) &&
     (DAT_0086c26a == unaff_DI)) {
    if (unaff_DI == 0) {
      puStack_28 = &stack0xfffffffc;
      api_SDL2MixerVB_Mix_PauseMusic();
      __vbaSetSystemError();
    }
    else {
      puStack_28 = &stack0xfffffffc;
      api_SDL2MixerVB_Mix_ResumeMusic();
      __vbaSetSystemError();
    }
    DAT_0086c26a = ~unaff_DI;
  }
  return;
}



// ==== FUN_005cde66 @ 0x5cde66 (size=174) ====

void FUN_005cde66(undefined4 *param_1)

{
  int iVar1;
  undefined4 unaff_EBP;
  
  if (DAT_0086d60c == 0) {
    iVar1 = __vbaStrCmp(*param_1,DAT_0086c26c[1]);
    if (iVar1 != 0) {
      __vbaStrCopy(unaff_EBP);
      if (*DAT_0086c26c != 0) {
        api_SDL2MixerVB_Mix_FreeChunk();
        __vbaSetSystemError();
        *DAT_0086c26c = 0;
      }
      iVar1 = FUN_00477292();
      if ((iVar1 != 0) && (*DAT_0086c26c == 0)) {
        iVar1 = FUN_005cc1a3();
        *DAT_0086c26c = iVar1;
      }
    }
    if (*DAT_0086c26c != 0) {
      api_SDL2MixerVB_Mix_PlayChannelTimed(0,*DAT_0086c26c,0);
      __vbaSetSystemError();
    }
  }
  return;
}



// ==== FUN_005cc3f0 @ 0x5cc3f0 (size=85) ====

void FUN_005cc3f0(void)

{
  if (DAT_0086c260 != 0) {
    api_SDL2MixerVB_Mix_HaltMusic();
    __vbaSetSystemError();
    api_SDL2MixerVB_Mix_FreeMusic(DAT_0086c260);
    __vbaSetSystemError();
    __vbaErase(0,&DAT_0086c264);
    DAT_0086c260 = 0;
    DAT_0086c25c = 0;
    DAT_0086c268 = 0;
    DAT_0086c26a = 0;
  }
  return;
}



// ==== FUN_005cd7f0 @ 0x5cd7f0 (size=770) ====
// DECOMPILATION FAILED: Exception while decompiling 005cd7f0: process: timeout



// ==== FUN_005cc2f9 @ 0x5cc2f9 (size=185) ====

void FUN_005cc2f9(undefined4 param_1,short param_2)

{
  if ((DAT_0086d610 == 0) && (DAT_0086c25c != 0)) {
    if (DAT_0086c250 == 0) {
      if (param_2 == 0) {
        api_SDL2MixerVB_Mix_PlayMusic(DAT_0086c260,0);
        __vbaSetSystemError();
      }
      else {
        api_SDL2MixerVB_Mix_PlayMusic(DAT_0086c260,DAT_0086c24c);
        __vbaSetSystemError();
      }
    }
    else {
      if (param_2 == 0) {
        api_SDL2MixerVB_Mix_FadeInMusic(DAT_0086c260,0,DAT_0086c250);
        __vbaSetSystemError();
      }
      else {
        api_SDL2MixerVB_Mix_FadeInMusic(DAT_0086c260,DAT_0086c24c,DAT_0086c250);
        __vbaSetSystemError();
      }
      DAT_0086c250 = 0;
    }
    DAT_0086c26a = 0;
    DAT_0086c268 = 0xffff;
  }
  return;
}



// ==== FUN_005cdbb4 @ 0x5cdbb4 (size=340) ====

void FUN_005cdbb4(int *param_1,int *param_2,double param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  if (((DAT_0086d60c == 0) && (0 < *param_1 && *param_1 < 0x401)) &&
     (piVar1 = (int *)__vbaDerefAry1(DAT_0086c254,*param_1), *piVar1 != 0)) {
    if (*param_2 == 2) {
      iVar2 = __vbaDerefAry1(DAT_0086c254,*param_1);
      *(ushort *)(iVar2 + 0x14) = -(ushort)(param_3 != 0.0);
    }
    else if (*param_2 == 1) {
      iVar2 = __vbaDerefAry1(DAT_0086c254,*param_1);
      *(ushort *)(iVar2 + 0x12) = -(ushort)(param_3 != 0.0);
    }
    else if (*param_2 == 0) {
      iVar2 = __vbaDerefAry1(DAT_0086c254,*param_1);
      *(ushort *)(iVar2 + 0xc) = -(ushort)(param_3 != 0.0);
    }
    else if (*param_2 == 3) {
      uVar5 = 0x80;
      uVar3 = __vbaFpI4(0x80);
      uVar3 = FUN_00636ab3(0,uVar3,uVar5);
      puVar4 = (undefined4 *)__vbaDerefAry1(DAT_0086c254,*param_1);
      api_SDL2MixerVB_Mix_VolumeChunk(*puVar4,uVar3);
      __vbaSetSystemError();
    }
  }
  return;
}



// ==== FUN_005cc74d @ 0x5cc74d (size=360) ====

/* WARNING: Instruction at (ram,0x005cc7a5) overlaps instruction at (ram,0x005cc7a2)
    */
/* WARNING: Removing unreachable block (ram,0x005cc7d1) */
/* WARNING: Removing unreachable block (ram,0x005cc7da) */
/* WARNING: Removing unreachable block (ram,0x005cc7fb) */
/* WARNING: Removing unreachable block (ram,0x005cc7fd) */
/* WARNING: Removing unreachable block (ram,0x005cc7a5) */

void FUN_005cc74d(int param_1,undefined8 param_2)

{
  bool bVar1;
  ushort in_FPUStatusWord;
  
  __vbaChkstk();
  if (DAT_0086d610 != 0) {
    return;
  }
  if (DAT_0086c25c == 0) {
    return;
  }
  if (param_1 != 1) {
    if (param_1 == 2) {
      api_SDL2MixerVB_Mix_SetMusicPosition(param_2);
      __vbaSetSystemError();
      return;
    }
    if (param_1 == 3) {
      DAT_0086c24c = __vbaFpI4();
      return;
    }
    if (param_1 == 4) {
      if (DAT_0086c268 != 0) {
        __vbaFpI4();
        api_SDL2MixerVB_Mix_FadeOutMusic();
        __vbaSetSystemError();
      }
      DAT_0086c268 = 0;
      return;
    }
    if (param_1 != 7) {
      return;
    }
    FUN_005cc296();
    return;
  }
  if (DAT_0086e108 == 0) {
    __vbaFpCSngR8();
    bVar1 = false;
    if ((in_FPUStatusWord & 0xd) == 0) goto LAB_005cc821;
  }
  else {
    __vbaFpCSngR8();
    bVar1 = (in_FPUStatusWord & 0xd) == 0;
  }
  if (!bVar1) {
                    /* WARNING: Could not recover jumptable at 0x0040c02c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    __vbaFPException();
    return;
  }
LAB_005cc821:
  __vbaFpI4();
  api_SDL2MixerVB_Mix_VolumeMusic();
  __vbaSetSystemError();
  return;
}



// ==== FUN_005cc296 @ 0x5cc296 (size=99) ====

void FUN_005cc296(ushort param_1)

{
  if ((((DAT_0086d610 == 0) && (DAT_0086c25c != 0)) && (DAT_0086c268 != 0)) &&
     (DAT_0086c26a == param_1)) {
    if (param_1 == 0) {
      api_SDL2MixerVB_Mix_PauseMusic();
      __vbaSetSystemError();
    }
    else {
      api_SDL2MixerVB_Mix_ResumeMusic();
      __vbaSetSystemError();
    }
    DAT_0086c26a = ~param_1;
  }
  return;
}



// ==== FUN_0056ff51 @ 0x56ff51 (size=38) ====

undefined4 FUN_0056ff51(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = api_FreeImage_FreeImage_GetWidth(param_1,0,0);
  __vbaSetSystemError();
  return uVar1;
}



// ==== FUN_0056ff79 @ 0x56ff79 (size=38) ====

undefined4 FUN_0056ff79(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = api_FreeImage_FreeImage_GetHeight(param_1,0,0);
  __vbaSetSystemError();
  return uVar1;
}



// ==== FUN_005703c0 @ 0x5703c0 (size=221) ====

int FUN_005703c0(int param_1,int param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = 0x5703cb;
  __vbaChkstk();
  if (param_1 != 0) {
    iStack_8 = param_1;
    iStack_c = 0x5703dd;
    sVar1 = FUN_0057049d();
    if ((sVar1 != 0) && (param_2 != 0)) {
      iStack_8 = param_1;
      iStack_c = 0x5703fb;
      api_FreeImage_FreeImage_GetInfo();
      iStack_c = 0x570403;
      __vbaSetSystemError();
      iStack_c = 0;
      iVar2 = api_gdi32_CreateDIBSection(param_2,0,0,&iStack_c);
      __vbaSetSystemError();
      iStack_8 = iVar2;
      if ((iVar2 != 0) && (iStack_c != 0)) {
        iVar7 = param_1;
        uVar3 = api_FreeImage_FreeImage_GetBits(param_1);
        __vbaSetSystemError();
        iVar4 = api_FreeImage_FreeImage_GetHeight(param_1);
        __vbaSetSystemError();
        iVar2 = param_1;
        iVar5 = api_FreeImage_FreeImage_GetPitch(param_1);
        __vbaSetSystemError();
        iVar6 = (int)((longlong)iVar4 * (longlong)iVar5);
        if ((longlong)iVar6 != (longlong)iVar4 * (longlong)iVar5) {
          __vbaErrorOverflow(iVar2);
          iVar2 = api_FreeImage_FreeImage_HasPixels(iVar7,0,0,&stack0xfffffffc);
          __vbaSetSystemError();
          return -(uint)(iVar2 == 1);
        }
        api_imm32_RtlMoveMemory(iStack_c,uVar3,iVar6);
        __vbaSetSystemError();
      }
      if (param_3 != 0) {
        api_FreeImage_FreeImage_Unload(param_1);
        __vbaSetSystemError();
      }
    }
  }
  return iStack_8;
}



// ==== FUN_0057009e @ 0x57009e (size=582) ====

/* WARNING: Instruction at (ram,0x00570152) overlaps instruction at (ram,0x00570150)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00570344) */

int FUN_0057009e(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,
                int *param_5)

{
  longlong lVar1;
  undefined4 ***pppuVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 **ppuVar5;
  undefined4 ***pppuVar6;
  int iVar7;
  int iVar8;
  int unaff_EBX;
  undefined4 *puVar9;
  undefined4 unaff_EDI;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  int iVar13;
  int in_stack_ffffffb4;
  int iVar14;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 ***pppuStack_2c;
  undefined4 ***pppuStack_28;
  int **ppiStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00403310;
  ppiStack_24 = (int **)*param_2;
  pppuStack_28 = (undefined4 ***)0x5700d5;
  pppuStack_28 = (undefined4 ***)FUN_005708a2();
  pppuStack_2c = (undefined4 ***)0x5700db;
  pppuVar2 = (undefined4 ***)FUN_0056ffea();
  pppuStack_2c = (undefined4 ***)0x5700e6;
  pppuStack_28 = pppuVar2;
  iVar3 = FUN_0056ff51();
  *param_4 = iVar3;
  pppuStack_2c = (undefined4 ***)0x5700f3;
  pppuStack_28 = pppuVar2;
  iVar3 = FUN_0056ff79();
  *param_5 = iVar3;
  pppuStack_28 = (undefined4 ***)0x0;
  pppuStack_2c = (undefined4 ***)((longlong)*param_4 * (longlong)*param_5);
  bVar10 = (longlong)(int)pppuStack_2c != (longlong)*param_4 * (longlong)*param_5;
  if (!bVar10) {
    lVar1 = (longlong)(int)pppuStack_2c;
    pppuStack_2c = (undefined4 ***)(lVar1 * 4);
    bVar10 = (longlong)(int)pppuStack_2c != lVar1 * 4;
  }
  do {
    if (bVar10) goto LAB_005701c6;
    bVar11 = SBORROW4((int)pppuStack_2c,1);
    pppuStack_2c = (undefined4 ***)((int)pppuStack_2c + -1);
    bVar10 = true;
  } while (bVar11);
  uStack_30 = 1;
  uStack_34 = (undefined4 **)0x11;
  puStack_38 = param_3;
  uStack_3c = 1;
  uStack_40 = 0x80;
  piStack_44 = (int *)0x570131;
  __vbaRedim();
  pppuStack_28 = (undefined4 ***)*param_3;
  pppuStack_2c = &ppiStack_24;
  uStack_30 = 0x570142;
  __vbaAryLock();
  pppuStack_28 = (undefined4 ***)0x0;
  pppuStack_2c = (undefined4 ***)ppiStack_24;
  uStack_30 = 0x57014c;
  iVar3 = __vbaDerefAry1();
  puVar4 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    pppuStack_28 = &ppiStack_24;
    pppuStack_2c = (undefined4 ***)0x57015e;
    puVar4 = (undefined4 *)__vbaAryUnlock();
  }
  puVar4[-1] = 0;
  puVar4[-2] = 0;
  puVar4[-3] = 0;
  pppuStack_28 = (undefined4 ***)0x20;
  iVar3 = (int)((longlong)*param_4 * 4);
  if ((longlong)iVar3 == (longlong)*param_4 * 4) {
    puVar4[-5] = iVar3;
    puVar4[-6] = pppuVar2;
    puVar4[-7] = 0x20;
    puVar4[-8] = 0x57017e;
    FUN_00570331();
    *puVar4 = pppuVar2;
    puVar4[-1] = param_1;
    puVar4[-2] = &stack0xffffffe8;
    puVar4[-3] = 0x57018d;
    FUN_0057057b();
    *puVar4 = pppuVar2;
    puVar9 = puVar4 + -1;
    puVar4[-1] = 0x570195;
    api_FreeImage_FreeImage_Unload();
    *(undefined4 *)((int)puVar9 + -4) = 0x57019a;
    __vbaSetSystemError();
    *(undefined **)((int)puVar9 + -4) = &DAT_005701b2;
    return unaff_EBX;
  }
LAB_005701c6:
  pppuStack_2c = (undefined4 ***)0x5701cb;
  __vbaErrorOverflow();
  pppuStack_2c = (undefined4 ***)0x5701d6;
  pppuStack_28 = (undefined4 ***)&stack0xfffffffc;
  __vbaChkstk();
  if (*pppuVar2 == (undefined4 **)0x0) {
    pppuStack_2c = (undefined4 ***)0x7;
    uStack_34 = (undefined4 **)0x5701e8;
    ppuVar5 = (undefined4 **)api_user32_GetCurrentObject();
    pppuStack_2c = (undefined4 ***)0x5701f0;
    __vbaSetSystemError();
    *pppuVar2 = ppuVar5;
  }
  pppuStack_2c = (undefined4 ***)&piStack_44;
  uStack_30 = 0x18;
  uStack_34 = *pppuVar2;
  puStack_38 = (undefined4 *)0x570208;
  iVar3 = api_gdi32_GetObjectA();
  puStack_38 = (undefined4 *)0x570210;
  __vbaSetSystemError();
  if (iVar3 != 0) {
    puStack_38 = (undefined4 *)0x0;
    uStack_3c = 0;
    uStack_40 = 0;
    piStack_44 = (int *)(int)uStack_34._2_2_;
    iVar14 = 0;
    iVar3 = api_FreeImage_FreeImage_Allocate(0,0);
    __vbaSetSystemError();
    in_stack_ffffffb4 = iVar14;
    if (iVar3 != 0) {
      pppuVar6 = (undefined4 ***)api_FreeImage_FreeImage_GetColorsUsed(iVar3);
      __vbaSetSystemError();
      pppuStack_2c = pppuVar6;
      api_FreeImage_FreeImage_GetHeight(iVar3);
      __vbaSetSystemError();
      iVar13 = iVar3;
      api_FreeImage_FreeImage_GetBits(iVar3);
      __vbaSetSystemError();
      in_stack_ffffffb4 = iVar13;
      api_FreeImage_FreeImage_GetInfo(iVar13);
      __vbaSetSystemError();
      uVar12 = 0;
      ppuVar5 = *pppuVar2;
      iVar7 = api_user32_GetDIBits(unaff_EDI,ppuVar5,0,iVar3,iVar13,0);
      __vbaSetSystemError();
      if (iVar7 == 0) {
        api_FreeImage_FreeImage_Unload(in_stack_ffffffb4);
        __vbaSetSystemError();
        in_stack_ffffffb4 = iVar14;
      }
      else if (pppuStack_2c != (undefined4 ***)0x0) {
        iVar14 = in_stack_ffffffb4;
        iVar8 = api_FreeImage_FreeImage_GetInfo(in_stack_ffffffb4);
        __vbaSetSystemError();
        if (!SCARRY4(iVar8,0x20)) {
          api_imm32_RtlMoveMemory(iVar8 + 0x20,&pppuStack_2c,4);
          __vbaSetSystemError();
          if (!SCARRY4(iVar8,0x24)) {
            api_imm32_RtlMoveMemory(iVar8 + 0x24,&pppuStack_2c,4);
            __vbaSetSystemError();
            return iVar14;
          }
        }
        __vbaErrorOverflow(&pppuStack_2c);
        api_FreeImage_FreeImage_ConvertToRawBits
                  (in_stack_ffffffb4,unaff_EDI,ppuVar5,uVar12,iVar3,iVar13,iVar7,0,0,&pppuStack_28);
        iVar3 = __vbaSetSystemError();
        return iVar3;
      }
    }
  }
  return in_stack_ffffffb4;
}



// ==== FUN_0056ffa1 @ 0x56ffa1 (size=20) ====

void FUN_0056ffa1(undefined4 param_1)

{
  api_FreeImage_FreeImage_Unload(param_1);
  __vbaSetSystemError();
  return;
}



// ==== FUN_0056ffea @ 0x56ffea (size=51) ====

undefined4 FUN_0056ffea(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = api_FreeImage_FreeImage_ConvertTo32Bits(param_1,0,0);
  __vbaSetSystemError();
  api_FreeImage_FreeImage_Unload(param_1);
  __vbaSetSystemError();
  return uVar1;
}



// ==== FUN_0057017c @ 0x57017c (size=44) ====

void FUN_0057017c(void)

{
  char *in_EAX;
  int unaff_EBP;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  FUN_0057057b(unaff_EBP + -0x14,*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x18));
  api_FreeImage_FreeImage_Unload(*(undefined4 *)(unaff_EBP + -0x18));
  __vbaSetSystemError();
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x14);
  return;
}



// ==== FUN_00570057 @ 0x570057 (size=67) ====

undefined4 FUN_00570057(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_c = 0;
  uVar1 = FUN_005708a2(*param_2,0);
  uVar1 = FUN_0056ffea(uVar1);
  FUN_0057057b(&uStack_c,param_1,uVar1);
  api_FreeImage_FreeImage_Unload(uVar1);
  __vbaSetSystemError();
  return uStack_c;
}



// ==== FUN_0056ffb5 @ 0x56ffb5 (size=51) ====

undefined4 FUN_0056ffb5(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = api_FreeImage_FreeImage_ConvertTo24Bits(param_1,0,0);
  __vbaSetSystemError();
  api_FreeImage_FreeImage_Unload(param_1);
  __vbaSetSystemError();
  return uVar1;
}



// ==== FUN_0057001f @ 0x57001f (size=54) ====

undefined4 FUN_0057001f(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = api_FreeImage_FreeImage_ColorQuantize(param_1,param_2,0,0);
  __vbaSetSystemError();
  api_FreeImage_FreeImage_Unload(param_1);
  __vbaSetSystemError();
  return uVar1;
}



// ==== FUN_00570650 @ 0x570650 (size=529) ====

/* WARNING: Instruction at (ram,0x0057070f) overlaps instruction at (ram,0x0057070e)
    */
/* WARNING: Control flow encountered bad instruction data */

int FUN_00570650(undefined4 *param_1)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 **ppuVar5;
  int extraout_ECX;
  undefined1 *unaff_EBX;
  undefined1 *puVar6;
  int unaff_ESI;
  undefined1 uVar7;
  undefined4 **ppuStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_54;
  undefined *puStack_50;
  undefined1 *puStack_4c;
  code **ppcStack_48;
  code **ppcStack_44;
  void *pvStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 *puStack_14;
  code **ppcStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  undefined1 uStack_8;
  undefined2 uStack_7;
  undefined1 uStack_5;
  
  puVar6 = &stack0xfffffffc;
  ppcStack_10 = (code **)&DAT_0040c026;
  puStack_14 = ExceptionList;
  ExceptionList = &puStack_14;
  __vbaChkstk();
  uStack_c = SUB41(&stack0xffffffe0,0);
  uStack_b = (undefined1)((uint)&stack0xffffffe0 >> 8);
  uStack_a = (undefined2)((uint)&stack0xffffffe0 >> 0x10);
  uStack_8 = 0x30;
  uStack_7 = 0x4033;
  uStack_5 = 0;
  puStack_24 = (undefined1 *)*param_1;
  puStack_28 = &stack0xffffffe0;
  puStack_2c = (undefined1 *)0x57068b;
  __vbaAryLock();
  puStack_24 = (undefined1 *)0x0;
  puStack_2c = (undefined1 *)0x570695;
  iVar3 = __vbaDerefAry1();
  if (iVar3 == 0) {
    puVar6 = &stack0xfffffffd;
    if (extraout_ECX != 1 && puVar6 != (undefined1 *)0x0) {
      puStack_24 = (undefined1 *)0x570631;
      uVar4 = api_FreeImage_FreeImage_SaveToMemory();
      uStack_b = (undefined1)uVar4;
      uStack_a = (undefined2)((uint)uVar4 >> 8);
      uStack_8 = (undefined1)((uint)uVar4 >> 0x18);
      puStack_24 = (undefined1 *)0x570639;
      __vbaSetSystemError();
      return -(uint)(CONCAT13(uStack_8,CONCAT21(uStack_a,uStack_b)) == 1);
    }
  }
  else {
    puStack_24 = &stack0xffffffe0;
  }
  uVar7 = (POPCOUNT((uint)(puVar6 + 1) & 0xff) & 1U) == 0;
  in(0x50);
  puStack_28 = (undefined1 *)0x5706a7;
  __vbaAryUnlock();
  puStack_24 = (undefined1 *)**(undefined4 **)(puVar6 + 9);
  puStack_28 = (undefined1 *)0x5706b1;
  iVar3 = FUN_00477387();
  if (!(bool)uVar7) {
    puStack_28 = (undefined1 *)(iVar3 + 1);
    if (!SCARRY4(iVar3,1)) {
      puStack_2c = *(undefined1 **)(puVar6 + -0x1f);
      puStack_30 = (undefined *)0x5706c5;
      uVar4 = api_FreeImage_FreeImage_OpenMemory();
      *(undefined4 *)(puVar6 + -0x23) = uVar4;
      puStack_30 = (undefined *)0x5706cd;
      __vbaSetSystemError();
      iVar3 = *(int *)(puVar6 + -0x23);
      *(int *)(puVar6 + -0x17) = iVar3;
      if (*(int *)(puVar6 + -0x17) != 0) {
        puStack_30 = (undefined *)0x0;
        pvStack_34 = *(void **)(puVar6 + -0x17);
        uVar4 = api_FreeImage_FreeImage_GetFileTypeFromMemory();
        *(undefined4 *)(puVar6 + -0x1f) = uVar4;
        __vbaSetSystemError();
        **(undefined4 **)(puVar6 + 0x11) = *(undefined4 *)(puVar6 + -0x1f);
        if (**(int **)(puVar6 + 0x11) != -1) {
          ppcStack_44 = (code **)0x57070b;
          uVar4 = api_FreeImage_FreeImage_LoadFromMemory();
          *(undefined4 *)(puVar6 + -0x1f) = uVar4;
          __vbaSetSystemError();
          *(undefined4 *)(puVar6 + -0x13) = *(undefined4 *)(puVar6 + -0x1f);
        }
        api_FreeImage_FreeImage_CloseMemory();
        puStack_30 = (undefined *)0x570726;
        iVar3 = __vbaSetSystemError();
      }
      return iVar3;
    }
    puStack_28 = (undefined1 *)0x570751;
    __vbaErrorOverflow();
    puStack_30 = &DAT_0040c026;
    pvStack_34 = ExceptionList;
    ExceptionList = &pvStack_34;
    puStack_24 = puVar6 + 1;
    iVar3 = __vbaChkstk();
    puStack_2c = &stack0xffffffc0;
    puStack_28 = &DAT_00403340;
    if (unaff_EBX != (undefined1 *)0x0) {
      ppcStack_48 = (code **)0x570790;
      sVar2 = FUN_0057049d();
      iVar3 = 0;
      if (sVar2 != 0) {
        ppcStack_44 = (code **)0x0;
        ppcStack_48 = (code **)&puStack_4c;
        puStack_4c = (undefined1 *)0x5707aa;
        puStack_50 = (undefined *)api_FreeImage_FreeImage_OpenMemory();
        ppcStack_44 = (code **)0x5707b2;
        __vbaSetSystemError();
        if (puStack_50 != (undefined *)0x0) {
          ppcStack_44 = ppcStack_10;
          ppcStack_48 = ppcStack_10;
          puStack_54 = (undefined4 *)0x5707d3;
          puStack_50 = (undefined *)unaff_ESI;
          puStack_4c = unaff_EBX;
          sVar2 = FUN_00570615();
          if (sVar2 != 0) {
            puStack_4c = &stack0xffffffc4;
            ppcStack_48 = (code **)&stack0xffffffc0;
            puStack_50 = (undefined *)0x5707ea;
            ppcStack_44 = (code **)puStack_4c;
            puStack_50 = (undefined *)api_FreeImage_FreeImage_AcquireMemory();
            ppcStack_44 = (code **)0x5707f2;
            __vbaSetSystemError();
            if (puStack_50 != (undefined *)0x0) {
              ppcStack_44 = (code **)0x0;
              ppcStack_48 = (code **)(unaff_ESI + -1);
              if (SBORROW4(unaff_ESI,1)) {
                ppcStack_48 = (code **)FUN_005708a2;
                __vbaErrorOverflow();
                puStack_50 = &DAT_0040c026;
                puStack_54 = ExceptionList;
                ExceptionList = &puStack_54;
                ppcStack_44 = (code **)&puStack_24;
                __vbaChkstk();
                puStack_4c = &stack0xffffffa0;
                ppcStack_48 = (code **)&DAT_00403350;
                puStack_64 = (undefined4 *)0x5708da;
                __vbaStrCopy();
                ppuVar5 = (undefined4 **)FUN_0057095a();
                puStack_64 = (undefined4 *)unaff_EBX;
                if (ppuVar5 == (undefined4 **)0x1) {
                  puStack_64 = (undefined4 *)&DAT_00000001;
                }
                ppuStack_68 = &ppuStack_68;
                puStack_64 = (undefined4 *)__vbaStrToAnsi();
                ppuStack_68 = ppuVar5;
                api_FreeImage_FreeImage_Load();
                __vbaSetSystemError();
                ppuVar5 = ppuStack_68;
                __vbaStrToUnicode(&stack0xffffffa0,ppuStack_68);
                puStack_64 = ppuVar5;
                __vbaFreeStr();
                iVar3 = __vbaFreeStr(&DAT_00570946);
                return iVar3;
              }
              puStack_4c = (undefined1 *)0x1;
              puStack_50 = (undefined *)0x11;
              puStack_54 = puStack_14;
              __vbaRedim();
              ppcStack_44 = (code **)*puStack_14;
              ppcStack_48 = (code **)&ppcStack_48;
              puStack_4c = (undefined1 *)0x57082b;
              __vbaAryLock();
              puStack_4c = (undefined1 *)0x0;
              puStack_54 = (undefined4 *)0x57083b;
              puStack_4c = (undefined1 *)__vbaDerefAry1();
              puStack_50 = (undefined *)0x570841;
              api_imm32_RtlMoveMemory();
              ppcStack_44 = (code **)0x570846;
              __vbaSetSystemError();
              ppcStack_44 = (code **)&ppcStack_48;
              ppcStack_48 = (code **)0x57084f;
              __vbaAryUnlock();
            }
          }
          ppcStack_48 = (code **)0x57085c;
          api_FreeImage_FreeImage_CloseMemory();
          ppcStack_44 = (code **)0x570861;
          __vbaSetSystemError();
        }
        iVar3 = 0;
        if (CONCAT11(uStack_b,uStack_c) != 0) {
          ppcStack_48 = (code **)0x570871;
          api_FreeImage_FreeImage_Unload();
          ppcStack_44 = (code **)0x570876;
          iVar3 = __vbaSetSystemError();
        }
      }
    }
    return iVar3;
  }
  pcVar1 = (code *)swi(0xb9);
  (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_005708a2 @ 0x5708a2 (size=155) ====

void FUN_005708a2(void)

{
  undefined4 **ppuVar1;
  undefined4 unaff_EBX;
  undefined4 **ppuStack_28;
  undefined4 *puStack_24;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00403350;
  puStack_24 = (undefined4 *)0x5708da;
  __vbaStrCopy();
  ppuVar1 = (undefined4 **)FUN_0057095a();
  puStack_24 = (undefined4 *)unaff_EBX;
  if (ppuVar1 == (undefined4 **)0x1) {
    puStack_24 = (undefined4 *)0x1;
  }
  ppuStack_28 = &ppuStack_28;
  puStack_24 = (undefined4 *)__vbaStrToAnsi();
  ppuStack_28 = ppuVar1;
  api_FreeImage_FreeImage_Load();
  __vbaSetSystemError();
  ppuVar1 = ppuStack_28;
  __vbaStrToUnicode(&stack0xffffffe0,ppuStack_28);
  puStack_24 = ppuVar1;
  __vbaFreeStr();
  __vbaFreeStr(&DAT_00570946);
  return;
}



// ==== FUN_00570331 @ 0x570331 (size=60) ====

void FUN_00570331(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,short param_8)

{
  api_FreeImage_FreeImage_ConvertToRawBits
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8 != 0);
  __vbaSetSystemError();
  return;
}



// ==== FUN_00570371 @ 0x570371 (size=79) ====

undefined4
FUN_00570371(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            short param_9)

{
  undefined4 uVar1;
  
  uVar1 = api_FreeImage_FreeImage_ConvertFromRawBits
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 != 0,0,
                     0);
  __vbaSetSystemError();
  return uVar1;
}



// ==== FUN_0057049d @ 0x57049d (size=48) ====

int FUN_0057049d(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = api_FreeImage_FreeImage_HasPixels(param_1,0,0);
  __vbaSetSystemError();
  return -(uint)(iVar1 == 1);
}



// ==== FUN_005704cf @ 0x5704cf (size=142) ====

void FUN_005704cf(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00403320;
  __vbaStrCopy();
  uVar1 = __vbaStrToAnsi(&stack0xffffffe0);
  uVar2 = api_FreeImage_FreeImage_Save(param_1,param_2);
  __vbaSetSystemError(param_1,uVar2);
  __vbaStrToUnicode(&stack0xffffffe4,uVar1);
  __vbaFreeStr();
  __vbaFreeStr(&DAT_00570566);
  return;
}



// ==== FUN_005705e3 @ 0x5705e3 (size=48) ====

int FUN_005705e3(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = api_FreeImage_FreeImage_PreMultiplyWithAlpha(param_1,0,0);
  __vbaSetSystemError();
  return -(uint)(iVar1 == 1);
}



// ==== FUN_00570615 @ 0x570615 (size=57) ====

int FUN_00570615(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = api_FreeImage_FreeImage_SaveToMemory(param_1,param_2,param_3,param_4,0,0);
  __vbaSetSystemError();
  return -(uint)(iVar1 == 1);
}



// ==== FUN_0057057b @ 0x57057b (size=104) ====

void FUN_0057057b(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  FUN_005705e3(param_3);
  iVar1 = api_gdi32_CreateCompatibleDC(param_2,uVar2,uVar3,uVar4,uVar5);
  __vbaSetSystemError();
  if (iVar1 != 0) {
    uVar2 = FUN_005703c0(param_3,iVar1,0);
    api_gdi32_SelectObject(iVar1,uVar2);
    __vbaSetSystemError();
    api_gdi32_DeleteObject(uVar2);
    __vbaSetSystemError();
    *param_1 = iVar1;
  }
  return;
}



// ==== FUN_0079e3f1 @ 0x79e3f1 (size=838) ====

/* WARNING: Instruction at (ram,0x0079e42c) overlaps instruction at (ram,0x0079e427)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079e3f1(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  byte extraout_CL;
  int extraout_ECX;
  byte *extraout_ECX_00;
  byte extraout_DL;
  byte bVar6;
  int *unaff_EBX;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  int *piVar21;
  undefined1 *puVar22;
  int unaff_EBP;
  undefined2 in_SS;
  bool bVar23;
  undefined1 uVar24;
  undefined8 uVar25;
  
  _DAT_c0458d48 = unaff_EBP + -0x3c;
  _DAT_c0458d44 = 3;
  _DAT_c0458d40 = 0x79e402;
  __vbaFreeObjList();
  _DAT_c0458d50 = unaff_EBP + -0xfc;
  _DAT_c0458d4c = 0;
  _DAT_c0458d48 = 0xffffffff;
  _DAT_c0458d44 = 1;
  puVar7 = &DAT_c0458d40;
  _DAT_c0458d40 = 0x79e417;
  str_164_Physics();
  *(undefined4 *)(puVar7 + -4) = 0;
  iVar4 = **(int **)(unaff_EBP + 8);
  *(undefined4 *)(puVar7 + -8) = *(undefined4 *)(unaff_EBP + 8);
  pcVar1 = *(code **)(iVar4 + 0x8dc);
  puVar8 = puVar7 + -0xc;
  *(undefined4 *)(puVar7 + -0xc) = 0x79e427;
  (*pcVar1)();
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0xfc);
  *(int *)(puVar8 + -4) = unaff_EBP + -0xfc;
  puVar9 = puVar8 + -8;
  *(undefined4 *)(puVar8 + -8) = 0x79e43c;
  str_190_Type_of_liquid_Water_and_Quicksand_is_same_as_SM();
  *(undefined4 *)(puVar9 + -4) = *(undefined4 *)(unaff_EBP + -0x18);
  *(undefined4 *)(puVar9 + -8) = 5;
  puVar10 = puVar9 + -0xc;
  *(undefined4 *)(puVar9 + -0xc) = 0x79e446;
  str_1941_Type();
  *(undefined4 *)(puVar10 + -4) = 0xb;
  iVar4 = **(int **)(unaff_EBP + 8);
  *(undefined4 *)(puVar10 + -8) = *(undefined4 *)(unaff_EBP + 8);
  pcVar1 = *(code **)(iVar4 + 0x8dc);
  puVar11 = puVar10 + -0xc;
  *(undefined4 *)(puVar10 + -0xc) = 0x79e456;
  (*pcVar1)();
  *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0xfc);
  bVar23 = DAT_00872210 == 0;
  if (bVar23) {
    *(int **)(puVar11 + -4) = &DAT_00872210;
    *(undefined4 *)(puVar11 + -8) = 0x384d13;
    *(undefined4 *)(puVar11 + -0xc) = 10;
    *(undefined4 *)(puVar11 + -0x10) = 0x79e479;
    FUN_004772d4();
    if (!bVar23) {
      return;
    }
    *(int *)(extraout_ECX + -0x7a7217bb) = *(int *)(extraout_ECX + -0x7a7217bb) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(unaff_EBP + -0x138) = &DAT_00872210;
  *(undefined4 *)(unaff_EBP + -0x100) = **(undefined4 **)(unaff_EBP + -0x138);
  *(undefined4 *)(unaff_EBP + -0xfc) = 0x10;
  *(int *)(puVar11 + -4) = unaff_EBP + -0x54;
  *(int *)(puVar11 + -8) = unaff_EBP + -0xfc;
  iVar4 = **(int **)(unaff_EBP + -0x100);
  *(undefined4 *)(puVar11 + -0xc) = *(undefined4 *)(unaff_EBP + -0x100);
  pcVar1 = *(code **)(iVar4 + 0x77c);
  puVar12 = puVar11 + -0x10;
  *(undefined4 *)(puVar11 + -0x10) = 0x79e4c4;
  uVar2 = (*pcVar1)();
  *(undefined4 *)(unaff_EBP + -0x104) = uVar2;
  uVar24 = 0;
  if (*(int *)(unaff_EBP + -0x104) < 0) {
    *(undefined4 *)(puVar12 + -4) = 0x77c;
    *(undefined **)(puVar12 + -8) = &DAT_00425120;
    *(undefined4 *)(puVar12 + -0xc) = *(undefined4 *)(unaff_EBP + -0x100);
    *(undefined4 *)(puVar12 + -0x10) = *(undefined4 *)(unaff_EBP + -0x104);
    *(undefined4 *)(puVar12 + -0x14) = 0x79e4f0;
    uVar2 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x13c) = uVar2;
  }
  else {
    uVar24 = 0;
    *(undefined4 *)(unaff_EBP + -0x13c) = 0;
  }
  *(undefined4 *)(puVar12 + -4) = 0x79e50a;
  __vbaVarMove();
  *(int *)(puVar12 + -4) = unaff_EBP + -0x28;
  *(undefined4 *)(puVar12 + -8) = 0x79e513;
  puVar3 = (undefined4 *)__vbaRefVarAry();
  *(undefined4 *)(puVar12 + -4) = *puVar3;
  puVar13 = (undefined4 *)(puVar12 + -8);
  *(undefined4 *)(puVar12 + -8) = 0x79e51a;
  iVar4 = FUN_00477387();
  if ((bool)uVar24) {
    *(int *)(unaff_EBP + -0x110) = iVar4;
    *(undefined4 *)(unaff_EBP + -0x10c) = 1;
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    if (*(int *)(unaff_EBP + -0x110) < *(int *)(unaff_EBP + -0x14)) {
      *(int *)(unaff_EBP + -0x70) = unaff_EBP + -0x2c;
      *(undefined4 *)(unaff_EBP + -0x78) = 0x4003;
      *(int *)(unaff_EBP + -0x80) = unaff_EBP + -0x28;
      *(undefined4 *)(unaff_EBP + -0x88) = 0x400c;
      *(undefined4 *)(unaff_EBP + -0x90) = 1;
      *(undefined4 *)(unaff_EBP + -0x98) = 2;
      puVar17 = puVar13 + -1;
      puVar13[-1] = 0x79e706;
      FUN_00477271();
      puVar18 = (undefined1 *)((int)puVar17 + -4);
      *(undefined4 *)((int)puVar17 + -4) = 0x79e711;
      FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
      *(undefined4 *)(puVar18 + -4) = 0x79e71c;
      func_0x0079e720();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    *unaff_EBX = *unaff_EBX + 1;
    pcVar5 = (char *)(iVar4 + 1);
    *pcVar5 = *pcVar5 + (char)pcVar5;
  }
  *(int *)(unaff_EBP + -0xa0) = unaff_EBP + -0x14;
  *(undefined4 *)(unaff_EBP + -0xa8) = 0x4003;
  puVar13[-1] = 0;
  puVar13[-2] = 1;
  puVar13[-3] = 1;
  puVar13[-4] = 0;
  puVar13[-5] = unaff_EBP + -0x68;
  puVar13[-6] = 0x10;
  puVar13[-7] = 0x880;
  puVar13[-8] = 0x79e57e;
  __vbaRedim();
  if (!SCARRY4(*(int *)(unaff_EBP + -0x14),1)) {
    *(int *)(unaff_EBP + -0x80) = *(int *)(unaff_EBP + -0x14) + 1;
    *(undefined4 *)(unaff_EBP + -0x88) = 3;
    puVar13[-1] = 0;
    puVar13[-2] = *(undefined4 *)(unaff_EBP + -0x68);
    puVar13[-3] = 0x79e5aa;
    __vbaDerefAry1();
    puVar13[-1] = 0x79e5b3;
    __vbaVarMove();
    *(int *)(unaff_EBP + -0x70) = unaff_EBP + -0x14;
    *(undefined4 *)(unaff_EBP + -0x78) = 0x4003;
    puVar14 = puVar13 + -1;
    puVar13[-1] = 0x79e5c8;
    FUN_00477271();
    *(undefined4 *)((int)puVar14 + -4) = 1;
    *(int *)((int)puVar14 + -8) = unaff_EBP + -0x28;
    *(int *)((int)puVar14 + -0xc) = unaff_EBP + -0x54;
    *(undefined4 *)((int)puVar14 + -0x10) = 0x79e5e0;
    uVar2 = __vbaVarIndexLoadRef();
    *(undefined4 *)(unaff_EBP + -0x100) = uVar2;
    if ((**(uint **)(unaff_EBP + -0x100) & 0x4000) == 0) {
      *(undefined4 *)(unaff_EBP + -0x90) = *(undefined4 *)(unaff_EBP + -0x100);
      *(undefined4 *)(unaff_EBP + -0x98) = 0x400c;
      *(int *)(unaff_EBP + -0x140) = unaff_EBP + -0x98;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x140) = *(undefined4 *)(unaff_EBP + -0x100);
    }
    *(undefined4 *)((int)puVar14 + 0xc) = 1;
    *(undefined4 *)((int)puVar14 + 8) = *(undefined4 *)(unaff_EBP + -0x68);
    *(undefined4 *)((int)puVar14 + 4) = 0x79e63a;
    __vbaDerefAry1();
    *(undefined4 *)((int)puVar14 + 0xc) = 0x79e643;
    __vbaVarZero();
    *(int *)((int)puVar14 + 0xc) = unaff_EBP + -0x68;
    puVar15 = (undefined1 *)((int)puVar14 + 8);
    *(undefined4 *)((int)puVar14 + 8) = 0x79e64c;
    str_1285_s_s();
    *(undefined4 *)(puVar15 + -4) = 0x79e651;
    FUN_0065fb06();
    *(undefined4 *)(puVar15 + -4) = 0x79e65b;
    __vbaStrMove();
    *(int *)(puVar15 + -4) = unaff_EBP + -0x68;
    *(undefined4 *)(puVar15 + -8) = 0;
    *(undefined4 *)(puVar15 + -0xc) = 0x79e666;
    __vbaErase();
    *(undefined4 *)(unaff_EBP + -0x128) = *(undefined4 *)(unaff_EBP + -0x34);
    *(undefined4 *)(unaff_EBP + -0x34) = 0;
    *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x128);
    *(undefined4 *)(unaff_EBP + -100) = 8;
    puVar16 = puVar15 + -4;
    *(undefined4 *)(puVar15 + -4) = 0x79e68e;
    FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
    *(undefined4 *)(puVar16 + -4) = 0x79e696;
    func_0x0079e698();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar13[-1] = 0x79ef40;
  __vbaErrorOverflow();
  *puVar13 = 0x60;
  puVar13[-1] = 0x394d15;
  puVar13[-2] = 0x1f;
  puVar19 = puVar13 + -3;
  puVar13[-3] = 0x79ef4e;
  uVar25 = FUN_004772f5();
  if ((int)uVar25 != 0) {
    bVar6 = (byte)((ulonglong)uVar25 >> 0x28);
                    /* WARNING: Could not recover jumptable at 0x0079ef3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(CONCAT22((short)((ulonglong)uVar25 >> 0x30),
                          CONCAT11(bVar6 << (extraout_CL & 7) | bVar6 >> 8 - (extraout_CL & 7),
                                   (char)((ulonglong)uVar25 >> 0x20))) + 0x60))();
    return;
  }
  piVar20 = (int *)((int)puVar19 + -4);
  *(undefined4 *)((int)puVar19 + -4) = 0x79ef57;
  iVar4 = func_0x0088c633();
  if (iVar4 != 0) {
    piVar20[-1] = unaff_EBP + -0x54;
    piVar20[-2] = 2;
    piVar20[-3] = 0x79ef00;
    __vbaFreeVarList();
    *piVar20 = unaff_EBP + -0x68;
    piVar20[-1] = 0;
    piVar20[-2] = 0x79ef0e;
    __vbaAryDestruct();
    return;
  }
  piVar21 = piVar20 + -1;
  piVar20[-1] = 0x79ef60;
  iVar4 = FUN_006c3545();
  if (iVar4 != 0) {
    *extraout_ECX_00 = *extraout_ECX_00 & extraout_DL;
    return;
  }
  *(undefined2 *)((int)piVar21 + -4) = in_SS;
  *(char *)unaff_EBX = (char)*unaff_EBX;
  iVar4 = *unaff_EBX;
  *(undefined4 *)((int)piVar21 + -8) = 0xe89875ff;
  if ((char)iVar4 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar22 = (undefined1 *)((int)piVar21 + -0xc);
  *(undefined4 *)((int)piVar21 + -0xc) = 0x79efb5;
  FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
  *(undefined4 *)(puVar22 + -4) = 0x79efbd;
  iVar4 = func_0x0079efc3();
  do {
  } while (iVar4 == 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_006643ed @ 0x6643ed (size=2571) ====

void FUN_006643ed(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 in_stack_ffffffec;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  
  uVar8 = 0x128;
  puVar7 = (undefined *)0x262125;
  puVar6 = (undefined *)0x1f;
  iVar1 = FUN_0047733e(0x1f,0x262125,0x128);
  if (iVar1 != 0) {
    return;
  }
  if (DAT_00000000 == '\0') {
    str_232_SMBX_Level_File_lvl();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_1404_lvl(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 1) {
    str_523_SMBX_World_File_wld();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_348_wld(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 2) {
    str_2385_Encrypted_Level_File_elvl();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_1008_elvl(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 3) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0;
    *(undefined4 *)(unaff_EBP + -300) = 2;
    *(undefined4 *)(unaff_EBP + -0x130) = 4;
    iVar1 = unaff_EBP + -0x128;
    FUN_006643ed(iVar1);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(uVar8,iVar1);
    uVar8 = __vbaStrMove();
    iVar1 = unaff_EBP + -300;
    FUN_006643ed(iVar1,uVar8);
    uVar2 = __vbaStrMove();
    __vbaStrCat(uVar2,iVar1);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    iVar1 = unaff_EBP + -0x130;
    FUN_006643ed(iVar1,uVar8);
    uVar8 = __vbaStrMove();
    __vbaStrCat(uVar8,iVar1);
    __vbaStrMove();
    __vbaFreeStrList(6,unaff_EBP + -0x20,unaff_EBP + -0x24,unaff_EBP + -0x28,unaff_EBP + -0x2c,
                     unaff_EBP + -0x30,unaff_EBP + -0x34);
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 4) {
    str_2999_Record_File_rpy();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_1508_rpy(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 5) {
    str_559_Table_miXed_Translation_txt();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_1624_txt(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 6) {
    str_3342_Autotile_File_atc();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_1265_atc(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 7) {
    str_2236_Tileset_Group_File_tgc();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_318_tgc(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 8) {
    *(undefined4 *)(unaff_EBP + -0x128) = 10;
    iVar1 = unaff_EBP + -0x128;
    FUN_006643ed(iVar1);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,iVar1);
    uVar2 = __vbaStrMove();
    str_2676_Music_Instrument_Digital_Interface_MIDI_MID(uVar2);
    __vbaStrCat(uVar2,puVar6);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,puVar7);
    uVar2 = __vbaStrMove();
    str_1141_MIDI_MID(uVar2);
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(uVar8);
    __vbaStrMove();
    str_1950_Id_Software_Music_File_IMF();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_66_IMF();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    __vbaFreeStrList(9,unaff_EBP + -0x20,unaff_EBP + -0x24,unaff_EBP + -0x28,unaff_EBP + -0x2c);
    str_1863_ZX_Spectrum_Amstrad_CPC_AY();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_630_AY();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_303_Nintendo_Game_Boy_GBS();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_3164_GBS();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1975_Sega_Genesis_Mega_Drive_GYM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2318_GYM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2418_NEC_TurboGrafx_16_PC_Engine_HES();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_258_HES();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1423_MSX_Home_Computer_other_Z80_systems_KSS();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_988_KSS();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_913_Nintendo_NES_Famicom_NSF_NSFE();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1637_NSF_NSFE();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1030_Atari_systems_using_POKEY_sound_chip_SAP();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1233_SAP();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_931_Super_Nintendo_Super_Famicom_SPC();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_356_SPC();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1851_Sega_Master_System_Mega_Drive_BBC_Micro_VGM_VGZ();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_895_VGM_VGZ();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    __vbaStrCat();
    __vbaStrMove();
    __vbaFreeStrList();
    str_1700_Composer_669_Unis_669_669();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2263_669();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_3383_DSMI_Advanced_Module_Format_AMF();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_14_AMF();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_592_APlayer_APUN();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_551_APUN();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_67_DSIK_internal_format_DSM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1993_DSM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_3133_Farandole_Composer_FAR();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1305_FAR();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_250_General_DigiMusic_GDM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_856_GDM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2449_Impulse_Tracker_IT();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2167_IT();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_3351_15_and_31_instruments_MOD();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2748_MOD();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1383_OctaMED_MED();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2202_MED();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1989_MultiTracker_Module_editor_MTM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1706_MTM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_733_Amiga_Oktalyzer_OKT();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2720_OKT();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2060_Scream_Tracker_3_S3M();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_18_S3M();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2749_Scream_Tracker_STM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_783_STM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_658_Scream_Tracker_Music_Interface_Kit_STX();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2936_STX();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2613_UltraTracker_ULT();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2765_ULT();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_135_MikMod_UNI();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_390_UNI();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_475_FastTracker_2_XM();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_584_XM();
    __vbaStrCat();
    __vbaStrMove();
    __vbaStrCat();
    __vbaStrMove();
    __vbaFreeStrList();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 9) {
    *(undefined4 *)(unaff_EBP + -0x128) = 10;
    FUN_006643ed(unaff_EBP + -0x128);
    __vbaStrMove();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 10) {
    str_2508_Microsoft_PCM_Uncompressed_audio_WAV();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_238_WAV(uVar2);
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(uVar8);
    __vbaStrMove();
    str_797_Creative_Labs_Audio_File_VOC();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1147_VOC();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1845_MPEG_2_Layer_3_Lossy_data_compressed_audio_MP3();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_978_MP3();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_12_OGG_Vorbis_Lossy_data_compressed_audio_OGG();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2664_OGG();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_105_Free_Lossless_Audio_Codec_Loss_less_compressed_F();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2172_FLAC();
    __vbaStrCat();
    __vbaStrMove();
    __vbaFreeStrList(0x11,unaff_EBP + -0x20);
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0xb) {
    str_2140_Font_resource_file_fon();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_261_fon(uVar2);
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(uVar8);
    __vbaStrMove();
    str_3229_Raw_bitmap_font_file_fnt();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1671_fnt();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_45_Raw_TrueType_file_ttf();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2843_ttf();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1897_East_Asian_Windows_TrueType_font_collection_ttc();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2556_ttc();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2587_TrueType_resource_file_fot();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1112_fot();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1101_PostScript_OpenType_font_otf();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_435_otf();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2849_multiple_master_Type1_font_resource_file_mmm();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2012_mmm();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1120_Type_1_font_bits_file_pfb();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_596_pfb();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_1611_Type_1_font_metrics_file_pfm();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_746_pfm();
    __vbaStrCat();
    __vbaStrMove();
    __vbaFreeStrList(0x21,unaff_EBP + -0x98);
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0xf) {
    str_1497_Portable_Network_Graphic_Format_PNG();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_621_png(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0x10) {
    str_2915_Graphics_Interchange_Format_GIF();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_756_gif(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0x11) {
    str_1980_Bitmap_24bit_BMP();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_1680_bmp(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0x12) {
    str_1657_JPEG_Interchange_Format_JPG();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_2342_jpg(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0x14) {
    str_813_Computer_Icons_Format_ico();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_834_ico(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0x15) {
    str_1158_SDL2MixerVB_dll_dll();
    str_2864_unnamed();
    __vbaStrCat(puVar6,puVar7);
    uVar2 = __vbaStrMove();
    str_536_dll(uVar2);
    __vbaStrCat(uVar2,uVar8);
    __vbaStrMove();
    __vbaFreeStr();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0xe) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0x11;
    *(undefined4 *)(unaff_EBP + -300) = 0x12;
    *(undefined4 *)(unaff_EBP + -0x130) = 0x10;
    iVar1 = unaff_EBP + -0x128;
    FUN_006643ed(iVar1);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(uVar8,iVar1);
    uVar8 = __vbaStrMove();
    iVar1 = unaff_EBP + -300;
    FUN_006643ed(iVar1,uVar8);
    uVar2 = __vbaStrMove();
    __vbaStrCat(uVar2,iVar1);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    iVar1 = unaff_EBP + -0x130;
    FUN_006643ed(iVar1,uVar8);
    uVar8 = __vbaStrMove();
    __vbaStrCat(uVar8,iVar1);
    __vbaStrMove();
    __vbaFreeStrList(6,unaff_EBP + -0x20,unaff_EBP + -0x24,unaff_EBP + -0x28,unaff_EBP + -0x2c,
                     unaff_EBP + -0x30,unaff_EBP + -0x34);
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0xc) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0xf;
    *(undefined4 *)(unaff_EBP + -300) = 0x12;
    *(undefined4 *)(unaff_EBP + -0x130) = 0x10;
    *(undefined4 *)(unaff_EBP + -0x134) = 0x11;
    iVar1 = unaff_EBP + -0x128;
    FUN_006643ed(iVar1);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(uVar8,iVar1);
    uVar8 = __vbaStrMove();
    iVar1 = unaff_EBP + -300;
    FUN_006643ed(iVar1,uVar8);
    uVar2 = __vbaStrMove();
    __vbaStrCat(uVar2,iVar1);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    iVar1 = unaff_EBP + -0x130;
    FUN_006643ed(iVar1,uVar8);
    uVar2 = __vbaStrMove();
    __vbaStrCat(uVar2,iVar1);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    iVar1 = unaff_EBP + -0x134;
    FUN_006643ed(iVar1,uVar8);
    uVar8 = __vbaStrMove();
    __vbaStrCat(uVar8,iVar1);
    __vbaStrMove();
    __vbaFreeStrList(9,unaff_EBP + -0x20,unaff_EBP + -0x24,unaff_EBP + -0x28,unaff_EBP + -0x2c,
                     unaff_EBP + -0x30,unaff_EBP + -0x34,unaff_EBP + -0x38,unaff_EBP + -0x3c,
                     unaff_EBP + -0x40);
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0xd) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0xc;
    FUN_006643ed(unaff_EBP + -0x128);
    __vbaStrMove();
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0x16) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0xf;
    *(undefined4 *)(unaff_EBP + -300) = 0x11;
    *(undefined4 *)(unaff_EBP + -0x130) = 0x10;
    *(undefined4 *)(unaff_EBP + -0x134) = 0x14;
    iVar1 = unaff_EBP + -0x128;
    FUN_006643ed(iVar1);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,iVar1);
    uVar2 = __vbaStrMove();
    iVar1 = unaff_EBP + -300;
    FUN_006643ed(iVar1,uVar2);
    uVar3 = __vbaStrMove();
    __vbaStrCat(uVar3,iVar1);
    uVar3 = __vbaStrMove();
    str_2864_unnamed(uVar3);
    __vbaStrCat(uVar3,uVar2);
    uVar2 = __vbaStrMove();
    iVar1 = unaff_EBP + -0x130;
    FUN_006643ed(iVar1,uVar2);
    uVar3 = __vbaStrMove();
    __vbaStrCat(uVar3,iVar1);
    uVar3 = __vbaStrMove();
    str_2864_unnamed(uVar3);
    __vbaStrCat(uVar3,uVar2);
    uVar2 = __vbaStrMove();
    str_2215_Tag_Image_File_Format_tif(uVar2);
    __vbaStrCat(uVar2,puVar6);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,puVar7);
    uVar2 = __vbaStrMove();
    str_779_tif_tiff(uVar2);
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(uVar8);
    __vbaStrMove();
    iVar1 = unaff_EBP + -0x134;
    FUN_006643ed(iVar1);
    uVar8 = __vbaStrMove();
    __vbaStrCat(uVar8,iVar1);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(uVar8);
    __vbaStrMove();
    str_2578_Tagged_Graphics_tga();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    str_2137_tga_targe();
    __vbaStrCat();
    __vbaStrMove();
    __vbaFreeStrList(0x11,unaff_EBP + -0x20,unaff_EBP + -0x24,unaff_EBP + -0x28,unaff_EBP + -0x2c,
                     unaff_EBP + -0x30,unaff_EBP + -0x34,unaff_EBP + -0x38,unaff_EBP + -0x3c,
                     unaff_EBP + -0x40,unaff_EBP + -0x44,unaff_EBP + -0x48,unaff_EBP + -0x4c,
                     unaff_EBP + -0x50);
    FUN_0066607e();
    return;
  }
  if (**(int **)(unaff_EBP + 8) == 0x17) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0x16;
    *(undefined4 *)(unaff_EBP + -300) = 0x12;
    iVar1 = unaff_EBP + -0x128;
    FUN_006643ed(iVar1);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    __vbaStrCat(iVar1,puVar6);
    puVar6 = (undefined *)__vbaStrMove();
    iVar1 = unaff_EBP + -300;
    FUN_006643ed(iVar1,puVar6);
    uVar8 = __vbaStrMove();
    __vbaStrCat(uVar8,iVar1);
    __vbaStrMove();
    __vbaFreeStrList(3,unaff_EBP + -0x20,unaff_EBP + -0x24,unaff_EBP + -0x28);
  }
  else if (**(int **)(unaff_EBP + 8) == 0x18) {
    *(undefined4 *)(unaff_EBP + -0x128) = 0x16;
    iVar1 = unaff_EBP + -0x128;
    FUN_006643ed(iVar1);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    __vbaStrCat(uVar2,iVar1);
    uVar2 = __vbaStrMove();
    func_0x0044fac2(uVar2);
    puVar4 = &UNK_00665f8c;
    __vbaStrCat(uVar2,puVar6);
    uVar2 = __vbaStrMove();
    str_2864_unnamed(uVar2);
    puVar5 = &UNK_00665fa1;
    __vbaStrCat(uVar2,puVar7);
    uVar2 = __vbaStrMove();
    func_0x0044c642(uVar2);
    puVar6 = &UNK_00665fb6;
    __vbaStrCat(uVar2,uVar8);
    uVar8 = __vbaStrMove();
    str_2864_unnamed(uVar8);
    puVar7 = &UNK_00665fcb;
    __vbaStrCat(uVar8);
    __vbaStrMove();
    func_0x0044a7c0();
    __vbaStrCat();
    __vbaStrMove();
    str_2864_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    func_0x0044c872();
    __vbaStrCat(puVar4,puVar5);
    __vbaStrMove();
    __vbaFreeStrList(8,unaff_EBP + -0x20,unaff_EBP + -0x24,unaff_EBP + -0x28,unaff_EBP + -0x2c,
                     unaff_EBP + -0x30,unaff_EBP + -0x34,unaff_EBP + -0x38,unaff_EBP + -0x3c);
  }
  else if (**(int **)(unaff_EBP + 8) == 0x13) {
    func_0x0044ec26();
    str_2864_unnamed();
    puVar4 = &UNK_00666057;
    __vbaStrCat(puVar6,puVar7);
    puVar7 = (undefined *)__vbaStrMove();
    puVar6 = &UNK_00666067;
    func_0x0044b990(puVar7);
    __vbaStrCat(in_stack_ffffffec,puVar4);
    __vbaStrMove();
    __vbaFreeStr();
  }
  __vbaStrCopy(puVar6,puVar7);
  __vbaFreeStr(&DAT_0066623f);
  return;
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



// ==== FUN_0060c07d @ 0x60c07d (size=1403) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0060d002) overlaps instruction at (ram,0x0060d001)
    */
/* WARNING: Removing unreachable block (ram,0x0060c26e) */
/* WARNING: Removing unreachable block (ram,0x0060c957) */
/* WARNING: Removing unreachable block (ram,0x0060c967) */
/* WARNING: Removing unreachable block (ram,0x0060c9bb) */
/* WARNING: Removing unreachable block (ram,0x0060cee1) */
/* WARNING: Removing unreachable block (ram,0x0060cf7b) */
/* WARNING: Removing unreachable block (ram,0x0060cf1b) */
/* WARNING: Removing unreachable block (ram,0x0060cf23) */
/* WARNING: Removing unreachable block (ram,0x0060cf7a) */
/* WARNING: Removing unreachable block (ram,0x0060cf68) */
/* WARNING: Removing unreachable block (ram,0x0060d058) */
/* WARNING: Removing unreachable block (ram,0x0060d06f) */
/* WARNING: Removing unreachable block (ram,0x0060d079) */
/* WARNING: Removing unreachable block (ram,0x0060d000) */
/* WARNING: Removing unreachable block (ram,0x0060cf77) */
/* WARNING: Removing unreachable block (ram,0x0060cffd) */

void FUN_0060c07d(void)

{
  int *piVar1;
  ushort *puVar2;
  short sVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_ECX;
  undefined2 *extraout_ECX_00;
  int unaff_EBX;
  int unaff_EBP;
  int iVar8;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined2 in_CS;
  bool bVar9;
  ushort in_FPUStatusWord;
  float10 fVar10;
  undefined8 uVar11;
  undefined6 uVar12;
  
  pcVar4 = (char *)FUN_004772f5();
  do {
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = *pcVar4 + (char)pcVar4;
      *(char **)(unaff_EBP + -8) = pcVar4;
      if (*(int *)(unaff_EBP + -8) < 0) {
        uVar6 = __vbaHresultCheckObj();
        *(undefined4 *)(unaff_EBP + -0x18) = uVar6;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x18) = 0;
      }
      rtcDoEvents();
      return;
    }
    iVar5 = FUN_0060df49();
    if (iVar5 != 0) {
      *(int *)(unaff_EBX + -0x33b27230) = *(int *)(unaff_EBX + -0x33b27230) + -1;
      goto code_r0x0060c0f0;
    }
    uVar12 = FUN_0068caa2();
    pcVar4 = (char *)uVar12;
    piVar1 = (int *)(unaff_EDI + -0x4c);
    iVar5 = *piVar1;
    iVar8 = *piVar1;
    *piVar1 = -*piVar1;
    unaff_EBX = CONCAT31((int3)((uint)unaff_EBX >> 8),0xb);
    out(*unaff_ESI,(short)((uint6)uVar12 >> 0x20));
    puVar2 = (ushort *)(extraout_ECX + -0x3d);
    sVar3 = ((ushort)unaff_EDI & 3) - (*puVar2 & 3);
    *puVar2 = *puVar2 + (ushort)(0 < sVar3) * sVar3;
    *(byte *)(unaff_EBP + -0x58) = iVar5 != 0 | *(byte *)(unaff_EBP + -0x58) << 1;
    unaff_ESI = unaff_ESI + 1;
  } while (!SBORROW4(0,iVar8));
  if (extraout_ECX == 0) {
    DAT_008728fc = DAT_008728fc + 1;
  }
  __vbaStrCopy();
  str_1270_Destroyed_Blocks();
  __vbaStrCopy();
  str_2210_Default();
  __vbaStrCopy();
  uVar6 = FUN_005cecaf();
  *(undefined4 *)(unaff_EBP + -0x20) = uVar6;
  str_1223_INFO_Initialization_completed();
  FUN_0060bdbb();
code_r0x0060c0f0:
  __vbaStrMove();
  *(undefined4 *)(unaff_EBP + -0x80) = *(undefined4 *)(unaff_EBP + -0x34);
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  __vbaStrMove();
  FUN_0060bf67();
  __vbaFreeStrList();
  str_1404_lvl();
  __vbaStrCat();
  __vbaStrMove();
  FUN_0062c56c();
  __vbaFreeStr();
  pcVar4 = (char *)FUN_00477387();
  *(undefined1 *)(unaff_EBP + -0x16fa8a40) = 0x62;
  *pcVar4 = *pcVar4 + (char)pcVar4;
  str_847_INFO_s_lvl_files_found_Begin_converting();
  FUN_0060bdbb();
  __vbaStrMove();
  __vbaRedim();
  uVar6 = FUN_00477387();
  *(undefined4 *)(unaff_EBP + -0x58) = uVar6;
  *(undefined4 *)(unaff_EBP + -0x60) = 3;
  __vbaDerefAry1();
  __vbaVarMove();
  *(undefined4 *)(unaff_EBP + -0x84) = *(undefined4 *)(unaff_EBP + -0x3c);
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  __vbaStrMove();
  FUN_0065fb06();
  __vbaStrMove();
  __vbaErase();
  *(undefined4 *)(unaff_EBP + -0x88) = *(undefined4 *)(unaff_EBP + -0x34);
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  __vbaStrMove();
  FUN_0060bf67();
  __vbaFreeStrList();
  pcVar4 = (char *)FUN_00477387();
  *extraout_ECX_00 = in_CS;
  *pcVar4 = *pcVar4 + (char)pcVar4;
                    /* WARNING: Call to offcut address within same function */
  func_0x0060c261();
  if (*(int *)(unaff_EBP + -0x75) < *(int *)(unaff_EBP + -0x15)) {
    str_1713_INFO_Converting_world_maps();
    FUN_0060bdbb();
    __vbaStrMove();
    *(undefined4 *)(unaff_EBP + -0x99) = *(undefined4 *)(unaff_EBP + -0x31);
    *(undefined4 *)(unaff_EBP + -0x31) = 0;
    __vbaStrMove();
    FUN_0060bf67();
    __vbaFreeStrList();
    str_348_wld();
    uVar6 = __vbaStrCat();
    *(undefined4 *)(unaff_EBP + -0x41) = uVar6;
    *(undefined4 *)(unaff_EBP + -0x49) = 8;
    rtcDir();
    __vbaStrMove();
    __vbaFreeVar();
    iVar5 = FUN_00477292();
    if (0 < iVar5) {
      __vbaStrCat();
      __vbaStrMove();
      FUN_0062c077();
      __vbaFreeStr();
      __vbaDerefAry1();
      iVar5 = FUN_005f2583();
      if (iVar5 < 0) {
        FUN_00609f7c();
        __vbaStrMove();
        iVar5 = __vbaStrCmp();
        if (iVar5 == 0) {
          str_3174_ERROR_Invalid_world_map_file_s_File_may_be_corru();
          FUN_0060bdbb();
          __vbaStrMove();
          __vbaRedim();
          *(int *)(unaff_EBP + -0x55) = unaff_EBP + -0x29;
          *(undefined4 *)(unaff_EBP + -0x5d) = 0x4008;
          __vbaDerefAry1();
          __vbaVarZero();
          *(undefined4 *)(unaff_EBP + -0x9d) = *(undefined4 *)(unaff_EBP + -0x39);
          *(undefined4 *)(unaff_EBP + -0x39) = 0;
          __vbaStrMove();
          FUN_0065fb06();
          __vbaStrMove();
          __vbaErase();
          *(undefined4 *)(unaff_EBP + -0xa1) = *(undefined4 *)(unaff_EBP + -0x31);
          *(undefined4 *)(unaff_EBP + -0x31) = 0;
          __vbaStrMove();
          FUN_0060bf67();
          __vbaFreeStrList();
        }
        else {
          __vbaStrCat();
          __vbaStrMove();
          FUN_0062c2ab();
          __vbaFreeStr();
        }
      }
    }
    FUN_0060c94a();
    str_727_INFO_Complete_Time_spent_sms();
    FUN_0060bdbb();
    __vbaStrMove();
    __vbaRedim();
    uVar6 = FUN_005ce8d4();
    *(undefined4 *)(unaff_EBP + -0x55) = uVar6;
    *(undefined4 *)(unaff_EBP + -0x5d) = 3;
    __vbaDerefAry1();
    __vbaVarMove();
    *(undefined4 *)(unaff_EBP + -0xa5) = *(undefined4 *)(unaff_EBP + -0x39);
    *(undefined4 *)(unaff_EBP + -0x39) = 0;
    __vbaStrMove();
    FUN_0065fb06();
    __vbaStrMove();
    __vbaErase();
    *(undefined4 *)(unaff_EBP + -0xa9) = *(undefined4 *)(unaff_EBP + -0x31);
    *(undefined4 *)(unaff_EBP + -0x31) = 0;
    __vbaStrMove();
    FUN_0060bf67();
    __vbaFreeStrList();
    __vbaFreeStr();
    __vbaAryDestruct();
    __vbaAryDestruct();
    __vbaFreeStr();
    return;
  }
  *(double *)(unaff_EBP + -0xb1) = (double)*(int *)(unaff_EBP + -0x15);
  uVar11 = FUN_00477387();
  iVar8 = unaff_EBP + 3 + (int)((ulonglong)uVar11 >> 0x20);
  bVar9 = SCARRY4((int)uVar11,1);
  iVar5 = (int)uVar11 + 1;
  do {
    if (bVar9) {
      __vbaErrorOverflow();
      FUN_004772f5();
      __vbaFreeStrList();
      __vbaFreeVar();
      __vbaAryDestruct();
      return;
    }
    *(int *)(iVar8 + -0xb8) = iVar5;
    *(double *)(iVar8 + -0xc0) = (double)*(int *)(iVar8 + -0xb8);
    if (DAT_0086c000 == 0) {
      fVar10 = (float10)*(double *)(iVar8 + -0xb4) / (float10)*(double *)(iVar8 + -0xc0);
    }
    else {
      fVar10 = (float10)_adj_fdiv_m64();
    }
    *(float *)(iVar8 + -0x28) = (float)fVar10;
    if ((in_FPUStatusWord & 0xd) != 0) {
      __vbaFPException();
      return;
    }
    __vbaDerefAry1();
    __vbaStrCat();
    __vbaStrMove();
    FUN_0062c077();
    __vbaFreeStr();
    __vbaDerefAry1();
    iVar5 = FUN_005f2583();
    if (-1 < iVar5) goto LAB_0060c4e6;
    FUN_006031b2();
    __vbaStrMove();
    iVar5 = __vbaStrCmp();
    if (iVar5 == 0) {
      str_1594_ERROR_Invalid_level_file_s_File_may_be_corrupted();
      FUN_0060bdbb();
      __vbaStrMove();
      __vbaRedim();
      uVar6 = __vbaDerefAry1();
      *(undefined4 *)(iVar8 + -0x58) = uVar6;
      *(undefined4 *)(iVar8 + -0x60) = 0x4008;
      __vbaDerefAry1();
      __vbaVarZero();
      *(undefined4 *)(iVar8 + -0x8c) = *(undefined4 *)(iVar8 + -0x3c);
      *(undefined4 *)(iVar8 + -0x3c) = 0;
      __vbaStrMove();
      FUN_0065fb06();
      __vbaStrMove();
      __vbaErase();
      *(undefined4 *)(iVar8 + -0x90) = *(undefined4 *)(iVar8 + -0x34);
      *(undefined4 *)(iVar8 + -0x34) = 0;
      __vbaStrMove();
      FUN_0060bf67();
      __vbaFreeStrList();
    }
    else {
      __vbaDerefAry1();
      __vbaStrCat();
      __vbaStrMove();
      FUN_0062c2ab();
      __vbaFreeStr();
    }
    __vbaDerefAry1();
    iVar7 = FUN_00477292();
    iVar5 = iVar7 + -4;
    bVar9 = true;
  } while (SBORROW4(iVar7,4));
  __vbaDerefAry1();
  rtcLeftCharBstr();
  __vbaStrMove();
  __vbaStrCat();
  __vbaStrMove();
  str_1227_unnamed();
  __vbaStrCat();
  __vbaStrMove();
  FUN_0060c94a();
  __vbaFreeStrList();
LAB_0060c4e6:
  str_1282_INFO_File_s_converted_s_remaining();
  FUN_0060bdbb();
  __vbaStrMove();
  __vbaRedim();
  uVar6 = __vbaDerefAry1();
  *(undefined4 *)(iVar8 + -0x58) = uVar6;
  *(undefined4 *)(iVar8 + -0x60) = 0x4008;
  __vbaDerefAry1();
  __vbaVarZero();
  FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_006031b2 @ 0x6031b2 (size=9676) ====
// DECOMPILATION FAILED: Exception while decompiling 006031b2: process: timeout



// ==== FUN_00609f7c @ 0x609f7c (size=2054) ====

/* WARNING: Instruction at (ram,0x0060bee1) overlaps instruction at (ram,0x0060bedf)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00609f7c(int *param_1,int *param_2)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 ***pppuVar5;
  undefined4 ***pppuVar6;
  undefined *puVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 uVar10;
  char *pcVar11;
  char extraout_CL;
  int extraout_ECX;
  int extraout_ECX_00;
  char extraout_DH;
  uint unaff_EBX;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined1 uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  unkbyte10 extraout_ST0;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [4];
  undefined4 *puStack_158;
  undefined4 **ppuStack_154;
  undefined1 auStack_150 [4];
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [4];
  undefined1 auStack_134 [4];
  undefined1 auStack_130 [4];
  undefined auStack_12c [4];
  undefined1 auStack_128 [4];
  undefined auStack_124 [4];
  undefined4 **appuStack_120 [3];
  undefined4 *puStack_114;
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 **ppuStack_d4;
  undefined4 **ppuStack_d0;
  undefined4 **ppuStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 **ppuStack_ac;
  undefined4 **ppuStack_a8;
  undefined4 **ppuStack_a4;
  undefined4 uStack_a0;
  ushort auStack_9c [2];
  int iStack_98;
  undefined4 ***pppuStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined1 *puStack_88;
  undefined1 *puStack_84;
  undefined4 ***pppuStack_80;
  undefined4 **ppuStack_7c;
  undefined1 *puStack_78;
  undefined1 *puStack_74;
  undefined4 **ppuStack_70;
  undefined4 **ppuStack_6c;
  undefined4 **ppuStack_68;
  undefined4 **ppuStack_64;
  undefined4 **ppuStack_60;
  undefined4 **ppuStack_5c;
  undefined4 **ppuStack_58;
  undefined4 **ppuStack_54;
  undefined4 **ppuStack_50;
  undefined4 **ppuStack_4c;
  undefined4 **ppuStack_48;
  undefined4 **ppuStack_44;
  undefined4 **ppuStack_40;
  undefined4 ***pppuStack_3c;
  undefined4 **ppuStack_38;
  undefined4 ***pppuStack_34;
  undefined4 **ppuStack_30;
  undefined4 ***pppuVar19;
  undefined4 ***pppuStack_20;
  undefined *puStack_1c;
  undefined4 **ppuStack_18;
  undefined4 **ppuStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_1c = &DAT_0040c026;
  pppuStack_20 = ExceptionList;
  ExceptionList = &pppuStack_20;
  __vbaChkstk();
  ppuStack_18 = (undefined4 **)&stack0xffffffd4;
  ppuStack_14 = (undefined4 **)&DAT_00405030;
  puStack_10 = (undefined1 *)0x0;
  puStack_c = (undefined1 *)0x0;
  ppuStack_30 = (undefined4 **)0x1;
  pppuStack_34 = (undefined4 ***)0x609fc1;
  __vbaOnError();
  ppuStack_30 = (undefined4 **)0x22;
  pppuStack_34 = (undefined4 ***)0x609fc8;
  rtcBstrFromAnsi();
  ppuStack_30 = (undefined4 **)0x609fd5;
  ppuStack_30 = (undefined4 **)__vbaStrMove();
  pppuStack_34 = (undefined4 ***)0x609fdb;
  str_101_next();
  pppuStack_34 = (undefined4 ***)0x609fe0;
  __vbaStrCat();
  __vbaStrMove();
  ppuStack_30 = (undefined4 **)0x22;
  pppuStack_34 = (undefined4 ***)0x609ff5;
  rtcBstrFromAnsi();
  ppuStack_30 = (undefined4 **)0x60a002;
  ppuStack_30 = (undefined4 **)__vbaStrMove();
  pppuStack_34 = (undefined4 ***)0x60a008;
  __vbaStrCat();
  __vbaStrMove();
  ppuStack_30 = &ppuStack_d4;
  pppuStack_34 = &ppuStack_d0;
  ppuStack_38 = (undefined4 **)0x3;
  pppuStack_3c = (undefined4 ***)0x60a02e;
  __vbaFreeStrList();
  ppuStack_30 = (undefined4 **)&uStack_bc;
  pppuStack_34 = (undefined4 ***)0x60a042;
  __vbaAryLock();
  ppuStack_30 = (undefined4 **)uStack_bc;
  pppuStack_34 = (undefined4 ***)0x60a04f;
  __vbaDerefAry1();
  ppuStack_30 = (undefined4 **)0x60a055;
  sVar2 = FUN_0062c9d9();
  ppuStack_30 = (undefined4 **)&uStack_bc;
  pppuStack_34 = (undefined4 ***)0x60a068;
  __vbaAryUnlock();
  ppuStack_30 = (undefined4 **)0x0;
  pppuStack_34 = (undefined4 ***)*param_1;
  ppuStack_38 = (undefined4 **)0x60a081;
  __vbaDerefAry1();
  ppuStack_30 = (undefined4 **)0x60a088;
  iVar3 = FUN_00477292();
  uVar14 = (uint)(sVar2 != 0 && iVar3 < 3);
  if (uVar14 == 0) {
LAB_0060b7c7:
    ppuStack_30 = (undefined4 **)0x60b7cc;
    __vbaExitProc();
    ppuStack_30 = (undefined4 **)&DAT_0060b9e3;
    FUN_0060b938();
    return;
  }
  ppuStack_30 = (undefined4 **)0x0;
  pppuStack_34 = (undefined4 ***)*param_1;
  ppuStack_38 = (undefined4 ***)0x60a0a7;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppuStack_30 = (undefined4 **)*puVar4;
  pppuStack_34 = (undefined4 ***)0x60a0ae;
  ppuStack_64 = (undefined4 **)__vbaI4Str();
  ppuStack_30 = (undefined4 **)0x60a0b6;
  str_377_SMBXFile64();
  ppuStack_30 = (undefined4 **)0x60a0bb;
  str_888_unnamed();
  pppuStack_34 = (undefined4 ***)0x60a0c0;
  __vbaStrCat();
  __vbaStrMove();
  ppuStack_a8 = (undefined4 **)&DAT_00000001;
  ppuStack_30 = (undefined4 **)&uStack_bc;
  pppuStack_34 = (undefined4 ***)0x60a0e8;
  __vbaAryLock();
  ppuStack_30 = (undefined4 **)uStack_bc;
  pppuStack_34 = (undefined4 ***)0x60a0f9;
  __vbaDerefAry1();
  ppuStack_30 = (undefined4 **)0x60a0ff;
  FUN_00628a07();
  ppuStack_30 = (undefined4 **)0x60a10c;
  __vbaStrMove();
  ppuStack_30 = (undefined4 **)&uStack_bc;
  pppuStack_34 = (undefined4 ***)0x60a118;
  __vbaAryUnlock();
  ppuStack_d0 = (undefined4 **)0x0;
  ppuStack_30 = (undefined4 ***)0x60a139;
  __vbaStrMove();
  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
  bVar16 = true;
  if (SCARRY4((int)ppuStack_a8,1)) goto LAB_0060a389;
  ppuStack_a8 = pppuVar5;
  if ((int)ppuStack_64 < 0x37) {
    ppuStack_30 = (undefined4 **)0x60a39c;
    str_423_0_0_0_0_0();
    ppuStack_38 = (undefined4 **)0x60a3a4;
    __vbaStrCopy();
    pppuVar5 = (undefined4 ***)ppuStack_a8;
    goto LAB_0060a3a4;
  }
  pppuStack_34 = (undefined4 ***)*param_1;
  ppuStack_38 = (undefined4 ***)0x60a168;
  ppuStack_30 = pppuVar5;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppuStack_30 = (undefined4 **)*puVar4;
  pppuStack_34 = (undefined4 ***)0x60a16f;
  __vbaBoolStr();
  ppuStack_30 = (undefined4 **)0x60a176;
  ppuStack_30 = (undefined4 **)__vbaI2Abs();
  pppuStack_34 = (undefined4 ***)0x60a17c;
  __vbaStrI2();
  ppuStack_30 = (undefined4 **)0x60a189;
  ppuStack_30 = (undefined4 **)__vbaStrMove();
  pppuStack_34 = (undefined4 ***)0x60a18f;
  str_1241_unnamed();
  __vbaStrCat();
  __vbaStrMove();
  bVar16 = SCARRY4((int)ppuStack_a8,1);
  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
  do {
    do {
      bVar17 = true;
      if (bVar16) goto LAB_0060afd7;
      ppuStack_30 = (undefined4 ***)0x60a1bc;
      __vbaDerefAry1();
      __vbaBoolStr();
      __vbaI2Abs();
      __vbaStrI2();
      __vbaStrMove();
      __vbaStrCat();
      __vbaStrMove();
      str_1241_unnamed();
      __vbaStrCat();
      __vbaStrMove();
      bVar17 = SCARRY4((int)ppuStack_a8,2);
LAB_0060a212:
      pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 2);
      bVar16 = true;
    } while (bVar17);
    ppuStack_30 = (undefined4 ***)0x60a223;
    __vbaDerefAry1();
    __vbaBoolStr();
    __vbaI2Abs();
    __vbaStrI2();
    __vbaStrMove();
    __vbaStrCat();
    __vbaStrMove();
    str_1241_unnamed();
    __vbaStrCat();
    __vbaStrMove();
    pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 3);
    bVar16 = true;
  } while (SCARRY4((int)ppuStack_a8,3));
  ppuStack_30 = (undefined4 **)0x60a28a;
  __vbaDerefAry1();
  __vbaBoolStr();
  __vbaI2Abs();
  __vbaStrI2();
  __vbaStrMove();
  __vbaStrCat();
  __vbaStrMove();
  str_1241_unnamed();
  ppuStack_38 = (undefined4 ***)0x60a2c9;
  __vbaStrCat();
  ppuStack_30 = (undefined4 **)0x60a2d6;
  ppuStack_30 = (undefined4 **)__vbaStrMove();
  pppuVar5 = (undefined4 ***)(ppuStack_a8 + 1);
  bVar16 = true;
  if (SCARRY4((int)ppuStack_a8,4)) goto LAB_0060ace6;
  ppuStack_38 = (undefined4 **)*param_1;
  pppuStack_3c = (undefined4 ***)0x60a2f1;
  pppuStack_34 = pppuVar5;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  pppuStack_34 = (undefined4 ***)*puVar4;
  ppuStack_38 = (undefined4 **)0x60a2f8;
  __vbaBoolStr();
  pppuStack_34 = (undefined4 ***)0x60a2ff;
  pppuStack_34 = (undefined4 ***)__vbaI2Abs();
  ppuStack_38 = (undefined4 **)0x60a305;
  __vbaStrI2();
  pppuStack_34 = (undefined4 ***)0x60a312;
  pppuStack_34 = (undefined4 ***)__vbaStrMove();
  ppuStack_38 = (undefined4 **)0x60a318;
  __vbaStrCat();
  ppuStack_30 = (undefined4 **)0x60a322;
  __vbaStrMove();
  ppuStack_30 = &puStack_fc;
  pppuStack_34 = (undefined4 ***)&puStack_f8;
  ppuStack_38 = &puStack_f4;
  pppuStack_3c = (undefined4 ***)&puStack_f0;
  ppuStack_40 = &puStack_ec;
  ppuStack_44 = &puStack_e8;
  ppuStack_48 = &puStack_e4;
  ppuStack_4c = &puStack_e0;
  ppuStack_50 = &puStack_dc;
  ppuStack_54 = &puStack_d8;
  ppuStack_58 = &ppuStack_d4;
  ppuStack_5c = &ppuStack_d0;
  ppuStack_60 = (undefined4 **)&DAT_0000000c;
  ppuStack_64 = (undefined4 **)0x60a37d;
  __vbaFreeStrList();
  bVar16 = SCARRY4((int)ppuStack_a8,5);
  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 5);
LAB_0060a389:
  bVar17 = true;
  if (bVar16) goto LAB_0060aee4;
LAB_0060a3a4:
  ppuStack_a8 = pppuVar5;
  pppuVar6 = (undefined4 ***)ppuStack_a8;
  if ((int)ppuStack_64 < 10) goto LAB_0060a487;
  ppuStack_30 = (undefined4 **)*param_1;
  pppuStack_34 = (undefined4 ***)&uStack_bc;
  ppuStack_38 = (undefined4 **)0x60a3bf;
  __vbaAryLock();
  ppuStack_30 = ppuStack_a8;
  pppuStack_34 = (undefined4 ***)uStack_bc;
  ppuStack_38 = (undefined4 **)0x60a3d0;
  ppuStack_30 = (undefined4 **)__vbaDerefAry1();
  pppuStack_34 = (undefined4 ***)0x60a3d6;
  FUN_00628a07();
  pppuStack_34 = (undefined4 ***)0x60a3e3;
  __vbaStrMove();
  pppuStack_34 = (undefined4 ***)&uStack_bc;
  ppuStack_38 = (undefined4 ***)0x60a3ef;
  __vbaAryUnlock();
  ppuStack_d0 = (undefined4 **)0x0;
  pppuStack_34 = (undefined4 ***)0x60a413;
  __vbaStrMove();
  bVar16 = SCARRY4((int)ppuStack_a8,1);
  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
  while( true ) {
    bVar18 = true;
    if (bVar16) goto LAB_0060ad0a;
    ppuStack_30 = (undefined4 ***)0x60a42d;
    __vbaDerefAry1();
    __vbaBoolStr();
    sVar2 = __vbaI2Abs();
    ppuStack_a4 = (undefined4 **)(int)sVar2;
    bVar17 = true;
    if (SCARRY4((int)ppuStack_a8,2)) break;
    ppuStack_30 = (undefined4 ***)0x60a45e;
    __vbaDerefAry1();
    pppuVar19 = (undefined4 ***)0x60a465;
    __vbaBoolStr();
    sVar2 = __vbaI2Abs();
    puStack_78 = (undefined1 *)(int)sVar2;
    pppuVar6 = (undefined4 ***)((int)ppuStack_a8 + 3);
    bVar16 = true;
    if (SCARRY4((int)ppuStack_a8,3)) goto LAB_0060b6fa;
LAB_0060a487:
    ppuStack_a8 = pppuVar6;
    pppuVar5 = (undefined4 ***)ppuStack_a8;
    if (0x13 < (int)ppuStack_64) {
      ppuStack_30 = ppuStack_a8;
      pppuStack_34 = (undefined4 ***)*param_1;
      ppuStack_38 = (undefined4 ***)0x60a49d;
      puVar4 = (undefined4 *)__vbaDerefAry1();
      ppuStack_30 = (undefined4 **)*puVar4;
      pppuStack_34 = (undefined4 ***)0x60a4a4;
      uStack_a0 = __vbaI4Str();
      pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
      bVar16 = true;
      if (SCARRY4((int)ppuStack_a8,1)) goto LAB_0060af61;
    }
    ppuStack_a8 = pppuVar5;
    pppuVar5 = (undefined4 ***)ppuStack_a8;
    if ((int)ppuStack_64 < 10) goto LAB_0060a76f;
    ppuStack_30 = (undefined4 **)*param_1;
    pppuStack_34 = (undefined4 ***)&uStack_bc;
    ppuStack_38 = (undefined4 **)0x60a4da;
    __vbaAryLock();
    ppuStack_30 = ppuStack_a8;
    pppuStack_34 = (undefined4 ***)uStack_bc;
    ppuStack_38 = (undefined4 **)0x60a4eb;
    __vbaDerefAry1();
    pppuStack_34 = (undefined4 ***)0x60a4f1;
    FUN_00628a07();
    pppuStack_34 = (undefined4 ***)0x60a4fe;
    __vbaStrMove();
    pppuStack_34 = (undefined4 ***)&uStack_bc;
    ppuStack_38 = (undefined4 **)0x60a50a;
    __vbaAryUnlock();
    pppuStack_34 = (undefined4 ***)*param_1;
    ppuStack_38 = &puStack_c0;
    pppuStack_3c = (undefined4 ***)0x60a51b;
    __vbaAryLock();
    bVar16 = SCARRY4((int)ppuStack_a8,1);
    pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
LAB_0060a524:
    bVar17 = true;
    if (bVar16) goto LAB_0060b5da;
    ppuStack_30 = (undefined4 **)0x60a536;
    __vbaDerefAry1();
    FUN_00628a07();
    __vbaStrMove();
    ppuStack_30 = (undefined4 **)0x60a555;
    __vbaAryUnlock();
    ppuStack_30 = &puStack_c4;
    pppuStack_34 = (undefined4 ***)0x60a566;
    __vbaAryLock();
    bVar16 = SCARRY4((int)ppuStack_a8,2);
    pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 2);
    if (!bVar16) {
      ppuStack_30 = (undefined4 **)puStack_c4;
      pppuStack_34 = (undefined4 ***)0x60a581;
      pppuVar19 = (undefined4 ***)__vbaDerefAry1();
      ppuStack_30 = (undefined4 **)0x60a587;
      FUN_00628a07();
      ppuStack_30 = (undefined4 **)0x60a594;
      __vbaStrMove();
      ppuStack_30 = &puStack_c4;
      pppuStack_34 = (undefined4 ***)0x60a5a0;
      __vbaAryUnlock();
      ppuStack_30 = (undefined4 **)*param_1;
      pppuStack_34 = (undefined4 ***)&puStack_c8;
      ppuStack_38 = (undefined4 ***)0x60a5b1;
      __vbaAryLock();
      pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 3);
      bVar16 = true;
      if (SCARRY4((int)ppuStack_a8,3)) goto LAB_0060a389;
      pppuStack_34 = (undefined4 ***)puStack_c8;
      ppuStack_38 = (undefined4 **)0x60a5cc;
      ppuStack_30 = pppuVar5;
      ppuStack_30 = (undefined4 **)__vbaDerefAry1();
      pppuStack_34 = (undefined4 ***)0x60a5d2;
      FUN_00628a07();
      pppuStack_34 = (undefined4 ***)0x60a5df;
      __vbaStrMove();
      pppuStack_34 = (undefined4 ***)&puStack_c8;
      ppuStack_38 = (undefined4 **)0x60a5eb;
      __vbaAryUnlock();
      pppuStack_34 = (undefined4 ***)*param_1;
      ppuStack_38 = &ppuStack_cc;
      pppuStack_3c = (undefined4 ***)0x60a5fc;
      __vbaAryLock();
      pppuVar5 = (undefined4 ***)(ppuStack_a8 + 1);
      bVar16 = true;
      if (SCARRY4((int)ppuStack_a8,4)) goto LAB_0060b663;
      ppuStack_38 = ppuStack_cc;
      pppuStack_3c = (undefined4 ***)0x60a617;
      pppuStack_34 = pppuVar5;
      pppuStack_34 = (undefined4 ***)__vbaDerefAry1();
      ppuStack_38 = (undefined4 **)0x60a61d;
      FUN_00628a07();
      ppuStack_38 = (undefined4 **)0x60a62a;
      __vbaStrMove();
      ppuStack_38 = &ppuStack_cc;
      pppuStack_3c = (undefined4 ***)0x60a636;
      __vbaAryUnlock();
      ppuStack_38 = ppuStack_d0;
      pppuStack_3c = (undefined4 ***)0x60a641;
      str_888_unnamed();
      pppuStack_3c = (undefined4 ***)0x60a646;
      __vbaStrCat();
      pppuStack_34 = (undefined4 ***)0x60a653;
      pppuStack_34 = (undefined4 ***)__vbaStrMove();
      ppuStack_38 = ppuStack_d4;
      pppuStack_3c = (undefined4 ***)0x60a65f;
      __vbaStrCat();
      pppuStack_34 = (undefined4 ***)0x60a66c;
      pppuStack_34 = (undefined4 ***)__vbaStrMove();
      ppuStack_38 = (undefined4 **)0x60a672;
      str_888_unnamed();
      ppuStack_38 = (undefined4 **)0x60a677;
      __vbaStrCat();
      ppuStack_30 = (undefined4 **)0x60a684;
      ppuStack_30 = (undefined4 **)__vbaStrMove();
      pppuStack_34 = (undefined4 ***)puStack_e0;
      ppuStack_38 = (undefined4 **)0x60a690;
      __vbaStrCat();
      ppuStack_30 = (undefined4 **)0x60a69d;
      ppuStack_30 = (undefined4 **)__vbaStrMove();
      pppuStack_34 = (undefined4 ***)0x60a6a3;
      str_888_unnamed();
      pppuStack_34 = (undefined4 ***)0x60a6a8;
      __vbaStrCat();
      __vbaStrMove();
      ppuStack_30 = (undefined4 **)puStack_ec;
      pppuStack_34 = (undefined4 ***)0x60a6c1;
      __vbaStrCat();
      __vbaStrMove();
      ppuStack_30 = (undefined4 **)0x60a6d4;
      str_888_unnamed();
      ppuStack_38 = (undefined4 **)0x60a6d9;
      __vbaStrCat();
      ppuStack_30 = (undefined4 **)0x60a6e6;
      ppuStack_30 = (undefined4 **)__vbaStrMove();
      pppuStack_34 = (undefined4 ***)puStack_f8;
      ppuStack_38 = (undefined4 **)0x60a6f2;
      __vbaStrCat();
      ppuStack_30 = (undefined4 **)0x60a6fc;
      __vbaStrMove();
      ppuStack_30 = &puStack_f8;
      pppuStack_34 = (undefined4 ***)&puStack_fc;
      ppuStack_38 = &puStack_f4;
      pppuStack_3c = (undefined4 ***)&puStack_ec;
      ppuStack_40 = &puStack_f0;
      ppuStack_44 = &puStack_e8;
      ppuStack_48 = &puStack_e0;
      ppuStack_4c = &puStack_e4;
      ppuStack_50 = &puStack_dc;
      ppuStack_54 = &ppuStack_d4;
      ppuStack_58 = &puStack_d8;
      ppuStack_5c = &ppuStack_d0;
      ppuStack_60 = (undefined4 **)&DAT_0000000c;
      ppuStack_64 = (undefined4 **)0x60a757;
      __vbaFreeStrList();
      bVar16 = SCARRY4((int)ppuStack_a8,5);
      pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 5);
      if (!bVar16) {
LAB_0060a76f:
        ppuStack_a8 = pppuVar5;
        ppuStack_30 = (undefined4 **)0xffffffff;
        pppuStack_34 = (undefined4 ***)0x315357;
        ppuStack_38 = (undefined4 **)0x60a77b;
        FUN_006030b5();
        ppuStack_38 = (undefined4 **)0x60a788;
        ppuStack_38 = (undefined4 **)__vbaStrMove();
        pppuStack_3c = &ppuStack_5c;
        ppuStack_40 = (undefined4 **)0x60a792;
        FUN_00626bb4();
        ppuStack_40 = (undefined4 **)0x60a79f;
        ppuStack_40 = (undefined4 **)__vbaStrMove();
        ppuStack_44 = (undefined4 **)0x60a7a5;
        __vbaStrCat();
        pppuStack_3c = (undefined4 ***)0x60a7b2;
        pppuStack_3c = (undefined4 ***)__vbaStrMove();
        ppuStack_40 = (undefined4 **)0x60a7b8;
        str_1287_unnamed();
        ppuStack_40 = (undefined4 **)0x60a7bd;
        __vbaStrCat();
        ppuStack_38 = (undefined4 **)0x60a7ca;
        ppuStack_38 = (undefined4 **)__vbaStrMove();
        pppuStack_3c = (undefined4 ***)ppuStack_7c;
        ppuStack_40 = (undefined4 **)0x60a7d3;
        __vbaStrCat();
        ppuStack_38 = (undefined4 **)0x60a7e0;
        ppuStack_38 = (undefined4 **)__vbaStrMove();
        pppuStack_3c = (undefined4 ***)0x60a7e6;
        str_1287_unnamed();
        pppuStack_3c = (undefined4 ***)0x60a7eb;
        __vbaStrCat();
        pppuStack_34 = (undefined4 ***)0x60a7f8;
        pppuStack_34 = (undefined4 ***)__vbaStrMove();
        ppuStack_38 = &puStack_b8;
        pppuStack_3c = (undefined4 ***)0x60a805;
        FUN_00626bb4();
        pppuStack_3c = (undefined4 ***)0x60a812;
        pppuStack_3c = (undefined4 ***)__vbaStrMove();
        ppuStack_40 = (undefined4 **)0x60a818;
        __vbaStrCat();
        ppuStack_38 = (undefined4 **)0x60a825;
        ppuStack_38 = (undefined4 **)__vbaStrMove();
        pppuStack_3c = (undefined4 ***)0x60a82b;
        str_3325_0();
        pppuStack_3c = (undefined4 ***)0x60a830;
        __vbaStrCat();
        pppuStack_34 = (undefined4 ***)0x60a83d;
        pppuStack_34 = (undefined4 ***)__vbaStrMove();
        ppuStack_38 = ppuStack_a4;
        pppuStack_3c = (undefined4 ***)0x60a849;
        __vbaStrI4();
        ppuStack_38 = (undefined4 **)0x60a856;
        ppuStack_38 = (undefined4 **)__vbaStrMove();
        pppuStack_3c = (undefined4 ***)0x60a85c;
        __vbaStrCat();
        pppuStack_34 = (undefined4 ***)0x60a869;
        pppuStack_34 = (undefined4 ***)__vbaStrMove();
        ppuStack_38 = (undefined4 **)0x60a86f;
        str_1241_unnamed();
        ppuStack_38 = (undefined4 **)0x60a874;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60a881;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)puStack_78;
        ppuStack_38 = (undefined4 **)0x60a88a;
        __vbaStrI4();
        pppuStack_34 = (undefined4 ***)0x60a897;
        pppuStack_34 = (undefined4 ***)__vbaStrMove();
        ppuStack_38 = (undefined4 **)0x60a89d;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60a8aa;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)0x60a8b0;
        str_879_0_0();
        pppuStack_34 = (undefined4 ***)0x60a8b5;
        __vbaStrCat();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)-(int)ppuStack_a4;
        pppuStack_34 = (undefined4 ***)0x60a8d1;
        __vbaStrI4();
        ppuStack_30 = (undefined4 **)0x60a8de;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)0x60a8e4;
        __vbaStrCat();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x60a8f7;
        str_2355_0();
        ppuStack_30 = (undefined4 **)0x60a8fc;
        __vbaStrCat();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x60a915;
        __vbaStrI4();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x60a928;
        __vbaStrCat();
        __vbaStrMove();
        str_1672_0_0_0();
        __vbaStrCat();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)auStack_110;
        pppuStack_34 = (undefined4 ***)auStack_10c;
        ppuStack_38 = &puStack_108;
        pppuStack_3c = (undefined4 ***)&puStack_104;
        ppuStack_40 = &puStack_100;
        ppuStack_44 = &puStack_fc;
        ppuStack_48 = &puStack_f8;
        ppuStack_4c = &puStack_f4;
        ppuStack_50 = &puStack_f0;
        ppuStack_54 = &puStack_ec;
        ppuStack_58 = &puStack_e8;
        ppuStack_5c = &puStack_e4;
        ppuStack_60 = &puStack_e0;
        ppuStack_64 = &puStack_dc;
        ppuStack_68 = &puStack_d8;
        ppuStack_6c = &ppuStack_d4;
        ppuStack_70 = &ppuStack_d0;
        puStack_74 = &DAT_00000014;
        puStack_78 = (undefined1 *)0x60a9dd;
        __vbaFreeStrList();
        str_888_unnamed();
        __vbaStrCat();
        pppuStack_20 = (undefined4 ***)0x60a9fa;
        pppuStack_20 = (undefined4 ***)__vbaStrMove();
        FUN_006030b5();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x60aa1a;
        __vbaStrCat();
        __vbaStrMove();
        str_724_DEFT();
        __vbaStrCat();
        __vbaStrMove();
        FUN_00628ca1();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x60aa5c;
        __vbaStrCat();
        __vbaStrMove();
        str_888_unnamed();
        __vbaStrCat();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x60aa8e;
        FUN_006030b5();
        ppuStack_30 = (undefined4 **)0x60aa9b;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)0x60aaa1;
        __vbaStrCat();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x60aab4;
        str_888_unnamed();
        ppuStack_30 = (undefined4 **)0x60aab9;
        __vbaStrCat();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x345357;
        pppuStack_34 = (undefined4 ***)0x60aad3;
        FUN_006030b5();
        pppuStack_34 = (undefined4 ***)0x60aae0;
        pppuStack_34 = (undefined4 ***)__vbaStrMove();
        ppuStack_38 = (undefined4 **)0x60aae6;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60aaf3;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)0x60aaf9;
        str_1287_unnamed();
        pppuStack_34 = (undefined4 ***)0x60aafe;
        __vbaStrCat();
        __vbaStrMove();
        ppuStack_30 = (undefined4 **)0x60ab11;
        str_888_unnamed();
        ppuStack_38 = (undefined4 **)0x60ab16;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60ab20;
        __vbaStrMove();
        ppuStack_30 = &puStack_100;
        pppuStack_34 = (undefined4 ***)&puStack_fc;
        ppuStack_38 = &puStack_f8;
        pppuStack_3c = (undefined4 ***)&puStack_f4;
        ppuStack_40 = &puStack_f0;
        ppuStack_44 = &puStack_ec;
        ppuStack_48 = &puStack_e8;
        ppuStack_4c = &puStack_e4;
        ppuStack_50 = &puStack_e0;
        ppuStack_54 = &puStack_dc;
        ppuStack_58 = &puStack_d8;
        ppuStack_5c = &ppuStack_d4;
        ppuStack_60 = &ppuStack_d0;
        ppuStack_64 = (undefined4 **)&DAT_0000000d;
        ppuStack_68 = (undefined4 **)0x60ab82;
        __vbaFreeStrList();
        iStack_16c = 5;
        iStack_168 = 1;
        pppuVar19 = (undefined4 ***)&DAT_00000001;
LAB_0060abb4:
        if ((int)pppuVar19 <= iStack_16c) {
          if (pppuVar19 == (undefined4 ***)&DAT_00000001) {
            ppuStack_30 = (undefined4 **)0xffffffff;
            pppuStack_34 = (undefined4 ***)0x54;
            ppuStack_38 = (undefined4 **)0x60ac10;
            FUN_006030b5();
            ppuStack_38 = (undefined4 **)0x60ac1a;
            __vbaStrMove();
          }
          else if (pppuVar19 == (undefined4 ***)&DAT_00000002) {
            ppuStack_30 = (undefined4 **)0xffffffff;
            pppuStack_34 = (undefined4 ***)0x53;
            ppuStack_38 = (undefined4 **)0x60ac25;
            FUN_006030b5();
            ppuStack_38 = (undefined4 **)0x60ac2f;
            __vbaStrMove();
          }
          else if (pppuVar19 == (undefined4 ***)&DAT_00000003) {
            ppuStack_30 = (undefined4 **)0xffffffff;
            pppuStack_34 = (undefined4 ***)0x50;
            ppuStack_38 = (undefined4 **)0x60ac3a;
            FUN_006030b5();
            ppuStack_38 = (undefined4 **)0x60ac44;
            __vbaStrMove();
          }
          else if (pppuVar19 == (undefined4 ***)&DAT_00000004) {
            ppuStack_30 = (undefined4 **)0xffffffff;
            pppuStack_34 = (undefined4 ***)0x4c;
            ppuStack_38 = (undefined4 **)0x60ac4f;
            FUN_006030b5();
            ppuStack_38 = (undefined4 **)0x60ac59;
            __vbaStrMove();
          }
          else if (pppuVar19 == (undefined4 ***)&DAT_00000005) {
            ppuStack_30 = (undefined4 **)0xffffffff;
            pppuStack_34 = (undefined4 ***)0x4d;
            ppuStack_38 = (undefined4 **)0x60ac64;
            FUN_006030b5();
            ppuStack_38 = (undefined4 **)0x60ac6e;
            __vbaStrMove();
          }
          pppuVar5 = (undefined4 ***)ppuStack_a8;
          if (pppuVar19 != (undefined4 ***)&DAT_00000004) goto LAB_0060b528;
LAB_0060ac7d:
          ppuStack_30 = ppuStack_a8;
          pppuStack_34 = (undefined4 ***)*param_1;
          ppuStack_38 = (undefined4 **)0x60ac8d;
          puVar4 = (undefined4 *)__vbaDerefAry1();
          ppuStack_30 = (undefined4 **)*puVar4;
          pppuStack_34 = (undefined4 ***)ppuStack_4c;
          ppuStack_38 = (undefined4 ***)0x60ac97;
          iVar3 = __vbaStrCmp();
          if (iVar3 != 0) {
            ppuStack_30 = ppuStack_a8;
            pppuStack_34 = (undefined4 ***)*param_1;
            ppuStack_38 = (undefined4 ***)0x60acaf;
            puVar4 = (undefined4 *)__vbaDerefAry1();
            ppuStack_30 = (undefined4 **)*puVar4;
            pppuStack_34 = (undefined4 ***)0x60acb6;
            ppuStack_48 = (undefined4 **)__vbaI4Str();
            bVar17 = SCARRY4((int)ppuStack_a8,1);
            pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
            goto LAB_0060acc2;
          }
          ppuStack_30 = (undefined4 **)0x60b4fa;
          iVar3 = FUN_00477292();
          if (2 < iVar3) {
            ppuStack_30 = (undefined4 ***)0x60b507;
            iVar3 = FUN_00477292();
            bVar17 = SBORROW4(iVar3,2);
            pppuVar5 = (undefined4 ***)(iVar3 + -2);
            goto LAB_0060b50a;
          }
LAB_0060b674:
          if (pppuVar19 == (undefined4 ***)&DAT_00000001) {
            ppuStack_30 = (undefined4 **)0x60b6ba;
            __vbaStrCopy();
          }
          else if (pppuVar19 == (undefined4 ***)&DAT_00000002) {
            ppuStack_30 = (undefined4 **)0x60b6c7;
            __vbaStrCopy();
          }
          else if (pppuVar19 == (undefined4 ***)&DAT_00000003) {
            ppuStack_30 = (undefined4 **)0x60b6d7;
            __vbaStrCopy();
          }
          else if (pppuVar19 == (undefined4 ***)&DAT_00000005) {
            ppuStack_30 = (undefined4 **)0x60b6e7;
            __vbaStrCopy();
          }
          ppuStack_30 = (undefined4 ***)0x60b6f1;
          __vbaStrCopy();
          bVar16 = SCARRY4((int)ppuStack_a8,1);
          pppuVar6 = (undefined4 ***)((int)ppuStack_a8 + 1);
LAB_0060b6fa:
          do {
            bVar17 = true;
            pppuVar5 = pppuVar6;
            if (!bVar16) {
              bVar16 = SCARRY4((int)pppuVar19,iStack_168);
              pppuVar5 = (undefined4 ***)((int)pppuVar19 + iStack_168);
              ppuStack_a8 = pppuVar6;
              goto LAB_0060abab;
            }
LAB_0060acc2:
            bVar16 = true;
            if (!bVar17) {
              ppuStack_30 = (undefined4 ***)0x60acd3;
              __vbaDerefAry1();
              __vbaI4Str();
              bVar16 = SCARRY4((int)ppuStack_a8,2);
              pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 2);
LAB_0060ace6:
              bVar17 = true;
              if (bVar16) goto LAB_0060b50a;
              ppuStack_30 = (undefined4 ***)0x60acf7;
              __vbaDerefAry1();
              ppuStack_58 = (undefined4 **)__vbaI4Str();
              bVar18 = SCARRY4((int)ppuStack_a8,3);
              pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 3);
LAB_0060ad0a:
              bVar17 = true;
              if (bVar18) goto LAB_0060afd7;
              ppuStack_30 = (undefined4 **)0x60ad25;
              ppuStack_a8 = pppuVar5;
              FUN_0060b9ff();
              ppuStack_30 = (undefined4 ***)0x60ad2f;
              __vbaStrMove();
              bVar16 = SCARRY4((int)ppuStack_a8,1);
              pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
            }
            bVar17 = true;
            if (bVar16) goto LAB_0060aeaf;
            ppuStack_30 = (undefined4 **)0x60ad53;
            ppuStack_a8 = pppuVar5;
            FUN_0060b9ff();
            ppuStack_30 = (undefined4 **)0x60ad60;
            ppuStack_30 = (undefined4 **)__vbaStrMove();
            pppuStack_34 = (undefined4 ***)0x60ad66;
            rtcTrimBstr();
            ppuStack_30 = (undefined4 **)0x60ad73;
            __vbaStrMove();
            ppuStack_30 = (undefined4 ***)0x60ad7e;
            __vbaFreeStr();
            bVar18 = SCARRY4((int)ppuStack_a8,1);
            pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
LAB_0060ad87:
            bVar17 = true;
            if (bVar18) goto LAB_0060aee4;
            ppuStack_30 = (undefined4 ***)0x60ada3;
            ppuStack_a8 = pppuVar5;
            __vbaDerefAry1();
            str_1227_unnamed();
            __vbaStrCat();
            __vbaStrMove();
            pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
            bVar17 = true;
            if (SCARRY4((int)ppuStack_a8,1)) goto LAB_0060afd7;
            ppuStack_30 = (undefined4 ***)0x60add7;
            __vbaDerefAry1();
            __vbaStrCat();
            __vbaStrMove();
            str_1227_unnamed();
            __vbaStrCat();
            __vbaStrMove();
            pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 2);
            bVar17 = true;
            if (SCARRY4((int)ppuStack_a8,2)) goto LAB_0060b5da;
            ppuStack_30 = (undefined4 **)0x60ae1e;
            __vbaDerefAry1();
            pppuVar19 = (undefined4 ***)0x60ae25;
            __vbaStrCat();
            __vbaStrMove();
            str_1227_unnamed();
            ppuStack_30 = (undefined4 ***)0x60ae3d;
            __vbaStrCat();
            __vbaStrMove();
            pppuVar6 = (undefined4 ***)((int)ppuStack_a8 + 3);
            bVar16 = true;
            if (!SCARRY4((int)ppuStack_a8,3)) {
              ppuStack_30 = (undefined4 **)*param_1;
              pppuStack_34 = (undefined4 ***)0x60ae65;
              __vbaDerefAry1();
              ppuStack_30 = (undefined4 **)0x60ae6c;
              __vbaStrCat();
              __vbaStrMove();
              ppuStack_30 = &puStack_d8;
              pppuStack_34 = &ppuStack_d4;
              ppuStack_38 = &ppuStack_d0;
              pppuStack_3c = (undefined4 ***)&DAT_00000005;
              ppuStack_40 = (undefined4 ***)0x60aea3;
              __vbaFreeStrList();
              bVar17 = SCARRY4((int)ppuStack_a8,4);
              pppuVar5 = (undefined4 ***)(ppuStack_a8 + 1);
LAB_0060aeaf:
              bVar16 = true;
              if (bVar17) goto LAB_0060b556;
              if (9 < (int)ppuStack_64) {
                ppuStack_30 = (undefined4 ***)0x60aed1;
                ppuStack_a8 = pppuVar5;
                __vbaDerefAry1();
                ppuStack_68 = (undefined4 **)__vbaI4Str();
                bVar17 = SCARRY4((int)ppuStack_a8,1);
                pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
                goto LAB_0060aee4;
              }
              ppuStack_68 = (undefined4 **)0x0;
              do {
                ppuStack_a8 = pppuVar5;
                if ((int)ppuStack_64 < 0x1c) {
                  iStack_b4 = 0;
                  iStack_90 = 0;
                  sVar2 = __vbaI2Abs();
                  ppuStack_44 = (undefined4 **)(int)sVar2;
                  iStack_98 = 0;
                  puStack_84 = (undefined1 *)0xffffffff;
                  ppuStack_6c = (undefined4 ***)0xffffffff;
                  pppuVar5 = (undefined4 ***)ppuStack_a8;
                  goto LAB_0060b05b;
                }
                ppuStack_30 = (undefined4 ***)0x60af10;
                __vbaDerefAry1();
                __vbaBoolStr();
                sVar2 = __vbaI2Abs();
                iStack_b4 = (int)sVar2;
                pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
                bVar16 = true;
                if (!SCARRY4((int)ppuStack_a8,1)) {
                  ppuStack_30 = (undefined4 ***)0x60af41;
                  __vbaDerefAry1();
                  __vbaBoolStr();
                  sVar2 = __vbaI2Abs();
                  iStack_90 = (int)sVar2;
                  bVar16 = SCARRY4((int)ppuStack_a8,2);
                  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 2);
LAB_0060af61:
                  bVar18 = true;
                  if (bVar16) goto LAB_0060ad87;
                  ppuStack_30 = (undefined4 ***)0x60af72;
                  __vbaDerefAry1();
                  __vbaBoolStr();
                  sVar2 = __vbaI2Abs();
                  ppuStack_44 = (undefined4 **)(int)sVar2;
                  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 3);
                  bVar17 = true;
                  if (SCARRY4((int)ppuStack_a8,3)) goto LAB_0060afd7;
                  ppuStack_30 = (undefined4 ***)0x60afa0;
                  __vbaDerefAry1();
                  puStack_84 = (undefined1 *)__vbaI4Str();
                  pppuVar5 = (undefined4 ***)(ppuStack_a8 + 1);
                  bVar16 = true;
                  if (!SCARRY4((int)ppuStack_a8,4)) {
                    ppuStack_30 = (undefined4 ***)0x60afc4;
                    __vbaDerefAry1();
                    ppuStack_6c = (undefined4 **)__vbaI4Str();
                    bVar17 = SCARRY4((int)ppuStack_a8,5);
                    pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 5);
                    goto LAB_0060afd7;
                  }
                }
LAB_0060abab:
                bVar17 = true;
                pppuVar19 = pppuVar5;
                if (!bVar16) goto LAB_0060abb4;
LAB_0060b5da:
                while( true ) {
                  bVar16 = true;
                  if (bVar17) goto LAB_0060b008;
                  ppuStack_30 = (undefined4 **)0x60b5eb;
                  __vbaDerefAry1();
                  __vbaStrCat();
                  __vbaStrMove();
                  ppuStack_30 = &ppuStack_d0;
                  pppuStack_34 = (undefined4 ***)&DAT_00000004;
                  ppuStack_38 = (undefined4 **)0x60b61f;
                  __vbaFreeStrList();
                  pppuVar19 = (undefined4 ***)0x60b62d;
                  __vbaStrCat();
                  __vbaStrMove();
                  str_888_unnamed();
                  ppuStack_38 = (undefined4 ***)0x60b645;
                  __vbaStrCat();
                  ppuStack_30 = (undefined4 **)0x60b64f;
                  __vbaStrMove();
                  ppuStack_30 = (undefined4 ***)0x60b65a;
                  __vbaFreeStr();
                  bVar16 = SCARRY4((int)ppuStack_a8,3);
                  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 3);
LAB_0060b663:
                  bVar17 = true;
                  if (bVar16) break;
LAB_0060b528:
                  ppuStack_a8 = pppuVar5;
                  ppuStack_30 = ppuStack_a8;
                  pppuStack_34 = (undefined4 ***)*param_1;
                  ppuStack_38 = (undefined4 **)0x60b538;
                  puVar4 = (undefined4 *)__vbaDerefAry1();
                  ppuStack_30 = (undefined4 **)*puVar4;
                  pppuStack_34 = (undefined4 ***)ppuStack_4c;
                  ppuStack_38 = (undefined4 ***)0x60b542;
                  iVar3 = __vbaStrCmp();
                  if (iVar3 == 0) goto LAB_0060b674;
                  ppuStack_30 = ppuStack_70;
                  bVar16 = SCARRY4((int)ppuStack_a8,2);
                  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 2);
LAB_0060b556:
                  bVar17 = true;
                  if (bVar16) break;
                  ppuStack_30 = (undefined4 ***)0x60b567;
                  __vbaDerefAry1();
                  __vbaStrCat();
                  __vbaStrMove();
                  str_1287_unnamed();
                  __vbaStrCat();
                  pppuStack_20 = (undefined4 ***)0x60b593;
                  pppuStack_20 = (undefined4 ***)__vbaStrMove();
                  __vbaDerefAry1();
                  __vbaStrCat();
                  pppuStack_20 = (undefined4 ***)0x60b5b8;
                  pppuStack_20 = (undefined4 ***)__vbaStrMove();
                  str_1287_unnamed();
                  __vbaStrCat();
                  __vbaStrMove();
                  bVar17 = SCARRY4((int)ppuStack_a8,1);
                  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 1);
                }
LAB_0060aee4:
                bVar16 = true;
                if (bVar17) goto LAB_0060b008;
              } while( true );
            }
          } while( true );
        }
        ppuStack_30 = (undefined4 **)puStack_8c;
        pppuStack_34 = pppuStack_80;
        ppuStack_38 = (undefined4 **)0x60b719;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60b726;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)ppuStack_54;
        ppuStack_38 = (undefined4 **)0x60b72f;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60b73c;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        ppuStack_38 = (undefined4 **)0x60b745;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60b752;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)uStack_b0;
        ppuStack_38 = (undefined4 **)0x60b75e;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60b76b;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)ppuStack_ac;
        ppuStack_38 = (undefined4 **)0x60b777;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60b784;
        ppuStack_30 = (undefined4 **)__vbaStrMove();
        pppuStack_34 = (undefined4 ***)ppuStack_40;
        ppuStack_38 = (undefined4 **)0x60b78d;
        __vbaStrCat();
        ppuStack_30 = (undefined4 **)0x60b79a;
        __vbaStrMove();
        ppuStack_30 = &puStack_e0;
        pppuStack_34 = (undefined4 ***)&puStack_dc;
        ppuStack_38 = &puStack_d8;
        pppuStack_3c = &ppuStack_d4;
        ppuStack_40 = &ppuStack_d0;
        ppuStack_44 = (undefined4 **)&DAT_00000005;
        ppuStack_48 = (undefined4 **)0x60b7c4;
        __vbaFreeStrList();
        goto LAB_0060b7c7;
      }
    }
  }
  goto LAB_0060a212;
LAB_0060afd7:
  bVar16 = true;
  if (bVar17) goto LAB_0060a389;
  ppuStack_30 = (undefined4 ***)0x60afe8;
  __vbaDerefAry1();
  __vbaBoolStr();
  sVar2 = __vbaI2Abs();
  iStack_98 = (int)sVar2;
  bVar16 = SCARRY4((int)ppuStack_a8,6);
  pppuVar5 = (undefined4 ***)((int)ppuStack_a8 + 6);
LAB_0060b008:
  if (bVar16) {
    __vbaErrorOverflow();
    ppuStack_30 = (undefined4 **)0x60ba10;
    iVar3 = FUN_0047733e();
    if (iVar3 == 0) {
      ppuStack_30 = (undefined4 **)0x60ba19;
      FUN_0062b59d();
      ppuStack_30 = (undefined4 **)0x60ba22;
      FUN_006b1aa2();
      uVar14 = 0x36a11d57;
      pbVar1 = (byte *)((unaff_EBX | *(uint *)(extraout_ECX * 3 + -0xe)) + 0x30ff0845);
      *pbVar1 = *pbVar1 ^ (byte)extraout_ECX;
      ppuStack_30 = (undefined4 **)0x60ba3e;
      __vbaDerefAry1();
      iVar3 = FUN_00477292();
      iVar12 = -(uint)(1 < iVar3);
      ppuStack_30 = (undefined4 **)*param_1;
      pppuStack_34 = (undefined4 ***)0x60ba60;
      __vbaDerefAry1();
      ppuStack_30 = (undefined4 **)0x60ba67;
      rtcRightCharBstr();
      __vbaStrMove();
      ppuStack_30 = (undefined4 **)&UNK_0060ba79;
      rtcBstrFromAnsi();
      __vbaStrMove();
      ppuStack_30 = (undefined4 **)0x60ba89;
      iVar3 = __vbaStrCmp();
      iVar3 = -(uint)(iVar3 == 0);
    }
    else {
      ppuStack_30 = (undefined4 **)0x60ba85;
      uVar10 = (**(code **)(CONCAT31((int3)((uint)iVar3 >> 8),(byte)iVar3 | (byte)((uint)iVar3 >> 8)
                                    ) + -0x18))();
      iVar12 = unaff_EBX + 1;
      iVar3 = CONCAT31((int3)((uint)uVar10 >> 8),(byte)uVar10 | (byte)((uint)uVar10 >> 8));
      *(undefined1 *)(iVar3 + -9) = *(undefined1 *)(iVar3 + -9);
    }
    auStack_9c[0] = (ushort)iVar12 & (ushort)iVar3;
    iVar3 = CONCAT22((short)((uint)iVar12 >> 0x10),auStack_9c[0]);
    ppuStack_30 = (undefined4 **)0x2;
    pppuStack_34 = (undefined4 ***)0x60baa9;
    __vbaFreeStrList();
    if (auStack_9c[0] != 0) {
      ppuStack_30 = (undefined4 **)0x60bac5;
      __vbaAryLock();
      ppuStack_30 = (undefined4 **)0x60bad2;
      __vbaDerefAry1();
      FUN_00628a07();
      __vbaStrMove();
      ppuStack_30 = (undefined4 ***)0x60baeb;
      __vbaAryUnlock();
      ppuStack_a8 = (undefined4 **)&stack0xffffffd8;
      __vbaStrMove();
      goto LAB_0060bd37;
    }
    ppuStack_40 = (undefined4 ***)0x80020004;
    ppuStack_48 = (undefined4 **)&DAT_0000000a;
    ppuStack_30 = (undefined4 **)*param_2;
    pppuStack_34 = (undefined4 ***)*param_1;
    ppuStack_38 = (undefined4 **)0x60bb2e;
    puVar4 = (undefined4 *)__vbaDerefAry1();
    ppuStack_30 = (undefined4 **)*puVar4;
    pppuStack_34 = (undefined4 ***)0x60bb35;
    rtcMidCharBstr();
    __vbaStrMove();
    __vbaFreeVar();
    bVar16 = SCARRY4(*param_2,1);
    puVar7 = (undefined *)(*param_2 + 1);
    goto LAB_0060bb4f;
  }
LAB_0060b05b:
  ppuStack_a8 = pppuVar5;
  ppuStack_30 = (undefined4 **)0x60b066;
  __vbaStrI4();
  __vbaStrMove();
  ppuStack_30 = (undefined4 **)0x60b079;
  __vbaStrCat();
  __vbaStrMove();
  str_1287_unnamed();
  __vbaStrCat();
  __vbaStrMove();
  __vbaStrI4();
  __vbaStrMove();
  __vbaStrCat();
  __vbaStrMove();
  str_1287_unnamed();
  __vbaStrCat();
  pppuStack_20 = (undefined4 ***)0x60b0df;
  pppuStack_20 = (undefined4 ***)__vbaStrMove();
  __vbaStrI4();
  __vbaStrMove();
  __vbaStrCat();
  pppuStack_20 = (undefined4 ***)0x60b108;
  pppuStack_20 = (undefined4 ***)__vbaStrMove();
  str_1287_unnamed();
  __vbaStrCat();
  puStack_1c = (undefined *)0x60b120;
  puStack_1c = (undefined *)__vbaStrMove();
  pppuStack_20 = &pppuStack_3c;
  FUN_00626bb4();
  __vbaStrMove();
  __vbaStrCat();
  pppuStack_20 = (undefined4 ***)0x60b14a;
  pppuStack_20 = (undefined4 ***)__vbaStrMove();
  str_1287_unnamed();
  __vbaStrCat();
  puStack_1c = (undefined *)0x60b162;
  puStack_1c = (undefined *)__vbaStrMove();
  pppuStack_20 = (undefined4 ***)auStack_9c;
  FUN_00626bb4();
  __vbaStrMove();
  __vbaStrCat();
  pppuStack_20 = (undefined4 ***)0x60b18f;
  pppuStack_20 = (undefined4 ***)__vbaStrMove();
  str_1287_unnamed();
  __vbaStrCat();
  puStack_1c = (undefined *)0x60b1a7;
  puStack_1c = (undefined *)__vbaStrMove();
  pppuStack_20 = pppuStack_94;
  __vbaStrCat();
  puStack_1c = (undefined *)0x60b1c0;
  puStack_1c = (undefined *)__vbaStrMove();
  pppuStack_20 = (undefined4 ***)0x60b1c6;
  str_1287_unnamed();
  pppuStack_20 = (undefined4 ***)0x60b1cb;
  __vbaStrCat();
  ppuStack_18 = (undefined4 **)0x60b1d8;
  ppuStack_18 = (undefined4 **)__vbaStrMove();
  puStack_1c = puStack_84;
  pppuStack_20 = (undefined4 ***)0x60b1e1;
  __vbaStrI4();
  puStack_1c = (undefined *)0x60b1ee;
  puStack_1c = (undefined *)__vbaStrMove();
  pppuStack_20 = (undefined4 ***)0x60b1f4;
  __vbaStrCat();
  ppuStack_18 = (undefined4 **)0x60b201;
  ppuStack_18 = (undefined4 **)__vbaStrMove();
  puStack_1c = (undefined *)0x60b207;
  str_1287_unnamed();
  puStack_1c = (undefined *)0x60b20c;
  __vbaStrCat();
  ppuStack_14 = (undefined4 **)0x60b219;
  ppuStack_14 = (undefined4 **)__vbaStrMove();
  ppuStack_18 = ppuStack_6c;
  puStack_1c = (undefined *)0x60b222;
  __vbaStrI4();
  ppuStack_18 = (undefined4 **)0x60b22f;
  ppuStack_18 = (undefined4 **)__vbaStrMove();
  puStack_1c = (undefined *)0x60b235;
  __vbaStrCat();
  ppuStack_14 = (undefined4 **)0x60b242;
  ppuStack_14 = (undefined4 **)__vbaStrMove();
  ppuStack_18 = (undefined4 **)0x60b248;
  str_1287_unnamed();
  ppuStack_18 = (undefined4 **)0x60b24d;
  __vbaStrCat();
  puStack_10 = (undefined1 *)0x60b25a;
  puStack_10 = (undefined1 *)__vbaStrMove();
  ppuStack_14 = ppuStack_68;
  ppuStack_18 = (undefined4 **)0x60b263;
  __vbaStrI4();
  ppuStack_14 = (undefined4 **)0x60b270;
  ppuStack_14 = (undefined4 **)__vbaStrMove();
  ppuStack_18 = (undefined4 **)0x60b276;
  __vbaStrCat();
  puStack_10 = (undefined1 *)0x60b283;
  puStack_10 = (undefined1 *)__vbaStrMove();
  ppuStack_14 = (undefined4 **)0x60b289;
  str_1287_unnamed();
  ppuStack_14 = (undefined4 **)0x60b28e;
  __vbaStrCat();
  puStack_c = (undefined1 *)0x60b29b;
  puStack_c = (undefined1 *)__vbaStrMove();
  puStack_10 = (undefined1 *)iStack_98;
  ppuStack_14 = (undefined4 **)0x60b2a7;
  __vbaStrI4();
  puStack_10 = (undefined1 *)0x60b2b4;
  puStack_10 = (undefined1 *)__vbaStrMove();
  ppuStack_14 = (undefined4 **)0x60b2ba;
  __vbaStrCat();
  puStack_c = (undefined1 *)0x60b2c7;
  puStack_c = (undefined1 *)__vbaStrMove();
  puStack_10 = (undefined1 *)0x60b2cd;
  str_1241_unnamed();
  puStack_10 = (undefined1 *)0x60b2d2;
  __vbaStrCat();
  puStack_8 = (undefined1 *)0x60b2df;
  puStack_8 = (undefined1 *)__vbaStrMove();
  puStack_c = (undefined1 *)iStack_90;
  puStack_10 = (undefined1 *)0x60b2eb;
  __vbaStrI4();
  puStack_c = (undefined1 *)0x60b2f8;
  puStack_c = (undefined1 *)__vbaStrMove();
  puStack_10 = (undefined1 *)0x60b2fe;
  __vbaStrCat();
  puStack_8 = (undefined1 *)0x60b30b;
  puStack_8 = (undefined1 *)__vbaStrMove();
  puStack_c = (undefined1 *)0x60b311;
  str_1241_unnamed();
  puStack_c = (undefined1 *)0x60b316;
  __vbaStrCat();
  __vbaStrMove();
  puStack_8 = (undefined1 *)iStack_b4;
  puStack_c = (undefined1 *)0x60b32f;
  __vbaStrI4();
  puStack_8 = (undefined1 *)0x60b33c;
  puStack_8 = (undefined1 *)__vbaStrMove();
  puStack_c = (undefined1 *)0x60b342;
  __vbaStrCat();
  __vbaStrMove();
  puStack_8 = (undefined1 *)0x60b355;
  str_1241_unnamed();
  puStack_8 = (undefined1 *)0x60b35a;
  __vbaStrCat();
  __vbaStrMove();
  puStack_8 = (undefined1 *)0x60b370;
  __vbaStrI4();
  __vbaStrMove();
  puStack_8 = (undefined1 *)0x60b383;
  __vbaStrCat();
  __vbaStrMove();
  str_2355_0();
  __vbaStrCat();
  __vbaStrMove();
  puStack_8 = auStack_138;
  puStack_c = auStack_134;
  puStack_10 = auStack_130;
  ppuStack_14 = (undefined4 **)auStack_12c;
  ppuStack_18 = (undefined4 **)auStack_128;
  puStack_1c = auStack_124;
  pppuStack_20 = appuStack_120;
  pppuVar19 = (undefined4 ***)&puStack_114;
  ppuStack_30 = (undefined4 **)auStack_110;
  pppuStack_34 = (undefined4 ***)auStack_10c;
  ppuStack_38 = &puStack_108;
  pppuStack_3c = (undefined4 ***)&puStack_104;
  ppuStack_40 = &puStack_100;
  ppuStack_44 = &puStack_fc;
  ppuStack_48 = &puStack_f8;
  ppuStack_4c = &puStack_f4;
  ppuStack_50 = &puStack_f0;
  ppuStack_54 = &puStack_ec;
  ppuStack_58 = &puStack_e8;
  ppuStack_5c = &puStack_e4;
  ppuStack_60 = &puStack_e0;
  ppuStack_64 = &puStack_dc;
  ppuStack_68 = &puStack_d8;
  ppuStack_6c = &ppuStack_d4;
  ppuStack_70 = &ppuStack_d0;
  puStack_74 = auStack_160;
  puStack_78 = auStack_15c;
  ppuStack_7c = &puStack_158;
  pppuStack_80 = &ppuStack_154;
  puStack_84 = auStack_150;
  puStack_88 = auStack_14c;
  puStack_8c = auStack_148;
  iStack_90 = 0x25;
  pppuStack_94 = (undefined4 ***)0x60b4af;
  __vbaFreeStrList();
  __vbaStrCat();
  param_1 = (int *)__vbaStrMove();
  str_888_unnamed();
  ppuStack_38 = (undefined4 **)0x60b4d8;
  __vbaStrCat();
  ppuStack_30 = (undefined4 **)0x60b4e2;
  __vbaStrMove();
  ppuStack_30 = (undefined4 **)0x60b4ed;
  __vbaFreeStr();
  goto LAB_0060ac7d;
LAB_0060bb4f:
  if (bVar16) {
    __vbaErrorOverflow();
    pppuStack_20 = (undefined4 ***)0x34;
    puVar4 = (undefined4 *)&stack0xfffffffc;
    goto LAB_0060bdc4;
  }
  do {
    puStack_1c = puVar7;
    __vbaDerefAry1();
    rtcTrimBstr();
    __vbaStrMove();
    ppuStack_ac = ppuStack_38;
    ppuStack_38 = (undefined4 **)0x0;
    __vbaStrMove();
    rtcRightCharBstr();
    __vbaStrMove();
    rtcBstrFromAnsi();
    __vbaStrMove();
    iVar12 = __vbaStrCmp();
    auStack_9c[0] = -(ushort)(iVar12 != 0);
    ppuStack_30 = (undefined4 **)&stack0xffffffd4;
    pppuStack_34 = (undefined4 ***)0x4;
    ppuStack_38 = (undefined4 **)0x60bbe1;
    __vbaFreeStrList();
    pppuStack_80 = &ppuStack_38;
    if (auStack_9c[0] == 0) {
      puStack_88 = &DAT_00000008;
      rtcSpaceVar();
      __vbaDerefAry1();
      iVar12 = FUN_00477292();
      bVar16 = SBORROW4(iVar12,1);
      puVar7 = (undefined *)(iVar12 + -1);
      if (!bVar16) {
        ppuStack_30 = (undefined4 **)0x60bcd2;
        __vbaDerefAry1();
        ppuStack_60 = (undefined4 **)rtcLeftCharBstr();
        ppuStack_68 = (undefined4 **)&DAT_00000008;
        ppuStack_30 = (undefined4 **)0x60bcf7;
        __vbaVarCat();
        ppuStack_30 = (undefined4 **)0x60bd05;
        __vbaVarCat();
        __vbaStrVarMove();
        __vbaStrMove();
        ppuStack_30 = &ppuStack_48;
        pppuStack_34 = (undefined4 ***)0x4;
        ppuStack_38 = (undefined4 ***)0x60bd2c;
        __vbaFreeVarList();
        *param_2 = (int)puStack_1c;
LAB_0060bd37:
        __vbaStrCopy();
        puStack_1c = &DAT_0060bda2;
        pppuStack_20 = (undefined4 ***)0x60bda1;
        __vbaFreeStr();
        return;
      }
      break;
    }
    puStack_88 = &DAT_00000008;
    rtcSpaceVar();
    piVar8 = (int *)__vbaDerefAry1();
    iStack_90 = *piVar8;
    iStack_98 = 8;
    ppuStack_30 = (undefined4 **)0x60bc41;
    __vbaVarCat();
    ppuStack_30 = (undefined4 **)0x60bc52;
    __vbaVarCat();
    __vbaStrVarMove();
    __vbaStrMove();
    ppuStack_30 = (undefined4 **)&DAT_00000003;
    pppuStack_34 = (undefined4 ***)0x60bc75;
    __vbaFreeVarList();
    puVar7 = puStack_1c + 1;
    bVar16 = true;
  } while (!SCARRY4((int)puStack_1c,1));
  goto LAB_0060bb4f;
LAB_0060b50a:
  pppuVar19 = (undefined4 ***)ppuStack_40;
  bVar16 = true;
  if (bVar17) goto LAB_0060a524;
  ppuStack_30 = (undefined4 **)0x60b519;
  rtcLeftCharBstr();
  __vbaStrMove();
  goto LAB_0060b674;
  while( true ) {
    ppuStack_30 = (undefined4 **)0x21c68f;
    pppuStack_34 = (undefined4 ***)0x7;
    ppuStack_38 = (undefined4 **)0x60be1c;
    FUN_004772d4();
    ppuStack_30 = (undefined4 **)0x60be21;
    FUN_006521b4();
    puVar4 = puVar13;
    if ((bool)uVar15) break;
LAB_0060bdc4:
    iVar12 = FUN_0047733e();
    bVar17 = false;
    bVar16 = iVar12 == 0;
    if (!bVar16) {
      uVar10 = CONCAT31((int3)((uint)iVar12 >> 8),(char)iVar12 + 'y');
      pcVar11 = (char *)(iVar3 + 0x8bc445);
      *pcVar11 = *pcVar11 + extraout_CL;
      goto code_r0x0060be2f;
    }
    puVar9 = (uint *)FUN_006b7709();
    if (bVar17) {
      pcVar11 = (char *)(extraout_ECX_00 + 0x458ddc45);
      *pcVar11 = *pcVar11 + (char)extraout_ECX_00;
      if (extraout_ECX_00 == 1 || *pcVar11 == '\0') goto code_r0x0060be36;
      *(char *)puVar9 = (char)*puVar9 + (char)puVar9;
      *(char *)(uVar14 - 0x7d) = *(char *)(uVar14 - 0x7d) + (char)((uint)puVar9 >> 8);
      pcVar11 = (char *)(puVar4 + 6);
      *pcVar11 = *pcVar11 + extraout_DH;
      uVar15 = *pcVar11 == '\0';
code_r0x0060bea1:
      ppuStack_30 = (undefined4 **)0x21ecc5;
      pppuStack_34 = (undefined4 ***)0x7;
      ppuStack_38 = (undefined4 **)0x60beb2;
      FUN_004772d4();
      ppuStack_30 = (undefined4 **)0x60beb7;
      pcVar11 = (char *)func_0x005fdc0b();
      if ((bool)uVar15) {
        *pcVar11 = *pcVar11 + (char)pcVar11;
code_r0x0060bee8:
        ppuStack_30 = (undefined4 **)0x6f8;
        pppuStack_34 = (undefined4 ***)&DAT_0042dcb4;
        ppuStack_38 = (undefined4 **)puVar4[-9];
        pppuStack_3c = (undefined4 ***)puVar4[-10];
        ppuStack_40 = (undefined4 ***)0x60befd;
        uVar10 = __vbaHresultCheckObj();
        puVar4[-0x12] = uVar10;
      }
      else {
LAB_0060beb9:
        puVar4[-0x11] = &DAT_00872cd4;
        puVar4[-9] = *(undefined4 *)puVar4[-0x11];
        ppuStack_30 = (undefined4 **)puVar4[-6];
        pppuStack_34 = (undefined4 ***)puVar4[-9];
        ppuStack_38 = (undefined4 **)0x60bedd;
        uVar10 = (**(code **)(*(int *)puVar4[-9] + 0x6f8))();
        puVar4[-10] = uVar10;
        if ((int)puVar4[-10] < 0) goto code_r0x0060bee8;
        puVar4[-0x12] = 0;
      }
      puVar4[-0xe] = puVar4[-8];
      puVar4[-8] = 0;
      ppuStack_30 = (undefined4 **)0x60bf1b;
      __vbaStrMove();
      goto LAB_0060bf28;
    }
    puVar13 = (undefined4 *)*puVar4;
    if (bVar16) {
      *(int *)(uVar14 + 0x915cb92f) = *(int *)(uVar14 + 0x915cb92f) - extraout_ECX_00;
      extract_significand(extraout_ST0);
      extract_exponent(extraout_ST0);
      LOCK();
      *(int *)((int)puVar9 + 0x31) = extraout_ECX_00;
      UNLOCK();
      *puVar4 = 0x60bdf4;
      __vbaStrCopy();
      if (DAT_008728ec != 1) {
        if (DAT_008728ec == 2) {
          uVar15 = true;
          puVar4 = puVar13;
          if (DAT_00872cd4 == 0) goto code_r0x0060bea1;
          goto LAB_0060beb9;
        }
        puVar4[2] = 0x60bf28;
        __vbaStrCopy();
        goto LAB_0060bf28;
      }
      uVar15 = DAT_00872cc0 == 0;
      if (!(bool)uVar15) break;
    }
    else {
      *puVar9 = *puVar9 & (uint)puVar9;
      uVar15 = *puVar9 == 0;
    }
  }
  puVar13[-0xf] = &DAT_00872cc0;
  uVar10 = *(undefined4 *)puVar13[-0xf];
  puVar4 = puVar13;
code_r0x0060be2f:
  puVar4[-9] = uVar10;
code_r0x0060be36:
  ppuStack_30 = (undefined4 **)puVar4[-6];
  pppuStack_34 = (undefined4 ***)puVar4[-9];
  ppuStack_38 = (undefined4 **)0x60be47;
  uVar10 = (**(code **)(*(int *)puVar4[-9] + 0x6f8))();
  puVar4[-10] = uVar10;
  if ((int)puVar4[-10] < 0) {
    ppuStack_30 = (undefined4 **)0x6f8;
    pppuStack_34 = (undefined4 ***)&DAT_0042db7c;
    ppuStack_38 = (undefined4 **)puVar4[-9];
    pppuStack_3c = (undefined4 ***)puVar4[-10];
    ppuStack_40 = (undefined4 ***)0x60be67;
    uVar10 = __vbaHresultCheckObj();
    puVar4[-0x10] = uVar10;
  }
  else {
    puVar4[-0x10] = 0;
  }
  puVar4[-0xd] = puVar4[-8];
  puVar4[-8] = 0;
  ppuStack_30 = (undefined4 **)0x60be85;
  __vbaStrMove();
LAB_0060bf28:
  ppuStack_30 = (undefined4 **)&DAT_0060bf53;
  pppuStack_34 = (undefined4 ***)0x60bf52;
  __vbaFreeStr();
  return;
}



// ==== FUN_006aa441 @ 0x6aa441 (size=272) ====

void FUN_006aa441(void)

{
  int unaff_EBP;
  undefined4 uVar1;
  
  *(undefined1 **)(unaff_EBP + -8) = &stack0xfffffff4;
  *(undefined **)(unaff_EBP + -4) = &DAT_00407480;
  if (DAT_0086c4fc == 0) {
    if (DAT_0086c500 == 0) {
      if (DAT_0086c4fe == 0) {
        str_1751_smbx_system();
        uVar1 = 0x6aa4be;
        __vbaStrCopy();
        FUN_0067beb3();
        __vbaFreeStr();
        str_1802_smbx_iterator();
        __vbaStrCopy(uVar1);
        FUN_0067beb3();
        __vbaFreeStr();
      }
      str_524_smbx_runtime();
      __vbaStrCopy();
      FUN_0067beb3();
      __vbaFreeStr();
    }
    else {
      str_1802_smbx_iterator();
      __vbaStrCopy();
      FUN_0067beb3();
      __vbaFreeStr();
      str_595_smbx_editor();
      __vbaStrCopy();
      FUN_0067beb3();
      __vbaFreeStr();
    }
    str_2691_smbx_base();
    __vbaStrCopy();
    FUN_0067beb3();
    __vbaFreeStr();
  }
  else {
    str_234_std_expression();
    __vbaStrCopy();
    FUN_0067beb3();
    __vbaFreeStr();
  }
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



// ==== FUN_005f55d3 @ 0x5f55d3 (size=487) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x005f55db) overlaps instruction at (ram,0x005f55da)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f55d3(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined2 in_DX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  char in_ZF;
  undefined4 *puVar4;
  
  pbVar1 = (byte *)(unaff_EBP + 0x2ce8e44d);
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
  uVar3 = in(in_DX);
  *unaff_EDI = uVar3;
  if (in_ECX != 1 && in_ZF != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = __vbaStrCmp(0,*(undefined4 *)(unaff_EBP + -0x1c));
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_EBP + -0x34) = 2;
    __vbaFreeStr(&DAT_005f5a71);
    __vbaFreeStr();
    __vbaAryDestruct(0,unaff_EBP + -0x28);
    __vbaAryDestruct(0,unaff_EBP + -0x30);
    __vbaFreeStr();
    __vbaAryDestruct(0,unaff_EBP + -0x40);
    return;
  }
  puVar4 = &DAT_008728e8;
  FUN_0060c94a(&DAT_008728e8);
  __vbaStrCat(DAT_008728e4,DAT_008728e8);
  uVar3 = __vbaStrMove();
  str_628_wld(uVar3);
  __vbaStrCat(uVar3,puVar4);
  __vbaStrMove();
  iVar2 = unaff_EBP + -0x4c;
  FUN_0062c2ab(iVar2,unaff_EBP + -0x1c,0);
  __vbaFreeStrList(2,unaff_EBP + -0x48,unaff_EBP + -0x4c);
  str_888_unnamed();
  *(int *)(unaff_EBP + -0x74) = iVar2;
  *(undefined4 *)(unaff_EBP + -0x7c) = 8;
  __vbaVarDup();
  rtcSplit(unaff_EBP + -0x6c,*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x5c,0xffffffff,0);
  uVar3 = __vbaAryVar(0x2008,unaff_EBP + -0x6c);
  *(undefined4 *)(unaff_EBP + -0x84) = uVar3;
  __vbaAryCopy(unaff_EBP + -0x28,unaff_EBP + -0x84);
  __vbaFreeVarList(2,unaff_EBP + -0x5c,unaff_EBP + -0x6c);
  _DAT_008728f4 = 0x40;
  if (*(short *)(unaff_EBP + 0x10) != 0) {
    if (DAT_00872210 == 0) {
      puVar4 = &DAT_00872210;
      FUN_004772d4(10,0x1efe87);
      func_0x0063600c(puVar4);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    *(int **)(unaff_EBP + -0xa4) = &DAT_00872210;
    *(undefined4 *)(unaff_EBP + -0x88) = **(undefined4 **)(unaff_EBP + -0xa4);
    uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x88) + 0x718))
                      (*(undefined4 *)(unaff_EBP + -0x88),unaff_EBP + -0x80);
    *(undefined4 *)(unaff_EBP + -0x8c) = uVar3;
    if (*(int *)(unaff_EBP + -0x8c) < 0) {
      uVar3 = __vbaHresultCheckObj
                        (*(undefined4 *)(unaff_EBP + -0x8c),*(undefined4 *)(unaff_EBP + -0x88),
                         &DAT_00425120,0x718);
      *(undefined4 *)(unaff_EBP + -0xa8) = uVar3;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0xa8) = 0;
    }
    if (*(short *)(unaff_EBP + -0x80) == 0) {
      *(undefined2 *)(unaff_EBP + -0x38) = 0xffff;
    }
  }
  FUN_00477387(*(undefined4 *)(unaff_EBP + -0x28));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ==== FUN_00779910 @ 0x779910 (size=270) ====

void FUN_00779910(void)

{
  ushort uVar1;
  byte *in_EAX;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte in_CL;
  int unaff_EBP;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  *in_EAX = *in_EAX ^ in_CL;
  *in_EAX = *in_EAX + (char)in_EAX;
  *(ushort *)(unaff_EBP + -0x7c) = -(ushort)(*(int *)(unaff_EBP + -0x78) == 7);
  __vbaFreeStr();
  if (*(short *)(unaff_EBP + -0x7c) != 0) {
    FUN_007785c8();
    return;
  }
  iVar2 = FUN_00477292();
  *(ushort *)(unaff_EBP + -0x30) = -(ushort)(iVar2 == 0);
  __vbaStrCat(*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x20));
  __vbaStrMove();
  __vbaStrCopy();
  __vbaFreeStr();
  __vbaStrCopy();
  FUN_0062bb1b();
  __vbaStrMove();
  (**(code **)(**(int **)(unaff_EBP + 8) + 0x870))();
  __vbaStrCat(*(undefined4 *)(unaff_EBP + -0x1c));
  __vbaStrMove();
  uVar1 = FUN_0061b3da(unaff_EBP + -0x38);
  *(ushort *)(unaff_EBP + -0x7c) = ~uVar1;
  __vbaFreeStr();
  if (*(short *)(unaff_EBP + -0x7c) == 0) {
    iVar2 = FUN_00477292();
    if (iVar2 != 0) {
      (**(code **)(**(int **)(unaff_EBP + 8) + 0x86c))
                (*(undefined4 *)(unaff_EBP + 8),*(int *)(unaff_EBP + 8) + 0x7c,
                 *(int *)(unaff_EBP + 8) + 0x34);
    }
    *(undefined4 *)(unaff_EBP + -0x74) = 0xc;
    uVar7 = 0;
    iVar2 = unaff_EBP + -0x74;
    FUN_005cd7f0(iVar2,0);
    if (*(short *)(unaff_EBP + -0x30) == 0) {
      uVar7 = *(undefined4 *)(unaff_EBP + 8);
      uVar3 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x34c))(uVar7);
      uVar3 = __vbaObjSet(unaff_EBP + -0x44,uVar3);
      *(undefined4 *)(unaff_EBP + -0x7c) = uVar3;
      iVar2 = unaff_EBP + -0x48;
      uVar5 = 8;
      uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x7c) + 0x40))
                        (*(undefined4 *)(unaff_EBP + -0x7c),8,iVar2);
      *(undefined4 *)(unaff_EBP + -0x80) = uVar3;
      if (*(int *)(unaff_EBP + -0x80) < 0) {
        uVar3 = __vbaHresultCheckObj
                          (*(undefined4 *)(unaff_EBP + -0x80),*(undefined4 *)(unaff_EBP + -0x7c),
                           &DAT_0042a64c,0x40);
        *(undefined4 *)(unaff_EBP + -0x154) = uVar3;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x154) = 0;
      }
      *(undefined4 *)(unaff_EBP + -0x84) = *(undefined4 *)(unaff_EBP + -0x48);
      iVar4 = FUN_00477292();
      uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x84) + 0x74))
                        (*(undefined4 *)(unaff_EBP + -0x84),-(uint)(0 < iVar4));
      *(undefined4 *)(unaff_EBP + -0x88) = uVar3;
      if (*(int *)(unaff_EBP + -0x88) < 0) {
        uVar3 = __vbaHresultCheckObj
                          (*(undefined4 *)(unaff_EBP + -0x88),*(undefined4 *)(unaff_EBP + -0x84),
                           &DAT_0042a65c,0x74);
        *(undefined4 *)(unaff_EBP + -0x158) = uVar3;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x158) = 0;
      }
      __vbaFreeObjList(2,unaff_EBP + -0x44,unaff_EBP + -0x48);
      __vbaStrCopy(uVar5,iVar2);
    }
    else {
      __vbaStrCat(*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + -0x20));
      __vbaStrMove();
      __vbaStrCopy(iVar2,uVar7);
      __vbaFreeStr();
      FUN_0062bb1b(unaff_EBP + -0x1c,4);
      __vbaStrMove();
      *(undefined4 *)(unaff_EBP + -0xa4) = *(undefined4 *)(unaff_EBP + -0x3c);
      *(undefined4 *)(unaff_EBP + -0x3c) = 0;
      uVar7 = __vbaStrMove(0xffffffff,0,0,0,0);
      uVar7 = FUN_005f54ca(*(undefined4 *)(unaff_EBP + -0x20),uVar7);
      *(undefined4 *)(unaff_EBP + -0x18) = uVar7;
      __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
      if (*(int *)(unaff_EBP + -0x18) == 0) {
        iVar2 = FUN_00477292();
        if (iVar2 != 0) {
          (**(code **)(**(int **)(unaff_EBP + 8) + 0x86c))
                    (*(undefined4 *)(unaff_EBP + 8),*(int *)(unaff_EBP + 8) + 0x7c,
                     *(int *)(unaff_EBP + 8) + 0x34);
        }
        FUN_00779abc();
        return;
      }
      uVar7 = 0;
      FUN_005981c1();
      if (0 < *(int *)(unaff_EBP + -0x18)) {
        uVar7 = *(undefined4 *)(unaff_EBP + -0x18);
        FUN_005ef464(uVar7,0);
      }
    }
  }
  else {
    if (DAT_00872210 == 0) {
      puVar6 = &DAT_00872210;
      FUN_004772d4(10,0x36339c);
      FUN_007885aa(puVar6);
    }
    *(int **)(unaff_EBP + -0x14c) = &DAT_00872210;
    *(undefined4 *)(unaff_EBP + -0x7c) = **(undefined4 **)(unaff_EBP + -0x14c);
    *(undefined4 *)(unaff_EBP + -0x74) = 0x12;
    uVar7 = *(undefined4 *)(unaff_EBP + -0x7c);
    uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x7c) + 0x770))
                      (uVar7,unaff_EBP + -0x74,unaff_EBP + -0x78);
    *(undefined4 *)(unaff_EBP + -0x80) = uVar3;
    if (*(int *)(unaff_EBP + -0x80) < 0) {
      uVar3 = __vbaHresultCheckObj
                        (*(undefined4 *)(unaff_EBP + -0x80),*(undefined4 *)(unaff_EBP + -0x7c),
                         &DAT_00425120,0x770);
      *(undefined4 *)(unaff_EBP + -0x150) = uVar3;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x150) = 0;
    }
  }
  __vbaFreeStr(&DAT_00779bf7,uVar7);
  __vbaFreeStr();
  __vbaFreeStr();
  __vbaFreeStr();
  return;
}



// ==== FUN_007fca31 @ 0x7fca31 (size=906) ====

/* WARNING: Instruction at (ram,0x007fcd10) overlaps instruction at (ram,0x007fcd0f)
    */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_007fca31(int ****param_1,short *param_2)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int unaff_EBX;
  int ****ppppiVar7;
  int unaff_EDI;
  undefined1 uVar8;
  int *piVar9;
  int ***pppiStack_3c;
  int ****ppppiStack_38;
  undefined4 ***pppuStack_34;
  undefined4 ***pppuStack_30;
  int ***pppiStack_2c;
  short *psStack_28;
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
  puStack_8 = &DAT_0040b018;
  pppuStack_34 = (undefined4 ***)CONCAT22(pppuStack_34._2_2_,0xffff);
  pppuStack_24 = &pppuStack_34;
  psStack_28 = param_2;
  pppiStack_2c = (int ***)0x7fca6f;
  sVar2 = FUN_0062b8e9();
  if (sVar2 != 0) {
    pppiStack_2c = (int ***)0x4;
    pppuStack_30 = *(undefined4 ****)param_2;
    pppuStack_34 = (undefined4 ***)0x7fca87;
    rtcRightCharBstr();
    pppiStack_2c = (int ***)0x7fca91;
    pppiStack_2c = (int ***)__vbaStrMove();
    pppuStack_30 = (undefined4 ***)0x7fca97;
    str_628_wld();
    pppuStack_34 = (undefined4 ***)0x7fca9c;
    iVar3 = __vbaStrCmp();
    ppppiStack_38 = (int ****)CONCAT22(ppppiStack_38._2_2_,-(ushort)(iVar3 == 0));
    pppiStack_2c = (int ***)0x7fcaaf;
    __vbaFreeStr();
    if ((short)ppppiStack_38 == 0) {
      pppiStack_2c = (int ***)0x1;
      pppuStack_30 = *(undefined4 ****)param_2;
      pppuStack_34 = (undefined4 ****)0x7fcb29;
      rtcRightCharBstr();
      pppiStack_2c = (int ***)0x7fcb33;
      pppiStack_2c = (int ***)__vbaStrMove();
      pppuStack_30 = (undefined4 ***)0x7fcb39;
      str_1227_unnamed();
      pppuStack_30 = (undefined4 ***)0x7fcb3e;
      iVar3 = __vbaStrCmp();
      ppppiStack_38 = (int ****)CONCAT22(ppppiStack_38._2_2_,-(ushort)(iVar3 != 0));
      psStack_28 = (short *)0x7fcb52;
      __vbaFreeStr();
      if ((short)ppppiStack_38 != 0) {
        psStack_28 = *(short **)param_2;
        pppiStack_2c = (int ***)0x7fcb64;
        str_1227_unnamed();
        pppuStack_30 = (undefined4 ***)0x7fcb69;
        __vbaStrCat();
        psStack_28 = (short *)0x7fcb73;
        __vbaStrMove();
      }
      psStack_28 = param_2;
      pppiStack_2c = (int ***)0x7fcb7b;
      FUN_0062b727();
    }
    else {
      psStack_28 = param_2;
      pppiStack_2c = (int ***)0x0;
      pppuStack_30 = &pppuStack_30;
      pppuStack_34 = (undefined4 ****)0x7fcacf;
      rtcDir();
      pppiStack_2c = (int ***)0x7fcad9;
      __vbaStrMove();
      pppiStack_2c = (int ***)0x7fcae1;
      iVar3 = FUN_00477292();
      if (iVar3 != 0) {
        pppiStack_2c = (int ***)0x7fcaf4;
        iVar3 = FUN_00477292();
        pppiStack_2c = (int ***)0x7fcafe;
        iVar4 = FUN_00477292();
        ppppiVar7 = (int ****)(iVar3 - iVar4);
        if (SBORROW4(iVar3,iVar4)) {
          pppiStack_2c = (int ***)0x7fcbc4;
          __vbaErrorOverflow();
          psStack_28 = (short *)0x44;
          pppiStack_2c = (int ***)0x3f7bda;
          pppuStack_30 = (undefined4 ***)0x20;
          pppuStack_34 = (undefined4 ***)0x7fcbd2;
          iVar3 = FUN_0047733e();
          if (iVar3 == 0) {
            pppuStack_34 = (undefined4 ****)0x7fcbdb;
            iVar3 = FUN_007ce7ff();
            if (iVar3 != 0) goto LAB_007fcb99;
            pppuStack_30 = (undefined4 ***)0x7fcbe4;
            iVar3 = func_0x0078b595();
            if (iVar3 == 0) {
              in(0x50);
              goto code_r0x007fcc35;
            }
            ppppiStack_38 = (int ****)0x7fcbed;
            iVar3 = FUN_00770e13();
            *(int *)(unaff_EBX + 0x260f048a) =
                 *(int *)(unaff_EBX + 0x260f048a) + unaff_EBX + -0x1f7cf7bb;
            pbVar1 = (byte *)(iVar3 + unaff_EDI * 8);
            *pbVar1 = *pbVar1 | (byte)((uint)ppppiVar7 >> 8);
            pppiStack_3c = (int ***)0x7fcc0e;
            ppppiStack_38 = ppppiVar7;
            (*(code *)(*ppppiVar7)[1])();
            if (*param_2 == 1) {
              pppiStack_3c = (int ***)0x0;
              pppuStack_30 = (undefined4 ***)(*(code *)(*ppppiVar7)[0xc1])(ppppiVar7,0x68030009);
              param_1 = ppppiVar7;
              goto LAB_007fcc31;
            }
            uVar8 = DAT_00874c38 == 0;
            if ((bool)uVar8) {
              pppiStack_3c = (int ***)&DAT_00874c38;
              FUN_004772d4(7,0x3dddde);
              FUN_007bad3e();
              if ((bool)uVar8) goto LAB_007fcde6;
            }
            piVar9 = (int *)&stack0xffffffe0;
            pppiStack_3c = (int ***)ppppiVar7;
            pppiStack_3c = (int ***)__vbaObjSetAddref(piVar9);
            iVar3 = (**(code **)(*piVar9 + 0x10))(piVar9);
            if (iVar3 < 0) {
              ppppiStack_38 = (int ****)0x10;
              pppiStack_3c = (int ***)&DAT_00422c3c;
              __vbaHresultCheckObj(iVar3,piVar9);
            }
            ppppiStack_38 = (int ****)0x7fcdc7;
            __vbaFreeObj();
          }
          else {
LAB_007fcc31:
            pppuStack_34 = (undefined4 ***)&stack0xffffffe0;
code_r0x007fcc35:
            ppppiStack_38 = (int ****)0x7fcc3a;
            pppuStack_30 = (undefined4 ***)__vbaObjSet();
            pppuStack_34 = &pppuStack_30;
            ppppiStack_38 = (int ****)0x7fcc44;
            psStack_28 = (short *)__vbaLateIdCallLd();
            pppiStack_2c = (int ***)0x7fcc4d;
            __vbaStrVarMove();
            psStack_28 = (short *)0x7fcc57;
            __vbaStrMove();
            psStack_28 = (short *)0x7fcc5f;
            __vbaFreeObj();
            psStack_28 = (short *)0x7fcc67;
            __vbaFreeVar();
            pppuStack_24 = &pppuStack_34;
            psStack_28 = (short *)&stack0xffffffe4;
            pppiStack_2c = (int ***)param_1;
            pppuStack_30 = (undefined4 ***)0x7fcc7d;
            (*(code *)(*param_1)[0x1c5])();
            if ((short)pppuStack_34 != 0) {
              uVar8 = DAT_00872210 == (int *)0x0;
              if ((bool)uVar8) {
                ppppiStack_38 = (int ****)&DAT_00872210;
                pppiStack_3c = (int ***)0x3e653a;
                FUN_004772d4(7);
                pppiStack_3c = (int ***)0x7fcca8;
                uVar5 = FUN_007f76f0();
                if ((bool)uVar8) goto LAB_007fccaa;
                pcVar6 = (char *)(uVar5 & 0xffffff07);
                *pcVar6 = *pcVar6 + (char)pcVar6;
              }
              else {
LAB_007fccaa:
                ppppiStack_38 = &pppiStack_3c;
                pppiStack_3c = (int ***)&ppppiStack_38;
                piVar9 = DAT_00872210;
                iVar3 = (**(code **)(*DAT_00872210 + 0x770))(DAT_00872210);
                if (iVar3 < 0) {
                  ppppiStack_38 = (int ****)0x770;
                  pppiStack_3c = (int ***)&DAT_00425120;
                  __vbaHresultCheckObj(iVar3,piVar9);
                }
                if (pppiStack_3c != (int ***)&DAT_00000006) goto LAB_007fcdc7;
              }
              ppppiStack_38 = (int ****)0x0;
              pppiStack_3c = (int ***)param_1;
              (*(code *)(*param_1)[0x1c9])();
              *(undefined2 *)(param_1 + 0xd) = 0xffff;
              DAT_008728ec = 1;
              FUN_0060c07d(&stack0xffffffe4);
              DAT_008728ec = 0;
              *(undefined2 *)(param_1 + 0xd) = 0;
              (*(code *)(*param_1)[0x1c9])(param_1,0xffffffff);
            }
          }
LAB_007fcdc7:
          puStack_8 = (undefined *)0x0;
          ppppiStack_38 = (int ****)&DAT_007fcdef;
LAB_007fcde6:
          pppiStack_3c = (int ***)0x7fcdee;
          __vbaFreeStr();
          return;
        }
        pppuStack_30 = *(undefined4 ****)param_2;
        pppuStack_34 = (undefined4 ****)0x7fcb11;
        pppiStack_2c = (int ***)ppppiVar7;
        rtcLeftCharBstr();
        pppiStack_2c = (int ***)0x7fcb1b;
        __vbaStrMove();
      }
    }
  }
  pppiStack_2c = (int ***)&DAT_007fcba2;
LAB_007fcb99:
  pppuStack_30 = (undefined4 ***)0x7fcba1;
  __vbaFreeStr();
  return;
}



// ==== FUN_0062bd0c @ 0x62bd0c (size=264) ====

void FUN_0062bd0c(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  undefined2 uVar4;
  undefined *puStack_28;
  void *pvStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  
  puStack_14 = &DAT_0040c026;
  pvStack_18 = ExceptionList;
  ExceptionList = &pvStack_18;
  __vbaChkstk();
  puStack_10 = &stack0xffffffdc;
  puStack_c = &DAT_00405628;
  if (param_2 == 0) {
    puStack_28 = (undefined *)0x62bd45;
    puStack_10 = &stack0xffffffdc;
    str_868_lvl();
    __vbaStrCopy(in_stack_ffffffcc,in_stack_ffffffd0);
  }
  else if (param_2 == 1) {
    puStack_28 = (undefined *)0x62bd5a;
    puStack_10 = &stack0xffffffdc;
    str_629_wld();
    __vbaStrCopy(in_stack_ffffffcc,in_stack_ffffffd0);
  }
  else {
    puVar1 = &stack0xffffffdc;
    if (param_2 != 2) goto LAB_0062be05;
    puStack_28 = (undefined *)0x62bd6f;
    str_705_png();
    __vbaStrCopy(in_stack_ffffffcc,in_stack_ffffffd0);
  }
  iVar2 = FUN_00477292();
  if (0 < iVar2) {
    rtcRightCharBstr(*param_1,4);
    uVar4 = (undefined2)((uint)in_stack_ffffffd4 >> 0x10);
    uVar3 = __vbaStrMove();
    rtcLowerCaseBstr(uVar3);
    uVar3 = __vbaStrMove();
    iVar2 = __vbaStrCmp(unaff_ESI,uVar3);
    in_stack_ffffffd4 = CONCAT22(uVar4,-(ushort)(iVar2 != 0));
    __vbaFreeStrList(2,&stack0xffffffdc,&puStack_28);
    if ((short)in_stack_ffffffd4 != 0) {
      __vbaStrCat(unaff_ESI,*param_1);
      __vbaStrMove();
    }
  }
  __vbaStrCopy(in_stack_ffffffd4);
  puVar1 = puStack_10;
LAB_0062be05:
  puStack_10 = puVar1;
  puStack_28 = &DAT_0062be3a;
  __vbaFreeStr();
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



// ==== FUN_005f29f1 @ 0x5f29f1 (size=232) ====

/* WARNING: Instruction at (ram,0x005f29f3) overlaps instruction at (ram,0x005f29f2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f29f1(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int unaff_EBX;
  int unaff_EBP;
  char in_ZF;
  int iVar3;
  
  if (in_ECX != 1 && in_ZF != '\0') {
    *(int *)(unaff_EBX + 0x6a0cc4) = *(int *)(unaff_EBX + 0x6a0cc4) + 1;
  }
  iVar3 = unaff_EBP + -0x24;
  FUN_006031b2(iVar3);
  __vbaStrMove();
  iVar1 = __vbaStrCmp(0,*(undefined4 *)(unaff_EBP + -0x18));
  if (iVar1 != 0) {
    __vbaStrCat(DAT_008728e0,DAT_008728e8);
    uVar2 = __vbaStrMove();
    str_867_lvl(uVar2);
    __vbaStrCat(uVar2,iVar3);
    __vbaStrMove();
    iVar3 = unaff_EBP + -0x3c;
    FUN_0062c2ab(iVar3,unaff_EBP + -0x18,0);
    __vbaFreeStrList(2,unaff_EBP + -0x38,unaff_EBP + -0x3c);
    str_888_unnamed();
    *(int *)(unaff_EBP + -0x68) = iVar3;
    *(undefined4 *)(unaff_EBP + -0x70) = 8;
    __vbaVarDup();
    rtcSplit(unaff_EBP + -0x60,*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x50,0xffffffff,0);
    uVar2 = __vbaAryVar(0x2008,unaff_EBP + -0x60);
    *(undefined4 *)(unaff_EBP + -0x78) = uVar2;
    __vbaAryCopy(unaff_EBP + -0x24,unaff_EBP + -0x78);
    __vbaFreeVarList(2,unaff_EBP + -0x50,unaff_EBP + -0x60);
    _DAT_008728f0 = 0x40;
    FUN_005f2b23();
    return;
  }
  FUN_005f2b17();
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



// ==== FUN_00505837 @ 0x505837 (size=489) ====

/* WARNING: Instruction at (ram,0x005059d0) overlaps instruction at (ram,0x005059ce)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005059d6) */

void FUN_00505837(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  char extraout_CH;
  char unaff_BL;
  int unaff_ESI;
  undefined4 uVar3;
  undefined1 *puVar4;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00402718;
  if (DAT_0086d630 == 0) {
    FUN_00511f87(param_1,0,0,1);
    puVar4 = DAT_00872558;
    iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 == 0xb) {
      iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
      sVar1 = *(short *)(iVar2 + 0xee);
      if (sVar1 == 1) {
        FUN_0050caf8(10,0xffffffff,param_1);
      }
      else if (sVar1 == 2) {
        FUN_0050caf8(6,0xffffffff,param_1);
      }
      else if (sVar1 == 3) {
        FUN_0050caf8(8,0xffffffff,param_1);
      }
      puVar4 = &stack0xffffffe0;
      FUN_005cd7f0(puVar4,0);
      FUN_0058bdc6(1,param_3);
    }
    else if (iVar2 == 0x10) {
      puVar4 = &DAT_00000002;
      FUN_0058bdc6(2,param_3);
      FUN_005cd7f0(&stack0xffffffe0,0);
    }
    else if (iVar2 == 0x29) {
      puVar4 = &DAT_00000005;
      FUN_0058bdc6(5,param_3);
      FUN_005cd7f0(&stack0xffffffe0,0);
    }
    else if (iVar2 == 0x61) {
      puVar4 = &DAT_00000007;
      FUN_0058bdc6(7,param_3);
      FUN_005cd7f0(&stack0xffffffe0,0);
    }
    else if (iVar2 == 0xc4) {
      puVar4 = &stack0xffffffe0;
      FUN_005cd7f0(puVar4,0);
    }
    iVar2 = __vbaDerefAry1(DAT_00872558,param_1);
    if (*(int *)(iVar2 + 4) != 0x61) {
      if (iVar2 == 0) {
        if ((POPCOUNT(unaff_BL + extraout_CH) & 1U) != 0) {
          func_0x01ceee53();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Could not recover jumptable at 0x004f62c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(unaff_ESI + -0x39))();
        return;
      }
      if (*(int *)(iVar2 + 4) != 0xc4) {
        return;
      }
    }
    uVar3 = DAT_008728e0;
    str_867_lvl(DAT_008728e0);
    __vbaStrCat(uVar3,puVar4);
    __vbaStrMove();
    puVar4 = &stack0xffffffe4;
    iVar2 = __vbaDerefAry1(DAT_0086c0f8,param_3);
    FUN_005ca400((int)*(short *)(iVar2 + 0x156),puVar4);
    __vbaFreeStr();
  }
  return;
}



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



// ==== FUN_005f2583 @ 0x5f2583 (size=216) ====

void FUN_005f2583(void)

{
  short sVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 uVar3;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_00404cc0;
  uVar3 = 0x5f25bb;
  __vbaStrCopy();
  iVar2 = FUN_00477292();
  if (iVar2 == 2) {
    sVar1 = FUN_0062c9d9();
    if (sVar1 != 0) {
      rtcR8ValFromBstr();
      __vbaFpI4();
    }
  }
  else {
    str_908_SMBXFile();
    sVar1 = __vbaStrLike(uVar3);
    if (sVar1 != 0) {
      rtcRightCharBstr(unaff_EBX);
      __vbaStrMove();
      rtcR8ValFromBstr();
      __vbaFpI4();
      __vbaFreeStr();
    }
  }
  __vbaFreeStr();
  return;
}



// ==== FUN_00672cd3 @ 0x672cd3 (size=3044) ====
// DECOMPILATION FAILED: Exception while decompiling 00672cd3: process: timeout



// ==== FUN_0073f208 @ 0x73f208 (size=4155) ====

void FUN_0073f208(void)

{
  int unaff_EBP;
  
  (**(code **)(**(int **)(unaff_EBP + 8) + 0x990))
            (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
             *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14));
  __vbaFreeStr();
  *(undefined4 *)(unaff_EBP + -0xf8) = 0;
  __vbaAryUnlock(unaff_EBP + -200);
  FUN_00740516();
  return;
}



// ==== FUN_006448a6 @ 0x6448a6 (size=6371) ====
// DECOMPILATION FAILED: Exception while decompiling 006448a6: process: timeout



// ==== FUN_006483d7 @ 0x6483d7 (size=3096) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x006491f6) overlaps instruction at (ram,0x006491f5)
    */
/* WARNING: Removing unreachable block (ram,0x00648e9d) */
/* WARNING: Removing unreachable block (ram,0x00648ea3) */
/* WARNING: Removing unreachable block (ram,0x0064902a) */
/* WARNING: Removing unreachable block (ram,0x00649036) */
/* WARNING: Removing unreachable block (ram,0x00648e17) */
/* WARNING: Removing unreachable block (ram,0x00648e26) */
/* WARNING: Removing unreachable block (ram,0x00648e38) */
/* WARNING: Removing unreachable block (ram,0x00648e53) */
/* WARNING: Removing unreachable block (ram,0x00648e67) */
/* WARNING: Removing unreachable block (ram,0x00648e59) */
/* WARNING: Removing unreachable block (ram,0x00648e5f) */

void FUN_006483d7(undefined4 *param_1)

{
  short sVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int extraout_ECX;
  int unaff_EBX;
  undefined4 *puVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 in_stack_ffff0038;
  int iStack_128;
  int iStack_124;
  undefined4 ***pppuStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 **appuStack_108 [2];
  undefined4 uStack_100;
  undefined4 **appuStack_d8 [2];
  uint uStack_d0;
  undefined1 auStack_c8 [5];
  undefined4 **appuStack_c3 [2];
  undefined4 auStack_b8 [2];
  undefined4 uStack_b0;
  undefined4 **appuStack_a8 [4];
  undefined4 **appuStack_98 [2];
  undefined4 uStack_90;
  undefined4 **appuStack_88 [2];
  int iStack_80;
  undefined1 *puStack_78;
  undefined4 **appuStack_74 [3];
  undefined1 auStack_68 [4];
  undefined4 **ppuStack_64;
  undefined4 **ppuStack_60;
  undefined4 **ppuStack_5c;
  undefined1 auStack_58 [4];
  undefined4 ***pppuStack_54;
  undefined4 **ppuStack_50;
  undefined4 **ppuStack_4c;
  undefined4 ***pppuStack_48;
  undefined4 ***pppuStack_44;
  undefined4 ****ppppuStack_40;
  undefined1 *puStack_3c;
  undefined4 ***pppuStack_38;
  undefined4 ***pppuStack_34;
  undefined4 ***pppuStack_30;
  undefined4 ****ppppuVar17;
  undefined4 ***pppuVar18;
  undefined4 ****ppppuStack_20;
  undefined4 ****ppppuStack_1c;
  undefined4 ****ppppuStack_18;
  undefined4 ***pppuStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  ppppuStack_1c = (undefined4 ****)&DAT_0040c026;
  ppppuStack_20 = ExceptionList;
  ExceptionList = &ppppuStack_20;
  __vbaChkstk();
  ppppuStack_18 = (undefined4 ****)&stack0xffffffd4;
  pppuStack_14 = (undefined4 ***)&DAT_00405d58;
  uStack_10 = 0;
  uStack_c = 0;
  pppuStack_30 = (undefined4 ***)0x1;
  pppuStack_34 = (undefined4 ***)0x64841c;
  __vbaOnError();
  pppuStack_30 = (undefined4 ***)0x0;
  pppuStack_34 = (undefined4 ***)0x14;
  pppuStack_38 = (undefined4 ***)0x1;
  puStack_3c = (undefined1 *)0x8;
  ppppuStack_40 = &pppuStack_30;
  pppuStack_44 = (undefined4 ***)&DAT_00000004;
  pppuStack_48 = (undefined4 ***)&DAT_00000180;
  ppuStack_4c = (undefined4 ***)0x648434;
  __vbaRedim();
  pppuStack_30 = (undefined4 ***)0x22;
  pppuStack_34 = (undefined4 ***)0x64843e;
  rtcBstrFromAnsi();
  pppuStack_30 = (undefined4 ***)0x648448;
  pppuStack_30 = (undefined4 ***)__vbaStrMove();
  pppuStack_34 = (undefined4 ***)0x64844e;
  str_101_next();
  pppuStack_34 = (undefined4 ***)0x648453;
  __vbaStrCat();
  __vbaStrMove();
  pppuStack_30 = (undefined4 ***)0x22;
  pppuStack_34 = (undefined4 ***)0x648465;
  rtcBstrFromAnsi();
  pppuStack_30 = (undefined4 ***)0x64846f;
  pppuStack_30 = (undefined4 ***)__vbaStrMove();
  pppuStack_34 = (undefined4 ***)0x648475;
  __vbaStrCat();
  __vbaStrMove();
  pppuStack_30 = &ppuStack_50;
  pppuStack_34 = &ppuStack_4c;
  pppuStack_38 = (undefined4 ***)&DAT_00000003;
  puStack_3c = (undefined1 *)0x648492;
  __vbaFreeStrList();
  pppuStack_30 = (undefined4 ***)0x64849c;
  rtcBstrFromAnsi();
  __vbaStrMove();
  pppuStack_30 = (undefined4 ***)*param_1;
  pppuStack_34 = (undefined4 ****)0x6484b2;
  __vbaDerefAry1();
  pppuStack_30 = (undefined4 ***)0x6484b9;
  puStack_3c = (undefined1 *)FUN_005f2583();
  if (-1 < (int)puStack_3c) {
    pppuStack_30 = (undefined4 ****)0x6490a5;
    str_2608_Error();
    ppppuStack_20 = (undefined4 ****)0x6490ad;
    __vbaStrCopy();
    ppppuStack_18 = (undefined4 ****)0x6490b2;
    __vbaExitProc();
    ppppuStack_18 = (undefined4 ****)&DAT_0064916d;
    ppppuStack_1c = &pppuStack_30;
code_r0x00649155:
    ppppuStack_20 = (undefined4 ****)0x0;
    __vbaAryDestruct();
    ppppuStack_1c = (undefined4 ****)0x649164;
    __vbaFreeStr();
    ppppuStack_1c = (undefined4 ****)0x64916c;
    __vbaFreeStr();
    return;
  }
  puStack_3c = (undefined1 *)-(int)puStack_3c;
  pppuStack_30 = (undefined4 ***)0x6484d4;
  str_1599_SMBXFile();
  pppuStack_30 = (undefined4 ***)0x45;
  pppuStack_34 = (undefined4 ***)0x6484db;
  __vbaStrI4();
  pppuStack_30 = (undefined4 ***)0x6484e5;
  pppuStack_30 = (undefined4 ***)__vbaStrMove();
  pppuStack_34 = (undefined4 ***)0x6484eb;
  __vbaStrCat();
  __vbaStrMove();
  pppuStack_34 = (undefined4 ****)0x648501;
  __vbaDerefAry1();
  __vbaStrCopy();
  pppuStack_30 = (undefined4 ****)0x648519;
  __vbaFreeStrList();
  rtcBstrFromAnsi();
  __vbaStrMove();
  __vbaDerefAry1();
  __vbaStrCopy();
  ppppuStack_1c = (undefined4 ****)0x64854a;
  __vbaFreeStr();
  ppppuStack_1c = (undefined4 ****)0x0;
  ppppuVar6 = (undefined4 ****)&DAT_00000005;
LAB_0064857d:
  if (1 < (int)ppppuStack_1c) {
    if ((int)puStack_3c < 0x38) goto LAB_006489cf;
    iStack_118 = 2;
    iStack_114 = 1;
    ppppuStack_1c = (undefined4 ****)0x0;
    goto LAB_00648811;
  }
  ppppuStack_20 = (undefined4 ****)*param_1;
  ppppuStack_1c = ppppuVar6;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_1c = (undefined4 ****)*puVar4;
  ppppuStack_20 = (undefined4 ****)pppuStack_38;
  __vbaStrCat();
  ppppuStack_1c = (undefined4 ****)0x6485ad;
  __vbaStrMove();
  bVar12 = SCARRY4((int)ppppuVar6,1);
  ppppuStack_1c = (undefined4 ****)((int)ppppuVar6 + 1);
LAB_006485b4:
  if (!bVar12) {
    ppppuStack_20 = (undefined4 ****)*param_1;
    puVar4 = (undefined4 *)__vbaDerefAry1();
    ppppuStack_1c = (undefined4 ****)*puVar4;
    ppppuStack_20 = (undefined4 ****)0x6485cc;
    __vbaStrCat();
    ppppuStack_18 = (undefined4 ****)0x6485d6;
    __vbaStrMove();
    ppppuStack_18 = (undefined4 ****)pppuStack_30;
    ppppuStack_1c = &ppppuStack_40;
    ppppuStack_20 = (undefined4 ****)0x6485e2;
    __vbaAryLock();
    ppppuStack_18 = (undefined4 ****)&ppuStack_50;
    ppppuStack_1c = (undefined4 ****)0x6485c8;
    ppppuStack_20 = ppppuStack_40;
    ppppuStack_1c = (undefined4 ****)__vbaDerefAry1();
    ppppuStack_20 = (undefined4 ****)0x648601;
    FUN_00628859();
    ppppuStack_18 = &ppppuStack_40;
    ppppuStack_1c = (undefined4 ****)0x64860a;
    __vbaAryUnlock();
    ppppuStack_18 = (undefined4 ****)&ppuStack_50;
    ppppuStack_1c = (undefined4 ****)&ppuStack_4c;
    ppppuStack_20 = (undefined4 ****)&DAT_00000002;
    __vbaFreeStrList();
    if ((int)puStack_3c < 0x38) {
      uStack_90 = 1;
      appuStack_98[0] = (undefined4 ***)0x2;
      iStack_80 = -1;
      appuStack_88[0] = (undefined4 ***)0x2;
      ppppuStack_1c = (undefined4 ****)((int)ppppuVar6 + 2);
      bVar14 = true;
      if (SCARRY4((int)ppppuVar6,2)) goto LAB_00648a8b;
      ppppuStack_20 = (undefined4 ****)0x6486cc;
      ppppuStack_18 = ppppuStack_1c;
      ppppuStack_1c = (undefined4 ****)*param_1;
      puVar4 = (undefined4 *)__vbaDerefAry1();
      ppppuStack_18 = (undefined4 ****)*puVar4;
      ppppuStack_1c = (undefined4 ****)0x6486d3;
      iVar7 = __vbaI4Str();
      uStack_d0 = CONCAT22(uStack_d0._2_2_,-(ushort)(iVar7 == 1));
      appuStack_d8[0] = (undefined4 ***)0xb;
      ppppuStack_18 = (undefined4 ****)appuStack_98;
      ppppuStack_1c = (undefined4 ****)appuStack_88;
      ppppuStack_20 = (undefined4 ****)appuStack_d8;
      rtcImmediateIf();
      bVar12 = SCARRY4((int)ppppuVar6,3);
      ppppuStack_1c = (undefined4 ****)((int)ppppuVar6 + 3);
      goto LAB_00648713;
    }
    ppppuStack_18 = (undefined4 ****)*param_1;
    ppppuStack_1c = &pppuStack_44;
    ppppuStack_20 = (undefined4 ****)0x648630;
    __vbaAryLock();
    ppppuStack_18 = (undefined4 ****)pppuStack_30;
    ppppuStack_1c = &ppppuStack_40;
    ppppuStack_20 = (undefined4 ****)0x64863c;
    __vbaAryLock();
    bVar12 = SCARRY4((int)ppppuVar6,2);
    ppppuStack_1c = (undefined4 ****)((int)ppppuVar6 + 2);
LAB_00648642:
    if (!bVar12) {
      ppppuStack_20 = (undefined4 ****)pppuStack_44;
      ppppuStack_1c = (undefined4 ****)__vbaDerefAry1();
      ppppuStack_20 = (undefined4 ****)0x648654;
      ppppuStack_20 = (undefined4 ****)__vbaDerefAry1();
      pppuVar18 = (undefined4 ***)0x64866d;
      FUN_00628859();
      ppppuStack_1c = &ppppuStack_40;
      ppppuStack_20 = (undefined4 ****)0x648676;
      __vbaAryUnlock();
      ppppuStack_1c = &pppuStack_44;
      ppppuStack_20 = (undefined4 ****)0x64867f;
      __vbaAryUnlock();
      ppppuStack_1c = (undefined4 ****)((int)ppppuVar6 + 3);
      bVar12 = true;
      ppppuVar17 = ppppuStack_1c;
      if (!SCARRY4((int)ppppuVar6,3)) {
LAB_0064856b:
        ppppuStack_1c = (undefined4 ****)((int)pppuVar18 + 1);
        bVar12 = true;
        ppppuVar6 = ppppuVar17;
        if (SCARRY4((int)pppuVar18,1)) {
LAB_00648c6e:
          bVar13 = true;
          if (bVar12) goto LAB_00648959;
          goto LAB_00648c77;
        }
        goto LAB_0064857d;
      }
LAB_00648ca7:
      if (!bVar12) {
LAB_00648d13:
        ppppuStack_1c = (undefined4 ****)*param_1;
        ppppuStack_20 = (undefined4 ****)0x648d1d;
        FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_00648642;
    }
    goto LAB_006485b4;
  }
  ppppuStack_1c = (undefined4 ****)FUN_00649186;
  __vbaErrorOverflow();
  ppppuStack_18 = (undefined4 ****)0xa8;
  ppppuStack_1c = (undefined4 ****)0x24cc35;
  ppppuStack_20 = (undefined4 ****)0x1e;
  FUN_004772f5();
  iVar7 = func_0x00746295();
  if (iVar7 == 0) {
    iVar7 = (*pcRamffffff8d)();
    iVar7 = (**(code **)(iVar7 + -0x73))();
    iVar7 = (**(code **)(iVar7 + -0x73))();
    ppppuStack_20 = (undefined4 ****)0x649147;
    (**(code **)(iVar7 + 0x6a))();
    *(int *)(unaff_EBX + -0x723ce73c) = *(int *)(unaff_EBX + -0x723ce73c) + 1;
    goto code_r0x00649155;
  }
  iVar7 = FUN_005c1f17();
  if (iVar7 == 0) {
    FUN_006755cc();
    ppppuVar6 = ppppuStack_1c;
    if (extraout_ECX != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uStack_8 = 0x6491bc;
    uVar5 = func_0xe4aa1f0c();
    in_stack_ffff0038 = **(undefined4 **)((int)ppppuVar6 + 0xd);
    sVar1 = FUN_005f627d(in_stack_ffff0038,uVar5);
    if (sVar1 != 0) goto code_r0x006491d2;
  }
  else {
    puVar10 = (undefined4 *)&stack0xfffffffd;
    puStack_78 = &stack0xffffffdc;
    puVar4 = (undefined4 *)&stack0xffffffdc;
    ppppuVar6 = (undefined4 ****)&stack0xffffffdc;
    cVar11 = '\x14';
    do {
      puVar10 = puVar10 + -1;
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar10;
      cVar11 = cVar11 + -1;
    } while ('\0' < cVar11);
    in(0x8d);
code_r0x006491d2:
    str_888_unnamed();
    *(undefined4 *)((int)ppppuVar6 + -0x7f) = in_stack_ffff0038;
    *(undefined4 *)((int)ppppuVar6 + -0x87) = 8;
    __vbaVarDup();
    rtcSplit((int)ppppuVar6 + -0x47,*(undefined4 *)((int)ppppuVar6 + -0x1b),(int)ppppuVar6 + -0x37,
             0xffffffff,0);
    uVar5 = __vbaAryVar(0x2008,(int)ppppuVar6 + -0x47);
    *(undefined4 *)((int)ppppuVar6 + -0xab) = uVar5;
    __vbaAryCopy(*(undefined4 *)((int)ppppuVar6 + 9),(int)ppppuVar6 + -0xab);
    __vbaFreeVarList(2,(int)ppppuVar6 + -0x37,(int)ppppuVar6 + -0x47);
    puVar4 = (undefined4 *)__vbaDerefAry1(**(undefined4 **)((int)ppppuVar6 + 9),0);
    uVar5 = *puVar4;
    uVar8 = FUN_005f2583(uVar5);
    *(undefined4 *)((int)ppppuVar6 + -0x13) = uVar8;
    if ((0 < *(int *)((int)ppppuVar6 + -0x13)) && (*(int *)((int)ppppuVar6 + -0x13) < 0x46)) {
      rtcBstrFromAnsi(0x7c);
      __vbaStrMove();
      *(undefined4 *)((int)ppppuVar6 + -0x7f) = 0;
      *(undefined4 *)((int)ppppuVar6 + -0x87) = 2;
      *(undefined4 *)((int)ppppuVar6 + -0xb7) = *(undefined4 *)((int)ppppuVar6 + -0x27);
      *(undefined4 *)((int)ppppuVar6 + -0x27) = 0;
      *(undefined4 *)((int)ppppuVar6 + -0x2f) = *(undefined4 *)((int)ppppuVar6 + -0xb7);
      *(undefined4 *)((int)ppppuVar6 + -0x37) = 8;
      uVar16 = 0;
      uVar8 = 0xffffffff;
      iVar7 = (int)ppppuVar6 + -0x37;
      puVar4 = (undefined4 *)__vbaDerefAry1(**(undefined4 **)((int)ppppuVar6 + 9),1);
      rtcSplit((int)ppppuVar6 + -0x47,*puVar4,iVar7,uVar8,uVar16);
      *(undefined4 *)((int)ppppuVar6 + -0x9f) = 0;
      *(undefined4 *)((int)ppppuVar6 + -0xa7) = 0x8002;
      uVar16 = 0x6492db;
      FUN_00477271();
      uVar9 = __vbaVarIndexLoad((int)ppppuVar6 + -0x57,(int)ppppuVar6 + -0x47,1);
      uVar9 = __vbaLenVar((int)ppppuVar6 + -0x67,uVar9);
      uVar2 = __vbaVarTstEq((int)ppppuVar6 + -0xa7,uVar9);
      *(undefined2 *)((int)ppppuVar6 + -0xaf) = uVar2;
      __vbaFreeStr();
      __vbaFreeVarList(3,(int)ppppuVar6 + -0x37,(int)ppppuVar6 + -0x47,(int)ppppuVar6 + -0x57);
      if (*(short *)((int)ppppuVar6 + -0xaf) != 0) {
        *(undefined4 *)((int)ppppuVar6 + -0x2f) = 0x30;
        *(undefined4 *)((int)ppppuVar6 + -0x37) = 2;
        rtcStringBstr(DAT_0086ce34,(int)ppppuVar6 + -0x37);
        __vbaStrMove();
        __vbaAryLock((int)ppppuVar6 + -0x23,**(undefined4 **)((int)ppppuVar6 + 9));
        iVar15 = (int)ppppuVar6 + -0x27;
        uVar9 = __vbaDerefAry1(*(undefined4 *)((int)ppppuVar6 + -0x23),8);
        FUN_00628859(uVar9,iVar15);
        __vbaAryUnlock((int)ppppuVar6 + -0x23);
        __vbaFreeStr();
        __vbaFreeVar(iVar7);
        *(undefined4 *)((int)ppppuVar6 + -0x13) = DAT_0086ce38;
        while (0 < *(int *)((int)ppppuVar6 + -0x13)) {
          *(undefined4 *)((int)ppppuVar6 + -0x2f) = 1;
          *(undefined4 *)((int)ppppuVar6 + -0x37) = 2;
          iVar7 = (int)ppppuVar6 + -0x37;
          uVar9 = *(undefined4 *)((int)ppppuVar6 + -0x13);
          puVar4 = (undefined4 *)__vbaDerefAry1(**(undefined4 **)((int)ppppuVar6 + 9),8);
          rtcMidCharBstr(*puVar4,uVar9,iVar7);
          uVar9 = __vbaStrMove();
          uVar2 = __vbaBoolStr(uVar9);
          iVar7 = __vbaDerefAry1(DAT_0086ce24,*(undefined4 *)((int)ppppuVar6 + -0x13));
          *(undefined2 *)(iVar7 + 0xde) = uVar2;
          __vbaFreeStr();
          __vbaFreeVar(uVar8);
          uVar8 = *(undefined4 *)((int)ppppuVar6 + -0x13);
          iVar7 = __vbaDerefAry1(DAT_0086ce58,uVar8);
          *(undefined4 *)((int)ppppuVar6 + -0x13) = *(undefined4 *)(iVar7 + 4);
        }
        *(undefined4 *)((int)ppppuVar6 + -0x2f) = 0x30;
        *(undefined4 *)((int)ppppuVar6 + -0x37) = 2;
        rtcStringBstr(DAT_0086cce4,(int)ppppuVar6 + -0x37);
        __vbaStrMove();
        __vbaAryLock((int)ppppuVar6 + -0x23,**(undefined4 **)((int)ppppuVar6 + 9));
        iVar7 = (int)ppppuVar6 + -0x27;
        uVar9 = __vbaDerefAry1(*(undefined4 *)((int)ppppuVar6 + -0x23),9);
        FUN_00628859(uVar9,iVar7);
        __vbaAryUnlock((int)ppppuVar6 + -0x23);
        __vbaFreeStr();
        __vbaFreeVar(uVar8);
        *(undefined4 *)((int)ppppuVar6 + -0x13) = DAT_0086cce8;
        while (0 < *(int *)((int)ppppuVar6 + -0x13)) {
          *(undefined4 *)((int)ppppuVar6 + -0x2f) = 1;
          *(undefined4 *)((int)ppppuVar6 + -0x37) = 2;
          iVar7 = (int)ppppuVar6 + -0x37;
          uVar8 = *(undefined4 *)((int)ppppuVar6 + -0x13);
          puVar4 = (undefined4 *)__vbaDerefAry1(**(undefined4 **)((int)ppppuVar6 + 9),9);
          rtcMidCharBstr(*puVar4,uVar8,iVar7);
          uVar8 = __vbaStrMove();
          uVar2 = __vbaBoolStr(uVar8);
          iVar7 = __vbaDerefAry1(DAT_0086ccd4,*(undefined4 *)((int)ppppuVar6 + -0x13));
          *(undefined2 *)(iVar7 + 0x30) = uVar2;
          __vbaFreeStr();
          __vbaFreeVar(uVar16);
          uVar16 = *(undefined4 *)((int)ppppuVar6 + -0x13);
          iVar7 = __vbaDerefAry1(DAT_0086cd08,uVar16);
          *(undefined4 *)((int)ppppuVar6 + -0x13) = *(undefined4 *)(iVar7 + 4);
        }
        *(undefined4 *)((int)ppppuVar6 + -0x2f) = 0x30;
        *(undefined4 *)((int)ppppuVar6 + -0x37) = 2;
        rtcStringBstr(DAT_0086cb94,(int)ppppuVar6 + -0x37);
        __vbaStrMove();
        __vbaAryLock((int)ppppuVar6 + -0x23,**(undefined4 **)((int)ppppuVar6 + 9));
        iVar7 = (int)ppppuVar6 + -0x27;
        uVar8 = __vbaDerefAry1(*(undefined4 *)((int)ppppuVar6 + -0x23),10);
        FUN_00628859(uVar8,iVar7);
        __vbaAryUnlock((int)ppppuVar6 + -0x23);
        __vbaFreeStr();
        __vbaFreeVar(uVar16);
        *(undefined4 *)((int)ppppuVar6 + -0x13) = DAT_0086cb98;
        while (0 < *(int *)((int)ppppuVar6 + -0x13)) {
          *(undefined4 *)((int)ppppuVar6 + -0x2f) = 1;
          *(undefined4 *)((int)ppppuVar6 + -0x37) = 2;
          iVar7 = (int)ppppuVar6 + -0x37;
          uVar8 = *(undefined4 *)((int)ppppuVar6 + -0x13);
          puVar4 = (undefined4 *)__vbaDerefAry1(**(undefined4 **)((int)ppppuVar6 + 9),10);
          rtcMidCharBstr(*puVar4,uVar8,iVar7);
          uVar8 = __vbaStrMove();
          uVar3 = __vbaBoolStr(uVar8);
          iVar7 = __vbaDerefAry1(DAT_0086cb84,*(undefined4 *)((int)ppppuVar6 + -0x13));
          *(ushort *)(iVar7 + 0x30) = ~uVar3;
          __vbaFreeStr();
          __vbaFreeVar(uVar5);
          uVar5 = *(undefined4 *)((int)ppppuVar6 + -0x13);
          iVar7 = __vbaDerefAry1(DAT_0086cbb8,uVar5);
          *(undefined4 *)((int)ppppuVar6 + -0x13) = *(undefined4 *)(iVar7 + 4);
        }
        *(undefined2 *)((int)ppppuVar6 + -0x1f) = 0xffff;
      }
    }
  }
  __vbaFreeStr(&DAT_0064963d);
  __vbaFreeStr();
  return;
LAB_00648959:
  while (bVar14 = true, !bVar13) {
    ppppuStack_20 = (undefined4 ****)pppuStack_30;
    __vbaDerefAry1();
    ppppuStack_1c = (undefined4 ****)0x648971;
    __vbaStrCopy();
    pppuStack_14 = &pppuStack_54;
    ppppuStack_18 = (undefined4 ****)&ppuStack_50;
    ppppuStack_1c = (undefined4 ****)&ppuStack_4c;
    ppppuStack_20 = (undefined4 ****)0x3;
    __vbaFreeStrList();
    pppuStack_14 = (undefined4 ***)auStack_c8;
    ppppuStack_18 = (undefined4 ****)appuStack_a8;
    ppppuStack_1c = (undefined4 ****)auStack_b8;
    ppppuStack_20 = (undefined4 ****)appuStack_98;
    pppuStack_30 = (undefined4 ****)0x6489b8;
    __vbaFreeVarList();
    ppppuVar6 = (undefined4 ****)&DAT_0000000b;
    ppppuStack_1c = (undefined4 ****)((int)appuStack_88 + iStack_114);
    bVar12 = true;
    if (SCARRY4((int)appuStack_88,iStack_114)) goto LAB_00648642;
LAB_00648811:
    if (iStack_118 < (int)ppppuStack_1c) goto LAB_006489cf;
    ppppuStack_20 = (undefined4 ****)*param_1;
    ppppuStack_1c = ppppuVar6;
    puVar4 = (undefined4 *)__vbaDerefAry1();
    ppppuStack_1c = (undefined4 ****)*puVar4;
    ppppuStack_20 = (undefined4 ****)pppuStack_38;
    __vbaStrCat();
    ppppuStack_1c = (undefined4 ****)0x648841;
    uVar5 = __vbaStrMove();
    ppppuStack_1c = ppppuVar6 + 1;
    bVar12 = true;
    if (SCARRY4((int)ppppuVar6,4)) goto LAB_00648c6e;
    ppppuStack_20 = ppppuStack_1c;
    ppppuStack_1c = (undefined4 ****)uVar5;
    puVar4 = (undefined4 *)__vbaDerefAry1();
    ppppuStack_20 = (undefined4 ****)*puVar4;
    __vbaStrCat();
    ppppuStack_1c = (undefined4 ****)0x64886a;
    ppppuStack_1c = (undefined4 ****)__vbaStrMove();
    ppppuStack_20 = (undefined4 ****)pppuStack_38;
    uStack_b0 = __vbaStrCat();
    auStack_b8[0] = 8;
    uStack_90 = 0;
    appuStack_98[0] = (undefined4 ***)0x2;
    bVar13 = SCARRY4((int)ppppuVar6,3);
    ppppuStack_1c = (undefined4 ****)((int)ppppuVar6 + 3);
    while( true ) {
      bVar14 = true;
      if (bVar13) goto LAB_00648a8b;
      ppppuStack_20 = (undefined4 ****)*param_1;
      puVar4 = (undefined4 *)__vbaDerefAry1();
      ppppuStack_1c = (undefined4 ****)*puVar4;
      ppppuStack_20 = (undefined4 ****)0x6488b2;
      iStack_80 = __vbaI4Str();
      iStack_80 = -iStack_80;
      appuStack_88[0] = (undefined4 ***)0x3;
      bVar12 = SCARRY4((int)ppppuVar6,2);
      ppppuStack_1c = (undefined4 ****)((int)ppppuVar6 + 2);
      if (!bVar12) break;
LAB_00648713:
      bVar13 = true;
      if (!bVar12) {
        ppppuStack_20 = (undefined4 ****)*param_1;
        puVar4 = (undefined4 *)__vbaDerefAry1();
        ppppuStack_1c = (undefined4 ****)*puVar4;
        ppppuStack_20 = (undefined4 ****)0x64872b;
        uStack_100 = __vbaI4Str();
        appuStack_108[0] = (undefined4 ***)0x3;
        ppppuStack_1c = (undefined4 ****)appuStack_a8;
        ppppuStack_20 = (undefined4 ****)appuStack_108;
        ppppuStack_1c = (undefined4 ****)__vbaVarMul();
        ppppuStack_20 = (undefined4 ****)0x64875b;
        __vbaStrErrVarCopy();
        ppppuStack_1c = (undefined4 ****)0x648765;
        __vbaStrMove();
        ppppuStack_1c = (undefined4 ****)pppuStack_30;
        ppppuStack_20 = &ppppuStack_40;
        __vbaAryLock();
        ppppuStack_18 = (undefined4 ****)&ppuStack_4c;
        ppppuStack_20 = (undefined4 ****)0x648774;
        ppppuStack_20 = (undefined4 ****)__vbaDerefAry1();
        FUN_00628859();
        ppppuStack_1c = &ppppuStack_40;
        ppppuStack_20 = (undefined4 ****)0x648799;
        __vbaAryUnlock();
        ppppuStack_1c = (undefined4 ****)0x6487a1;
        __vbaFreeStr();
        ppppuStack_1c = (undefined4 ****)appuStack_a8;
        ppppuStack_20 = (undefined4 ****)appuStack_98;
        pppuVar18 = appuStack_88;
        pppuStack_30 = (undefined4 ****)0x6487c4;
        __vbaFreeVarList();
        ppppuVar17 = (undefined4 ****)&DAT_00000009;
        goto LAB_0064856b;
      }
    }
    ppppuStack_20 = (undefined4 ****)*param_1;
    puVar4 = (undefined4 *)__vbaDerefAry1();
    ppppuStack_1c = (undefined4 ****)*puVar4;
    ppppuStack_20 = (undefined4 ****)0x6488df;
    __vbaI4Str();
    uStack_d0 = uStack_d0 & 0xffff0000;
    appuStack_d8[0] = (undefined4 ***)0xb;
    ppppuStack_1c = (undefined4 ****)appuStack_98;
    ppppuStack_20 = (undefined4 ****)appuStack_88;
    ppppuVar6 = (undefined4 ****)0x648927;
    rtcImmediateIf();
    ppppuStack_1c = (undefined4 ****)auStack_b8;
    ppppuStack_20 = (undefined4 ****)appuStack_a8;
    ppppuStack_1c = (undefined4 ****)__vbaVarCat();
    ppppuStack_20 = (undefined4 ****)0x648947;
    __vbaStrVarMove();
    ppppuStack_1c = (undefined4 ****)0x648951;
    __vbaStrMove();
    ppppuStack_1c = (undefined4 ****)appuStack_c3;
    bVar13 = SCARRY4((int)auStack_c8,5);
  }
LAB_00648a8b:
  bVar12 = true;
  if (bVar14) goto LAB_006485b4;
  ppppuStack_20 = (undefined4 ****)*param_1;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_1c = (undefined4 ****)*puVar4;
  ppppuStack_20 = (undefined4 ****)0x648aa3;
  __vbaBoolStr();
  ppppuStack_1c = (undefined4 ****)0x648aaa;
  ppppuStack_1c = (undefined4 ****)__vbaI2Abs();
  ppppuStack_20 = (undefined4 ****)0x648ab0;
  __vbaStrI2();
  ppppuStack_1c = (undefined4 ****)0x648aba;
  ppppuStack_1c = (undefined4 ****)__vbaStrMove();
  ppppuStack_20 = (undefined4 ****)0x648ac0;
  __vbaStrCat();
  ppppuStack_18 = (undefined4 ****)0x648aca;
  ppppuStack_18 = (undefined4 ****)__vbaStrMove();
  ppppuStack_1c = (undefined4 ****)pppuStack_38;
  ppppuStack_20 = (undefined4 ****)0x648ad3;
  __vbaStrCat();
  ppppuStack_18 = (undefined4 ****)0x648add;
  ppppuStack_18 = (undefined4 ****)__vbaStrMove();
  ppppuStack_20 = (undefined4 ****)*param_1;
  ppppuStack_1c = ppppuVar6;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_1c = (undefined4 ****)*puVar4;
  ppppuStack_20 = (undefined4 ****)0x648af2;
  __vbaStrCat();
  ppppuStack_18 = (undefined4 ****)0x648afc;
  ppppuStack_18 = (undefined4 ****)__vbaStrMove();
  ppppuStack_1c = (undefined4 ****)0x648b02;
  str_278_0();
  __vbaStrCat();
  __vbaStrMove();
  __vbaDerefAry1();
  __vbaStrCopy();
  ppppuStack_1c = (undefined4 ****)&puStack_78;
  ppppuStack_20 = (undefined4 ****)appuStack_74;
  ppppuVar6 = (undefined4 ****)auStack_68;
  pppuStack_30 = &ppuStack_64;
  pppuStack_34 = &ppuStack_60;
  pppuStack_38 = &ppuStack_5c;
  puStack_3c = auStack_58;
  ppppuStack_40 = &pppuStack_54;
  pppuStack_44 = &ppuStack_50;
  pppuStack_48 = &ppuStack_4c;
  ppuStack_4c = (undefined4 ***)0xc;
  ppuStack_50 = (undefined4 ***)0x648b5d;
  __vbaFreeStrList();
  bVar14 = SCARRY4((int)ppppuVar6,2);
  ppppuStack_1c = (undefined4 ****)(auStack_68 + 2);
  if (!bVar14) {
    ppppuStack_1c = (undefined4 ****)*param_1;
    ppppuStack_20 = (undefined4 ****)0x648b79;
    FUN_00477387();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while( true ) {
    bVar12 = true;
    if (bVar14) goto LAB_00648642;
    cVar11 = ppppuStack_1c < pppuStack_120;
    if ((int)pppuStack_120 < (int)ppppuStack_1c) goto LAB_00648c41;
    ppppuStack_20 = (undefined4 ****)*param_1;
    puVar4 = (undefined4 *)__vbaDerefAry1();
    ppppuStack_1c = (undefined4 ****)*puVar4;
    ppppuStack_20 = (undefined4 ****)pppuStack_34;
    iVar7 = __vbaStrCmp();
    if (iVar7 == 0) break;
    ppppuStack_1c = (undefined4 ****)0x648bcb;
    ppppuStack_20 = (undefined4 ****)*param_1;
    puVar4 = (undefined4 *)__vbaDerefAry1();
    ppppuStack_1c = (undefined4 ****)*puVar4;
    ppppuStack_20 = (undefined4 ****)0x648bf4;
    __vbaBoolStr();
    ppppuStack_1c = (undefined4 ****)0x648bfb;
    ppppuStack_1c = (undefined4 ****)__vbaI2Abs();
    ppppuStack_20 = (undefined4 ****)0x648c01;
    __vbaStrI2();
    ppppuStack_1c = (undefined4 ****)0x648c0b;
    __vbaStrMove();
    ppppuStack_1c = (undefined4 ****)pppuStack_30;
    ppppuStack_20 = &ppppuStack_40;
    __vbaAryLock();
    ppppuStack_1c = (undefined4 ****)&ppuStack_4c;
    ppppuStack_20 = (undefined4 ****)0x8;
    ppppuStack_20 = (undefined4 ****)__vbaDerefAry1();
    FUN_00628859();
    ppppuStack_1c = &ppppuStack_40;
    ppppuStack_20 = (undefined4 ****)0x648c34;
    __vbaAryUnlock();
    ppppuStack_1c = (undefined4 ****)0x648c3c;
    __vbaFreeStr();
    bVar14 = SCARRY4(iStack_11c,0x648c2b);
    ppppuStack_1c = (undefined4 ****)(iStack_11c + 0x648c2b);
  }
  cVar11 = false;
  ppppuVar6 = (undefined4 ****)0x648bcc;
LAB_00648c41:
  ppppuStack_1c = (undefined4 ****)*param_1;
  ppppuStack_20 = (undefined4 ****)0x648c4b;
  uVar5 = FUN_00477387();
  iStack_128 = CONCAT31((int3)((uint)uVar5 >> 8),((char)uVar5 + -0x5e) - cVar11);
  iStack_124 = 1;
  ppppuStack_1c = ppppuVar6;
LAB_00648c77:
  if (iStack_128 < (int)ppppuStack_1c) goto LAB_00648d13;
  ppppuStack_20 = (undefined4 ****)*param_1;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_1c = (undefined4 ****)*puVar4;
  ppppuStack_20 = (undefined4 ****)pppuStack_34;
  iVar7 = __vbaStrCmp();
  if (iVar7 == 0) {
    bVar12 = false;
    ppppuStack_1c = (undefined4 ****)0x648c9e;
    goto LAB_00648ca7;
  }
  ppppuStack_1c = (undefined4 ****)0x648c9d;
  ppppuStack_20 = (undefined4 ****)*param_1;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_1c = (undefined4 ****)*puVar4;
  ppppuStack_20 = (undefined4 ****)0x648cc6;
  __vbaBoolStr();
  ppppuStack_1c = (undefined4 ****)0x648ccd;
  ppppuStack_1c = (undefined4 ****)__vbaI2Abs();
  ppppuStack_20 = (undefined4 ****)0x648cd3;
  __vbaStrI2();
  ppppuStack_1c = (undefined4 ****)0x648cdd;
  __vbaStrMove();
  ppppuStack_1c = (undefined4 ****)pppuStack_30;
  ppppuStack_20 = &ppppuStack_40;
  __vbaAryLock();
  ppppuStack_1c = (undefined4 ****)&ppuStack_4c;
  ppppuStack_20 = (undefined4 ****)0x9;
  ppppuStack_20 = (undefined4 ****)__vbaDerefAry1();
  FUN_00628859();
  ppppuStack_1c = &ppppuStack_40;
  ppppuStack_20 = (undefined4 ****)0x648d06;
  __vbaAryUnlock();
  ppppuStack_1c = (undefined4 ****)0x648d0e;
  __vbaFreeStr();
  bVar12 = SCARRY4(iStack_124,0x648cfd);
  ppppuStack_1c = (undefined4 ****)(iStack_124 + 0x648cfd);
  goto LAB_00648c6e;
LAB_006489cf:
  ppppuStack_1c = (undefined4 ****)0x1;
  ppppuStack_20 = (undefined4 ****)*param_1;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_1c = (undefined4 ****)*puVar4;
  ppppuStack_20 = (undefined4 ****)pppuStack_38;
  __vbaStrCat();
  ppppuStack_1c = (undefined4 ****)0x6489ef;
  ppppuStack_1c = (undefined4 ****)__vbaStrMove();
  ppppuStack_20 = (undefined4 ****)0x2;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_20 = (undefined4 ****)*puVar4;
  __vbaStrCat();
  ppppuStack_1c = (undefined4 ****)0x648a0d;
  ppppuStack_1c = (undefined4 ****)__vbaStrMove();
  ppppuStack_20 = (undefined4 ****)pppuStack_38;
  __vbaStrCat();
  ppppuStack_1c = (undefined4 ****)0x648a20;
  ppppuStack_1c = (undefined4 ****)__vbaStrMove();
  ppppuStack_20 = (undefined4 ****)0x3;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_20 = (undefined4 ****)*puVar4;
  __vbaStrCat();
  ppppuStack_1c = (undefined4 ****)0x648a3e;
  ppppuStack_1c = (undefined4 ****)__vbaStrMove();
  ppppuStack_20 = (undefined4 ****)pppuStack_38;
  __vbaStrCat();
  ppppuStack_1c = (undefined4 ****)0x648a51;
  ppppuStack_1c = (undefined4 ****)__vbaStrMove();
  ppppuStack_20 = (undefined4 ****)0x4;
  puVar4 = (undefined4 *)__vbaDerefAry1();
  ppppuStack_20 = (undefined4 ****)*puVar4;
  __vbaStrCat();
  ppppuStack_1c = (undefined4 ****)0x648a6f;
  ppppuStack_1c = (undefined4 ****)__vbaStrMove();
  ppppuStack_20 = (undefined4 ****)0x648a75;
  str_879_0_0();
  ppppuStack_20 = (undefined4 ****)0x648a7a;
  __vbaStrCat();
  ppppuStack_18 = (undefined4 ****)0x648a84;
  ppppuStack_18 = (undefined4 ****)__vbaStrMove();
  bVar14 = SCARRY4((int)ppppuVar6,1);
  ppppuStack_1c = (undefined4 ****)((int)ppppuVar6 + 1);
  goto LAB_00648a8b;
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



// ==== FUN_006a8718 @ 0x6a8718 (size=1191) ====

/* WARNING: Instruction at (ram,0x006a8b69) overlaps instruction at (ram,0x006a8b67)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x006a8982) */
/* WARNING: Removing unreachable block (ram,0x006a8af6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

code ******* FUN_006a8718(int param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  short sVar4;
  undefined4 *puVar5;
  code *******pppppppcVar6;
  int iVar7;
  undefined4 uVar8;
  code ****ppppcVar9;
  byte *extraout_ECX;
  code *******unaff_EBX;
  undefined1 *puVar10;
  byte *unaff_EDI;
  undefined8 uVar11;
  code *****pppppcStack_8f;
  code *****apppppcStack_8b [5];
  undefined1 auStack_77 [16];
  undefined1 auStack_67 [31];
  undefined4 uStack_48;
  undefined4 uStack_44;
  code ******ppppppcStack_40;
  code ******ppppppcStack_3c;
  code *******pppppppcStack_38;
  code *******pppppppcStack_34;
  code *******pppppppcStack_30;
  code *******pppppppcStack_2c;
  code *******pppppppcStack_28;
  code *******pppppppcStack_24;
  undefined3 uVar12;
  void *pvStack_14;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  puVar10 = &stack0xfffffffc;
  puStack_10 = &DAT_0040c026;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  __vbaChkstk();
  puStack_c = &stack0xffffffe0;
  puStack_8 = &DAT_004073c0;
  pppppppcVar6 = unaff_EBX;
  puVar2 = &stack0xffffffe0;
  if ((*DAT_0086c6f0 == 0) && (puVar2 = &stack0xffffffe0, 0 < param_1)) {
    *DAT_0086c6f0 = -1;
    DAT_0086c528 = 0xffffffff;
    pppppppcStack_24 = (code *******)0x0;
    pppppppcStack_28 = (code *******)0x3;
    pppppppcStack_2c = (code *******)0x1;
    pppppppcStack_30 = (code *******)&DAT_00420838;
    pppppppcStack_34 = (code *******)&DAT_0086c63c;
    pppppppcStack_38 = (code *******)0x3c;
    ppppppcStack_3c = (code ******)0x0;
    ppppppcStack_40 = (code ******)0x6a8788;
    __vbaRedim();
    pppppppcStack_24 = (code *******)0x100000;
    pppppppcStack_28 = (code *******)&DAT_0086c620;
    pppppppcStack_2c = (code *******)0x6a879a;
    FUN_00632446();
    pppppppcStack_2c = (code *******)DAT_0086c628;
    pppppppcStack_30 = (code *******)DAT_0086c624;
    pppppppcStack_34 = (code *******)0x6a87ab;
    FUN_0064bd2c();
    pppppppcStack_2c = (code *******)DAT_0086c628;
    pppppppcStack_30 = (code *******)DAT_0086c624;
    pppppppcStack_34 = (code *******)0x0;
    pppppppcStack_38 = (code *******)0x6a87be;
    FUN_00653441();
    pppppppcStack_2c = (code *******)0x6a87c3;
    sVar4 = FUN_0069dbae();
    if (sVar4 != 0) {
      pppppppcStack_2c = (code *******)DAT_0086c63c;
      pppppppcStack_30 = (code *******)&stack0xffffffe0;
      pppppppcStack_34 = (code *******)0x6a87d9;
      __vbaAryLock();
      pppppppcStack_2c = (code *******)0x0;
      pppppppcStack_34 = (code *******)0x6a87e3;
      pppppppcStack_2c = (code *******)__vbaDerefAry1();
      pppppppcStack_30 = (code *******)0x6a87e9;
      FUN_0069f40b();
      pppppppcStack_30 = (code *******)&stack0xffffffe0;
      pppppppcStack_34 = (code *******)0x6a87f2;
      __vbaAryUnlock();
    }
    pppppppcStack_30 = (code *******)0x6a87f7;
    sVar4 = FUN_0069e7f0();
    if (sVar4 != 0) {
      pppppppcStack_30 = (code *******)DAT_0086c63c;
      pppppppcStack_34 = (code *******)&stack0xffffffe0;
      pppppppcStack_38 = (code *******)0x6a880d;
      __vbaAryLock();
      pppppppcStack_30 = (code *******)0x1;
      pppppppcStack_38 = (code *******)0x6a8817;
      pppppppcStack_30 = (code *******)__vbaDerefAry1();
      pppppppcStack_34 = (code *******)0x6a881d;
      FUN_0069f40b();
      pppppppcStack_34 = (code *******)&stack0xffffffe0;
      pppppppcStack_38 = (code *******)0x6a8826;
      __vbaAryUnlock();
    }
    pppppppcStack_30 = (code *******)0x6a882b;
    sVar4 = FUN_0069ef1b();
    if (sVar4 != 0) {
      pppppppcStack_30 = (code *******)DAT_0086c63c;
      pppppppcStack_34 = (code *******)&stack0xffffffe0;
      pppppppcStack_38 = (code *******)0x6a8841;
      __vbaAryLock();
      pppppppcStack_30 = (code *******)0x2;
      pppppppcStack_38 = (code *******)0x6a884b;
      pppppppcStack_30 = (code *******)__vbaDerefAry1();
      pppppppcStack_34 = (code *******)0x6a8851;
      FUN_0069f40b();
      pppppppcStack_34 = (code *******)&stack0xffffffe0;
      pppppppcStack_38 = (code *******)0x6a885a;
      __vbaAryUnlock();
    }
    pppppppcStack_30 = (code *******)0x6a885f;
    sVar4 = FUN_0069ca19();
    if (sVar4 != 0) {
      pppppppcStack_30 = (code *******)DAT_0086c63c;
      pppppppcStack_34 = (code *******)&stack0xffffffe0;
      pppppppcStack_38 = (code *******)0x6a8875;
      __vbaAryLock();
      pppppppcStack_30 = (code *******)0x3;
      pppppppcStack_38 = (code *******)0x6a887f;
      pppppppcStack_30 = (code *******)__vbaDerefAry1();
      pppppppcStack_34 = (code *******)0x6a8885;
      FUN_0069f40b();
      pppppppcStack_34 = (code *******)&stack0xffffffe0;
      pppppppcStack_38 = (code *******)0x6a888e;
      __vbaAryUnlock();
    }
    pppppppcStack_30 = (code *******)0x3;
    pppppppcStack_34 = (code *******)DAT_0086c63c;
    pppppppcStack_38 = (code *******)0x6a889b;
    puVar5 = (undefined4 *)__vbaDerefAry1();
    _DAT_00872a94 = *puVar5;
    pppppppcStack_30 = (code *******)0x6a88a7;
    str_2691_smbx_base();
    pppppppcStack_30 = (code *******)0x6a88af;
    __vbaStrCopy();
    pppppppcStack_28 = (code *******)&pppppppcStack_24;
    pppppppcStack_2c = (code *******)0x6a88b8;
    FUN_006a8c98();
    pppppppcStack_2c = (code *******)0x6a88c0;
    __vbaFreeStr();
    pppppppcStack_2c = (code *******)0x6a88c5;
    str_2139_script();
    pppppppcStack_2c = (code *******)0x6a88ca;
    str_2212_void();
    pppppppcStack_2c = (code *******)0x6a88cf;
    __vbaStrCat();
    pppppppcStack_24 = (code *******)0x6a88d9;
    __vbaStrMove();
    pppppppcStack_24 = (code *******)0x6a88de;
    str_2328_sleep();
    pppppppcStack_24 = (code *******)0x6a88e6;
    __vbaStrCopy();
    pppppppcStack_24 = (code *******)0x1;
    pppppppcStack_28 = (code *******)DAT_0086c63c;
    pppppppcStack_2c = (code *******)0x6a88f7;
    puVar5 = (undefined4 *)__vbaDerefAry1();
    pppppppcStack_24 = (code *******)*puVar5;
    pppppppcStack_28 = (code *******)&pppppppcStack_28;
    pppppppcStack_2c = (code *******)&pppppppcStack_24;
    pppppppcStack_30 = (code *******)0x6a8906;
    pppppppcVar6 = (code *******)FUN_006a8e39();
    pppppppcStack_30 = (code *******)&pppppppcStack_28;
    pppppppcStack_34 = (code *******)&pppppppcStack_24;
    pppppppcStack_38 = (code *******)0x2;
    ppppppcStack_3c = (code ******)0x6a8918;
    __vbaFreeStrList();
    pppppppcStack_30 = (code *******)0x6a8920;
    str_1127_long();
    pppppppcStack_30 = (code *******)0x6a8928;
    __vbaStrCopy();
    pppppppcStack_28 = (code *******)0x6a892d;
    str_2420_arg();
    pppppppcStack_28 = (code *******)0x6a8935;
    __vbaStrCopy();
    pppppppcStack_28 = (code *******)0x0;
    pppppppcStack_2c = (code *******)&pppppppcStack_28;
    pppppppcStack_30 = (code *******)&pppppppcStack_24;
    pppppppcStack_34 = (code *******)0x6a8949;
    pppppppcStack_24 = pppppppcVar6;
    FUN_006a8e39();
    pppppppcStack_34 = (code *******)&pppppppcStack_28;
    pppppppcStack_38 = (code *******)&pppppppcStack_24;
    ppppppcStack_3c = (code ******)0x2;
    ppppppcStack_40 = (code ******)0x6a8958;
    __vbaFreeStrList();
    pppppppcStack_34 = (code *******)0x6a8960;
    str_234_std_expression();
    pppppppcStack_34 = (code *******)0x6a8968;
    __vbaStrCopy();
    pppppppcStack_2c = (code *******)&pppppppcStack_24;
    pppppppcStack_30 = (code *******)0x6a8971;
    FUN_006a8c98();
    pppppppcStack_30 = (code *******)0x6a8979;
    __vbaFreeStr();
    pppppppcStack_2c = (code *******)&DAT_0086c488;
    pppppppcStack_30 = (code *******)0x6a898b;
    str_710_double();
    pppppppcStack_30 = (code *******)0x6a8993;
    __vbaStrCopy();
    pppppppcStack_28 = (code *******)0x6a8998;
    str_2702_expvar();
    __vbaStrCopy();
    pvStack_14 = (void *)0x0;
    pppppppcStack_24 = (code *******)&pppppppcStack_24;
    pppppppcStack_28 = (code *******)0x6a89b4;
    FUN_006a8e39();
    pppppppcStack_28 = (code *******)&pppppppcStack_28;
    pppppppcStack_2c = (code *******)&pppppppcStack_24;
    pppppppcStack_30 = (code *******)0x2;
    pppppppcStack_34 = (code *******)0x6a89c3;
    __vbaFreeStrList();
    pppppppcStack_28 = (code *******)0x6a89d0;
    __vbaStrCopy();
    pppppppcStack_24 = (code *******)0x6a89d9;
    FUN_006a8c98();
    pppppppcStack_24 = (code *******)0x6a89e1;
    __vbaFreeStr();
    pppppppcStack_2c = (code *******)&DAT_0086c684;
    pppppppcStack_24 = (code *******)0x6a89f3;
    str_710_double();
    pppppppcStack_24 = (code *******)0x6a89fb;
    __vbaStrCopy();
    str_2701_runtime_expression_result();
    __vbaStrCopy();
    pppppppcVar6 = pppppppcStack_2c;
    puStack_10 = (undefined *)0x0;
    pvStack_14 = (void *)0xffffffff;
    pppppppcStack_24 = (code *******)0x6a8a1c;
    FUN_006a8e39();
    pppppppcStack_24 = (code *******)&pppppppcStack_28;
    pppppppcStack_28 = (code *******)&pppppppcStack_24;
    pppppppcStack_2c = (code *******)0x2;
    pppppppcStack_30 = (code *******)0x6a8a2b;
    __vbaFreeStrList();
    if (1 < param_1) {
      pppppppcStack_24 = (code *******)0x6a8a39;
      FUN_006acee9();
    }
    DAT_0086c694 = 0xffffffff;
    pppppppcStack_24 = (code *******)&DAT_0086c670;
    pppppppcStack_28 = (code *******)0x0;
    pppppppcStack_2c = (code *******)0x6a8a4c;
    __vbaErase();
    pppppppcStack_24 = (code *******)&DAT_0086c668;
    pppppppcStack_28 = (code *******)&DAT_00420818;
    pppppppcStack_2c = (code *******)0x6a8a5b;
    __vbaErase();
    DAT_0086c66c = 0xffffffff;
    DAT_0086c674 = 0xffffffff;
    pppppppcStack_24 = (code *******)&DAT_0086c678;
    pppppppcStack_28 = (code *******)&DAT_0042087c;
    pppppppcStack_2c = (code *******)0x6a8a78;
    __vbaErase();
    _DAT_0086c65c = 0xffffffff;
    _DAT_0086c664 = 0xffffffff;
    pppppppcStack_24 = (code *******)&DAT_0086c658;
    pppppppcStack_28 = (code *******)0x0;
    pppppppcStack_2c = (code *******)0x6a8a92;
    __vbaErase();
    pppppppcStack_24 = (code *******)&DAT_0086c660;
    pppppppcStack_28 = (code *******)0x0;
    pppppppcStack_2c = (code *******)0x6a8a9e;
    __vbaErase();
    pppppppcStack_24 = (code *******)&DAT_0086c698;
    pppppppcStack_28 = (code *******)0x0;
    pppppppcStack_2c = (code *******)0x6a8aaa;
    __vbaErase();
    DAT_0086c69c = 0xffffffff;
    puVar2 = puStack_c;
  }
  puStack_c = puVar2;
  pppppppcStack_24 = (code *******)&DAT_0086c650;
  pppppppcStack_28 = (code *******)0x0;
  pppppppcStack_2c = (code *******)0x6a8abd;
  __vbaErase();
  pppppppcStack_24 = (code *******)&DAT_0086c648;
  pppppppcStack_28 = (code *******)&DAT_0041ef2c;
  pppppppcStack_2c = (code *******)0x6a8acc;
  __vbaErase();
  _DAT_0086c654 = 0xffffffff;
  DAT_0086c64c = 0xffffffff;
  pppppppcStack_2c = (code *******)DAT_0086c658;
  pppppppcStack_30 = (code *******)0x0;
  pppppppcStack_24 = (code *******)&DAT_00000deb;
  ppppppcStack_40 = (code ******)0x0;
  if (DAT_0086c658 != (code ****)0x0) {
    pppppppcStack_24 = (code *******)DAT_0086c658;
    pppppppcStack_28 = (code *******)0x6a8b13;
    uVar11 = FUN_00477387();
    pppppppcStack_24 = (code *******)uVar11;
    *(int *)(extraout_ECX + -0x3833ba77) =
         *(int *)(extraout_ECX + -0x3833ba77) - (int)((ulonglong)uVar11 >> 0x20);
    puVar10 = &stack0xfffffffd;
    *extraout_ECX = *extraout_ECX << 1 | (char)*extraout_ECX < '\0';
    cVar3 = (char)uVar11;
    *(char *)pppppppcStack_24 = *(char *)pppppppcStack_24 + cVar3;
    pcVar1 = (char *)((int)unaff_EBX + -0x14ff139b);
    *pcVar1 = *pcVar1 + cVar3;
    if ((POPCOUNT(*pcVar1) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *unaff_EDI = *unaff_EDI >> 1 | *unaff_EDI << 7;
    *(char *)pppppppcStack_24 = *(char *)pppppppcStack_24 + cVar3;
    while( true ) {
      uVar12 = SUB43(pppppppcStack_24,0);
      pppppppcVar6 = (code *******)CONCAT31(uVar12,(char)pppppppcVar6);
      pvStack_14._0_1_ = (undefined1)((uint)pppppppcStack_24 >> 0x18);
      if (CONCAT13(pppppppcStack_34._0_1_,pppppppcStack_38._1_3_) < (int)pppppppcStack_24) break;
      pppppppcStack_28 = (code *******)DAT_0086c658;
      pppppppcStack_2c = (code *******)0x6a8b4a;
      iVar7 = __vbaDerefAry1();
      if (*(short *)(iVar7 + 4) != 0) {
        pppppppcStack_24 = (code *******)0x0;
        pppppppcStack_28 = (code *******)CONCAT13(pvStack_14._0_1_,uVar12);
        pppppppcStack_2c = (code *******)DAT_0086c658;
        pppppppcStack_30 = (code *******)0x6a8b62;
        iVar7 = __vbaDerefAry1();
        pppppppcStack_28 = *(code ********)(iVar7 + 0xc);
        if (iVar7 == 0) {
          pppppppcStack_2c = (code *******)apppppcStack_8b[0];
          pppppppcStack_30 = (code *******)0x699463;
          __vbaDerefAry1();
          pppppppcStack_28 = (code *******)0x69946c;
          __vbaVarMove();
          pppppppcStack_28 = (code *******)0x1;
          pppppppcStack_2c = (code *******)apppppcStack_8b[0];
          pppppppcStack_30 = (code *******)0x699493;
          __vbaDerefAry1();
          pppppppcStack_28 = (code *******)0x69949c;
          __vbaVarMove();
          pppppppcStack_28 = (code *******)apppppcStack_8b;
          pppppppcStack_2c = (code *******)auStack_67;
          pppppppcStack_30 = (code *******)0x6994ac;
          rtcArray();
          pppppppcStack_28 = (code *******)apppppcStack_8b;
          pppppppcStack_2c = (code *******)0x0;
          pppppppcStack_30 = (code *******)0x6994ba;
          __vbaErase();
          pppppppcStack_28 = (code *******)0x0;
          pppppppcStack_2c = (code *******)0x1;
          pppppppcStack_30 = (code *******)0x1;
          pppppppcStack_34 = (code *******)0x0;
          pppppppcStack_38 = (code *******)&pppppcStack_8f;
          ppppppcStack_3c = (code ******)0x10;
          ppppppcStack_40 = (code ******)0x880;
          uStack_44 = 0x6994d5;
          __vbaRedim();
          pppppppcStack_28 = (code *******)0x0;
          pppppppcStack_2c = (code *******)pppppcStack_8f;
          pppppppcStack_30 = (code *******)0x6994ff;
          __vbaDerefAry1();
          pppppppcStack_28 = (code *******)0x699508;
          __vbaVarMove();
          pppppppcStack_28 = (code *******)0x1;
          pppppppcStack_2c = (code *******)pppppcStack_8f;
          pppppppcStack_30 = (code *******)0x69952c;
          __vbaDerefAry1();
          pppppppcStack_28 = (code *******)0x699535;
          __vbaVarMove();
          pppppppcStack_28 = (code *******)&pppppcStack_8f;
          pppppppcStack_2c = (code *******)auStack_77;
          pppppppcStack_30 = (code *******)0x699545;
          rtcArray();
          pppppppcStack_28 = (code *******)&pppppcStack_8f;
          pppppppcStack_2c = (code *******)0x0;
          pppppppcStack_30 = (code *******)0x699553;
          __vbaErase();
          pppppppcStack_28 = (code *******)0x0;
          pppppppcStack_2c = (code *******)auStack_77;
          pppppppcStack_30 = (code *******)auStack_67;
          pppppppcStack_34 = (code *******)0x2;
          pppppppcStack_38 = (code *******)FUN_0062d138;
          ppppppcStack_3c = (code ******)0x699569;
          sVar4 = FUN_006892fc();
          ppppppcStack_3c = (code ******)auStack_77;
          ppppppcStack_40 = (code ******)auStack_67;
          uStack_44 = 2;
          uStack_48 = 0x699587;
          __vbaFreeVarList();
          if (sVar4 == 0) {
            ppppcVar9 = (code ****)FUN_0069c5d2();
            return (code *******)ppppcVar9;
          }
          ppppcVar9 = (code ****)thunk_FUN_0069c2ea();
          return (code *******)ppppcVar9;
        }
        pppppppcStack_2c = *(code ********)(iVar7 + 8);
        pppppppcStack_30 = (code *******)0x6a8b7b;
        FUN_00622ed2();
      }
      pppppppcStack_24 =
           (code *******)
           (CONCAT13(pvStack_14._0_1_,uVar12) +
           CONCAT13(pppppppcStack_30._0_1_,pppppppcStack_34._1_3_));
      if (SCARRY4(CONCAT13(pvStack_14._0_1_,uVar12),
                  CONCAT13(pppppppcStack_30._0_1_,pppppppcStack_34._1_3_))) {
        pppppppcStack_24 = (code *******)FUN_006a8bff;
        __vbaErrorOverflow();
        pppppppcStack_24 = (code *******)0x0;
        pppppppcStack_28 = (code *******)0x0;
        pppppppcStack_30 = (code *******)0x8;
        pppppppcStack_34 = (code *******)DAT_0086c680;
        pppppppcStack_38 = (code *******)0x6a8c1a;
        pppppppcStack_2c = pppppppcVar6;
        pppppppcStack_28 = (code *******)api_oleaut32_HeapAlloc();
        pppppppcStack_38 = (code *******)0x6a8c22;
        __vbaSetSystemError();
        pppppppcStack_24 = pppppppcStack_28;
        if (!SCARRY4(DAT_0086c498,1)) {
          DAT_0086c498 = DAT_0086c498 + 1;
          return pppppppcStack_28;
        }
        pppppppcStack_38 = (code *******)0x6a8c43;
        __vbaErrorOverflow();
        if (!SBORROW4(DAT_0086c498,1)) {
          pppppppcStack_38 = pppppppcStack_2c;
          ppppppcStack_3c = (code ******)0x0;
          ppppppcStack_40 = (code ******)DAT_0086c680;
          uStack_44 = 0x6a8c65;
          DAT_0086c498 = DAT_0086c498 + -1;
          pppppppcStack_34 = (code *******)&stack0xffffffe0;
          api_oleaut32_HeapFree();
          uStack_44 = 0x6a8c6a;
          ppppcVar9 = (code ****)__vbaSetSystemError();
          return (code *******)ppppcVar9;
        }
        pppppppcStack_38 = (code *******)FUN_006a8c73;
        pppppppcStack_34 = (code *******)&stack0xffffffe0;
        __vbaErrorOverflow();
        if ((pppppppcStack_2c != pppppppcStack_28) && (0 < (int)pppppppcStack_24)) {
          pppppppcStack_38 = pppppppcStack_28;
          ppppppcStack_3c = (code ******)pppppppcStack_2c;
          ppppppcStack_40 = (code ******)pppppppcStack_24;
          uStack_44 = 0x6a8c94;
          pppppppcStack_34 = (code *******)&pppppppcStack_34;
          pppppppcStack_2c = (code *******)__vbaCopyBytes();
        }
        return pppppppcStack_2c;
      }
    }
  }
  if (DAT_0086c680 != (code ****)0x0) {
    pppppppcStack_24 = (code *******)DAT_0086c680;
    pppppppcStack_28 = (code *******)0x6a8b91;
    api_oleaut32_HeapDestroy();
    pppppppcStack_24 = (code *******)0x6a8b96;
    pppppppcStack_24 = (code *******)__vbaSetSystemError();
    DAT_0086c680 = (code ****)0x0;
  }
  DAT_0086c498 = 0;
  if (0 < *(int *)(puVar10 + 8)) {
    pppppppcStack_24 = (code *******)0x0;
    pppppppcStack_28 = (code *******)0x0;
    pppppppcStack_2c = (code *******)0x1;
    pppppppcStack_30 = (code *******)0x6a8bb5;
    uVar8 = api_oleaut32_HeapCreate();
    *(undefined4 *)(puVar10 + -0x28) = uVar8;
    pppppppcStack_24 = (code *******)0x6a8bbd;
    __vbaSetSystemError();
    pppppppcStack_24 = *(code ********)(puVar10 + -0x28);
    DAT_0086c680 = (code ****)pppppppcStack_24;
  }
  return pppppppcStack_24;
}



// ==== FUN_006cdb0a @ 0x6cdb0a (size=2586) ====

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x006ce47f) overlaps instruction at (ram,0x006ce479)
    */

undefined4 FUN_006cdb0a(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  undefined1 uVar6;
  bool bVar7;
  void *pvStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  int iStack_c;
  undefined *puStack_8;
  int iStack_4;
  
  iStack_4 = 0x50;
  puStack_8 = &DAT_00424d4c;
  iStack_c = *(undefined4 *)(unaff_EBP + -0x1a4);
  puStack_10 = *(undefined **)(unaff_EBP + -0x1a8);
  puStack_14 = (undefined1 *)0x6cdb22;
  uVar4 = __vbaHresultCheckObj();
  *(undefined4 *)(unaff_EBP + -0x1f0) = uVar4;
  iStack_4 = *(undefined4 *)(unaff_EBP + -0x2c);
  puStack_8 = (undefined *)0x6cdb39;
  str_2835_freeimage_dll();
  puStack_8 = (undefined *)0x6cdb3e;
  __vbaStrCat();
  __vbaStrMove();
  iStack_4 = 0x6cdb51;
  uVar1 = FUN_0062b808();
  *(ushort *)(*(int *)(unaff_EBP + 8) + 0x34) = ~uVar1;
  iStack_4 = unaff_EBP + -0x30;
  puStack_8 = (undefined *)(unaff_EBP + -0x2c);
  iStack_c = 2;
  puStack_10 = (undefined *)0x6cdb6a;
  __vbaFreeStrList();
  iStack_4 = 0x6cdb75;
  __vbaFreeObj();
  iStack_4 = 0x6cdb7a;
  FUN_00489611();
  if (DAT_0086d50c == 0) {
    *(undefined2 *)(unaff_EBP + -0x28) = 0;
  }
  else if (DAT_0086d502 == 0) {
    *(undefined2 *)(unaff_EBP + -0x28) = 1;
  }
  else {
    *(undefined2 *)(unaff_EBP + -0x28) = 2;
  }
  iStack_4 = 0;
  puStack_8 = (undefined *)0x4;
  iStack_c = 1;
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined1 *)(unaff_EBP + -0x98);
  puStack_18 = (undefined *)0x10;
  pvStack_1c = (void *)0x880;
  __vbaRedim();
  iStack_4 = 0x6cdbc8;
  str_1786_Found();
  *(int *)(unaff_EBP + -0xa0) = unaff_EBP + -0x30;
  *(undefined4 *)(unaff_EBP + -0xa8) = 8;
  iStack_4 = *(undefined4 *)(unaff_EBP + -0x98);
  puStack_8 = (undefined *)0x6cdbea;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_819_Not_Exist();
  *(undefined4 *)(unaff_EBP + -0xb0) = param_1;
  *(undefined4 *)(unaff_EBP + -0xb8) = 8;
  iStack_4 = 0x6cdc1a;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_3112_Modified();
  *(int **)(unaff_EBP + -0xc0) = param_2;
  *(undefined4 *)(unaff_EBP + -200) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_638_Fine();
  *(undefined4 *)(unaff_EBP + -0xd0) = param_3;
  *(undefined4 *)(unaff_EBP + -0xd8) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  str_1249_Install_failed();
  *(undefined4 *)(unaff_EBP + -0xe0) = param_4;
  *(undefined4 *)(unaff_EBP + -0xe8) = 8;
  __vbaDerefAry1();
  __vbaVarCopy();
  rtcArray();
  __vbaErase();
  __vbaVarMove();
  uVar4 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x2b4))();
  *(undefined4 *)(unaff_EBP + -0x19c) = uVar4;
  if (*(int *)(unaff_EBP + -0x19c) < 0) {
    iStack_4 = 0x6cdd13;
    uVar4 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -500) = uVar4;
  }
  else {
    *(undefined4 *)(unaff_EBP + -500) = 0;
  }
  if (DAT_0086c2f0 == 0) {
    iStack_4 = unaff_EBP + -0x98;
    puStack_8 = (undefined *)0x10;
    iStack_c = 0x880;
    puStack_10 = (undefined *)0x6cdd4c;
    __vbaRedim();
    if (DAT_00874c38 == 0) {
      FUN_004772d4();
      uVar4 = FUN_00685df0();
      return uVar4;
    }
    *(int **)(unaff_EBP + -0x1f8) = &DAT_00874c38;
    *(undefined4 *)(unaff_EBP + -0x19c) = **(undefined4 **)(unaff_EBP + -0x1f8);
    param_2 = *(int **)(unaff_EBP + -0x19c);
    uVar4 = (**(code **)(**(int **)(unaff_EBP + -0x19c) + 0x14))();
    *(undefined4 *)(unaff_EBP + -0x1a0) = uVar4;
    if (*(int *)(unaff_EBP + -0x1a0) < 0) {
      iStack_4 = *(undefined4 *)(unaff_EBP + -0x19c);
      puStack_8 = *(undefined **)(unaff_EBP + -0x1a0);
      iStack_c = 0x6cddc9;
      uVar4 = __vbaHresultCheckObj();
      *(undefined4 *)(unaff_EBP + -0x1fc) = uVar4;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1fc) = 0;
    }
    *(undefined4 *)(unaff_EBP + -0x1a4) = *(undefined4 *)(unaff_EBP + -0x34);
    iStack_4 = 0x6cddf6;
    uVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1a4) + 0x50))();
    *(undefined4 *)(unaff_EBP + -0x1a8) = uVar4;
    if (*(int *)(unaff_EBP + -0x1a8) < 0) {
      iStack_4 = 0x50;
      puStack_8 = &DAT_00424d4c;
      iStack_c = *(undefined4 *)(unaff_EBP + -0x1a4);
      puStack_10 = *(undefined **)(unaff_EBP + -0x1a8);
      puStack_14 = (undefined1 *)0x6cde1f;
      uVar4 = __vbaHresultCheckObj();
      *(undefined4 *)(unaff_EBP + -0x200) = uVar4;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x200) = 0;
    }
    *(undefined4 *)(unaff_EBP + -0x1c4) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(unaff_EBP + -0x2c) = 0;
    *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x1c4);
    *(undefined4 *)(unaff_EBP + -0x44) = 8;
    iStack_4 = 0;
    puStack_8 = *(undefined **)(unaff_EBP + -0x98);
    iStack_c = 0x6cde5b;
    __vbaDerefAry1();
    iStack_4 = 0x6cde64;
    __vbaVarZero();
    sVar2 = *(short *)(unaff_EBP + -0x28) + 1;
    bVar7 = true;
    if (SCARRY2(*(short *)(unaff_EBP + -0x28),1)) goto LAB_006ce367;
    *(short *)(unaff_EBP + -0xa0) = sVar2;
    *(undefined4 *)(unaff_EBP + -0xa8) = 2;
    iStack_4 = 0x6cde8e;
    FUN_00477271();
    iStack_4 = 1;
    puStack_8 = (undefined *)(unaff_EBP + -0x20);
    iStack_c = unaff_EBP + -0x54;
    puStack_10 = (undefined *)0x6cdea6;
    uVar4 = __vbaVarIndexLoadRef();
    *(undefined4 *)(unaff_EBP + -0x1ac) = uVar4;
    if ((**(uint **)(unaff_EBP + -0x1ac) & 0x4000) == 0) {
      *(undefined4 *)(unaff_EBP + -0xc0) = *(undefined4 *)(unaff_EBP + -0x1ac);
      *(undefined4 *)(unaff_EBP + -200) = 0x400c;
      *(int *)(unaff_EBP + -0x204) = unaff_EBP + -200;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x204) = *(undefined4 *)(unaff_EBP + -0x1ac);
    }
    __vbaDerefAry1();
    __vbaVarZero();
    str_2435_The_following_files_must_exist_in_s_graphics_n_G();
    FUN_0065fb06();
    __vbaStrMove();
    __vbaErase();
    *(undefined4 *)(unaff_EBP + -0x1c8) = *(undefined4 *)(unaff_EBP + -0x30);
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    __vbaStrMove();
    __vbaFreeObj();
    __vbaFreeVar();
  }
  iStack_4 = unaff_EBP + -0x98;
  puStack_8 = (undefined *)0x10;
  iStack_c = 0x880;
  puStack_10 = (undefined *)0x6cdf7b;
  __vbaRedim();
  uVar3 = __vbaI2Abs();
  *(undefined2 *)(unaff_EBP + -0xa0) = uVar3;
  *(undefined4 *)(unaff_EBP + -0xa8) = 2;
  FUN_00477271();
  uVar4 = __vbaVarIndexLoadRef();
  *(undefined4 *)(unaff_EBP + -0x19c) = uVar4;
  if ((**(uint **)(unaff_EBP + -0x19c) & 0x4000) == 0) {
    *(undefined4 *)(unaff_EBP + -0x140) = *(undefined4 *)(unaff_EBP + -0x19c);
    *(undefined4 *)(unaff_EBP + -0x148) = 0x400c;
    *(int *)(unaff_EBP + -0x208) = unaff_EBP + -0x148;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x208) = *(undefined4 *)(unaff_EBP + -0x19c);
  }
  __vbaDerefAry1();
  __vbaVarZero();
  uVar6 = DAT_00874c38 == 0;
  if ((bool)uVar6) {
    FUN_004772d4();
    uVar4 = FUN_006894a3();
    if (!(bool)uVar6) {
      return uVar4;
    }
  }
  else {
    *(int **)(unaff_EBP + -0x20c) = &DAT_00874c38;
    *(undefined4 *)(unaff_EBP + -0x1a0) = **(undefined4 **)(unaff_EBP + -0x20c);
  }
  uVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1a0) + 0x14))();
  *(undefined4 *)(unaff_EBP + -0x1a4) = uVar4;
  if (*(int *)(unaff_EBP + -0x1a4) < 0) {
    uVar4 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x210) = uVar4;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x210) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x1a8) = *(undefined4 *)(unaff_EBP + -0x34);
  uVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1a8) + 0x50))();
  *(undefined4 *)(unaff_EBP + -0x1ac) = uVar4;
  if (*(int *)(unaff_EBP + -0x1ac) < 0) {
    iStack_4 = 0x6ce0f4;
    uVar4 = __vbaHresultCheckObj();
    *(undefined4 *)(unaff_EBP + -0x214) = uVar4;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x214) = 0;
  }
  *(undefined4 *)(unaff_EBP + -0x1cc) = *(undefined4 *)(unaff_EBP + -0x2c);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x1cc);
  *(undefined4 *)(unaff_EBP + -0x54) = 8;
  __vbaDerefAry1();
  __vbaVarZero();
  uVar3 = __vbaI2Abs();
  *(undefined2 *)(unaff_EBP + -0xc0) = uVar3;
  *(undefined4 *)(unaff_EBP + -200) = 2;
  FUN_00477271();
  param_2 = (int *)(unaff_EBP + -0x20);
  uVar4 = __vbaVarIndexLoadRef();
  *(undefined4 *)(unaff_EBP + -0x1b0) = uVar4;
  if ((**(uint **)(unaff_EBP + -0x1b0) & 0x4000) == 0) {
    *(undefined4 *)(unaff_EBP + -0x150) = *(undefined4 *)(unaff_EBP + -0x1b0);
    *(undefined4 *)(unaff_EBP + -0x158) = 0x400c;
    *(int *)(unaff_EBP + -0x218) = unaff_EBP + -0x158;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x218) = *(undefined4 *)(unaff_EBP + -0x1b0);
  }
  __vbaDerefAry1();
  __vbaVarZero();
  uVar3 = __vbaI2Abs();
  *(undefined2 *)(unaff_EBP + -0xe0) = uVar3;
  *(undefined4 *)(unaff_EBP + -0xe8) = 2;
  FUN_00477271();
  uVar4 = __vbaVarIndexLoadRef();
  *(undefined4 *)(unaff_EBP + -0x1b4) = uVar4;
  if ((**(uint **)(unaff_EBP + -0x1b4) & 0x4000) == 0) {
    *(undefined4 *)(unaff_EBP + -0x160) = *(undefined4 *)(unaff_EBP + -0x1b4);
    *(undefined4 *)(unaff_EBP + -0x168) = 0x400c;
    *(int *)(unaff_EBP + -0x21c) = unaff_EBP + -0x168;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x21c) = *(undefined4 *)(unaff_EBP + -0x1b4);
  }
  __vbaDerefAry1();
  __vbaVarZero();
  uVar3 = __vbaI2Abs();
  *(undefined2 *)(unaff_EBP + -0x100) = uVar3;
  *(undefined4 *)(unaff_EBP + -0x108) = 2;
  FUN_00477271();
  puStack_14 = (undefined1 *)0x1;
  puStack_18 = (undefined *)(unaff_EBP + -0x20);
  pvStack_1c = (void *)(unaff_EBP + -0x84);
  uVar4 = __vbaVarIndexLoadRef();
  *(undefined4 *)(unaff_EBP + -0x1b8) = uVar4;
  if ((**(uint **)(unaff_EBP + -0x1b8) & 0x4000) == 0) {
    *(undefined4 *)(unaff_EBP + -0x170) = *(undefined4 *)(unaff_EBP + -0x1b8);
    *(undefined4 *)(unaff_EBP + -0x178) = 0x400c;
    *(int *)(unaff_EBP + -0x220) = unaff_EBP + -0x178;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x220) = *(undefined4 *)(unaff_EBP + -0x1b8);
  }
  iStack_4 = 4;
  puStack_8 = *(undefined **)(unaff_EBP + -0x98);
  iStack_c = 0x6ce325;
  __vbaDerefAry1();
  iStack_4 = 0x6ce32e;
  __vbaVarZero();
  *(int *)(unaff_EBP + -0x180) = unaff_EBP + -0x24;
  *(undefined4 *)(unaff_EBP + -0x188) = 0x4008;
  iStack_4 = 5;
  puStack_8 = *(undefined **)(unaff_EBP + -0x98);
  iStack_c = 0x6ce354;
  __vbaDerefAry1();
  iStack_4 = 0x6ce35d;
  __vbaVarZero();
  bVar7 = SCARRY2(DAT_0086d77a,4);
  sVar2 = DAT_0086d77a + 4;
LAB_006ce367:
  if (bVar7) {
    iStack_4 = 0x6ce590;
    __vbaErrorOverflow();
    puStack_18 = &DAT_0040c026;
    pvStack_1c = ExceptionList;
    ExceptionList = &pvStack_1c;
    __vbaChkstk();
    puStack_14 = &stack0xffffffd8;
    puStack_10 = &DAT_00407b30;
    iStack_c = 0;
    puStack_8 = (undefined *)0x0;
    __vbaOnError(1);
    str_2039_Times_New_Roman();
    iVar5 = (**(code **)(*param_2 + 0xac))(param_2);
    if (iVar5 < 0) {
      __vbaHresultCheckObj(iVar5,param_2,&DAT_004245e4,0xac);
    }
    __vbaExitProc();
    ExceptionList = pvStack_1c;
    return 0;
  }
  *(short *)(unaff_EBP + -0x120) = sVar2;
  *(undefined4 *)(unaff_EBP + -0x128) = 2;
  iStack_4 = 0x6ce389;
  FUN_00477271();
  iStack_4 = 1;
  puStack_8 = (undefined *)(unaff_EBP + -0x20);
  iStack_c = unaff_EBP + -0x94;
  puStack_10 = (undefined *)0x6ce3a4;
  uVar4 = __vbaVarIndexLoadRef();
  *(undefined4 *)(unaff_EBP + -0x1bc) = uVar4;
  if ((**(uint **)(unaff_EBP + -0x1bc) & 0x4000) == 0) {
    *(undefined4 *)(unaff_EBP + -400) = *(undefined4 *)(unaff_EBP + -0x1bc);
    *(undefined4 *)(unaff_EBP + -0x198) = 0x400c;
    *(int *)(unaff_EBP + -0x224) = unaff_EBP + -0x198;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x224) = *(undefined4 *)(unaff_EBP + -0x1bc);
  }
  __vbaDerefAry1();
  __vbaVarZero();
  str_2958_The_following_files_must_exist_in_your_computer_();
  FUN_0065fb06();
  __vbaStrMove();
  __vbaErase();
  str_2427_Self_Checking();
  FUN_005d7a47();
  __vbaFreeStr();
  __vbaFreeObj();
  iStack_4 = unaff_EBP + -0x84;
  puStack_8 = (undefined *)(unaff_EBP + -0x74);
  iStack_c = unaff_EBP + -100;
  puStack_10 = (undefined *)(unaff_EBP + -0x44);
  puStack_14 = (undefined1 *)0x5;
  puStack_18 = (undefined *)0x6ce476;
  __vbaFreeVarList();
  *(undefined4 *)(unaff_EBP + -0xb0) = 0x80020004;
  *(undefined4 *)(unaff_EBP + -0xb8) = 10;
  *(undefined4 *)(unaff_EBP + -0xa0) = 0x80020004;
  *(undefined4 *)(unaff_EBP + -0xa8) = 10;
  FUN_00477271();
                    /* WARNING: Call to offcut address within same function */
  iVar5 = func_0x006ce4bd();
  if (iVar5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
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



// ==== FUN_005ef0db @ 0x5ef0db (size=307) ====

void FUN_005ef0db(int param_1)

{
  undefined4 uStack_20;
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
  uStack_20 = 0;
  puStack_c = &stack0xffffffd0;
  puStack_8 = &DAT_00404c00;
  ExceptionList = &pvStack_14;
  str_1640_Super_Mario_Bros_X_Error();
  __vbaStrCopy();
  if (param_1 == 0) {
    __vbaRedim(0x880,0x10,&uStack_20,0,0);
    str_1871_Run_time_error_5438_n_nInternal_error_in_Resourc();
    FUN_0065fb06();
    __vbaStrMove();
    __vbaErase(0);
    FUN_005d7a47(uStack_1c,0x10030);
    __vbaFreeStr();
  }
  else if (param_1 == 5) {
    str_3176_SDL2Mixer_init_failed_SDL_InitAudio_SDL2MixerVB_();
    FUN_005d7a47();
  }
  else if (param_1 == 1) {
    str_304_Create_DirectX_failed_Try_DirectX_Repair_Direct3();
    FUN_005d7a47();
  }
  else if (param_1 == 2) {
    str_84_Create_DirectX_device_failed_Try_DirectX_Repair_();
    FUN_005d7a47();
  }
  else if (param_1 == 3) {
    str_3221_Get_DirectX_device_cap_failed_Try_DirectX_Repair();
    FUN_005d7a47();
  }
  else if (param_1 == 4) {
    str_2644_DX_Device_is_missing_stop_the_program_automatica();
    FUN_005d7a47();
  }
  else if (param_1 == 6) {
    str_3345_File_corrupted_This_program_has_been_manipulated();
    FUN_005d7a47();
  }
  __vbaFreeStr();
  return;
}



// ==== FUN_005a5a6f @ 0x5a5a6f (size=432) ====
// DECOMPILATION FAILED: Exception while decompiling 005a5a6f: process: timeout



// ==== FUN_005b2886 @ 0x5b2886 (size=641) ====

/* WARNING: Instruction at (ram,0x005b288a) overlaps instruction at (ram,0x005b2889)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005b2de5) */

void FUN_005b2886(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  int *in_EAX;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  char in_CL;
  char extraout_CL;
  byte bVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  bool bVar12;
  bool in_ZF;
  undefined1 uVar13;
  char in_SF;
  char in_OF;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  if (in_ZF || in_OF != in_SF) {
    unaff_EBP = unaff_EBP + 1;
    goto code_r0x005b2804;
  }
  *unaff_EDI = *unaff_EDI + in_CL;
  *in_EAX = *in_EAX + (int)in_EAX;
  cVar3 = (char)((uint)unaff_EBX >> 8) * '\x02';
  unaff_EBX = (int *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar3,(char)unaff_EBX));
  if (cVar3 != '\0') {
    *(char *)((int)unaff_EBX + -0x72ff139b) = *(char *)((int)unaff_EBX + -0x72ff139b) + (char)in_EAX
    ;
    unaff_EBP = unaff_EBP + 1;
    in(0x50);
    goto code_r0x005b2885;
  }
  do {
    rtcLowerCaseBstr();
    __vbaStrMove();
    *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(unaff_EBP + -0x28) = 0;
    str_3312_SDL2MixerVB_dll();
    __vbaStrMove();
    uVar4 = FUN_00628957();
    *(undefined2 *)(unaff_EBP + -0x38) = uVar4;
    __vbaFreeStrList(2,unaff_EBP + -0x24);
    if (*(short *)(unaff_EBP + -0x38) != 0) {
      *(undefined4 *)(unaff_EBP + -0x14) = 1;
      iVar6 = rtcFileLen();
      if (0x3ff < iVar6) {
        *(undefined4 *)(unaff_EBP + -0x14) = 2;
        iVar6 = FUN_00477292();
        str_3312_SDL2MixerVB_dll();
        iVar7 = FUN_00477292();
        if (SBORROW4(iVar6,iVar7)) {
          uVar14 = __vbaErrorOverflow();
          pcVar10 = (char *)uVar14;
          cVar3 = (char)uVar14;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          *pcVar10 = *pcVar10 + cVar3;
          uVar8 = extraout_ECX;
          do {
            pcVar10 = (char *)uVar14;
            cVar3 = (char)uVar14;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            *pcVar10 = *pcVar10 + cVar3;
            while( true ) {
              pcVar10 = (char *)uVar14;
              cVar3 = (char)uVar14;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              *pcVar10 = *pcVar10 + cVar3;
              bVar11 = (byte)((uint)uVar8 >> 8);
              pcVar10[-0x70] = pcVar10[-0x70] + bVar11;
              *pcVar10 = *pcVar10 + cVar3;
              pbVar1 = (byte *)(pcVar10 + 0x67);
              bVar2 = *pbVar1;
              *pbVar1 = *pbVar1 + bVar11;
              *unaff_EBX = (int)unaff_EBX + (uint)CARRY1(bVar2,bVar11) + *unaff_EBX;
              pcVar10 = (char *)((int)(uVar14 >> 0x20) + 0x1f);
              *pcVar10 = *pcVar10 + bVar11;
              iVar6 = FUN_0047733e();
              if (iVar6 == 0) {
                uVar8 = func_0xe5ef8a01();
                *(int *)((int)unaff_EBX + -0x38ff439b) = *(int *)((int)unaff_EBX + -0x38ff439b) + 1;
                iVar6 = unaff_EBP + 1;
                cVar3 = (char)uVar8;
                pcVar10 = (char *)CONCAT22((short)((uint)uVar8 >> 0x10),CONCAT11(2,cVar3));
                *pcVar10 = *pcVar10 + cVar3;
                *(char *)(unaff_EBP + 0x6850b446) = *(char *)(unaff_EBP + 0x6850b446) + extraout_CL;
                *(char *)((int)pcVar10 * 2) = *(char *)((int)pcVar10 * 2) + cVar3;
                in(0xff);
                goto code_r0x005b2d0f;
              }
              iVar7 = func_0x00589e83();
              iVar6 = unaff_EBP;
              if (iVar7 == 0) {
                *(int *)((int)unaff_EBX + -0x78b3c7c3) = *(int *)((int)unaff_EBX + -0x78b3c7c3) + 1;
                goto code_r0x005b2d0f;
              }
              uVar15 = func_0x005d20ae();
              uVar14 = uVar15 & 0xffffffff00000000;
              uVar8 = extraout_ECX_00;
              if ((int)uVar15 == 0) break;
              uVar15 = FUN_006b2019();
              uVar14 = uVar15 & 0xffffffff00000000;
              uVar8 = extraout_ECX_01;
              if ((int)uVar15 != 0) {
code_r0x005b2d0f:
                __vbaStrCopy();
                *(undefined4 *)(iVar6 + -0x44) = 0;
                *(undefined4 *)(iVar6 + -0x4c) = 2;
                rtcStringBstr();
                __vbaStrMove();
                __vbaFreeVar();
                uVar13 = DAT_00874c38 == 0;
                if (!(bool)uVar13) {
                  *(int **)(iVar6 + -0x9c) = &DAT_00874c38;
                  *(undefined4 *)(iVar6 + -0x80) = **(undefined4 **)(iVar6 + -0x9c);
                  uVar8 = (**(code **)(**(int **)(iVar6 + -0x80) + 0x14))();
                  *(undefined4 *)(iVar6 + -0x84) = uVar8;
                  if (*(int *)(iVar6 + -0x84) < 0) {
                    uVar8 = __vbaHresultCheckObj();
                    *(undefined4 *)(iVar6 + -0xa0) = uVar8;
                    FUN_005b2dc2();
                    return;
                  }
                  *(undefined4 *)(iVar6 + -0xa0) = 0;
                  *(undefined4 *)(iVar6 + -0x88) = *(undefined4 *)(iVar6 + -0x3c);
                  uVar8 = (**(code **)(**(int **)(iVar6 + -0x88) + 0x50))();
                  *(undefined4 *)(iVar6 + -0x8c) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  if (*(int *)(iVar6 + -0x8c) < 0) {
                    uVar8 = __vbaHresultCheckObj
                                      (*(undefined4 *)(iVar6 + -0x8c),*(undefined4 *)(iVar6 + -0x88)
                                      );
                    *(undefined4 *)(iVar6 + -0xa4) = uVar8;
                  }
                  else {
                    *(undefined4 *)(iVar6 + -0xa4) = 0;
                  }
                  *(int *)(iVar6 + -0x74) = iVar6 + -0x18;
                  *(undefined4 *)(iVar6 + -0x7c) = 0x4008;
                  str_122_config_cfg();
                  uVar8 = __vbaStrCat();
                  *(undefined4 *)(iVar6 + -0x44) = uVar8;
                  *(undefined4 *)(iVar6 + -0x4c) = 8;
                  iVar7 = __vbaStrCmp();
                  *(ushort *)(iVar6 + -100) = -(ushort)(iVar7 == 0);
                  *(undefined4 *)(iVar6 + -0x6c) = 0xb;
                  rtcImmediateIf(iVar6 + -0x5c);
                  __vbaStrVarVal();
                  __vbaStrToAnsi();
                  __vbaStrToAnsi(iVar6 + -0x30);
                  uVar18 = 0;
                  uVar8 = __vbaStrToAnsi(iVar6 + -0x2c,**(undefined4 **)(iVar6 + 0xc));
                  uVar9 = __vbaStrToAnsi(iVar6 + -0x28,**(undefined4 **)(iVar6 + 8));
                  api_imm32_GetPrivateProfileStringA(uVar9,uVar8,uVar18);
                  __vbaSetSystemError();
                  __vbaStrToUnicode(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + -0x28));
                  __vbaStrToUnicode(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + -0x2c));
                  __vbaStrToUnicode(iVar6 + -0x20,*(undefined4 *)(iVar6 + -0x30));
                  __vbaFreeStrList(6,iVar6 + -0x24,iVar6 + -0x28,iVar6 + -0x2c,iVar6 + -0x30,
                                   iVar6 + -0x34,iVar6 + -0x38);
                  __vbaFreeObj();
                  __vbaFreeVarList(3,iVar6 + -0x6c,iVar6 + -0x4c,iVar6 + -0x5c);
                  rtcBstrFromAnsi(0);
                  __vbaStrMove();
                  *(undefined4 *)(iVar6 + -0x98) = *(undefined4 *)(iVar6 + -0x28);
                  *(undefined4 *)(iVar6 + -0x28) = 0;
                  uVar17 = 0;
                  uVar16 = 0xffffffff;
                  uVar18 = 1;
                  uVar9 = 0;
                  uVar8 = __vbaStrMove(0,1,0xffffffff,0);
                  rtcReplace(*(undefined4 *)(iVar6 + -0x20),uVar8,uVar9,uVar18,uVar16,uVar17);
                  __vbaStrMove();
                  __vbaFreeStrList(2,iVar6 + -0x24,iVar6 + -0x28);
                  __vbaFreeStr(&UNK_005b2fe3);
                  __vbaFreeStr();
                  return;
                }
                FUN_004772d4();
                func_0x005acf42();
                if ((bool)uVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
            }
          } while( true );
        }
        rtcLeftCharBstr();
        __vbaStrMove();
        sVar5 = FUN_005b22f1();
        if (sVar5 != 0) {
          if (*(short *)(unaff_EBP + -0x18) != 0) {
LAB_005b2ae3:
            __vbaFreeStr();
            return;
          }
          if (DAT_00874c38 == 0) {
            FUN_004772d4(7,0x1939d5);
            FUN_005be0bd();
            return;
          }
          *(int **)(unaff_EBP + -0x6c) = &DAT_00874c38;
          *(undefined4 *)(unaff_EBP + -0x38) = **(undefined4 **)(unaff_EBP + -0x6c);
          uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x38) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x38));
          *(undefined4 *)(unaff_EBP + -0x3c) = uVar8;
          if (*(int *)(unaff_EBP + -0x3c) < 0) {
            uVar8 = __vbaHresultCheckObj
                              (*(undefined4 *)(unaff_EBP + -0x3c),*(undefined4 *)(unaff_EBP + -0x38)
                               ,&DAT_00422c3c,0x14);
            *(undefined4 *)(unaff_EBP + -0x70) = uVar8;
          }
          else {
            *(undefined4 *)(unaff_EBP + -0x70) = 0;
          }
          *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x30);
          iVar6 = unaff_EBP + -0x24;
          uVar8 = *(undefined4 *)(unaff_EBP + -0x40);
          uVar9 = (**(code **)(**(int **)(unaff_EBP + -0x40) + 0x50))(uVar8,iVar6);
          *(undefined4 *)(unaff_EBP + -0x44) = uVar9;
          if (*(int *)(unaff_EBP + -0x44) < 0) {
            uVar9 = __vbaHresultCheckObj
                              (*(undefined4 *)(unaff_EBP + -0x44),*(undefined4 *)(unaff_EBP + -0x40)
                               ,&DAT_00424d4c,0x50);
            *(undefined4 *)(unaff_EBP + -0x74) = uVar9;
          }
          else {
            *(undefined4 *)(unaff_EBP + -0x74) = 0;
          }
          uVar9 = *(undefined4 *)(unaff_EBP + -0x1c);
          str_1047_smbx_exe(uVar9);
          __vbaStrCat(uVar9,uVar8);
          __vbaStrMove();
          uVar8 = *(undefined4 *)(unaff_EBP + -0x24);
          str_1047_smbx_exe(uVar8);
          __vbaStrCat(uVar8,iVar6);
          __vbaStrMove();
          FUN_0062b6ae(unaff_EBP + -0x28,unaff_EBP + -0x2c);
          __vbaFreeStrList(3,unaff_EBP + -0x24,unaff_EBP + -0x28,unaff_EBP + -0x2c);
          __vbaFreeObj();
          str_1047_smbx_exe(*(undefined4 *)(unaff_EBP + -0x1c));
          __vbaStrCat();
          __vbaStrMove();
          uVar4 = FUN_0065ea95();
          *(undefined2 *)(unaff_EBP + -0x38) = uVar4;
          __vbaFreeStr();
          if (*(short *)(unaff_EBP + -0x38) != 0) goto LAB_005b2ae3;
        }
      }
    }
    do {
      if (*(int *)(unaff_EBP + -0x14) == 0) {
        str_1752_Unable_to_Run();
        str_3033_No_no_not_this_file();
        FUN_005d7a47();
      }
      else {
        if (*(int *)(unaff_EBP + -0x14) != 1) {
          str_1752_Unable_to_Run();
          str_1792_You_do_realize_what_you_re_actually_doing_here_r();
          FUN_005d7a47();
          goto LAB_005b2ae3;
        }
        str_1752_Unable_to_Run();
        str_2065_Interesting_what_made_you_think_of_using_a_fake_();
        FUN_005d7a47();
      }
      bVar12 = DAT_00874c38 == 0;
      if ((bVar12) && (FUN_004772d4(7,0x19370c), !bVar12)) {
        return;
      }
      *(int **)(unaff_EBP + -0x60) = &DAT_00874c38;
      *(undefined4 *)(unaff_EBP + -0x38) = **(undefined4 **)(unaff_EBP + -0x60);
      uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x38) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x38),unaff_EBP + -0x30);
      *(undefined4 *)(unaff_EBP + -0x3c) = uVar8;
      if (*(int *)(unaff_EBP + -0x3c) < 0) {
        uVar8 = __vbaHresultCheckObj
                          (*(undefined4 *)(unaff_EBP + -0x3c),*(undefined4 *)(unaff_EBP + -0x38));
        *(undefined4 *)(unaff_EBP + -100) = uVar8;
      }
      else {
        *(undefined4 *)(unaff_EBP + -100) = 0;
      }
      *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x30);
      uVar8 = (**(code **)(**(int **)(unaff_EBP + -0x40) + 0x50))();
      *(undefined4 *)(unaff_EBP + -0x44) = uVar8;
      if (*(int *)(unaff_EBP + -0x44) < 0) {
code_r0x005b2804:
        uVar8 = __vbaHresultCheckObj
                          (*(undefined4 *)(unaff_EBP + -0x44),*(undefined4 *)(unaff_EBP + -0x40),
                           &DAT_00424d4c,0x50);
        *(undefined4 *)(unaff_EBP + -0x68) = uVar8;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x68) = 0;
      }
      *(undefined2 *)(unaff_EBP + -0x34) = 0xffff;
      func_0x004501c0();
      __vbaStrCopy();
      iVar6 = FUN_0065ebb5();
      *(ushort *)(unaff_EBP + -0x48) = -(ushort)(iVar6 != 0);
      __vbaFreeStrList(2);
      __vbaFreeObj();
      if (*(short *)(unaff_EBP + -0x48) == 0) {
        str_1752_Unable_to_Run();
        str_424_You_should_download_entire_game_archive_and_repl();
        FUN_005d7a47();
        goto LAB_005b2ae3;
      }
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
code_r0x005b2885:
      sVar5 = FUN_0062b808();
    } while (sVar5 == 0);
  } while( true );
}



