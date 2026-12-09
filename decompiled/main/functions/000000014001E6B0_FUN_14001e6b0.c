// FUN_14001e6b0 @ 14001e6b0  size=0x69

void FUN_14001e6b0(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if ((0xfff < (param_1[2] - lVar1 & 0xfffffffffffffffcU)) &&
       (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_1400aa6c0();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


