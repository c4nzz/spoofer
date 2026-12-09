// FUN_1400ddef0 @ 1400ddef0  size=0x80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400ddef0(void)

{
  code *pcVar1;
  
  if (7 < DAT_14013e100) {
    if ((0xfff < DAT_14013e100 * 2 + 2) &&
       (0x1f < (CONCAT62(DAT_14013e0e8._2_6_,(undefined2)DAT_14013e0e8) -
               *(longlong *)(CONCAT62(DAT_14013e0e8._2_6_,(undefined2)DAT_14013e0e8) + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_1400aa6c0();
  }
  _DAT_14013e0f8 = 0;
  DAT_14013e0e8._0_2_ = 0;
  DAT_14013e100 = 7;
  return;
}


