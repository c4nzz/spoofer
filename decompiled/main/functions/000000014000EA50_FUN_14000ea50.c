// FUN_14000ea50 @ 14000ea50  size=0x1a7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14000ea50(undefined8 *param_1,char param_2,char param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  NTSTATUS NVar4;
  uint uVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  ulonglong uVar8;
  byte bVar9;
  ushort uVar10;
  undefined1 auStack_148 [32];
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  uint local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  uint local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStack_148;
  local_d8 = 0;
  uStack_d0 = 0;
  NVar4 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_d8,0x10,2);
  if (NVar4 != 0) {
    uVar8 = 0;
    do {
      uVar5 = std::_Random_device();
      *(char *)((longlong)&local_d8 + uVar8) = (char)uVar5;
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x10);
  }
  uVar2 = local_d8;
  uVar10 = local_d8._6_2_ & 0xfff;
  bVar9 = (byte)uStack_d0 & 0x3f;
  uVar8 = uStack_d0 & 0xffffffffffffff3f;
  uStack_d0 = uVar8 | 0x80;
  uVar3 = uStack_d0;
  uVar1 = local_d8 & 0xfffffffffffffff;
  local_d8 = uVar1 | 0x4000000000000000;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  if (param_2 == '\0') {
    pwVar6 = L"%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X";
    pwVar7 = L"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x";
  }
  else {
    pwVar6 = L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}";
    pwVar7 = L"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}";
  }
  uStack_d0._6_1_ = (byte)(uVar8 >> 0x30);
  uStack_d0._5_1_ = (byte)(uVar8 >> 0x28);
  uStack_d0._4_1_ = (byte)(uVar8 >> 0x20);
  if (param_3 != '\0') {
    pwVar7 = pwVar6;
  }
  uStack_d0._7_1_ = (byte)(uVar8 >> 0x38);
  uStack_d0._3_1_ = (byte)(uVar8 >> 0x18);
  uStack_d0._2_1_ = (byte)(uVar8 >> 0x10);
  uStack_d0._1_1_ = (byte)(uVar8 >> 8);
  local_e8 = (uint)uStack_d0._7_1_;
  local_f0 = (uint)uStack_d0._6_1_;
  local_f8 = (uint)uStack_d0._5_1_;
  local_100 = (uint)uStack_d0._4_1_;
  local_108 = (uint)uStack_d0._3_1_;
  local_110 = (uint)uStack_d0._2_1_;
  local_118 = (uint)uStack_d0._1_1_;
  local_120 = (uint)(bVar9 | 0x80);
  local_128 = (uint)(uVar10 | 0x4000);
  uStack_d0 = uVar3;
  FUN_140009810((undefined2 *)&local_c8,(longlong)pwVar7,uVar2 & 0xffffffff,uVar1 >> 0x20 & 0xffff);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar8 = FUN_1400b0ed0((undefined1 (*) [32])&local_c8);
  FUN_140001c50(param_1,&local_c8,uVar8);
  return param_1;
}


