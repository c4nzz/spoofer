// FUN_14001e0c0 @ 14001e0c0  size=0x3c

undefined8 * FUN_14001e0c0(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1400ab870((longlong *)(param_2 + 8),param_1 + 1);
  *param_1 = std::bad_cast::vftable;
  return param_1;
}


