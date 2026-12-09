// FUN_140091a60 @ 140091a60  size=0x79

void FUN_140091a60(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x2358) != 0) {
    do {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0x2360) + 8 + (longlong)iVar2 * 0x10);
      if ((iVar1 != -1) &&
         (lVar3 = (longlong)iVar1 * 0x250 + *(longlong *)(param_1 + 0x2350), lVar3 != 0)) {
        *(undefined4 *)(lVar3 + 100) = 0xffffffff;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != *(int *)(param_1 + 0x2358));
  }
  if (*(longlong *)(param_1 + 0x27a8) != 0) {
    *(undefined8 *)(param_1 + 0x27a0) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x27a8));
    *(undefined8 *)(param_1 + 0x27a8) = 0;
  }
  return;
}


