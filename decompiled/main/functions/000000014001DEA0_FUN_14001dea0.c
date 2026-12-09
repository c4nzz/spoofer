// FUN_14001dea0 @ 14001dea0  size=0x1c9

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong *** FUN_14001dea0(longlong ***param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  code *pcVar2;
  longlong **pplVar3;
  longlong *****ppppplVar4;
  longlong ***ppplVar5;
  undefined8 ****ppppuVar6;
  undefined1 auStack_c8 [32];
  longlong *****local_a8;
  undefined1 local_a0;
  undefined8 local_98 [4];
  longlong *****local_78;
  longlong ****pppplStack_70;
  longlong ****local_68;
  longlong ****pppplStack_60;
  undefined8 ****local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_c8;
  local_a8 = (longlong *****)param_1;
  ppppplVar4 = (longlong *****)FUN_140002b70(local_98,param_3);
  plVar1 = (longlong *)param_2[1];
  local_a8 = ppppplVar4;
  if (ppppplVar4[2] != (longlong ****)0x0) {
    FUN_140001720((longlong *)ppppplVar4,(undefined8 *)&DAT_1400e36c8,2);
  }
  (**(code **)(*plVar1 + 0x10))(plVar1,local_58,*(undefined4 *)param_2);
  ppppuVar6 = local_58;
  if (0xf < local_40) {
    ppppuVar6 = local_58[0];
  }
  FUN_140001720((longlong *)ppppplVar4,ppppuVar6,local_48);
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1])))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      goto LAB_14001e061;
    }
    FUN_1400aa6c0();
  }
  local_78 = (longlong *****)*ppppplVar4;
  pppplStack_70 = ppppplVar4[1];
  local_68 = ppppplVar4[2];
  pppplStack_60 = ppppplVar4[3];
  ppppplVar4[2] = (longlong ****)0x0;
  ppppplVar4[3] = (longlong ****)0xf;
  *(undefined1 *)ppppplVar4 = 0;
  local_a8 = (longlong *****)&local_78;
  if ((longlong ****)0xf < pppplStack_60) {
    local_a8 = local_78;
  }
  *param_1 = (longlong **)std::exception::vftable;
  param_1[1] = (longlong **)0x0;
  param_1[2] = (longlong **)0x0;
  local_a0 = 1;
  FUN_1400ab870((longlong *)&local_a8,(longlong *)(param_1 + 1));
  *param_1 = (longlong **)std::runtime_error::vftable;
  if ((longlong ****)0xf < pppplStack_60) {
    if ((0xfff < (longlong)pppplStack_60 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
LAB_14001e061:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      pcVar2 = (code *)swi(3);
      ppplVar5 = (longlong ***)(*pcVar2)();
      return ppplVar5;
    }
    FUN_1400aa6c0();
  }
  *param_1 = (longlong **)std::_System_error::vftable;
  pplVar3 = (longlong **)param_2[1];
  param_1[3] = (longlong **)*param_2;
  param_1[4] = pplVar3;
  return param_1;
}


