// FUN_14005f410 @ 14005f410  size=0x1f

longlong FUN_14005f410(void)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)DAT_14014c000 >> 8);
  if ((*(int *)(DAT_14014c000 + 0x1528) == 0) && (*(int *)(DAT_14014c000 + 0x152c) == 0)) {
    return (ulonglong)uVar1 << 8;
  }
  return CONCAT71(uVar1,1);
}


