// FUN_1400b75e0 @ 1400b75e0  size=0x111

ulonglong FUN_1400b75e0(ulonglong param_1,undefined2 *param_2,ulonglong param_3,longlong param_4,
                       undefined4 *param_5,undefined8 param_6)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_38 = 0;
  local_20 = '\0';
  local_18 = '\0';
  local_10 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    if (DAT_14014cbac == 0) {
      local_30 = PTR_PTR_14013c168._0_4_;
      uStack_2c = PTR_PTR_14013c168._4_4_;
      uStack_28 = PTR_DAT_14013c170._0_4_;
      uStack_24 = PTR_DAT_14013c170._4_4_;
      goto LAB_1400b762d;
    }
  }
  else {
    local_30 = *param_5;
    uStack_2c = param_5[1];
    uStack_28 = param_5[2];
    uStack_24 = param_5[3];
LAB_1400b762d:
    local_20 = '\x01';
  }
  if (((param_4 == 0) || (param_2 == (undefined2 *)0x0)) || (param_3 == 0)) {
    local_1c = 0x16;
  }
  else {
    uVar2 = FUN_1400b24b0(param_1,param_2,param_3,param_4,local_48,param_6);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 < 0) {
      *param_2 = 0;
    }
    if ((int)uVar2 != -2) goto LAB_1400b769e;
    local_1c = 0x22;
  }
  local_18 = '\x01';
  FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,local_48);
  uVar4 = 0xffffffff;
LAB_1400b769e:
  uVar1 = local_1c;
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar3 = FUN_1400b20b0(local_48);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_10 != '\0') {
    lVar3 = FUN_1400b20b0(local_48);
    *(undefined4 *)(lVar3 + 0x24) = local_14;
  }
  return uVar4;
}


