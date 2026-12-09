// FUN_14007fe50 @ 14007fe50  size=0x8c

void FUN_14007fe50(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1[0x2d];
  if (param_1[0x2c] == iVar4) {
    iVar5 = param_1[0x2c] + 1;
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    FUN_1400862d0(param_1 + 0x2c,iVar5);
  }
  uVar2 = *param_2;
  uVar3 = param_2[1];
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x2e) + (longlong)param_1[0x2c] * 0x10);
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  param_1[0x2c] = param_1[0x2c] + 1;
  *(undefined8 *)(param_1 + 0x1c) = uVar2;
  *(undefined8 *)(param_1 + 0x1e) = uVar3;
  FUN_140085920(param_1);
  return;
}


