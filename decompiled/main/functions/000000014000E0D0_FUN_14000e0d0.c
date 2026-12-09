// FUN_14000e0d0 @ 14000e0d0  size=0xb

undefined4 * FUN_14000e0d0(undefined8 param_1,undefined4 *param_2,undefined4 param_3)

{
  *param_2 = param_3;
  *(undefined8 *)(param_2 + 2) = param_1;
  return param_2;
}


