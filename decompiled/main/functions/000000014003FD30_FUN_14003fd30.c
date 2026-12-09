// FUN_14003fd30 @ 14003fd30  size=0xc6

void FUN_14003fd30(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)param_1[4];
  if (plVar4 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[5];
    for (; plVar4 != plVar1; plVar4 = plVar4 + 5) {
      FUN_140003190(plVar4);
    }
    lVar2 = param_1[4];
    if ((0xfff < (ulonglong)(((param_1[6] - lVar2) / 0x28) * 0x28)) &&
       (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_1400aa6c0();
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  FUN_140003190(param_1);
  return;
}


