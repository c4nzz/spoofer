// FUN_14004da30 @ 14004da30  size=0x96c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14004da30(undefined8 *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  LSTATUS LVar6;
  uint uVar7;
  byte *lpModuleName;
  HMODULE pHVar8;
  undefined8 *puVar9;
  undefined8 *******pppppppuVar10;
  LPCWSTR lpSubKey;
  ulonglong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  short sVar25;
  short sVar26;
  undefined1 in_ZMM3 [64];
  ulonglong uVar27;
  uint uVar28;
  undefined1 auStack_1a8 [32];
  undefined1 local_188 [8];
  HKEY local_180;
  undefined1 local_178 [16];
  char local_168 [32];
  undefined8 *local_148;
  ulonglong uStack_140;
  WCHAR local_138;
  undefined6 uStack_136;
  undefined8 local_128;
  ulonglong local_120;
  undefined8 local_118 [2];
  undefined8 local_108;
  ulonglong local_100;
  undefined1 local_f8 [16];
  undefined8 local_e8;
  ulonglong local_e0;
  uint local_d8 [2];
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined6 uStack_a0;
  undefined2 uStack_9a;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined2 uStack_80;
  undefined6 uStack_7e;
  undefined2 uStack_78;
  undefined8 uStack_76;
  undefined8 *******local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStack_1a8;
  local_148 = (undefined8 *)0x0;
  uVar11 = uStack_140 >> 0x10;
  uStack_140 = uStack_140 & 0xffffffffffff0000;
  if (DAT_14013bdd8 < 6) {
    uVar11 = 0;
    do {
      local_168[uVar11 + 0x20] =
           (char)(uVar11 >> 2) * '\r' + -0x65 + (char)uVar11 * '%' ^ "ntdll.dll"[uVar11];
      uVar11 = uVar11 + 1;
    } while (uVar11 < 10);
  }
  else {
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x100));
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar12 = vpmovwb_avx512vl(auVar3);
    auVar16 = pshufb(ZEXT816(0),_DAT_1400f81f0);
    auVar3 = vpmovzxbw_avx2(auVar16);
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar16 = vpmovwb_avx512vl(auVar3);
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x302));
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar13 = vpmovwb_avx512vl(auVar3);
    auVar17 = pshufb(ZEXT816(0),_DAT_1400f81f0);
    auVar3 = vpmovzxbw_avx2(auVar17);
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar17 = vpmovwb_avx512vl(auVar3);
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x504));
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar14 = vpmovwb_avx512vl(auVar3);
    auVar18._8_8_ = 1;
    auVar18._0_8_ = 1;
    auVar18 = pshufb(auVar18,_DAT_1400f81f0);
    auVar3 = vpmovzxbw_avx2(auVar18);
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar18 = vpmovwb_avx512vl(auVar3);
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x706));
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar15 = vpmovwb_avx512vl(auVar3);
    auVar19._8_8_ = 1;
    auVar19._0_8_ = 1;
    auVar19 = pshufb(auVar19,_DAT_1400f81f0);
    auVar3 = vpmovzxbw_avx2(auVar19);
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar19 = vpmovwb_avx512vl(auVar3);
    local_148 = (undefined8 *)
                (CONCAT26(CONCAT11(auVar19[1] + auVar15[1] + -0x65,auVar19[0] + auVar15[0] + -0x65),
                          CONCAT24(CONCAT11(auVar18[1] + auVar14[1] + -0x65,
                                            auVar18[0] + auVar14[0] + -0x65),
                                   CONCAT22(CONCAT11(auVar17[1] + auVar13[1] + -0x65,
                                                     auVar17[0] + auVar13[0] + -0x65),
                                            CONCAT11(auVar16[1] + auVar12[1] + -0x65,
                                                     auVar16[0] + auVar12[0] + -0x65)))) ^
                0x6c642e6c6c64746e);
    auVar3 = vpmovzxbw_avx2(ZEXT416(0x908));
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar12 = vpmovwb_avx512vl(auVar3);
    in_ZMM3 = ZEXT1664(auVar12);
    auVar16._8_8_ = 2;
    auVar16._0_8_ = 2;
    auVar16 = pshufb(auVar16,_DAT_1400f81f0);
    auVar3 = vpmovzxbw_avx2(auVar16);
    auVar4 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar3 = vpmullw_avx2(auVar3,auVar4);
    auVar16 = vpmovwb_avx512vl(auVar3);
    uStack_140 = CONCAT62((int6)uVar11,
                          CONCAT11(auVar16[1] + auVar12[1] + -0x65,auVar16[0] + auVar12[0] + -0x65))
                 ^ 0x6c;
  }
  lpModuleName = FUN_14004e3a0((byte *)&local_148,(byte *)local_118);
  if (0xf < *(ulonglong *)(lpModuleName + 0x18)) {
    lpModuleName = *(byte **)lpModuleName;
  }
  pHVar8 = GetModuleHandleA((LPCSTR)lpModuleName);
  if (local_100 < 0x10) {
LAB_14004dd5a:
    if (pHVar8 == (HMODULE)0x0) {
      return 0xc0000001;
    }
    local_188[0] = 0;
    RtlAdjustPrivilege(10,1,0,local_188);
    local_d8[0] = 0;
    local_d8[1] = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    uStack_9a = 0;
    uStack_98 = 0;
    uStack_92 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    uStack_7e = 0;
    uStack_78 = 0;
    uStack_76 = 0;
    uVar11 = 0;
    local_168[0] = '\x13';
    local_168[1] = '\0';
    local_168[2] = '\x13';
    local_168[3] = '\0';
    local_168[4] = '\x13';
    local_168[5] = '\0';
    local_168[6] = '\x13';
    local_168[7] = '\0';
    local_168[8] = '\x13';
    local_168[9] = '\0';
    local_168[10] = '\x13';
    local_168[0xb] = '\0';
    local_168[0xc] = '\x13';
    local_168[0xd] = '\0';
    local_168[0xe] = '\x13';
    local_168[0xf] = '\0';
    local_178._8_4_ = 0x350035;
    local_178._0_8_ = 0x35003500350035;
    local_178._12_4_ = 0x350035;
    local_148 = (undefined8 *)0x6124612461246124;
    uStack_140 = 0x6124612461246124;
    do {
      uVar27 = uVar11 + 1;
      uVar7 = (uint)(uVar11 >> 0x20);
      uVar28 = (uint)(uVar27 >> 0x20);
      auVar12._4_4_ = (int)uVar27;
      auVar12._0_4_ = (int)uVar11;
      auVar12._8_4_ = uVar7;
      auVar12._12_4_ = uVar28;
      auVar12 = pshuflw(in_ZMM3._0_16_,auVar12,0xd8);
      sVar25 = auVar12._0_2_ * 0x35;
      sVar26 = auVar12._2_2_ * 0x35;
      auVar13._4_4_ = (int)(uVar27 >> 1);
      auVar13._0_4_ = (int)(uVar11 >> 1);
      auVar13._8_4_ = uVar7 >> 1;
      auVar13._12_4_ = uVar28 >> 1;
      auVar12 = pshuflw(ZEXT416(0x350035),auVar13,0xd8);
      *(uint *)((longlong)local_d8 + uVar11 * 2) =
           *(uint *)(L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\" + uVar11) ^
           CONCAT22(auVar12._2_2_ * 0x13 + sVar26 + 0x6124,auVar12._0_2_ * 0x13 + sVar25 + 0x6124);
      uVar27 = uVar11 + 2;
      uVar1 = uVar11 + 3;
      auVar15._8_8_ = uVar1;
      auVar15._0_8_ = uVar27;
      auVar17._0_4_ = (undefined4)(uVar27 >> 1);
      uVar7 = (uint)(uVar27 >> 0x20);
      uVar28 = (uint)(uVar1 >> 0x20);
      auVar17._12_4_ = uVar28 >> 1;
      auVar17._4_4_ = (int)(uVar1 >> 1);
      auVar17._8_4_ = uVar7 >> 1;
      auVar16 = pshuflw(ZEXT416(CONCAT22(sVar26,sVar25)),auVar17,0xd8);
      auVar14._4_4_ = (int)uVar1;
      auVar14._0_4_ = (int)uVar27;
      auVar14._8_4_ = uVar7;
      auVar14._12_4_ = uVar28;
      auVar12 = pshuflw(auVar15,auVar14,0xd8);
      uVar7 = CONCAT22(auVar16._2_2_ * 0x13 + auVar12._2_2_ * 0x35 + 0x6124,
                       auVar16._0_2_ * 0x13 + auVar12._0_2_ * 0x35 + 0x6124);
      in_ZMM3._0_16_ = ZEXT416(uVar7);
      *(uint *)((longlong)local_d8 + uVar11 * 2 + 4) =
           *(uint *)(L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\" + uVar11 + 2) ^
           uVar7;
      uVar11 = uVar11 + 4;
    } while (uVar11 < 0x34);
    for (; uVar11 < 0x35; uVar11 = uVar11 + 1) {
      *(wchar_t *)((longlong)local_d8 + uVar11 * 2) =
           (short)(uVar11 >> 1) * 0x13 + (short)uVar11 * 0x35 + 0x6124U ^
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\"[uVar11];
    }
    puVar9 = FUN_140050af0((longlong)local_d8,local_118);
    FUN_140008210(local_68,puVar9,param_1);
    if (local_100 < 8) {
LAB_14004df97:
      local_108 = 0;
      local_100 = 7;
      local_118[0]._0_2_ = 0;
      pppppppuVar10 = local_68;
      if (7 < local_50) {
        pppppppuVar10 = local_68[0];
      }
      RtlInitUnicodeString(local_168 + 0x10,pppppppuVar10);
      uVar11 = 0;
      local_d8[0] = 0;
      local_d8[1] = 0;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      uStack_9a = 0;
      uStack_98 = 0;
      local_f8 = ZEXT416(0x130013);
      local_178 = ZEXT416(0x350035);
      builtin_strncpy(local_168,"EjEjEjEjEjEjEjEj",0x10);
      do {
        uVar27 = uVar11 + 1;
        uVar7 = (uint)(uVar11 >> 0x20);
        uVar28 = (uint)(uVar27 >> 0x20);
        auVar20._4_4_ = (int)uVar27;
        auVar20._0_4_ = (int)uVar11;
        auVar20._8_4_ = uVar7;
        auVar20._12_4_ = uVar28;
        auVar12 = pshuflw(in_ZMM3._0_16_,auVar20,0xd8);
        sVar25 = auVar12._0_2_ * 0x35;
        sVar26 = auVar12._2_2_ * 0x35;
        auVar21._4_4_ = (int)(uVar27 >> 1);
        auVar21._0_4_ = (int)(uVar11 >> 1);
        auVar21._8_4_ = uVar7 >> 1;
        auVar21._12_4_ = uVar28 >> 1;
        auVar12 = pshuflw(ZEXT416(0x350035),auVar21,0xd8);
        *(uint *)((longlong)local_d8 + uVar11 * 2) =
             *(uint *)(L"SYSTEM\\CurrentControlSet\\Services\\" + uVar11) ^
             CONCAT22(auVar12._2_2_ * 0x13 + sVar26 + 0x6a45,auVar12._0_2_ * 0x13 + sVar25 + 0x6a45)
        ;
        uVar27 = uVar11 + 2;
        uVar1 = uVar11 + 3;
        auVar24._8_8_ = uVar1;
        auVar24._0_8_ = uVar27;
        auVar22._0_4_ = (undefined4)(uVar27 >> 1);
        uVar7 = (uint)(uVar27 >> 0x20);
        uVar28 = (uint)(uVar1 >> 0x20);
        auVar22._12_4_ = uVar28 >> 1;
        auVar22._4_4_ = (int)(uVar1 >> 1);
        auVar22._8_4_ = uVar7 >> 1;
        auVar16 = pshuflw(ZEXT416(CONCAT22(sVar26,sVar25)),auVar22,0xd8);
        auVar23._4_4_ = (int)uVar1;
        auVar23._0_4_ = (int)uVar27;
        auVar23._8_4_ = uVar7;
        auVar23._12_4_ = uVar28;
        auVar12 = pshuflw(auVar24,auVar23,0xd8);
        uVar7 = CONCAT22(auVar16._2_2_ * 0x13 + auVar12._2_2_ * 0x35 + 0x6a45,
                         auVar16._0_2_ * 0x13 + auVar12._0_2_ * 0x35 + 0x6a45);
        in_ZMM3._0_16_ = ZEXT416(uVar7);
        *(uint *)((longlong)local_d8 + uVar11 * 2 + 4) =
             *(uint *)(L"SYSTEM\\CurrentControlSet\\Services\\" + uVar11 + 2) ^ uVar7;
        uVar11 = uVar11 + 4;
      } while (uVar11 < 0x20);
      for (; uVar11 < 0x23; uVar11 = uVar11 + 1) {
        *(wchar_t *)((longlong)local_d8 + uVar11 * 2) =
             (short)(uVar11 >> 1) * 0x13 + (short)uVar11 * 0x35 + 0x6a45U ^
             L"SYSTEM\\CurrentControlSet\\Services\\"[uVar11];
      }
      local_148 = param_1;
      puVar9 = FUN_14004f6c0((longlong)local_d8,(undefined8 *)local_f8);
      FUN_140008210((undefined8 *)&local_138,puVar9,param_1);
      if (7 < local_e0) {
        if ((0xfff < local_e0 * 2 + 2) &&
           (0x1f < (local_f8._0_8_ - *(longlong *)(local_f8._0_8_ + -8)) - 8U)) goto LAB_14004e394;
        FUN_1400aa6c0();
      }
      local_e8 = 0;
      local_e0 = 7;
      auVar5._14_2_ = 0;
      auVar5._0_14_ = local_f8._2_14_;
      local_f8 = auVar5 << 0x10;
      lpSubKey = &local_138;
      if (7 < local_120) {
        lpSubKey = (LPCWSTR)CONCAT62(uStack_136,local_138);
      }
      LVar6 = RegOpenKeyW((HKEY)0xffffffff80000002,lpSubKey,&local_180);
      if (LVar6 == 0) {
        RegCloseKey(local_180);
        uVar7 = NtUnloadDriver(local_168 + 0x10);
        if (uVar7 == 0) {
          uVar11 = FUN_14004ba50(&local_148);
          if ((uVar11 & 0xfffffffd) != 0) {
            uVar7 = 0xc000014d;
          }
        }
        else {
          FUN_14004ba50(&local_148);
        }
      }
      else {
        uVar7 = 0;
        if (LVar6 != 2) {
          uVar7 = 0xc000014d;
        }
        FUN_14004ba50(&local_148);
      }
      if (7 < local_120) {
        if ((0xfff < local_120 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_136,local_138) -
                   *(longlong *)(CONCAT62(uStack_136,local_138) + -8)) - 8U)) goto LAB_14004e386;
        FUN_1400aa6c0();
      }
      local_128 = 0;
      local_120 = 7;
      local_138 = L'\0';
      if (local_50 < 8) {
LAB_14004e350:
                    /* WARNING: Read-only address (ram,0x0001400f81f0) is written */
                    /* WARNING: Read-only address (ram,0x0001400f8200) is written */
                    /* WARNING: Read-only address (ram,0x0001400f8210) is written */
        return (ulonglong)uVar7;
      }
      if ((local_50 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14004e350;
      }
    }
    else {
      if ((local_100 * 2 + 2 < 0x1000) ||
         ((CONCAT62(local_118[0]._2_6_,(undefined2)local_118[0]) -
          *(longlong *)(CONCAT62(local_118[0]._2_6_,(undefined2)local_118[0]) + -8)) - 8U < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14004df97;
      }
LAB_14004e386:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
    }
  }
  else if ((local_100 + 1 < 0x1000) ||
          ((CONCAT62(local_118[0]._2_6_,(undefined2)local_118[0]) -
           *(longlong *)(CONCAT62(local_118[0]._2_6_,(undefined2)local_118[0]) + -8)) - 8U < 0x20))
  {
    FUN_1400aa6c0();
    goto LAB_14004dd5a;
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
LAB_14004e394:
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  pcVar2 = (code *)swi(3);
  uVar11 = (*pcVar2)();
  return uVar11;
}


