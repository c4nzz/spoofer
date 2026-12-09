// FUN_14001ee90 @ 14001ee90  size=0x74

void FUN_14001ee90(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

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
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 4;
  param_1[2] = param_2 + param_4 * 4;
  return;
}


