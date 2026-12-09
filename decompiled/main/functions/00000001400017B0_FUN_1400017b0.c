// FUN_1400017b0 @ 1400017b0  size=0x84

undefined8 * FUN_1400017b0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  byte local_res8;
  
  lVar1 = param_1[2];
  if ((ulonglong)(param_1[3] - lVar1) < param_3) {
    puVar2 = FUN_1400026f0(param_1,param_3,(ulonglong)local_res8,param_2,param_3);
    return puVar2;
  }
  param_1[2] = lVar1 + param_3;
  if ((ulonglong)param_1[3] < 8) {
    puVar2 = param_1;
  }
  else {
    puVar2 = (undefined8 *)*param_1;
  }
  FUN_1400d9b40((undefined8 *)((longlong)puVar2 + lVar1 * 2),param_2,param_3 * 2);
  *(undefined2 *)((longlong)puVar2 + (lVar1 + param_3) * 2) = 0;
  return param_1;
}


