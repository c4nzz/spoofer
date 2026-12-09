// FUN_140036550 @ 140036550  size=0x29f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140036550(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  wchar_t *pwVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  undefined6 *local_1c0;
  uint *local_1b8;
  uint local_1a8;
  uint local_1a4;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined2 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined8 local_168;
  undefined6 local_158;
  undefined1 uStack_152;
  undefined1 uStack_151;
  undefined2 uStack_150;
  undefined6 uStack_14e;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined6 local_118;
  undefined2 uStack_112;
  undefined2 uStack_110;
  undefined6 uStack_10e;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8 [24];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_1e8;
  local_190 = 0xe8001;
  local_18c = 0x1730000;
  local_188 = 0xac000000;
  local_184 = 0x810e;
  local_158 = 0;
  uStack_152 = 0;
  uStack_151 = 0;
  uStack_150 = 0;
  uStack_14e = 0;
  local_1a8 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_198 = 2;
  local_138 = 0;
  uStack_130 = 0;
  local_194 = 4;
  local_128 = 0;
  uStack_120 = 0;
  local_1a0 = 0;
  iVar2 = Tbsi_Context_Create(&local_198,&local_1a0);
  if (iVar2 == 0) {
    local_1b8 = &local_1a8;
    local_1c0 = &local_158;
    local_1a8 = 0x40;
    local_1c8 = 0xe;
    iVar2 = Tbsip_Submit_Command(local_1a0,0,200,&local_190);
    Tbsip_Context_Close(local_1a0);
    if (((iVar2 == 0) && (9 < local_1a8)) &&
       (uVar1 = CONCAT22(uStack_150,CONCAT11(uStack_151,uStack_152)), uVar1 == 0)) {
      local_180 = 0x208002;
      local_17c = 0x1200000;
      local_118 = 0;
      uStack_112 = 0;
      uStack_110 = 0;
      uStack_10e = 0;
      local_178 = 0x10000;
      local_108 = 0;
      uStack_100 = 0;
      local_174 = 0xac004000;
      local_f8 = 0;
      uStack_f0 = 0;
      local_170 = 0xac00810e;
      local_e8 = 0;
      uStack_e0 = 0;
      local_16c = 0x9810e;
      local_168 = 0x40090000;
      local_198 = 2;
      local_194 = 4;
      local_1a0 = 0;
      local_1a4 = uVar1;
      iVar2 = Tbsi_Context_Create(&local_198,&local_1a0);
      if (iVar2 != 0) {
LAB_14003679b:
        plVar3 = FUN_140008580(param_1,(undefined8 *)
                                       L"TBS refused the command - TPM busy, close the game and retry"
                               ,0x3c);
        return (ulonglong)plVar3 & 0xffffffffffffff00;
      }
      local_1b8 = &local_1a4;
      puVar6 = &local_180;
      local_1c0 = &local_118;
      local_1a4 = 0x40;
      local_1c8 = 0x20;
      iVar2 = Tbsip_Submit_Command(local_1a0,0,200);
      Tbsip_Context_Close(local_1a0);
      if ((iVar2 != 0) || (local_1a4 < 10)) goto LAB_14003679b;
      if (CONCAT22(uStack_110,uStack_112) != 0) {
        FUN_1400363a0((undefined2 *)local_d8,0x1400eacb0,(ulonglong)CONCAT22(uStack_110,uStack_112),
                      puVar6);
        uVar5 = FUN_1400b0ed0((undefined1 (*) [32])local_d8);
        plVar3 = FUN_140008580(param_1,local_d8,uVar5);
        return (ulonglong)plVar3 & 0xffffffffffffff00;
      }
      uVar5 = 0x44;
      pwVar4 = L"EAC persistent key 0x810EAC00 evicted - re-provisions on next launch";
      goto LAB_1400367c1;
    }
  }
  uVar5 = 0x24;
  pwVar4 = L"EAC handle already absent from NVRAM";
LAB_1400367c1:
  plVar3 = FUN_140008580(param_1,(undefined8 *)pwVar4,uVar5);
  return CONCAT71((int7)((ulonglong)plVar3 >> 8),1);
}


