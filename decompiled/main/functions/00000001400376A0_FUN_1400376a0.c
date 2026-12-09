// FUN_1400376a0 @ 1400376a0  size=0xce

void FUN_1400376a0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)*param_1;
  if (plVar4 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    for (; plVar4 != plVar1; plVar4 = plVar4 + 0xc) {
      FUN_14000bc40(plVar4 + 9);
      FUN_140003200(plVar4 + 4);
      FUN_140003200(plVar4);
    }
    lVar2 = *param_1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar2) / 0x60) * 0x60)) &&
       (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_1400aa6c0();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


