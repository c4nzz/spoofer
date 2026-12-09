// FUN_14001d580 @ 14001d580  size=0x41

undefined1 (*) [32] FUN_14001d580(undefined1 (*param_1) [32],longlong param_2)

{
  if (param_2 == 0) {
    return param_1;
  }
  FUN_1400da1f0(param_1,0,param_2 * 0x28);
  return (undefined1 (*) [32])((longlong)param_1 + param_2 * 0x28);
}


