// FUN_140085eb0 @ 140085eb0  size=0x33

void FUN_140085eb0(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  while( true ) {
    if ((int)uVar1 < 1) {
      return;
    }
    if (*(int *)(*(longlong *)(param_1 + 2) + -0x20 + (ulonglong)uVar1 * 0x48) != 0) break;
    if (*(longlong *)(*(longlong *)(param_1 + 2) + -0x18 + (ulonglong)uVar1 * 0x48) != 0) {
      return;
    }
    uVar1 = uVar1 - 1;
    *param_1 = uVar1;
  }
  return;
}


