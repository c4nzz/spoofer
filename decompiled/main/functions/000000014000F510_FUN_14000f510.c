// FUN_14000f510 @ 14000f510  size=0x40

void FUN_14000f510(undefined8 *param_1,undefined2 param_2)

{
  ulonglong uVar1;
  byte local_res8;
  
  uVar1 = param_1[2];
  if ((ulonglong)param_1[3] <= uVar1) {
    FUN_1400093a0(param_1,1,(ulonglong)local_res8,param_2);
    return;
  }
  param_1[2] = uVar1 + 1;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  *(undefined2 *)((longlong)param_1 + uVar1 * 2) = param_2;
  *(undefined2 *)((longlong)param_1 + uVar1 * 2 + 2) = 0;
  return;
}


