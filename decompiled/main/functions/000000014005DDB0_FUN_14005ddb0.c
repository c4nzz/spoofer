// FUN_14005ddb0 @ 14005ddb0  size=0x45

longlong FUN_14005ddb0(void)

{
  longlong lVar1;
  uint uVar2;
  
  uVar2 = *(int *)(DAT_14014c000 + 0x1fe8) - 1;
  if (-1 < (int)uVar2) {
    do {
      lVar1 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x1ff0) + 8 + (ulonglong)uVar2 * 0x38);
      if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0x14) & 0x8000000) != 0)) {
        return lVar1;
      }
      uVar2 = uVar2 - 1;
    } while (-1 < (int)uVar2);
  }
  return 0;
}


