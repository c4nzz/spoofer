// FUN_1400756c0 @ 1400756c0  size=0x3ad

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400756c0(byte *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined1 auStackY_1a8 [32];
  undefined1 local_178 [32];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined1 uStack_144;
  undefined2 uStack_143;
  undefined1 uStack_141;
  undefined1 uStack_140;
  byte bStack_13f;
  undefined2 uStack_13e;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  ulonglong uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8 [8];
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
  ulonglong uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStackY_1a8;
  lVar1 = *(longlong *)(param_1 + 200);
  if (lVar1 != 0) {
    fVar4 = *(float *)(lVar1 + 0x38);
    if (fVar4 == 0.0) {
      fVar5 = 1.0;
    }
    else {
      fVar5 = fVar4;
    }
    if (((fVar4 == 1.0) && (*(float *)(lVar1 + 0x30) <= 0.0)) && (*(char *)(lVar1 + 0x78) != '\0'))
    {
      fVar5 = 2.0;
    }
    fVar4 = *(float *)(lVar1 + 0xc78);
    if (fVar4 <= 0.0) {
      fVar4 = 13.0;
    }
    if (fVar4 * *(float *)(lVar1 + 0xc80) * *(float *)(lVar1 + 0xc7c) * fVar5 < 15.0) {
      if (param_2 == (undefined4 *)0x0) {
        FUN_1400da1f0(&local_178,0,0xa0);
        uStack_144 = 1;
        local_d8[4] = local_178._16_4_;
        local_d8[5] = local_178._20_4_;
        local_d8[6] = local_178._24_4_;
        local_d8[7] = local_178._28_4_;
        uStack_141 = 0;
        uStack_140 = 0;
        local_b8 = local_158;
        uStack_b0 = uStack_150;
        uStack_13e = 0;
        uStack_a0 = CONCAT44(uStack_13c,(uint)bStack_13f << 8);
        uStack_11c = 0x7f7fffff;
        uStack_80 = CONCAT44(0x7f7fffff,uStack_120);
        local_88 = local_128;
        uStack_104 = 0x3f800000;
        local_98 = local_138;
        uStack_90 = uStack_130;
        uStack_10c = 0x3f800000;
        uStack_70 = CONCAT44(0x3f800000,uStack_110);
        local_108 = 0x3f800000;
        local_68 = 0x3f8000003f800000;
        uStack_60 = uStack_100;
        local_a8._0_6_ = (undefined6)CONCAT25(uStack_143,CONCAT14(1,local_148));
        local_a8._0_7_ = CONCAT16(1,(undefined6)local_a8);
        local_a8 = (ulonglong)(uint7)local_a8;
        local_78 = local_118;
      }
      else {
        local_d8._16_8_ = *(undefined8 *)(param_2 + 4);
        local_d8._24_8_ = *(undefined8 *)(param_2 + 6);
        local_b8 = *(undefined8 *)(param_2 + 8);
        uStack_b0 = *(undefined8 *)(param_2 + 10);
        local_178._0_4_ = *param_2;
        local_178._4_4_ = param_2[1];
        local_178._8_4_ = param_2[2];
        local_178._12_4_ = param_2[3];
        local_a8 = *(ulonglong *)(param_2 + 0xc);
        uStack_a0 = *(undefined8 *)(param_2 + 0xe);
        local_98 = *(undefined8 *)(param_2 + 0x10);
        uStack_90 = *(undefined8 *)(param_2 + 0x12);
        local_88 = *(undefined8 *)(param_2 + 0x14);
        uStack_80 = *(undefined8 *)(param_2 + 0x16);
        local_78 = *(undefined8 *)(param_2 + 0x18);
        uStack_70 = *(undefined8 *)(param_2 + 0x1a);
        local_68 = *(undefined8 *)(param_2 + 0x1c);
        uStack_60 = *(ulonglong *)(param_2 + 0x1e);
        local_f8 = param_2[0x20];
        uStack_f4 = param_2[0x21];
        uStack_f0 = param_2[0x22];
        uStack_ec = param_2[0x23];
        local_e8 = param_2[0x24];
        uStack_e4 = param_2[0x25];
        uStack_e0 = param_2[0x26];
        uStack_dc = param_2[0x27];
      }
      fVar4 = uStack_a0._4_4_;
      if (uStack_a0._4_4_ <= 0.0) {
        uStack_60 = uStack_60 | 0x10;
        fVar4 = 13.0;
        uStack_a0 = CONCAT44(0x41500000,(undefined4)uStack_a0);
      }
      local_d8[0] = local_178._0_4_;
      local_d8[1] = local_178._4_4_;
      local_d8[2] = local_178._8_4_;
      local_d8[3] = local_178._12_4_;
      local_58 = local_f8;
      uStack_54 = uStack_f4;
      uStack_50 = uStack_f0;
      uStack_4c = uStack_ec;
      local_48 = local_e8;
      uStack_44 = uStack_e4;
      uStack_40 = uStack_e0;
      uStack_3c = uStack_dc;
      if (local_178[0] == '\0') {
        FUN_14005e350((undefined1 *)local_d8,0x28,0x140101ee8,param_4);
        fVar4 = uStack_a0._4_4_;
      }
      puVar2 = &DAT_1400fbed0;
      uStack_a0._0_4_ = CONCAT22(0x85,(undefined2)uStack_a0);
      uVar3 = 0x256f;
      local_88 = CONCAT44(local_88._4_4_ + fVar4 / 13.0,(undefined4)local_88);
      goto LAB_140075a2c;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_1400da1f0(&local_178,0,0xa0);
    uStack_144 = 1;
    local_d8[4] = local_178._16_4_;
    local_d8[5] = local_178._20_4_;
    local_d8[6] = local_178._24_4_;
    local_d8[7] = local_178._28_4_;
    uStack_141 = 0;
    uStack_140 = 0;
    local_b8 = local_158;
    uStack_b0 = uStack_150;
    uStack_13e = 0;
    uStack_a0 = CONCAT44(uStack_13c,(uint)bStack_13f << 8);
    uStack_11c = 0x7f7fffff;
    uStack_80 = CONCAT44(0x7f7fffff,uStack_120);
    local_88 = local_128;
    uStack_104 = 0x3f800000;
    local_98 = local_138;
    uStack_90 = uStack_130;
    uStack_10c = 0x3f800000;
    uStack_70 = CONCAT44(0x3f800000,uStack_110);
    local_108 = 0x3f800000;
    local_68 = 0x3f8000003f800000;
    uStack_60 = uStack_100;
    local_a8._0_6_ = (undefined6)CONCAT25(uStack_143,CONCAT14(1,local_148));
    local_a8._0_7_ = CONCAT16(1,(undefined6)local_a8);
    local_a8 = (ulonglong)(uint7)local_a8;
    local_78 = local_118;
  }
  else {
    local_d8._16_8_ = *(undefined8 *)(param_2 + 4);
    local_d8._24_8_ = *(undefined8 *)(param_2 + 6);
    local_b8 = *(undefined8 *)(param_2 + 8);
    uStack_b0 = *(undefined8 *)(param_2 + 10);
    local_178._0_4_ = *param_2;
    local_178._4_4_ = param_2[1];
    local_178._8_4_ = param_2[2];
    local_178._12_4_ = param_2[3];
    local_a8 = *(ulonglong *)(param_2 + 0xc);
    uStack_a0 = *(undefined8 *)(param_2 + 0xe);
    local_98 = *(undefined8 *)(param_2 + 0x10);
    uStack_90 = *(undefined8 *)(param_2 + 0x12);
    local_88 = *(undefined8 *)(param_2 + 0x14);
    uStack_80 = *(undefined8 *)(param_2 + 0x16);
    local_78 = *(undefined8 *)(param_2 + 0x18);
    uStack_70 = *(undefined8 *)(param_2 + 0x1a);
    local_68 = *(undefined8 *)(param_2 + 0x1c);
    uStack_60 = *(ulonglong *)(param_2 + 0x1e);
    local_f8 = param_2[0x20];
    uStack_f4 = param_2[0x21];
    uStack_f0 = param_2[0x22];
    uStack_ec = param_2[0x23];
    local_e8 = param_2[0x24];
    uStack_e4 = param_2[0x25];
    uStack_e0 = param_2[0x26];
    uStack_dc = param_2[0x27];
  }
  fVar4 = uStack_a0._4_4_;
  if (uStack_a0._4_4_ <= 0.0) {
    uStack_60 = uStack_60 | 0x10;
    fVar4 = 13.0;
    uStack_a0 = CONCAT44(0x41500000,(undefined4)uStack_a0);
  }
  local_d8[0] = local_178._0_4_;
  local_d8[1] = local_178._4_4_;
  local_d8[2] = local_178._8_4_;
  local_d8[3] = local_178._12_4_;
  local_58 = local_f8;
  uStack_54 = uStack_f4;
  uStack_50 = uStack_f0;
  uStack_4c = uStack_ec;
  local_48 = local_e8;
  uStack_44 = uStack_e4;
  uStack_40 = uStack_e0;
  uStack_3c = uStack_dc;
  if (local_178[0] == '\0') {
    FUN_14005e350((undefined1 *)local_d8,0x28,0x140101ef8,param_4);
    fVar4 = uStack_a0._4_4_;
  }
  puVar2 = &DAT_1400fe440;
  uVar3 = 0x38e2;
  local_68 = CONCAT44(local_68._4_4_ * 1.015,(undefined4)local_68);
  local_88 = CONCAT44(local_88._4_4_ + fVar4 * 0.0625 * 0.5,(undefined4)local_88);
LAB_140075a2c:
  FUN_140075cb0(param_1,puVar2,uVar3,fVar4,local_d8,0);
  return;
}


