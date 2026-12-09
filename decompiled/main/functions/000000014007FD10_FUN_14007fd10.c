// FUN_14007fd10 @ 14007fd10  size=0x131

void FUN_14007fd10(int *param_1,float *param_2,float *param_3,char param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar6 = *param_3;
  fVar5 = param_3[1];
  fVar7 = param_2[1];
  fVar9 = *param_2;
  if (param_4 != '\0') {
    if (fVar9 < (float)param_1[0x18]) {
      fVar9 = (float)param_1[0x18];
    }
    if (fVar7 < (float)param_1[0x19]) {
      fVar7 = (float)param_1[0x19];
    }
    if ((float)param_1[0x1a] < fVar6) {
      fVar6 = (float)param_1[0x1a];
    }
    if ((float)param_1[0x1b] < fVar5) {
      fVar5 = (float)param_1[0x1b];
    }
  }
  iVar2 = param_1[0x29];
  fVar8 = fVar9;
  if (fVar9 <= fVar6) {
    fVar8 = fVar6;
  }
  fVar6 = fVar7;
  if (fVar7 <= fVar5) {
    fVar6 = fVar5;
  }
  if (param_1[0x28] == iVar2) {
    iVar4 = param_1[0x28] + 1;
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    if (iVar4 < iVar2) {
      iVar4 = iVar2;
    }
    FUN_1400862d0(param_1 + 0x28,iVar4);
  }
  lVar3 = (longlong)param_1[0x28];
  lVar1 = *(longlong *)(param_1 + 0x2a);
  *(float *)(lVar1 + lVar3 * 0x10) = fVar9;
  *(float *)(lVar1 + 4 + lVar3 * 0x10) = fVar7;
  *(float *)(lVar1 + 8 + lVar3 * 0x10) = fVar8;
  *(float *)(lVar1 + 0xc + lVar3 * 0x10) = fVar6;
  param_1[0x28] = param_1[0x28] + 1;
  param_1[0x18] = (int)fVar9;
  param_1[0x19] = (int)fVar7;
  param_1[0x1a] = (int)fVar8;
  param_1[0x1b] = (int)fVar6;
  FUN_140085860(param_1);
  return;
}


