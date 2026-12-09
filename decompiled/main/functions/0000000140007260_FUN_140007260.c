// FUN_140007260 @ 140007260  size=0x9d

undefined8 * FUN_140007260(undefined8 *param_1,undefined1 (*param_2) [32])

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  byte local_res8;
  
  uVar2 = FUN_1400b0ed0(param_2);
  lVar1 = param_1[2];
  if ((ulonglong)(param_1[3] - lVar1) < uVar2) {
    puVar3 = FUN_1400026f0(param_1,uVar2,(ulonglong)local_res8,(undefined8 *)param_2,uVar2);
    return puVar3;
  }
  param_1[2] = uVar2 + lVar1;
  if ((ulonglong)param_1[3] < 8) {
    puVar3 = param_1;
  }
  else {
    puVar3 = (undefined8 *)*param_1;
  }
  FUN_1400d9b40((undefined8 *)((longlong)puVar3 + lVar1 * 2),(undefined8 *)param_2,uVar2 * 2);
  *(undefined2 *)((longlong)puVar3 + (uVar2 + lVar1) * 2) = 0;
  return param_1;
}


