// FUN_1400474a0 @ 1400474a0  size=0xaa

longlong * FUN_1400474a0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  
  if (param_1 != param_2) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if ((0xfff < (param_1[2] - lVar1 & 0xfffffffffffffff8U)) &&
         (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        pcVar2 = (code *)swi(3);
        plVar3 = (longlong *)(*pcVar2)();
        return plVar3;
      }
      FUN_1400aa6c0();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}


