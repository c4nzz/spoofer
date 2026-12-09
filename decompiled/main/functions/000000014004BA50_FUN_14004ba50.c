// FUN_14004ba50 @ 14004ba50  size=0x121c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14004ba50(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 *puVar5;
  LPCWSTR pWVar6;
  short *****pppppsVar7;
  undefined8 *puVar8;
  short ******ppppppsVar9;
  LPCWSTR *****ppppppWVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  short ******ppppppsVar15;
  short ******ppppppsVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  short sVar47;
  uint uVar48;
  undefined1 in_XMM3 [16];
  undefined1 auVar49 [16];
  short sVar51;
  undefined1 auVar50 [16];
  ulonglong uVar52;
  uint uVar54;
  ulonglong uVar53;
  undefined8 uStackY_210;
  undefined1 auStackY_208 [8];
  undefined1 auStackY_200 [24];
  byte local_1d8;
  LPCWSTR *****local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong uStack_170;
  short ******local_168;
  undefined8 uStack_160;
  ulonglong local_158;
  ulonglong local_150;
  uint local_148 [2];
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined6 uStack_120;
  undefined2 uStack_11a;
  undefined6 local_118;
  undefined2 uStack_112;
  undefined6 uStack_110;
  undefined2 uStack_10a;
  undefined6 uStack_108;
  undefined2 uStack_102;
  undefined6 uStack_100;
  undefined2 uStack_fa;
  undefined6 uStack_f8;
  undefined1 local_e8 [16];
  ulonglong local_d0;
  undefined2 local_c8;
  undefined6 uStack_c6;
  undefined8 local_b8;
  ulonglong local_b0;
  LPCWSTR *****local_a8 [3];
  ulonglong local_90;
  ulonglong local_88;
  
  local_88 = DAT_14013bd80 ^ (ulonglong)auStackY_208;
  puVar8 = (undefined8 *)*param_1;
  local_148[0] = 0;
  local_148[1] = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  uStack_11a = 0;
  local_118 = 0;
  uStack_112 = 0;
  uStack_110 = 0;
  uStack_10a = 0;
  uStack_108 = 0;
  uVar18 = 0;
  local_188 = (LPCWSTR *****)0x13001300130013;
  uStack_180 = 0x13001300130013;
  local_e8._8_4_ = 0x350035;
  local_e8._0_8_ = 0x35003500350035;
  local_e8._12_4_ = 0x350035;
  do {
    uVar52 = uVar18 + 1;
    uVar4 = (uint)(uVar18 >> 0x20);
    uVar48 = (uint)(uVar52 >> 0x20);
    auVar49._4_4_ = (int)uVar52;
    auVar49._0_4_ = (int)uVar18;
    auVar49._8_4_ = uVar4;
    auVar49._12_4_ = uVar48;
    auVar49 = pshuflw(in_XMM3,auVar49,0xd8);
    sVar47 = auVar49._0_2_ * 0x35;
    sVar51 = auVar49._2_2_ * 0x35;
    auVar50._4_4_ = (int)(uVar52 >> 1);
    auVar50._0_4_ = (int)(uVar18 >> 1);
    auVar50._8_4_ = uVar4 >> 1;
    auVar50._12_4_ = uVar48 >> 1;
    auVar49 = pshuflw(ZEXT416(0x350035),auVar50,0xd8);
    *(uint *)((longlong)local_148 + uVar18 * 2) =
         *(uint *)(L"SYSTEM\\CurrentControlSet\\Services\\" + uVar18) ^
         CONCAT22(auVar49._2_2_ * 0x13 + sVar51 + 0x6326,auVar49._0_2_ * 0x13 + sVar47 + 0x6326);
    uVar52 = uVar18 + 2;
    uVar17 = uVar18 + 3;
    auVar41._8_8_ = uVar17;
    auVar41._0_8_ = uVar52;
    auVar19._0_4_ = (undefined4)(uVar52 >> 1);
    uVar4 = (uint)(uVar52 >> 0x20);
    uVar48 = (uint)(uVar17 >> 0x20);
    auVar19._12_4_ = uVar48 >> 1;
    auVar19._4_4_ = (int)(uVar17 >> 1);
    auVar19._8_4_ = uVar4 >> 1;
    auVar50 = pshuflw(ZEXT416(CONCAT22(sVar51,sVar47)),auVar19,0xd8);
    auVar20._4_4_ = (int)uVar17;
    auVar20._0_4_ = (int)uVar52;
    auVar20._8_4_ = uVar4;
    auVar20._12_4_ = uVar48;
    auVar49 = pshuflw(auVar41,auVar20,0xd8);
    uVar4 = CONCAT22(auVar50._2_2_ * 0x13 + auVar49._2_2_ * 0x35 + 0x6326,
                     auVar50._0_2_ * 0x13 + auVar49._0_2_ * 0x35 + 0x6326);
    in_XMM3 = ZEXT416(uVar4);
    *(uint *)((longlong)local_148 + uVar18 * 2 + 4) =
         *(uint *)(L"SYSTEM\\CurrentControlSet\\Services\\" + uVar18 + 2) ^ uVar4;
    uVar18 = uVar18 + 4;
  } while (uVar18 < 0x20);
  for (; uVar18 < 0x23; uVar18 = uVar18 + 1) {
    *(wchar_t *)((longlong)local_148 + uVar18 * 2) =
         (short)(uVar18 >> 1) * 0x13 + (short)uVar18 * 0x35 + 0x6326U ^
         L"SYSTEM\\CurrentControlSet\\Services\\"[uVar18];
  }
  puVar5 = FUN_14004f2f0((longlong)local_148,(undefined8 *)&local_c8);
  FUN_140008210(local_a8,puVar5,puVar8);
  if (local_b0 < 8) {
LAB_14004bc82:
    local_b8 = 0;
    local_b0 = 7;
    local_c8 = 0;
    ppppppWVar10 = (LPCWSTR *****)local_a8;
    if (7 < local_90) {
      ppppppWVar10 = local_a8[0];
    }
    uVar4 = RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar10);
    puVar8 = (undefined8 *)*param_1;
    local_148[0] = 0;
    local_148[1] = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    uStack_11a = 0;
    local_118 = 0;
    uStack_112 = 0;
    uStack_110 = 0;
    uVar18 = 0;
    local_e8 = ZEXT416(0x350035);
    local_188 = (LPCWSTR *****)0x6405640564056405;
    uStack_180 = 0x6405640564056405;
    do {
      uVar52 = uVar18 + 1;
      uVar48 = (uint)(uVar18 >> 0x20);
      uVar54 = (uint)(uVar52 >> 0x20);
      auVar21._4_4_ = (int)uVar52;
      auVar21._0_4_ = (int)uVar18;
      auVar21._8_4_ = uVar48;
      auVar21._12_4_ = uVar54;
      auVar49 = pshuflw(in_XMM3,auVar21,0xd8);
      sVar47 = auVar49._0_2_ * 0x35;
      sVar51 = auVar49._2_2_ * 0x35;
      auVar22._4_4_ = (int)(uVar52 >> 1);
      auVar22._0_4_ = (int)(uVar18 >> 1);
      auVar22._8_4_ = uVar48 >> 1;
      auVar22._12_4_ = uVar54 >> 1;
      auVar49 = pshuflw(ZEXT416(0x350035),auVar22,0xd8);
      *(uint *)((longlong)local_148 + uVar18 * 2) =
           *(uint *)(L"SYSTEM\\ControlSet001\\Services\\" + uVar18) ^
           CONCAT22(auVar49._2_2_ * 0x13 + sVar51 + 0x6405,auVar49._0_2_ * 0x13 + sVar47 + 0x6405);
      uVar52 = uVar18 + 2;
      uVar17 = uVar18 + 3;
      auVar42._8_8_ = uVar17;
      auVar42._0_8_ = uVar52;
      auVar23._0_4_ = (undefined4)(uVar52 >> 1);
      uVar48 = (uint)(uVar52 >> 0x20);
      uVar54 = (uint)(uVar17 >> 0x20);
      auVar23._12_4_ = uVar54 >> 1;
      auVar23._4_4_ = (int)(uVar17 >> 1);
      auVar23._8_4_ = uVar48 >> 1;
      auVar50 = pshuflw(ZEXT416(CONCAT22(sVar51,sVar47)),auVar23,0xd8);
      auVar24._4_4_ = (int)uVar17;
      auVar24._0_4_ = (int)uVar52;
      auVar24._8_4_ = uVar48;
      auVar24._12_4_ = uVar54;
      auVar49 = pshuflw(auVar42,auVar24,0xd8);
      uVar48 = CONCAT22(auVar50._2_2_ * 0x13 + auVar49._2_2_ * 0x35 + 0x6405,
                        auVar50._0_2_ * 0x13 + auVar49._0_2_ * 0x35 + 0x6405);
      in_XMM3 = ZEXT416(uVar48);
      *(uint *)((longlong)local_148 + uVar18 * 2 + 4) =
           *(uint *)(L"SYSTEM\\ControlSet001\\Services\\" + uVar18 + 2) ^ uVar48;
      uVar18 = uVar18 + 4;
    } while (uVar18 < 0x1c);
    for (; uVar18 < 0x1f; uVar18 = uVar18 + 1) {
      *(wchar_t *)((longlong)local_148 + uVar18 * 2) =
           (short)(uVar18 >> 1) * 0x13 + (short)uVar18 * 0x35 + 0x6405U ^
           L"SYSTEM\\ControlSet001\\Services\\"[uVar18];
    }
    puVar5 = FUN_14004e800((longlong)local_148,(undefined8 *)local_e8);
    pWVar6 = (LPCWSTR)FUN_140008210(&local_188,puVar5,puVar8);
    if (7 < *(ulonglong *)(pWVar6 + 0xc)) {
      pWVar6 = *(LPCWSTR *)pWVar6;
    }
    RegDeleteTreeW((HKEY)0xffffffff80000002,pWVar6);
    if (7 < uStack_170) {
      if ((uStack_170 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14004beb5;
      }
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar13 = auStackY_200;
LAB_14004cc44:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar14 = puVar13 + 8;
      goto LAB_14004cc4b;
    }
LAB_14004beb5:
    local_178 = 0;
    uStack_170 = 7;
    local_188 = (LPCWSTR *****)((ulonglong)local_188 & 0xffffffffffff0000);
    if (7 < local_d0) {
      if ((0xfff < local_d0 * 2 + 2) &&
         (0x1f < (local_e8._0_8_ - *(longlong *)(local_e8._0_8_ + -8)) - 8U)) goto LAB_14004cc29;
      FUN_1400aa6c0();
    }
    puVar8 = (undefined8 *)*param_1;
    local_148[0] = 0;
    local_148[1] = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    uStack_11a = 0;
    local_118 = 0;
    uStack_112 = 0;
    uStack_110 = 0;
    uVar18 = 0;
    local_e8 = ZEXT416(0x350035);
    local_188 = (LPCWSTR *****)0x6483648364836483;
    uStack_180 = 0x6483648364836483;
    do {
      uVar52 = uVar18 + 1;
      uVar48 = (uint)(uVar18 >> 0x20);
      uVar54 = (uint)(uVar52 >> 0x20);
      auVar25._4_4_ = (int)uVar52;
      auVar25._0_4_ = (int)uVar18;
      auVar25._8_4_ = uVar48;
      auVar25._12_4_ = uVar54;
      auVar49 = pshuflw(in_XMM3,auVar25,0xd8);
      sVar47 = auVar49._0_2_ * 0x35;
      sVar51 = auVar49._2_2_ * 0x35;
      auVar26._4_4_ = (int)(uVar52 >> 1);
      auVar26._0_4_ = (int)(uVar18 >> 1);
      auVar26._8_4_ = uVar48 >> 1;
      auVar26._12_4_ = uVar54 >> 1;
      auVar49 = pshuflw(ZEXT416(0x350035),auVar26,0xd8);
      *(uint *)((longlong)local_148 + uVar18 * 2) =
           *(uint *)(L"SYSTEM\\ControlSet002\\Services\\" + uVar18) ^
           CONCAT22(auVar49._2_2_ * 0x13 + sVar51 + 0x6483,auVar49._0_2_ * 0x13 + sVar47 + 0x6483);
      uVar52 = uVar18 + 2;
      uVar17 = uVar18 + 3;
      auVar43._8_8_ = uVar17;
      auVar43._0_8_ = uVar52;
      auVar27._0_4_ = (undefined4)(uVar52 >> 1);
      uVar48 = (uint)(uVar52 >> 0x20);
      uVar54 = (uint)(uVar17 >> 0x20);
      auVar27._12_4_ = uVar54 >> 1;
      auVar27._4_4_ = (int)(uVar17 >> 1);
      auVar27._8_4_ = uVar48 >> 1;
      auVar50 = pshuflw(ZEXT416(CONCAT22(sVar51,sVar47)),auVar27,0xd8);
      auVar28._4_4_ = (int)uVar17;
      auVar28._0_4_ = (int)uVar52;
      auVar28._8_4_ = uVar48;
      auVar28._12_4_ = uVar54;
      auVar49 = pshuflw(auVar43,auVar28,0xd8);
      uVar48 = CONCAT22(auVar50._2_2_ * 0x13 + auVar49._2_2_ * 0x35 + 0x6483,
                        auVar50._0_2_ * 0x13 + auVar49._0_2_ * 0x35 + 0x6483);
      in_XMM3 = ZEXT416(uVar48);
      *(uint *)((longlong)local_148 + uVar18 * 2 + 4) =
           *(uint *)(L"SYSTEM\\ControlSet002\\Services\\" + uVar18 + 2) ^ uVar48;
      uVar18 = uVar18 + 4;
    } while (uVar18 < 0x1c);
    for (; uVar18 < 0x1f; uVar18 = uVar18 + 1) {
      *(wchar_t *)((longlong)local_148 + uVar18 * 2) =
           (short)(uVar18 >> 1) * 0x13 + (short)uVar18 * 0x35 + 0x6483U ^
           L"SYSTEM\\ControlSet002\\Services\\"[uVar18];
    }
    puVar5 = FUN_14004eb70((longlong)local_148,(undefined8 *)local_e8);
    pWVar6 = (LPCWSTR)FUN_140008210(&local_188,puVar5,puVar8);
    if (7 < *(ulonglong *)(pWVar6 + 0xc)) {
      pWVar6 = *(LPCWSTR *)pWVar6;
    }
    RegDeleteTreeW((HKEY)0xffffffff80000002,pWVar6);
    puVar13 = auStackY_208;
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
      goto LAB_14004cc44;
      FUN_1400aa6c0();
    }
    local_178 = 0;
    uStack_170 = 7;
    local_188 = (LPCWSTR *****)((ulonglong)local_188 & 0xffffffffffff0000);
    if (7 < local_d0) {
      if ((0xfff < local_d0 * 2 + 2) &&
         (0x1f < (local_e8._0_8_ - *(longlong *)(local_e8._0_8_ + -8)) - 8U)) goto LAB_14004cc29;
      FUN_1400aa6c0();
    }
    puVar14 = auStackY_208;
    puVar8 = (undefined8 *)*param_1;
    local_168 = (short ******)0x0;
    uStack_160 = 0;
    local_158 = 0;
    local_150 = 0;
    uVar18 = puVar8[2];
    if ((ulonglong)puVar8[3] < 8) {
      puVar8 = param_1;
    }
    if (0x7ffffffffffffffe < uVar18) {
LAB_14004cc4b:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)(puVar14 + -8) = 0x14004cc50;
      FUN_140007200();
    }
    puVar8 = (undefined8 *)*puVar8;
    if (uVar18 < 8) {
      local_158 = uVar18;
      uVar52 = 7;
      local_150 = 7;
      ppppppsVar15 = (short ******)*puVar8;
      local_168 = ppppppsVar15;
      uStack_160 = puVar8[1];
    }
    else {
      uVar52 = uVar18 | 7;
      puVar12 = auStackY_208;
      if (0x7ffffffffffffffe < uVar52) goto LAB_14004cc37;
      if (uVar52 < 10) {
        uVar52 = 10;
      }
      puVar12 = auStackY_208;
      if (0x7fffffffffffffff < uVar52 + 1) goto LAB_14004cc37;
      uVar17 = uVar52 * 2 + 2;
      if (uVar17 == 0) {
        ppppppsVar15 = (short ******)0x0;
      }
      else if (uVar17 < 0x1000) {
        ppppppsVar15 = (short ******)FUN_1400aa670(uVar17);
      }
      else {
        uVar53 = uVar52 * 2 + 0x29;
        puVar12 = auStackY_208;
        if (uVar53 <= uVar17) goto LAB_14004cc37;
        pppppsVar7 = (short *****)FUN_1400aa670(uVar53);
        if (pppppsVar7 == (short *****)0x0) goto LAB_14004cc29;
        ppppppsVar15 = (short ******)((longlong)pppppsVar7 + 0x27U & 0xffffffffffffffe0);
        ppppppsVar15[-1] = pppppsVar7;
      }
      local_168 = ppppppsVar15;
      local_158 = uVar18;
      local_150 = uVar52;
      FUN_1400d9b40(ppppppsVar15,puVar8,uVar18 * 2 + 2);
    }
    ppppppsVar9 = (short ******)&local_168;
    if (7 < uVar52) {
      ppppppsVar9 = ppppppsVar15;
    }
    ppppppsVar16 = (short ******)((longlong)ppppppsVar9 + uVar18 * 2);
    if (ppppppsVar9 != ppppppsVar16) {
      do {
        if ((ushort)(*(short *)ppppppsVar9 - 0x61U) < 0x1a) {
          *(short *)ppppppsVar9 = *(short *)ppppppsVar9 + -0x20;
        }
        ppppppsVar9 = (short ******)((longlong)ppppppsVar9 + 2);
      } while (ppppppsVar9 != ppppppsVar16);
      uVar52 = local_150;
      uVar18 = local_158;
      ppppppsVar15 = local_168;
    }
    local_148[0] = 0;
    local_148[1] = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    uStack_11a = 0;
    local_118 = 0;
    uStack_112 = 0;
    uStack_110 = 0;
    uStack_10a = 0;
    uStack_108 = 0;
    uStack_102 = 0;
    uStack_100 = 0;
    uStack_fa = 0;
    uStack_f8 = 0;
    uVar17 = 0;
    local_e8 = ZEXT416(0x350035);
    local_188 = (LPCWSTR *****)0x6747674767476747;
    uStack_180 = 0x6747674767476747;
    do {
      uVar53 = uVar17 + 1;
      uVar48 = (uint)(uVar17 >> 0x20);
      uVar54 = (uint)(uVar53 >> 0x20);
      auVar29._4_4_ = (int)uVar53;
      auVar29._0_4_ = (int)uVar17;
      auVar29._8_4_ = uVar48;
      auVar29._12_4_ = uVar54;
      auVar49 = pshuflw(in_XMM3,auVar29,0xd8);
      sVar47 = auVar49._0_2_ * 0x35;
      sVar51 = auVar49._2_2_ * 0x35;
      auVar30._4_4_ = (int)(uVar53 >> 1);
      auVar30._0_4_ = (int)(uVar17 >> 1);
      auVar30._8_4_ = uVar48 >> 1;
      auVar30._12_4_ = uVar54 >> 1;
      auVar49 = pshuflw(ZEXT416(0x350035),auVar30,0xd8);
      *(uint *)((longlong)local_148 + uVar17 * 2) =
           *(uint *)(L"SYSTEM\\CurrentControlSet\\Enum\\Root\\LEGACY_" + uVar17) ^
           CONCAT22(auVar49._2_2_ * 0x13 + sVar51 + 0x6747,auVar49._0_2_ * 0x13 + sVar47 + 0x6747);
      uVar53 = uVar17 + 2;
      uVar1 = uVar17 + 3;
      auVar44._8_8_ = uVar1;
      auVar44._0_8_ = uVar53;
      auVar31._0_4_ = (undefined4)(uVar53 >> 1);
      uVar48 = (uint)(uVar53 >> 0x20);
      uVar54 = (uint)(uVar1 >> 0x20);
      auVar31._12_4_ = uVar54 >> 1;
      auVar31._4_4_ = (int)(uVar1 >> 1);
      auVar31._8_4_ = uVar48 >> 1;
      auVar50 = pshuflw(ZEXT416(CONCAT22(sVar51,sVar47)),auVar31,0xd8);
      auVar32._4_4_ = (int)uVar1;
      auVar32._0_4_ = (int)uVar53;
      auVar32._8_4_ = uVar48;
      auVar32._12_4_ = uVar54;
      auVar49 = pshuflw(auVar44,auVar32,0xd8);
      uVar48 = CONCAT22(auVar50._2_2_ * 0x13 + auVar49._2_2_ * 0x35 + 0x6747,
                        auVar50._0_2_ * 0x13 + auVar49._0_2_ * 0x35 + 0x6747);
      in_XMM3 = ZEXT416(uVar48);
      *(uint *)((longlong)local_148 + uVar17 * 2 + 4) =
           *(uint *)(L"SYSTEM\\CurrentControlSet\\Enum\\Root\\LEGACY_" + uVar17 + 2) ^ uVar48;
      uVar17 = uVar17 + 4;
    } while (uVar17 < 0x28);
    for (; uVar17 < 0x2b; uVar17 = uVar17 + 1) {
      *(wchar_t *)((longlong)local_148 + uVar17 * 2) =
           (short)(uVar17 >> 1) * 0x13 + (short)uVar17 * 0x35 + 0x6747U ^
           L"SYSTEM\\CurrentControlSet\\Enum\\Root\\LEGACY_"[uVar17];
    }
    puVar8 = FUN_140050320((longlong)local_148,(undefined8 *)&local_c8);
    ppppppsVar9 = (short ******)&local_168;
    if (7 < uVar52) {
      ppppppsVar9 = ppppppsVar15;
    }
    lVar2 = puVar8[2];
    if ((ulonglong)(puVar8[3] - lVar2) < uVar18) {
      puVar8 = FUN_1400026f0(puVar8,uVar18,(ulonglong)local_1d8,ppppppsVar9,uVar18);
      uVar52 = local_150;
      uVar18 = local_158;
      ppppppsVar15 = local_168;
    }
    else {
      puVar8[2] = uVar18 + lVar2;
      if ((ulonglong)puVar8[3] < 8) {
        puVar5 = puVar8;
      }
      else {
        puVar5 = (undefined8 *)*puVar8;
      }
      FUN_1400d9b40((undefined8 *)((longlong)puVar5 + lVar2 * 2),ppppppsVar9,uVar18 * 2);
      *(undefined2 *)((longlong)puVar5 + (uVar18 + lVar2) * 2) = 0;
    }
    local_188 = (LPCWSTR *****)*puVar8;
    uStack_180 = puVar8[1];
    local_178 = puVar8[2];
    uStack_170 = puVar8[3];
    *(undefined2 *)puVar8 = 0;
    puVar8[2] = 0;
    puVar8[3] = 7;
    ppppppWVar10 = (LPCWSTR *****)&local_188;
    if (7 < uStack_170) {
      ppppppWVar10 = local_188;
    }
    RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar10);
    if (7 < uStack_170) {
      if ((uStack_170 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14004c538;
      }
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
LAB_14004cc58:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
LAB_14004cc5f:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
LAB_14004cc66:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      pcVar3 = (code *)swi(3);
      uVar18 = (*pcVar3)();
      return uVar18;
    }
LAB_14004c538:
    local_178 = 0;
    uStack_170 = 7;
    local_188 = (LPCWSTR *****)((ulonglong)local_188 & 0xffffffffffff0000);
    if (7 < local_b0) {
      if ((0xfff < local_b0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_c6,local_c8) - *(longlong *)(CONCAT62(uStack_c6,local_c8) + -8)) -
                 8U)) goto LAB_14004cc66;
      FUN_1400aa6c0();
    }
    local_148[0] = 0;
    local_148[1] = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    uStack_11a = 0;
    local_118 = 0;
    uStack_112 = 0;
    uStack_110 = 0;
    uStack_10a = 0;
    uStack_108 = 0;
    uStack_102 = 0;
    uStack_100 = 0;
    uVar17 = 0;
    local_e8 = ZEXT416(0x350035);
    local_188 = (LPCWSTR *****)0x67c567c567c567c5;
    uStack_180 = 0x67c567c567c567c5;
    do {
      uVar53 = uVar17 + 1;
      uVar48 = (uint)(uVar17 >> 0x20);
      uVar54 = (uint)(uVar53 >> 0x20);
      auVar33._4_4_ = (int)uVar53;
      auVar33._0_4_ = (int)uVar17;
      auVar33._8_4_ = uVar48;
      auVar33._12_4_ = uVar54;
      auVar49 = pshuflw(in_XMM3,auVar33,0xd8);
      sVar47 = auVar49._0_2_ * 0x35;
      sVar51 = auVar49._2_2_ * 0x35;
      auVar34._4_4_ = (int)(uVar53 >> 1);
      auVar34._0_4_ = (int)(uVar17 >> 1);
      auVar34._8_4_ = uVar48 >> 1;
      auVar34._12_4_ = uVar54 >> 1;
      auVar49 = pshuflw(ZEXT416(0x350035),auVar34,0xd8);
      *(uint *)((longlong)local_148 + uVar17 * 2) =
           *(uint *)(L"SYSTEM\\ControlSet001\\Enum\\Root\\LEGACY_" + uVar17) ^
           CONCAT22(auVar49._2_2_ * 0x13 + sVar51 + 0x67c5,auVar49._0_2_ * 0x13 + sVar47 + 0x67c5);
      uVar53 = uVar17 + 2;
      uVar1 = uVar17 + 3;
      auVar45._8_8_ = uVar1;
      auVar45._0_8_ = uVar53;
      auVar35._0_4_ = (undefined4)(uVar53 >> 1);
      uVar48 = (uint)(uVar53 >> 0x20);
      uVar54 = (uint)(uVar1 >> 0x20);
      auVar35._12_4_ = uVar54 >> 1;
      auVar35._4_4_ = (int)(uVar1 >> 1);
      auVar35._8_4_ = uVar48 >> 1;
      auVar50 = pshuflw(ZEXT416(CONCAT22(sVar51,sVar47)),auVar35,0xd8);
      auVar36._4_4_ = (int)uVar1;
      auVar36._0_4_ = (int)uVar53;
      auVar36._8_4_ = uVar48;
      auVar36._12_4_ = uVar54;
      auVar49 = pshuflw(auVar45,auVar36,0xd8);
      uVar48 = CONCAT22(auVar50._2_2_ * 0x13 + auVar49._2_2_ * 0x35 + 0x67c5,
                        auVar50._0_2_ * 0x13 + auVar49._0_2_ * 0x35 + 0x67c5);
      in_XMM3 = ZEXT416(uVar48);
      *(uint *)((longlong)local_148 + uVar17 * 2 + 4) =
           *(uint *)(L"SYSTEM\\ControlSet001\\Enum\\Root\\LEGACY_" + uVar17 + 2) ^ uVar48;
      uVar17 = uVar17 + 4;
    } while (uVar17 < 0x24);
    for (; uVar17 < 0x27; uVar17 = uVar17 + 1) {
      *(wchar_t *)((longlong)local_148 + uVar17 * 2) =
           (short)(uVar17 >> 1) * 0x13 + (short)uVar17 * 0x35 + 0x67c5U ^
           L"SYSTEM\\ControlSet001\\Enum\\Root\\LEGACY_"[uVar17];
    }
    puVar8 = FUN_14004fa90((longlong)local_148,(undefined8 *)&local_c8);
    ppppppsVar9 = (short ******)&local_168;
    if (7 < uVar52) {
      ppppppsVar9 = ppppppsVar15;
    }
    lVar2 = puVar8[2];
    if ((ulonglong)(puVar8[3] - lVar2) < uVar18) {
      puVar8 = FUN_1400026f0(puVar8,uVar18,(ulonglong)local_1d8,ppppppsVar9,uVar18);
      uVar52 = local_150;
      uVar18 = local_158;
      ppppppsVar15 = local_168;
    }
    else {
      puVar8[2] = uVar18 + lVar2;
      if ((ulonglong)puVar8[3] < 8) {
        puVar5 = puVar8;
      }
      else {
        puVar5 = (undefined8 *)*puVar8;
      }
      FUN_1400d9b40((undefined8 *)((longlong)puVar5 + lVar2 * 2),ppppppsVar9,uVar18 * 2);
      *(undefined2 *)((longlong)puVar5 + (uVar18 + lVar2) * 2) = 0;
    }
    local_188 = (LPCWSTR *****)*puVar8;
    uStack_180 = puVar8[1];
    local_178 = puVar8[2];
    uStack_170 = puVar8[3];
    *(undefined2 *)puVar8 = 0;
    puVar8[2] = 0;
    puVar8[3] = 7;
    ppppppWVar10 = (LPCWSTR *****)&local_188;
    if (7 < uStack_170) {
      ppppppWVar10 = local_188;
    }
    RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar10);
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
      goto LAB_14004cc58;
      FUN_1400aa6c0();
    }
    local_178 = 0;
    uStack_170 = 7;
    local_188 = (LPCWSTR *****)((ulonglong)local_188 & 0xffffffffffff0000);
    if (7 < local_b0) {
      if ((0xfff < local_b0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_c6,local_c8) - *(longlong *)(CONCAT62(uStack_c6,local_c8) + -8)) -
                 8U)) goto LAB_14004cc66;
      FUN_1400aa6c0();
    }
    local_148[0] = 0;
    local_148[1] = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    uStack_11a = 0;
    local_118 = 0;
    uStack_112 = 0;
    uStack_110 = 0;
    uStack_10a = 0;
    uStack_108 = 0;
    uStack_102 = 0;
    uStack_100 = 0;
    uVar17 = 0;
    local_e8 = ZEXT416(0x350035);
    local_188 = (LPCWSTR *****)0x6843684368436843;
    uStack_180._0_1_ = 'C';
    uStack_180._1_1_ = 'h';
    uStack_180._2_1_ = 'C';
    uStack_180._3_1_ = 'h';
    uStack_180._4_1_ = 'C';
    uStack_180._5_1_ = 'h';
    uStack_180._6_1_ = 'C';
    uStack_180._7_1_ = 'h';
    do {
      uVar53 = uVar17 + 1;
      uVar48 = (uint)(uVar17 >> 0x20);
      uVar54 = (uint)(uVar53 >> 0x20);
      auVar37._4_4_ = (int)uVar53;
      auVar37._0_4_ = (int)uVar17;
      auVar37._8_4_ = uVar48;
      auVar37._12_4_ = uVar54;
      auVar49 = pshuflw(in_XMM3,auVar37,0xd8);
      sVar47 = auVar49._0_2_ * 0x35;
      sVar51 = auVar49._2_2_ * 0x35;
      auVar38._4_4_ = (int)(uVar53 >> 1);
      auVar38._0_4_ = (int)(uVar17 >> 1);
      auVar38._8_4_ = uVar48 >> 1;
      auVar38._12_4_ = uVar54 >> 1;
      auVar49 = pshuflw(ZEXT416(0x350035),auVar38,0xd8);
      *(uint *)((longlong)local_148 + uVar17 * 2) =
           *(uint *)(L"SYSTEM\\ControlSet002\\Enum\\Root\\LEGACY_" + uVar17) ^
           CONCAT22(auVar49._2_2_ * 0x13 + sVar51 + 0x6843,auVar49._0_2_ * 0x13 + sVar47 + 0x6843);
      uVar53 = uVar17 + 2;
      uVar1 = uVar17 + 3;
      auVar46._8_8_ = uVar1;
      auVar46._0_8_ = uVar53;
      auVar39._0_4_ = (undefined4)(uVar53 >> 1);
      uVar48 = (uint)(uVar53 >> 0x20);
      uVar54 = (uint)(uVar1 >> 0x20);
      auVar39._12_4_ = uVar54 >> 1;
      auVar39._4_4_ = (int)(uVar1 >> 1);
      auVar39._8_4_ = uVar48 >> 1;
      auVar50 = pshuflw(ZEXT416(CONCAT22(sVar51,sVar47)),auVar39,0xd8);
      auVar40._4_4_ = (int)uVar1;
      auVar40._0_4_ = (int)uVar53;
      auVar40._8_4_ = uVar48;
      auVar40._12_4_ = uVar54;
      auVar49 = pshuflw(auVar46,auVar40,0xd8);
      uVar48 = CONCAT22(auVar50._2_2_ * 0x13 + auVar49._2_2_ * 0x35 + 0x6843,
                        auVar50._0_2_ * 0x13 + auVar49._0_2_ * 0x35 + 0x6843);
      in_XMM3 = ZEXT416(uVar48);
      *(uint *)((longlong)local_148 + uVar17 * 2 + 4) =
           *(uint *)(L"SYSTEM\\ControlSet002\\Enum\\Root\\LEGACY_" + uVar17 + 2) ^ uVar48;
      uVar17 = uVar17 + 4;
    } while (uVar17 < 0x24);
    for (; uVar17 < 0x27; uVar17 = uVar17 + 1) {
      *(wchar_t *)((longlong)local_148 + uVar17 * 2) =
           (short)(uVar17 >> 1) * 0x13 + (short)uVar17 * 0x35 + 0x6843U ^
           L"SYSTEM\\ControlSet002\\Enum\\Root\\LEGACY_"[uVar17];
    }
    puVar8 = FUN_14004fed0((longlong)local_148,(undefined8 *)&local_c8);
    ppppppsVar9 = (short ******)&local_168;
    if (7 < uVar52) {
      ppppppsVar9 = ppppppsVar15;
    }
    lVar2 = puVar8[2];
    if ((ulonglong)(puVar8[3] - lVar2) < uVar18) {
      puVar8 = FUN_1400026f0(puVar8,uVar18,(ulonglong)local_1d8,ppppppsVar9,uVar18);
      uVar52 = local_150;
      ppppppsVar15 = local_168;
    }
    else {
      puVar8[2] = lVar2 + uVar18;
      if ((ulonglong)puVar8[3] < 8) {
        puVar5 = puVar8;
      }
      else {
        puVar5 = (undefined8 *)*puVar8;
      }
      FUN_1400d9b40((undefined8 *)((longlong)puVar5 + lVar2 * 2),ppppppsVar9,uVar18 * 2);
      *(undefined2 *)((longlong)puVar5 + (lVar2 + uVar18) * 2) = 0;
    }
    local_188 = (LPCWSTR *****)*puVar8;
    uStack_180 = puVar8[1];
    local_178 = puVar8[2];
    uStack_170 = puVar8[3];
    *(undefined2 *)puVar8 = 0;
    puVar8[2] = 0;
    puVar8[3] = 7;
    ppppppWVar10 = (LPCWSTR *****)&local_188;
    if (7 < uStack_170) {
      ppppppWVar10 = local_188;
    }
    RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar10);
    if (7 < uStack_170) {
      if ((0xfff < uStack_170 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
      goto LAB_14004cc5f;
      FUN_1400aa6c0();
    }
    local_178 = 0;
    uStack_170 = 7;
    local_188 = (LPCWSTR *****)((ulonglong)local_188 & 0xffffffffffff0000);
    if (7 < local_b0) {
      if ((0xfff < local_b0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_c6,local_c8) - *(longlong *)(CONCAT62(uStack_c6,local_c8) + -8)) -
                 8U)) goto LAB_14004cc66;
      FUN_1400aa6c0();
    }
    if (7 < uVar52) {
      if ((0xfff < uVar52 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)ppppppsVar15 + (-8 - (longlong)ppppppsVar15[-1]))))
      goto LAB_14004cc29;
      FUN_1400aa6c0();
    }
    puVar11 = auStackY_208;
    if (local_90 < 8) {
LAB_14004cbef:
      return (ulonglong)uVar4;
    }
    if ((local_90 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_a8[0] + (-8 - (longlong)local_a8[0][-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14004cbef;
    }
  }
  else {
    if ((local_b0 * 2 + 2 < 0x1000) ||
       ((CONCAT62(uStack_c6,local_c8) - *(longlong *)(CONCAT62(uStack_c6,local_c8) + -8)) - 8U <
        0x20)) {
      FUN_1400aa6c0();
      goto LAB_14004bc82;
    }
LAB_14004cc29:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar11 = auStackY_200;
  }
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
  puVar12 = puVar11 + 8;
LAB_14004cc37:
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)(puVar12 + -8) = 0x14004cc3c;
  FUN_1400070a0();
}


