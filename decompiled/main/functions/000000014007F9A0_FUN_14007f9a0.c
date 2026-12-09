// FUN_14007f9a0 @ 14007f9a0  size=0x5f

void FUN_14007f9a0(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 local_18;
  undefined8 uStack_10;
  
  iVar3 = param_1[0x2c];
  iVar1 = iVar3 + -1;
  param_1[0x2c] = iVar1;
  if (iVar1 == 0) {
    local_18 = 0;
    uStack_10 = 0;
  }
  else {
    puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x2e) + (longlong)(iVar3 + -2) * 0x10);
    local_18 = *puVar2;
    uStack_10 = puVar2[1];
  }
  *(undefined8 *)(param_1 + 0x1c) = local_18;
  *(undefined8 *)(param_1 + 0x1e) = uStack_10;
  FUN_140085920(param_1);
  return;
}


