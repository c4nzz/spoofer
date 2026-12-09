// FUN_1400b0980 @ 1400b0980  size=0x47

undefined1 FUN_1400b0980(void)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)DAT_14014c930;
  uVar1 = DAT_14014c930;
  while (uVar1 != 0) {
    uVar1 = (int)uVar2 - 1;
    uVar2 = (ulonglong)uVar1;
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_14014c908 + uVar2 * 0x28));
    DAT_14014c930 = DAT_14014c930 - 1;
  }
  return 1;
}


