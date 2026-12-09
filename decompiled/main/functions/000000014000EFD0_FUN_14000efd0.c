// FUN_14000efd0 @ 14000efd0  size=0x52

undefined8 * FUN_14000efd0(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char *_Str;
  size_t sVar1;
  
  _Str = FUN_1400a8df0(param_3);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  sVar1 = strlen(_Str);
  FUN_140001b50(param_2,(undefined8 *)_Str,sVar1);
  return param_2;
}


