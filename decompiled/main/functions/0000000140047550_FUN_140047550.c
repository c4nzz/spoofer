// FUN_140047550 @ 140047550  size=0x109

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_140047550(undefined8 param_1,longlong *param_2,ulonglong param_3,undefined4 param_4)

{
  code *pcVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auStackY_78 [32];
  longlong local_38 [2];
  longlong local_28;
  ulonglong local_20;
  undefined4 local_18;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStackY_78;
  uVar3 = 0xffffffffffffffff;
  if (param_3 <= param_3 + 0x80000000) {
    uVar3 = param_3 + 0x80000000;
  }
  uVar4 = param_3 - 0x80000000;
  if (param_3 < 0x80000001) {
    uVar4 = 0;
  }
  local_20 = param_3;
  local_18 = param_4;
  FUN_140049940(param_2,&LAB_1400494b0,&local_20,uVar4,uVar3);
  if (*param_2 == param_2[1]) {
    plVar2 = FUN_140049940(local_38,&LAB_1400494b0,&local_20,0,0xffffffffffffffff);
    FUN_1400474a0(param_2,plVar2);
    if (local_38[0] != 0) {
      if ((0xfff < (local_28 - local_38[0] & 0xfffffffffffffff8U)) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        plVar2 = (longlong *)(*pcVar1)();
        return plVar2;
      }
      FUN_1400aa6c0();
    }
  }
  return param_2;
}


