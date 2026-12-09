// FUN_14007bed0 @ 14007bed0  size=0x25f

int * FUN_14007bed0(int *param_1,uint *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  
  lVar1 = *(longlong *)(param_2 + 0x28);
  uVar6 = (int)*(undefined8 *)(param_2 + 3) - 1;
  uVar7 = (int)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x20) - 1;
  uVar6 = (int)uVar6 >> 1 | uVar6;
  uVar7 = (int)uVar7 >> 1 | uVar7;
  uVar6 = (int)uVar6 >> 2 | uVar6;
  uVar7 = (int)uVar7 >> 2 | uVar7;
  uVar6 = (int)uVar6 >> 4 | uVar6;
  uVar7 = (int)uVar7 >> 4 | uVar7;
  uVar6 = (int)uVar6 >> 8 | uVar6;
  uVar7 = (int)uVar7 >> 8 | uVar7;
  uVar6 = (int)uVar6 >> 0x10 | uVar6;
  uVar7 = (int)uVar7 >> 0x10 | uVar7;
  iVar8 = uVar6 + 1;
  iVar10 = uVar7 + 1;
  if (((lVar1 == 0) || (*(longlong *)(param_2 + 0xe) == 0)) ||
     (*(int *)(*(longlong *)(param_2 + 0xe) + 4) == 4)) {
    *(ulonglong *)param_1 = CONCAT44(iVar10,iVar8);
    return param_1;
  }
  uVar4 = *(int *)(lVar1 + 0xa8) - 1;
  uVar4 = uVar4 | (int)uVar4 >> 1;
  uVar4 = uVar4 | (int)uVar4 >> 2;
  uVar4 = uVar4 | (int)uVar4 >> 4;
  uVar4 = uVar4 | (int)uVar4 >> 8;
  uVar4 = (int)uVar4 >> 0x10 | uVar4;
  if (iVar8 <= (int)(uVar4 + 1)) {
    uVar6 = uVar4;
  }
  uVar4 = *(int *)(lVar1 + 0xac) - 1;
  uVar4 = uVar4 | (int)uVar4 >> 1;
  iVar8 = uVar6 + 1;
  uVar4 = uVar4 | (int)uVar4 >> 2;
  uVar4 = uVar4 | (int)uVar4 >> 4;
  uVar4 = uVar4 | (int)uVar4 >> 8;
  uVar4 = (int)uVar4 >> 0x10 | uVar4;
  if (iVar10 <= (int)(uVar4 + 1)) {
    uVar7 = uVar4;
  }
  iVar5 = *(int *)(lVar1 + 0x98) - *(int *)(lVar1 + 0xa0);
  iVar10 = uVar7 + 1;
  fVar9 = (float)iVar5;
  if (fVar9 < 0.0) {
    fVar9 = FUN_1400c0810(fVar9);
  }
  else {
    fVar9 = SQRT(fVar9);
  }
  uVar4 = (int)((int)fVar9 - 1U) >> 1 | (int)fVar9 - 1U;
  uVar4 = (int)uVar4 >> 2 | uVar4;
  uVar4 = (int)uVar4 >> 4 | uVar4;
  uVar4 = (int)uVar4 >> 8 | uVar4;
  uVar4 = (int)uVar4 >> 0x10 | uVar4;
  if (iVar8 < iVar10) {
    if ((int)(uVar4 + 1) <= iVar10) {
      uVar4 = uVar7;
    }
    if ((*param_2 & 1) == 0) {
      uVar4 = (int)uVar4 >> 1 | uVar4;
      uVar4 = uVar4 | (int)uVar4 >> 2;
      uVar4 = uVar4 | (int)uVar4 >> 4;
      uVar4 = uVar4 | (int)uVar4 >> 8;
      uVar4 = (int)uVar4 >> 0x10 | uVar4;
    }
    iVar2 = uVar4 + 1;
    iVar3 = (int)(iVar5 + uVar4) / iVar2;
    if (iVar3 <= iVar8) {
      iVar3 = iVar8;
    }
  }
  else {
    if ((int)(uVar4 + 1) <= iVar8) {
      uVar4 = uVar6;
    }
    iVar3 = uVar4 + 1;
    iVar2 = (int)(uVar4 + iVar5) / iVar3;
    if (iVar2 <= iVar10) {
      iVar2 = iVar10;
    }
    if ((*param_2 & 1) == 0) {
      uVar6 = (int)(iVar2 - 1U) >> 1 | iVar2 - 1U;
      uVar6 = uVar6 | (int)uVar6 >> 2;
      uVar6 = uVar6 | (int)uVar6 >> 4;
      uVar6 = uVar6 | (int)uVar6 >> 8;
      iVar2 = ((int)uVar6 >> 0x10 | uVar6) + 1;
    }
  }
  *param_1 = iVar3;
  param_1[1] = iVar2;
  return param_1;
}


