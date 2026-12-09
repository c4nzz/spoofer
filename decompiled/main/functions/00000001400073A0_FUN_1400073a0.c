// FUN_1400073a0 @ 1400073a0  size=0x6f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1400073a0(undefined8 *param_1,uint param_2)

{
  char *pcVar1;
  undefined1 auStack_58 [40];
  undefined8 *local_30;
  char local_13 [3];
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_58;
  local_30 = param_1;
  if ((int)param_2 < 0) {
    pcVar1 = FUN_140002a80(local_13,-param_2);
    pcVar1 = pcVar1 + -1;
    *pcVar1 = '-';
  }
  else {
    pcVar1 = FUN_140002a80(local_13,param_2);
  }
  FUN_140001210(param_1,(undefined8 *)pcVar1,(undefined8 *)local_13);
  return param_1;
}


