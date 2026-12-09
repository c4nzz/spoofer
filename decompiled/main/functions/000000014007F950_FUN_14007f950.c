// FUN_14007f950 @ 14007f950  size=0x43

void FUN_14007f950(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  iVar2 = param_1[0x28];
  iVar1 = iVar2 + -1;
  param_1[0x28] = iVar1;
  if (iVar1 == 0) {
    uVar3 = *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x44);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x3c);
    *(undefined8 *)(param_1 + 0x1a) = uVar3;
    FUN_140085860(param_1);
    return;
  }
  puVar4 = (undefined8 *)((longlong)(iVar2 + -2) * 0x10 + *(longlong *)(param_1 + 0x2a));
  uVar3 = puVar4[1];
  *(undefined8 *)(param_1 + 0x18) = *puVar4;
  *(undefined8 *)(param_1 + 0x1a) = uVar3;
  FUN_140085860(param_1);
  return;
}


