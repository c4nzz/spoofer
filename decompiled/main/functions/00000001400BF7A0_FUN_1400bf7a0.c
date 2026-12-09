// FUN_1400bf7a0 @ 1400bf7a0  size=0x124

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1400bf7a0(undefined8 param_1,undefined1 (*param_2) [32],ulonglong param_3,longlong param_4,
             __crt_locale_pointers *param_5,undefined8 param_6)

{
  undefined4 uVar1;
  __acrt_ptd *p_Var2;
  ulonglong uVar3;
  undefined1 auStack_118 [32];
  undefined1 (*local_f8) [32];
  undefined1 *puStack_f0;
  undefined1 (*local_e8) [32];
  longlong local_e0;
  undefined1 local_d8 [16];
  char local_c8;
  undefined8 local_b8;
  undefined1 (*local_b0) [32];
  undefined1 *puStack_a8;
  undefined1 (*local_a0) [32];
  undefined8 local_98;
  longlong local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined1 local_7e;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined1 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStack_118;
  if ((param_2 == (undefined1 (*) [32])0x0) || (param_4 == 0)) {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_1400c5e84();
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = FUN_1400b0d40(param_2,param_3);
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_e0,param_5);
    local_88 = 0;
    puStack_f0 = *param_2 + uVar3;
    local_84 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_30 = 0;
    local_40 = local_d8;
    local_64 = 0;
    uStack_5c = 0;
    local_54 = 0;
    uStack_4c = 0;
    local_7e = 0;
    local_6c = 0;
    local_38 = param_6;
    local_f8 = param_2;
    local_e8 = param_2;
    local_b8 = param_1;
    local_b0 = param_2;
    puStack_a8 = puStack_f0;
    local_a0 = param_2;
    local_98 = param_1;
    local_90 = param_4;
    uVar1 = FUN_1400bec70((input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *)
                          &local_b8);
    if (local_c8 != '\0') {
      *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
    }
  }
  return uVar1;
}


