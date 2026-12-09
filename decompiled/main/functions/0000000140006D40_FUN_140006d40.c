// FUN_140006d40 @ 140006d40  size=0xb6

void FUN_140006d40(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)*param_1;
  if (plVar4 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    for (; plVar4 != plVar1; plVar4 = plVar4 + 4) {
      FUN_140003190(plVar4);
    }
    lVar2 = *param_1;
    if ((0xfff < (param_1[2] - lVar2 & 0xffffffffffffffe0U)) &&
       (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_1400aa6c0();
  }
  *param_1 = param_2;
  param_1[2] = param_4 * 0x20 + param_2;
  param_1[1] = param_3 * 0x20 + param_2;
  return;
}


