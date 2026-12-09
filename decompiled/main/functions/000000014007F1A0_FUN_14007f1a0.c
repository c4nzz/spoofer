// FUN_14007f1a0 @ 14007f1a0  size=0x41b

void FUN_14007f1a0(longlong param_1,float *param_2,float param_3,undefined8 param_4,float param_5,
                  uint param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  float fVar8;
  float in_XMM3_Da;
  float fVar9;
  float fVar10;
  float local_res8;
  float local_resc;
  undefined4 in_stack_ffffffffffffff7c;
  
  if (param_3 < *(float *)(param_1 + 0xe0) * 0.25) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x50) == iVar1) {
      iVar4 = *(int *)(param_1 + 0x50) + 1;
      if (iVar1 == 0) {
        iVar1 = 8;
      }
      else {
        iVar1 = iVar1 / 2 + iVar1;
      }
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      FUN_140072800((int *)(param_1 + 0x50),iVar4);
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)*(int *)(param_1 + 0x50) * 8) =
         *(undefined8 *)param_2;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  }
  else if ((int)param_6 < 1) {
    if (*(float *)(*(longlong *)(param_1 + 0x38) + 0x1f8) < param_3) {
      FUN_1400856d0(param_1,param_3);
      uVar6 = FUN_1400b9170();
      uVar2 = 1;
      if (0 < (int)(float)uVar6) {
        uVar2 = (int)(float)uVar6;
      }
      FUN_140085ce0(param_1,param_2,param_3,param_4,CONCAT44(in_stack_ffffffffffffff7c,param_5),
                    uVar2);
    }
    else {
      uVar2 = FUN_1400856d0(param_1,param_3);
      iVar1 = (int)(0x30 / (longlong)(int)uVar2);
      if (iVar1 < 1) {
        iVar1 = 1;
        iVar4 = 0xc;
      }
      else {
        if (0xc < iVar1) {
          iVar1 = 0xc;
        }
        iVar4 = (int)(0xc / (longlong)iVar1);
        if ((int)(0xc % (longlong)iVar1) != 0) {
          iVar1 = (int)(0xc / (longlong)iVar4);
        }
      }
      fVar9 = ((float)(iVar4 * 4) * param_5) / 6.2831855;
      fVar8 = ((float)(iVar4 * 4) * in_XMM3_Da) / 6.2831855;
      if (in_XMM3_Da <= param_5) {
        uVar6 = FUN_1400b9170();
        fVar8 = (float)uVar6;
        if ((0.0 <= fVar9) || ((float)(int)fVar9 == fVar9)) {
          iVar4 = (int)fVar9;
        }
        else {
          iVar4 = (int)fVar9 + -1;
        }
        fVar9 = (float)iVar4;
        iVar3 = ((int)fVar9 - (int)fVar8) * iVar1;
        iVar4 = 0;
        if (-1 < iVar3) {
          iVar4 = iVar3;
        }
      }
      else {
        iVar4 = (int)fVar8;
        if ((fVar8 < 0.0) && ((float)iVar4 != fVar8)) {
          iVar4 = iVar4 + -1;
        }
        fVar8 = (float)iVar4;
        uVar6 = FUN_1400b9170();
        fVar9 = (float)uVar6;
        iVar3 = ((int)fVar8 - (int)fVar9) * iVar1;
        iVar4 = 0;
        if (-1 < iVar3) {
          iVar4 = iVar3;
        }
      }
      fVar10 = (float)((int)fVar8 * iVar1) * 3.1415927;
      fVar5 = (float)((int)fVar9 * iVar1) * 3.1415927;
      fVar10 = ABS((fVar10 + fVar10) / 48.0 - in_XMM3_Da);
      fVar5 = ABS(param_5 - (fVar5 + fVar5) / 48.0);
      FUN_140072800((int *)(param_1 + 0x50),
                    (1e-05 <= fVar10) + 1 + iVar4 + (uint)(1e-05 <= fVar5) +
                    *(int *)(param_1 + 0x50));
      if (1e-05 <= fVar10) {
        uVar7 = FUN_1400c0290();
        local_res8 = (float)uVar7 * param_3 + *param_2;
        uVar7 = FUN_1400c0e60();
        local_resc = (float)uVar7 * param_3 + param_2[1];
        FUN_140072540((int *)(param_1 + 0x50),(undefined8 *)&local_res8);
      }
      if (0 < iVar4) {
        FUN_1400859e0(param_1,param_2,param_3,(int)fVar8 * iVar1,(int)fVar9 * iVar1,iVar1);
      }
      if (1e-05 <= fVar5) {
        uVar7 = FUN_1400c0290();
        local_res8 = (float)uVar7 * param_3 + *param_2;
        uVar7 = FUN_1400c0e60();
        local_resc = (float)uVar7 * param_3 + param_2[1];
        FUN_140072540((int *)(param_1 + 0x50),(undefined8 *)&local_res8);
      }
    }
  }
  else {
    FUN_140085ce0(param_1,param_2,param_3,param_4,CONCAT44(in_stack_ffffffffffffff7c,param_5),
                  param_6);
  }
  return;
}


