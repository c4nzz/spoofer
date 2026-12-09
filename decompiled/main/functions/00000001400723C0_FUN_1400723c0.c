// FUN_1400723c0 @ 1400723c0  size=0x80

void FUN_1400723c0(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  
  iVar4 = param_1[1];
  if (*param_1 == iVar4) {
    iVar6 = *param_1 + 1;
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
    FUN_140072a80(param_1,iVar6);
  }
  uVar3 = param_2[1];
  lVar5 = (longlong)*param_1 * 0x38;
  lVar2 = *(longlong *)(param_1 + 2);
  *(undefined8 *)(lVar5 + lVar2) = *param_2;
  ((undefined8 *)(lVar5 + lVar2))[1] = uVar3;
  uVar3 = param_2[3];
  puVar1 = (undefined8 *)(lVar5 + 0x10 + lVar2);
  *puVar1 = param_2[2];
  puVar1[1] = uVar3;
  uVar3 = param_2[5];
  puVar1 = (undefined8 *)(lVar5 + 0x20 + lVar2);
  *puVar1 = param_2[4];
  puVar1[1] = uVar3;
  *(undefined8 *)(lVar5 + 0x30 + lVar2) = param_2[6];
  *param_1 = *param_1 + 1;
  return;
}


