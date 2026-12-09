// thunk_FUN_140003190 @ 14000a470  size=0x5

void thunk_FUN_140003190(longlong *param_1)

{
  code *pcVar1;
  
  if (0xf < (ulonglong)param_1[3]) {
    if ((0xfff < param_1[3] + 1U) && (0x1f < (*param_1 - *(longlong *)(*param_1 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_1400aa6c0();
  }
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return;
}


