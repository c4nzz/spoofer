// FUN_1400de040 @ 1400de040  size=0x79

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400de040(void)

{
  code *pcVar1;
  
  if (0xf < DAT_14013bc38) {
    if ((0xfff < DAT_14013bc38 + 1) &&
       (0x1f < (CONCAT71(DAT_14013bc20._1_7_,(undefined1)DAT_14013bc20) -
               *(longlong *)(CONCAT71(DAT_14013bc20._1_7_,(undefined1)DAT_14013bc20) + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_1400aa6c0();
  }
  _DAT_14013bc30 = 0;
  DAT_14013bc38 = 0xf;
  DAT_14013bc20._0_1_ = 0;
  return;
}


