// FUN_140074280 @ 140074280  size=0x10b

void FUN_140074280(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x51) = 0;
  FUN_1400777a0(param_1,param_2,param_3,param_4);
  plVar3 = *(longlong **)(param_1 + 0x48);
  plVar1 = plVar3 + *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x40) != 0) {
    do {
      lVar2 = *plVar3;
      if (*(longlong *)(lVar2 + 0x30) != 0) {
        FUN_1400611d0(*(longlong *)(lVar2 + 0x30));
      }
      *(undefined8 *)(lVar2 + 0x30) = 0;
      *(undefined1 *)(lVar2 + 0x5e) = 0;
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar1);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x48) + (longlong)iVar4 * 8);
      if (lVar2 != 0) {
        if (*(longlong *)(lVar2 + 0x30) != 0) {
          FUN_1400611d0(*(longlong *)(lVar2 + 0x30));
        }
        *(undefined8 *)(lVar2 + 0x30) = 0;
        *(undefined1 *)(lVar2 + 0x5e) = 0;
        if (*(longlong *)(lVar2 + 0x50) != 0) {
          FUN_1400611d0(*(longlong *)(lVar2 + 0x50));
        }
        FUN_1400611d0(lVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x40));
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x48));
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(longlong *)(param_1 + 0x98) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x98));
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x80));
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x70));
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_1400611d0(*(longlong *)(param_1 + 0x48));
  }
  return;
}


