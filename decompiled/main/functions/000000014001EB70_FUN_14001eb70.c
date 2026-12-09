// FUN_14001eb70 @ 14001eb70  size=0x7c

undefined8 * FUN_14001eb70(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  *param_1 = std::basic_streambuf<char,std::char_traits<char>_>::vftable;
  if (param_1[0xc] != 0) {
    plVar1 = *(longlong **)(param_1[0xc] + 8);
    if (plVar1 != (longlong *)0x0) {
      puVar2 = (undefined8 *)(**(code **)(*plVar1 + 0x10))();
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
    }
    FUN_1400aa6c0();
  }
  if ((param_2 & 1) != 0) {
    FUN_1400aa6c0();
  }
  return param_1;
}


