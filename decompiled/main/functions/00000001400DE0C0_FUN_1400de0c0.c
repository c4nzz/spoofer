// FUN_1400de0c0 @ 1400de0c0  size=0x69

void FUN_1400de0c0(void)

{
  code *pcVar1;
  
  if (DAT_14014a258 != 0) {
    if ((0xfff < (DAT_14014a268 - DAT_14014a258 & 0xfffffffffffffff0U)) &&
       (0x1f < (DAT_14014a258 - *(longlong *)(DAT_14014a258 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_1400aa6c0();
    DAT_14014a268 = 0;
    DAT_14014a258 = 0;
    DAT_14014a260 = 0;
  }
  return;
}


