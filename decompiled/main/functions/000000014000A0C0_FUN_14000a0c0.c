// FUN_14000a0c0 @ 14000a0c0  size=0xf8

undefined8 * FUN_14000a0c0(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  plVar1 = param_1 + 4;
  *plVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)plVar1 = 0;
  lVar2 = param_2[4];
  param_2[4] = -1;
  param_1[8] = lVar2;
  if (plVar1 != param_2) {
    if (7 < (ulonglong)param_1[7]) {
      if ((0xfff < param_1[7] * 2 + 2U) && (0x1f < (*plVar1 - *(longlong *)(*plVar1 + -8)) - 8U)) {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        pcVar3 = (code *)swi(3);
        puVar4 = (undefined8 *)(*pcVar3)();
        return puVar4;
      }
      FUN_1400aa6c0();
    }
    param_1[6] = 0;
    param_1[7] = 7;
    *(undefined2 *)plVar1 = 0;
    lVar2 = param_2[1];
    *plVar1 = *param_2;
    param_1[5] = lVar2;
    lVar2 = param_2[3];
    param_1[6] = param_2[2];
    param_1[7] = lVar2;
    param_2[2] = 0;
    param_2[3] = 7;
    *(undefined2 *)param_2 = 0;
  }
  FUN_14000b860(param_1,(uint *)(param_2 + 5));
  return param_1;
}


