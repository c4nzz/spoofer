// FUN_140077590 @ 140077590  size=0x70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140077590(int *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  uint param_5)

{
  undefined1 auStackY_58 [32];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStackY_58;
  if ((param_5 & 0xff000000) != 0) {
    local_28 = *param_2;
    local_20 = *param_3;
    local_18 = *param_4;
    FUN_1400744f0(param_1,(longlong)&local_28,3,param_5,0);
  }
  return;
}


