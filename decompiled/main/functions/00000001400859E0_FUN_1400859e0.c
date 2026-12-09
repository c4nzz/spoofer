// FUN_1400859e0 @ 1400859e0  size=0x2e9

void FUN_1400859e0(longlong param_1,float *param_2,float param_3,uint param_4,int param_5,
                  int param_6)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  
  if (param_3 < *(float *)(param_1 + 0xe0) * 0.25) {
    iVar4 = *(int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x50) == iVar4) {
      iVar9 = *(int *)(param_1 + 0x50) + 1;
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 / 2 + iVar4;
      }
      if (iVar9 < iVar4) {
        iVar9 = iVar4;
      }
      FUN_140072800((int *)(param_1 + 0x50),iVar9);
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)*(int *)(param_1 + 0x50) * 8) =
         *(undefined8 *)param_2;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    return;
  }
  if (param_6 < 1) {
    uVar5 = FUN_1400856d0(param_1,param_3);
    param_6 = (int)(0x30 / (longlong)(int)uVar5);
    if (param_6 < 1) {
      param_6 = 1;
    }
    else {
      if (0xc < param_6) {
        param_6 = 0xc;
      }
      if ((int)(0xc % (longlong)param_6) != 0) {
        param_6 = (int)(0xc / (longlong)(int)(0xc / (longlong)param_6));
      }
    }
  }
  else if (0xc < param_6) {
    param_6 = 0xc;
  }
  bVar3 = false;
  iVar4 = -(param_5 - param_4);
  if (iVar4 < 0) {
    iVar4 = param_5 - param_4;
  }
  iVar9 = iVar4;
  iVar11 = param_6;
  if (1 < param_6) {
    iVar9 = iVar4 / param_6;
    if (0 < iVar4 % param_6) {
      bVar3 = true;
      iVar9 = iVar9 + 2;
      if (0 < iVar4) {
        iVar11 = param_6 - (param_6 - iVar4 % param_6) / 2;
      }
      goto LAB_140085b26;
    }
  }
  iVar9 = iVar9 + 1;
LAB_140085b26:
  iVar4 = *(int *)(param_1 + 0x50);
  iVar6 = *(int *)(param_1 + 0x54);
  iVar9 = iVar4 + iVar9;
  if (iVar6 < iVar9) {
    if (iVar6 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar6 / 2 + iVar6;
    }
    iVar7 = iVar9;
    if (iVar9 < iVar6) {
      iVar7 = iVar6;
    }
    FUN_140072800((int *)(param_1 + 0x50),iVar7);
  }
  *(int *)(param_1 + 0x50) = iVar9;
  pfVar1 = (float *)(*(longlong *)(param_1 + 0x58) + (longlong)iVar4 * 8);
  uVar5 = param_4;
  if ((0x2f < param_4) && (uVar5 = (int)param_4 % 0x30, (int)uVar5 < 0)) {
    uVar5 = uVar5 + 0x30;
  }
  if (param_5 < (int)param_4) {
    do {
      pfVar10 = pfVar1;
      uVar8 = uVar5 + 0x30;
      if (-1 < (int)uVar5) {
        uVar8 = uVar5;
      }
      param_4 = param_4 - iVar11;
      fVar2 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x7c + (longlong)(int)uVar8 * 8);
      uVar5 = uVar8 - iVar11;
      *pfVar10 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x78 + (longlong)(int)uVar8 * 8) *
                 param_3 + *param_2;
      pfVar10[1] = fVar2 * param_3 + param_2[1];
      pfVar1 = pfVar10 + 2;
      iVar11 = param_6;
    } while (param_5 <= (int)param_4);
  }
  else {
    do {
      pfVar10 = pfVar1;
      uVar8 = uVar5 - 0x30;
      if ((int)uVar5 < 0x30) {
        uVar8 = uVar5;
      }
      param_4 = param_4 + iVar11;
      uVar5 = uVar8 + iVar11;
      fVar2 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x7c + (longlong)(int)uVar8 * 8);
      *pfVar10 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x78 + (longlong)(int)uVar8 * 8) *
                 param_3 + *param_2;
      pfVar10[1] = fVar2 * param_3 + param_2[1];
      pfVar1 = pfVar10 + 2;
      iVar11 = param_6;
    } while ((int)param_4 <= param_5);
  }
  if (bVar3) {
    iVar4 = param_5 % 0x30;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 0x30;
    }
    fVar2 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x7c + (longlong)iVar4 * 8);
    pfVar10[2] = *(float *)(*(longlong *)(param_1 + 0x38) + 0x78 + (longlong)iVar4 * 8) * param_3 +
                 *param_2;
    pfVar10[3] = fVar2 * param_3 + param_2[1];
  }
  return;
}


