// FUN_14001e290 @ 14001e290  size=0x3c

undefined8 * FUN_14001e290(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1400ab870((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::runtime_error::vftable;
  return param_1;
}


