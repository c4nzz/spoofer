// FUN_1400af600 @ 1400af600  size=0x21

undefined8 * FUN_1400af600(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad exception";
  *param_1 = std::bad_exception::vftable;
  return param_1;
}


