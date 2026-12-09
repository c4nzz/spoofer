// FUN_1400dde60 @ 1400dde60  size=0x88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400dde60(void)

{
  code *pcVar1;
  
  if (DAT_14013e0c8 != 0) {
    if ((0xfff < (ulonglong)(((DAT_14013e0d8 - DAT_14013e0c8) / 0x30) * 0x30)) &&
       (0x1f < (DAT_14013e0c8 - *(longlong *)(DAT_14013e0c8 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_1400aa6c0();
    DAT_14013e0d8 = 0;
    DAT_14013e0c8 = 0;
    _DAT_14013e0d0 = 0;
  }
  return;
}


