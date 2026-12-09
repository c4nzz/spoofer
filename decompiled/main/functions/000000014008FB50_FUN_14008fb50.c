// FUN_14008fb50 @ 14008fb50  size=0xdb

void FUN_14008fb50(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar1 = DAT_14014c000;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  if (*(longlong *)(param_1 + 0x1e8) != 0) {
    *(undefined8 *)(param_1 + 0x1e0) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x1e8));
    *(undefined8 *)(param_1 + 0x1e8) = 0;
  }
  *(undefined1 *)(param_1 + 0x23a) = 1;
  if (*(longlong *)(param_1 + 0x198) != 0) {
    *(undefined8 *)(param_1 + 400) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x198));
    *(undefined8 *)(param_1 + 0x198) = 0;
  }
  iVar3 = 0;
  *(undefined1 *)(param_1 + 0x24b) = 1;
  if (0 < *(int *)(param_1 + 0x6c)) {
    do {
      lVar2 = (longlong)iVar3;
      iVar3 = iVar3 + 1;
      *(undefined2 *)(*(longlong *)(param_1 + 0x18) + 0x58 + lVar2 * 0x78) = 0xffff;
    } while (iVar3 < *(int *)(param_1 + 0x6c));
  }
  *(undefined4 *)
   (*(longlong *)(lVar1 + 0x2378) +
   (longlong)(int)((param_1 - *(longlong *)(lVar1 + 0x2350)) / 0x250) * 4) = 0xbf800000;
  return;
}


