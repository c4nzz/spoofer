// FUN_14000e930 @ 14000e930  size=0x87

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14000e930(undefined8 *param_1)

{
  UINT UVar1;
  undefined1 auStack_158 [32];
  undefined8 *local_138;
  CHAR local_128 [272];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_158;
  local_138 = param_1;
  FUN_1400da1f0((undefined1 (*) [32])local_128,0,0x104);
  UVar1 = GetSystemDirectoryA(local_128,0x104);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_140001b50(param_1,(undefined8 *)local_128,(ulonglong)UVar1);
  return param_1;
}


