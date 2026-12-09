// FUN_140075a70 @ 140075a70  size=0x23b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_140075a70(byte *param_1,float *param_2,float param_3,undefined4 *param_4,longlong param_5)

{
  void *pvVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [32];
  float *pfVar5;
  undefined1 auStackY_218 [32];
  ulonglong local_1e8 [2];
  undefined1 local_1d8 [32];
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined1 uStack_1a4;
  undefined2 uStack_1a3;
  undefined1 uStack_1a1;
  undefined1 uStack_1a0;
  byte bStack_19f;
  undefined2 uStack_19e;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138 [8];
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  uint uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulonglong local_98;
  
  local_98 = DAT_14013bd80 ^ (ulonglong)auStackY_218;
  pauVar4 = (undefined1 (*) [32])local_1e8;
  local_1e8[0] = 0;
  pfVar5 = (float *)0x0;
  pvVar1 = FUN_14005e040((LPCSTR)param_2,"rb",(size_t *)pauVar4,0);
  if (pvVar1 == (void *)0x0) {
    if ((param_4 == (undefined4 *)0x0) || ((*(byte *)(param_4 + 0x1e) & 2) == 0)) {
      FUN_14005a440(0x140101f10,param_2,pauVar4,(ulonglong)pfVar5);
      FUN_14005bb00((undefined1 (*) [32])"Could not load font file!",param_2,pauVar4,pfVar5);
    }
    uVar3 = 0;
  }
  else {
    if (param_4 == (undefined4 *)0x0) {
      FUN_1400da1f0(&local_1d8,0,0xa0);
      uStack_1a4 = 1;
      uStack_19e = 0;
      uStack_1a1 = 0;
      uStack_1a0 = 0;
      uStack_104 = (uint)CONCAT21(uStack_1a3,1);
      iStack_100 = (uint)bStack_19f << 8;
      uStack_164 = 0x3f800000;
      uStack_17c = 0x7f7fffff;
      uStack_dc = 0x7f7fffff;
      uStack_16c = 0x3f800000;
      uStack_cc = 0x3f800000;
      local_168 = 0x3f800000;
      local_c8 = 0x3f800000;
      uStack_c4 = 0x3f800000;
    }
    else {
      local_1d8._0_4_ = *param_4;
      local_1d8._4_4_ = param_4[1];
      local_1d8._8_4_ = param_4[2];
      local_1d8._12_4_ = param_4[3];
      local_1d8._16_4_ = param_4[4];
      local_1d8._20_4_ = param_4[5];
      local_1d8._24_4_ = param_4[6];
      local_1d8._28_4_ = param_4[7];
      local_1b8 = param_4[8];
      uStack_1b4 = param_4[9];
      uStack_1b0 = param_4[10];
      uStack_1ac = param_4[0xb];
      local_1a8 = param_4[0xc];
      uStack_104 = param_4[0xd];
      iStack_100 = param_4[0xe];
      uStack_19c = param_4[0xf];
      local_198 = param_4[0x10];
      uStack_194 = param_4[0x11];
      uStack_190 = param_4[0x12];
      uStack_18c = param_4[0x13];
      local_188 = param_4[0x14];
      uStack_184 = param_4[0x15];
      uStack_180 = param_4[0x16];
      uStack_dc = param_4[0x17];
      local_178 = param_4[0x18];
      uStack_174 = param_4[0x19];
      uStack_170 = param_4[0x1a];
      uStack_cc = param_4[0x1b];
      local_c8 = param_4[0x1c];
      uStack_c4 = param_4[0x1d];
      uStack_160 = param_4[0x1e];
      uStack_15c = param_4[0x1f];
      local_158 = param_4[0x20];
      uStack_154 = param_4[0x21];
      uStack_150 = param_4[0x22];
      uStack_14c = param_4[0x23];
      local_148 = param_4[0x24];
      uStack_144 = param_4[0x25];
      uStack_140 = param_4[0x26];
      uStack_13c = param_4[0x27];
    }
    local_138[0] = local_1d8._0_4_;
    local_138[1] = local_1d8._4_4_;
    local_138[2] = local_1d8._8_4_;
    local_138[3] = local_1d8._12_4_;
    local_138[4] = local_1d8._16_4_;
    local_138[5] = local_1d8._20_4_;
    local_138[6] = local_1d8._24_4_;
    local_138[7] = local_1d8._28_4_;
    local_118 = local_1b8;
    uStack_114 = uStack_1b4;
    uStack_110 = uStack_1b0;
    uStack_10c = uStack_1ac;
    local_108 = local_1a8;
    uStack_fc = uStack_19c;
    local_f8 = local_198;
    uStack_f4 = uStack_194;
    uStack_f0 = uStack_190;
    uStack_ec = uStack_18c;
    local_e8 = local_188;
    uStack_e4 = uStack_184;
    uStack_e0 = uStack_180;
    local_d8 = local_178;
    uStack_d4 = uStack_174;
    uStack_d0 = uStack_170;
    uStack_c0 = uStack_160;
    uStack_bc = uStack_15c;
    local_b8 = local_158;
    uStack_b4 = uStack_154;
    uStack_b0 = uStack_150;
    uStack_ac = uStack_14c;
    local_a8 = local_148;
    uStack_a4 = uStack_144;
    uStack_a0 = uStack_140;
    uStack_9c = uStack_13c;
    if (local_1d8[0] == '\0') {
      sVar2 = strlen((char *)param_2);
      for (pfVar5 = (float *)(sVar2 + (longlong)param_2);
          ((param_2 < pfVar5 && (*(char *)((longlong)pfVar5 - 1) != '/')) &&
          (*(char *)((longlong)pfVar5 - 1) != '\\')); pfVar5 = (float *)((longlong)pfVar5 - 1)) {
      }
      FUN_14005e350((undefined1 *)local_138,0x28,0x1400f9c2c,pfVar5);
    }
    uVar3 = FUN_140075e70(param_1,pvVar1,local_1e8[0] & 0xffffffff,param_3,local_138,param_5);
  }
  return uVar3;
}


