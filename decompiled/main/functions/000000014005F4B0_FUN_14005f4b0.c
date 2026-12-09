// FUN_14005f4b0 @ 14005f4b0  size=0x1e

longlong FUN_14005f4b0(void)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)DAT_14014c000 >> 8);
  if (*(int *)(DAT_14014c000 + 0x1540) == 0) {
    return (ulonglong)uVar1 << 8;
  }
  return CONCAT71(uVar1,*(int *)(DAT_14014c000 + 0x1540) == *(int *)(DAT_14014c000 + 0x1eb0));
}


