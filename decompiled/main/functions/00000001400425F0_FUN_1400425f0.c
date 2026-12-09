// FUN_1400425f0 @ 1400425f0  size=0x359

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400425f0(void)

{
  code *pcVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  ulonglong uVar4;
  byte *lpModuleName;
  HMODULE pHVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auStack_98 [32];
  undefined1 local_78 [8];
  ulonglong local_70;
  ushort local_68;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStack_98;
  uVar4 = 0;
  local_70 = 0;
  local_68 = 0;
  if (DAT_14013bdd8 < 6) {
    do {
      local_78[uVar4 + 8] =
           (char)(uVar4 >> 2) * '\r' + -0x48 + (char)uVar4 * '%' ^ "ntdll.dll"[uVar4];
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
  }
  else {
    auVar2 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x100));
    auVar2 = vpmullw_avx2(auVar3,auVar2);
    auVar7 = vpmovwb_avx512vl(auVar2);
    auVar11 = pshufb(ZEXT816(0),_DAT_1400f81f0);
    auVar2 = vpmovzxbw_avx2(auVar11);
    auVar3 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar2 = vpmullw_avx2(auVar2,auVar3);
    auVar11 = vpmovwb_avx512vl(auVar2);
    auVar2 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x302));
    auVar2 = vpmullw_avx2(auVar3,auVar2);
    auVar8 = vpmovwb_avx512vl(auVar2);
    auVar12 = pshufb(ZEXT816(0),_DAT_1400f81f0);
    auVar2 = vpmovzxbw_avx2(auVar12);
    auVar3 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar2 = vpmullw_avx2(auVar2,auVar3);
    auVar12 = vpmovwb_avx512vl(auVar2);
    auVar2 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x504));
    auVar2 = vpmullw_avx2(auVar3,auVar2);
    auVar9 = vpmovwb_avx512vl(auVar2);
    auVar13._8_8_ = 1;
    auVar13._0_8_ = 1;
    auVar13 = pshufb(auVar13,_DAT_1400f81f0);
    auVar2 = vpmovzxbw_avx2(auVar13);
    auVar3 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar2 = vpmullw_avx2(auVar2,auVar3);
    auVar13 = vpmovwb_avx512vl(auVar2);
    auVar2 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x706));
    auVar2 = vpmullw_avx2(auVar3,auVar2);
    auVar10 = vpmovwb_avx512vl(auVar2);
    auVar14._8_8_ = 1;
    auVar14._0_8_ = 1;
    auVar14 = pshufb(auVar14,_DAT_1400f81f0);
    auVar2 = vpmovzxbw_avx2(auVar14);
    auVar3 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar2 = vpmullw_avx2(auVar2,auVar3);
    auVar14 = vpmovwb_avx512vl(auVar2);
    auVar2 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    local_70 = CONCAT26(CONCAT11(auVar14[1] + auVar10[1] + -0x48,auVar14[0] + auVar10[0] + -0x48),
                        CONCAT24(CONCAT11(auVar13[1] + auVar9[1] + -0x48,
                                          auVar13[0] + auVar9[0] + -0x48),
                                 CONCAT22(CONCAT11(auVar12[1] + auVar8[1] + -0x48,
                                                   auVar12[0] + auVar8[0] + -0x48),
                                          CONCAT11(auVar11[1] + auVar7[1] + -0x48,
                                                   auVar11[0] + auVar7[0] + -0x48)))) ^
               0x6c642e6c6c64746e;
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x908));
    auVar2 = vpmullw_avx2(auVar3,auVar2);
    auVar7 = vpmovwb_avx512vl(auVar2);
    auVar11._8_8_ = 2;
    auVar11._0_8_ = 2;
    auVar11 = pshufb(auVar11,_DAT_1400f81f0);
    auVar2 = vpmovzxbw_avx2(auVar11);
    auVar3 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar2 = vpmullw_avx2(auVar2,auVar3);
    auVar11 = vpmovwb_avx512vl(auVar2);
    local_68 = CONCAT11(auVar11[1] + auVar7[1] + -0x48,auVar11[0] + auVar7[0] + -0x48) ^ 0x6c;
  }
  lpModuleName = FUN_1400467a0((byte *)&local_70,(byte *)local_60);
  if (0xf < *(ulonglong *)(lpModuleName + 0x18)) {
    lpModuleName = *(byte **)lpModuleName;
  }
  pHVar5 = GetModuleHandleA((LPCSTR)lpModuleName);
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      uVar6 = (*pcVar1)();
      return uVar6;
    }
    FUN_1400aa6c0();
  }
  if (pHVar5 == (HMODULE)0x0) {
    uVar6 = 0xc0000001;
  }
  else {
    uVar6 = RtlAdjustPrivilege(0x14,1,0,local_78);
  }
  return uVar6;
}


