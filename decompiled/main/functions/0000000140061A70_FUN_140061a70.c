// FUN_140061a70 @ 140061a70  size=0x28

longlong FUN_140061a70(void)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)DAT_14014c000 >> 8);
  if (((*(char *)(DAT_14014c000 + 0x20d1) == '\0') || (*(int *)(DAT_14014c000 + 0x2120) != 0)) ||
     (*(int *)(DAT_14014c000 + 0x2190) != 0)) {
    return (ulonglong)uVar1 << 8;
  }
  return CONCAT71(uVar1,1);
}


