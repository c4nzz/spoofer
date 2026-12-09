// FUN_1400c8040 @ 1400c8040  size=0xa3

int FUN_1400c8040(LPWSTR param_1,byte *param_2,ulonglong param_3,undefined4 *param_4)

{
  int iVar1;
  longlong lVar2;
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
  if (param_4 == (undefined4 *)0x0) {
    if (DAT_14014cbac != 0) goto LAB_1400c808b;
    local_30 = PTR_PTR_14013c168._0_4_;
    uStack_2c = PTR_PTR_14013c168._4_4_;
    uStack_28 = PTR_DAT_14013c170._0_4_;
    uStack_24 = PTR_DAT_14013c170._4_4_;
  }
  else {
    local_30 = *param_4;
    uStack_2c = param_4[1];
    uStack_28 = param_4[2];
    uStack_24 = param_4[3];
  }
  local_20 = '\x01';
LAB_1400c808b:
  iVar1 = FUN_1400c7ec8(param_1,param_2,param_3,local_48);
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
  return iVar1;
}


