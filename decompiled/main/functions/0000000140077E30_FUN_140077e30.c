// FUN_140077e30 @ 140077e30  size=0xbd

void FUN_140077e30(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (*(int *)(param_1 + 0x90) == iVar1) {
    iVar4 = *(int *)(param_1 + 0x90) + 1;
    if (iVar1 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar1 / 2 + iVar1;
    }
    if (iVar4 < iVar2) {
      iVar4 = iVar2;
    }
    if (iVar1 < iVar4) {
      puVar3 = (undefined8 *)FUN_140061180((longlong)iVar4 << 3);
      if (*(undefined8 **)(param_1 + 0x98) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar3,*(undefined8 **)(param_1 + 0x98),
                      (longlong)*(int *)(param_1 + 0x90) << 3);
        FUN_1400611d0(*(longlong *)(param_1 + 0x98));
      }
      *(undefined8 **)(param_1 + 0x98) = puVar3;
      *(int *)(param_1 + 0x94) = iVar4;
    }
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x98) + (longlong)*(int *)(param_1 + 0x90) * 8) = param_2;
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  return;
}


