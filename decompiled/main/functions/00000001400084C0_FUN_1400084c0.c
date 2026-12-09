// FUN_1400084c0 @ 1400084c0  size=0xbc

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint * FUN_1400084c0(uint *param_1,undefined8 *param_2)

{
  code *pcVar1;
  uint *puVar2;
  undefined1 auStack_58 [40];
  longlong local_30 [5];
  
  local_30[4] = DAT_14013bd80 ^ (ulonglong)auStack_58;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  FUN_140001c50(local_30,(undefined8 *)*param_2,param_2[1]);
  puVar2 = FUN_14000abd0(param_1,(uint *)local_30);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      puVar2 = (uint *)(*pcVar1)();
      return puVar2;
    }
    FUN_1400aa6c0();
  }
  return puVar2;
}


