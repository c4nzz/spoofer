// FUN_140071f40 @ 140071f40  size=0x69

void FUN_140071f40(int *param_1)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *param_1) {
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 2) + 8 + (longlong)iVar2 * 0x58);
      if (lVar1 != 0) {
        FUN_1400611d0(lVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_1);
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 2));
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}


