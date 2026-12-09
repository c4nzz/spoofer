// FUN_14001e100 @ 14001e100  size=0x21

undefined8 * FUN_14001e100(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad cast";
  *param_1 = std::bad_cast::vftable;
  return param_1;
}


