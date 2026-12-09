// FUN_1400a6cc0 @ 1400a6cc0  size=0x143

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001400a6d58) */
/* WARNING: Removing unreachable block (ram,0x0001400a6d7d) */
/* WARNING: Removing unreachable block (ram,0x0001400a6d81) */
/* WARNING: Removing unreachable block (ram,0x0001400a6d84) */
/* WARNING: Removing unreachable block (ram,0x0001400a6d88) */

longlong ***
FUN_1400a6cc0(longlong ***param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4)

{
  code *pcVar1;
  longlong ***ppplVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  longlong ***local_48;
  undefined8 local_40;
  longlong local_38 [6];
  
  local_38[4] = DAT_14013bd80 ^ (ulonglong)auStack_68;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  uVar3 = 0xffffffffffffffff;
  do {
    uVar3 = uVar3 + 1;
  } while (*(char *)((longlong)param_4 + uVar3) != '\0');
  local_48 = param_1;
  FUN_140001b50(local_38,param_4,uVar3);
  local_48 = (longlong ***)CONCAT44(local_48._4_4_,param_2);
  local_40 = param_3;
  FUN_14001dea0(param_1,&local_48,local_38);
  if (0xf < (ulonglong)local_38[3]) {
    if ((0xfff < local_38[3] + 1U) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
    {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      ppplVar2 = (longlong ***)(*pcVar1)();
      return ppplVar2;
    }
    FUN_1400aa6c0();
  }
  *param_1 = (longlong **)std::system_error::vftable;
  return param_1;
}


