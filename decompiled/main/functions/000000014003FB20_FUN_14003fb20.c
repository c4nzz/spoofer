// FUN_14003fb20 @ 14003fb20  size=0x175

void FUN_14003fb20(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)*param_1;
  if (plVar6 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    for (; plVar6 != plVar1; plVar6 = plVar6 + 7) {
      plVar5 = (longlong *)plVar6[4];
      if (plVar5 != (longlong *)0x0) {
        plVar2 = (longlong *)plVar6[5];
        for (; plVar5 != plVar2; plVar5 = plVar5 + 5) {
          FUN_140003190(plVar5);
        }
        lVar3 = plVar6[4];
        if ((0xfff < (ulonglong)(((plVar6[6] - lVar3) / 0x28) * 0x28)) &&
           (0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) goto LAB_14003fc8d;
        FUN_1400aa6c0();
        plVar6[4] = 0;
        plVar6[5] = 0;
        plVar6[6] = 0;
      }
      FUN_140003190(plVar6);
    }
    lVar3 = *param_1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar3) / 0x38) * 0x38)) &&
       (0x1f < (lVar3 - *(longlong *)(lVar3 + -8)) - 8U)) {
LAB_14003fc8d:
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_1400aa6c0();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


