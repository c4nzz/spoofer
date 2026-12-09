// FUN_1400034d0 @ 1400034d0  size=0x9c

void FUN_1400034d0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  
  plVar4 = *(longlong **)(param_1 + 0x10);
  if (plVar4 != (longlong *)0x0) {
    plVar1 = *(longlong **)(param_1 + 0x18);
    for (; plVar4 != plVar1; plVar4 = plVar4 + 4) {
      FUN_140003200(plVar4);
    }
    lVar2 = *(longlong *)(param_1 + 0x10);
    if ((0xfff < (*(longlong *)(param_1 + 0x20) - lVar2 & 0xffffffffffffffe0U)) &&
       (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_1400aa6c0();
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}


