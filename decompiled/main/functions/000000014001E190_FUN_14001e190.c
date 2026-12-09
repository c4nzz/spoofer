// FUN_14001e190 @ 14001e190  size=0xf5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong *** FUN_14001e190(longlong ***param_1,char *param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  size_t sVar3;
  longlong ***ppplVar4;
  undefined1 auStack_78 [32];
  longlong ***local_58;
  undefined8 uStack_50;
  longlong local_48 [8];
  
  local_48[4] = DAT_14013bd80 ^ (ulonglong)auStack_78;
  ppplVar4 = (longlong ***)*param_3;
  uVar2 = param_3[1];
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_58 = param_1;
  sVar3 = strlen(param_2);
  FUN_140001b50(local_48,(undefined8 *)param_2,sVar3);
  local_58 = ppplVar4;
  uStack_50 = uVar2;
  FUN_14001dea0(param_1,&local_58,local_48);
  if (0xf < (ulonglong)local_48[3]) {
    if ((0xfff < local_48[3] + 1U) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U))
    {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      ppplVar4 = (longlong ***)(*pcVar1)();
      return ppplVar4;
    }
    FUN_1400aa6c0();
  }
  *param_1 = (longlong **)std::ios_base::failure::vftable;
  return param_1;
}


