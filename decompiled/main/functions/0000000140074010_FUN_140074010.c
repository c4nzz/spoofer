// FUN_140074010 @ 140074010  size=0x52

void FUN_140074010(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x10);
  plVar1 = plVar2 + *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    do {
      FUN_1400611d0(*plVar2);
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar1);
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x10));
  }
  return;
}


