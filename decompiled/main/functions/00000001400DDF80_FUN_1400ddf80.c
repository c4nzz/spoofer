// FUN_1400ddf80 @ 1400ddf80  size=0x79

void FUN_1400ddf80(void)

{
  code *pcVar1;
  
  if (0xf < DAT_14013bbc0) {
    if ((0xfff < DAT_14013bbc0 + 1) &&
       (0x1f < (CONCAT71(DAT_14013bba8._1_7_,(undefined1)DAT_14013bba8) -
               *(longlong *)(CONCAT71(DAT_14013bba8._1_7_,(undefined1)DAT_14013bba8) + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_1400aa6c0();
  }
  DAT_14013bbb8 = 0;
  DAT_14013bbc0 = 0xf;
  DAT_14013bba8._0_1_ = 0;
  return;
}


