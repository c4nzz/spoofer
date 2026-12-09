// FUN_1400a6ef0 @ 1400a6ef0  size=0x3c

undefined8 * FUN_1400a6ef0(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1400ab870((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::length_error::vftable;
  return param_1;
}


