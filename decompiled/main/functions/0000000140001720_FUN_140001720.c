// FUN_140001720 @ 140001720  size=0x88

longlong * FUN_140001720(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  byte local_res8;
  
  lVar1 = param_1[2];
  if ((ulonglong)(param_1[3] - lVar1) < param_3) {
    plVar2 = FUN_140002550(param_1,param_3,(ulonglong)local_res8,param_2,param_3);
    return plVar2;
  }
  param_1[2] = lVar1 + param_3;
  if ((ulonglong)param_1[3] < 0x10) {
    plVar2 = param_1;
  }
  else {
    plVar2 = (longlong *)*param_1;
  }
  FUN_1400d9b40((undefined8 *)((longlong)plVar2 + lVar1),param_2,param_3);
  *(undefined1 *)((longlong)plVar2 + lVar1 + param_3) = 0;
  return param_1;
}


