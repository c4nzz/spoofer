// FUN_14000ec00 @ 14000ec00  size=0x232

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14000ec00(undefined8 *param_1)

{
  NTSTATUS NVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auStack_b8 [32];
  uint local_98;
  uint local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStack_b8;
  local_88 = (ulonglong)param_1 & 0xffffffff00000000;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_88,4,2);
  if (NVar1 != 0) {
    uVar2 = std::_Random_device();
    local_88 = CONCAT71(local_88._1_7_,(char)uVar2);
    uVar2 = std::_Random_device();
    local_88._0_2_ = CONCAT11((char)uVar2,(UCHAR)local_88);
    uVar2 = std::_Random_device();
    local_88._0_3_ = CONCAT12((char)uVar2,(undefined2)local_88);
    uVar2 = std::_Random_device();
    local_88._0_4_ = CONCAT13((char)uVar2,(undefined3)local_88);
  }
  uVar2 = (uint)local_88;
  local_88 = local_88 & 0xffffffff00000000;
  NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_88,4,2);
  if (NVar1 != 0) {
    uVar3 = std::_Random_device();
    local_88 = CONCAT71(local_88._1_7_,(char)uVar3);
    uVar3 = std::_Random_device();
    local_88._0_2_ = CONCAT11((char)uVar3,(UCHAR)local_88);
    uVar3 = std::_Random_device();
    local_88._0_3_ = CONCAT12((char)uVar3,(undefined2)local_88);
    uVar3 = std::_Random_device();
    local_88._0_4_ = CONCAT13((char)uVar3,(undefined3)local_88);
  }
  uVar3 = (uint)local_88;
  local_88 = local_88 & 0xffffffff00000000;
  NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_88,4,2);
  if (NVar1 != 0) {
    uVar4 = std::_Random_device();
    local_88 = CONCAT71(local_88._1_7_,(char)uVar4);
    uVar4 = std::_Random_device();
    local_88._0_2_ = CONCAT11((char)uVar4,(UCHAR)local_88);
    uVar4 = std::_Random_device();
    local_88._0_3_ = CONCAT12((char)uVar4,(undefined2)local_88);
    uVar4 = std::_Random_device();
    local_88._0_4_ = CONCAT13((char)uVar4,(undefined3)local_88);
  }
  uVar4 = (uint)local_88;
  local_88 = local_88 & 0xffffffff00000000;
  NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_88,4,2);
  if (NVar1 != 0) {
    uVar5 = std::_Random_device();
    local_88 = CONCAT71(local_88._1_7_,(char)uVar5);
    uVar5 = std::_Random_device();
    local_88._0_2_ = CONCAT11((char)uVar5,(UCHAR)local_88);
    uVar5 = std::_Random_device();
    local_88._0_3_ = CONCAT12((char)uVar5,(undefined2)local_88);
    uVar5 = std::_Random_device();
    local_88._0_4_ = CONCAT13((char)uVar5,(undefined3)local_88);
  }
  local_98 = uVar3 % 100000;
  local_90 = uVar2 % 1000;
  FUN_1400097b0((undefined2 *)&local_78,0x1400e0658,(ulonglong)((uint)local_88 % 100000),
                (ulonglong)(uVar4 % 100000));
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar6 = FUN_1400b0ed0((undefined1 (*) [32])&local_78);
  FUN_140001c50(param_1,&local_78,uVar6);
  return param_1;
}


