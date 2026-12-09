// FUN_1400bbb98 @ 1400bbb98  size=0xfe

ulonglong FUN_1400bbb98(undefined4 *param_1,longlong *param_2,uint param_3,byte param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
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
  if (param_1 == (undefined4 *)0x0) {
    if (DAT_14014cbac != 0) goto LAB_1400bbbf3;
    local_30 = PTR_PTR_14013c168._0_4_;
    uStack_2c = PTR_PTR_14013c168._4_4_;
    uStack_28 = PTR_DAT_14013c170._0_4_;
    uStack_24 = PTR_DAT_14013c170._4_4_;
  }
  else {
    local_30 = *param_1;
    uStack_2c = param_1[1];
    uStack_28 = param_1[2];
    uStack_24 = param_1[3];
  }
  local_20 = '\x01';
LAB_1400bbbf3:
  local_68 = *param_2;
  local_60 = param_2[1];
  local_58 = param_2[2];
  local_50 = param_2[3];
  param_2[3] = 0;
  *param_2 = 0;
  uVar1 = FUN_1400bb764(local_48,&local_68,param_3,param_4);
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar2 = FUN_1400b20b0(local_48);
    *(undefined4 *)(lVar2 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar2 = FUN_1400b20b0(local_48);
    *(undefined4 *)(lVar2 + 0x24) = local_14;
  }
  if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
    *(undefined1 *)param_2[3] = 0;
  }
  return uVar1;
}


