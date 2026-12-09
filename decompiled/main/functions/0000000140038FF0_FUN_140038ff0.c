// FUN_140038ff0 @ 140038ff0  size=0xebe

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140038ff0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  short ******ppppppsVar2;
  ulonglong uVar3;
  int iVar4;
  undefined1 (*lpValueName) [32];
  code *pcVar5;
  undefined1 auVar6 [16];
  undefined8 ******ppppppuVar7;
  wchar_t *****pppppwVar8;
  longlong *plVar9;
  LSTATUS LVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  BYTE *lpData;
  byte *pbVar14;
  wchar_t *****pppppwVar15;
  wchar_t ******ppppppwVar16;
  short *psVar17;
  undefined8 ******ppppppuVar18;
  undefined8 uVar19;
  short ******ppppppsVar20;
  longlong lVar21;
  undefined1 (*pauVar22) [32];
  longlong *plVar23;
  ushort *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined **ppuVar27;
  uint uVar28;
  ulonglong uVar29;
  bool bVar30;
  undefined8 uStackY_1c0;
  undefined1 auStackY_1b8 [8];
  undefined1 auStackY_1b0 [24];
  bool local_168;
  HKEY local_160;
  byte local_158;
  bool local_157;
  byte local_156;
  byte local_155;
  byte local_154;
  bool local_153;
  byte local_152;
  byte local_151;
  HKEY local_150;
  longlong *local_148;
  wchar_t *****local_140;
  wchar_t *local_138;
  wchar_t ******local_130;
  undefined8 uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  ushort local_110;
  undefined6 uStack_10e;
  longlong lStack_100;
  ulonglong local_f8;
  short ******local_f0 [2];
  ulonglong local_e0;
  ulonglong local_d8;
  short ******local_d0 [2];
  ulonglong local_c0;
  ulonglong local_b8;
  undefined8 ******local_b0 [2];
  longlong local_a0;
  ulonglong uStack_98;
  longlong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 ******local_70;
  wchar_t *****pppppwStack_68;
  wchar_t *****local_60;
  wchar_t *****pppppwStack_58;
  short local_46 [3];
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStackY_1b8;
  pauVar22 = (undefined1 (*) [32])L"unseeded";
  if (*(short *)*(undefined1 (*) [32])(param_1 + 0x100) != 0) {
    pauVar22 = (undefined1 (*) [32])(param_1 + 0x100);
  }
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_148 = param_2;
  uVar12 = FUN_1400b0ed0(pauVar22);
  FUN_140001c50(&local_90,(undefined8 *)pauVar22,uVar12);
  uVar12 = FUN_1400270d0((ushort *)&local_90,0x53555246);
  plVar9 = DAT_14013e110;
  puVar26 = auStackY_1b8;
  puVar25 = auStackY_1b8;
  plVar23 = DAT_14013e108;
  if (DAT_14013e108 != DAT_14013e110) {
    do {
      FUN_14000bc40(plVar23 + 9);
      FUN_140003200(plVar23 + 4);
      FUN_140003200(plVar23);
      plVar23 = plVar23 + 0xc;
    } while (plVar23 != plVar9);
    DAT_14013e110 = DAT_14013e108;
  }
  FUN_140037df0((longlong *)&DAT_14013e108);
  uVar29 = (uVar12 >> 3) % 5;
  pauVar22 = (undefined1 (*) [32])(&PTR_u_12th_Gen_Intel_R__Core_TM__i5_12_1400eb610)[uVar29 * 2];
  local_130 = (wchar_t ******)0x0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0;
  uVar13 = FUN_1400b0ed0(pauVar22);
  FUN_140001c50(&local_130,(undefined8 *)pauVar22,uVar13);
  FUN_140037850((undefined1 (*) [32])L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0",
                (undefined1 (*) [32])L"ProcessorNameString");
  iVar4 = (int)local_120 * 2;
  ppppppwVar16 = (wchar_t ******)&local_130;
  if (7 < uStack_118) {
    ppppppwVar16 = local_130;
  }
  local_150 = (HKEY)0x0;
  LVar10 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                           L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0",0,(LPWSTR)0x0,0,2,
                           (LPSECURITY_ATTRIBUTES)0x0,&local_150,(LPDWORD)0x0);
  if (LVar10 == 0) {
    LVar10 = RegSetValueExW(local_150,L"ProcessorNameString",0,1,(BYTE *)ppppppwVar16,iVar4 + 2);
    RegCloseKey(local_150);
    local_157 = LVar10 == 0;
  }
  else {
    local_157 = false;
  }
  if (uStack_118 < 8) {
LAB_140039213:
    local_150 = (HKEY)CONCAT44(local_150._4_4_,*(undefined4 *)(&DAT_1400eb618 + uVar29 * 0x10));
    FUN_140037850((undefined1 (*) [32])L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0",
                  (undefined1 (*) [32])L"~MHz");
    local_160 = (HKEY)0x0;
    LVar10 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                             L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0",0,(LPWSTR)0x0,0,2
                             ,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar10 == 0) {
      LVar10 = RegSetValueExW(local_160,L"~MHz",0,4,(BYTE *)&local_150,4);
      RegCloseKey(local_160);
      local_158 = LVar10 == 0;
    }
    else {
      local_158 = false;
    }
    FUN_140038450(&local_110,(ushort *)&local_90);
    FUN_140037850((undefined1 (*) [32])
                  L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                  (undefined1 (*) [32])L"ComputerName");
    iVar4 = (int)lStack_100 * 2;
    puVar24 = &local_110;
    if (7 < local_f8) {
      puVar24 = (ushort *)CONCAT62(uStack_10e,local_110);
    }
    local_160 = (HKEY)0x0;
    LVar10 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                             L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ComputerName",0,
                             (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar10 == 0) {
      LVar10 = RegSetValueExW(local_160,L"ComputerName",0,1,(BYTE *)puVar24,iVar4 + 2);
      RegCloseKey(local_160);
      local_156 = LVar10 == 0;
    }
    else {
      local_156 = false;
    }
    FUN_140037850((undefined1 (*) [32])
                  L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                  (undefined1 (*) [32])L"ComputerName");
    iVar4 = (int)lStack_100 * 2;
    puVar24 = &local_110;
    if (7 < local_f8) {
      puVar24 = (ushort *)CONCAT62(uStack_10e,local_110);
    }
    local_160 = (HKEY)0x0;
    LVar10 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                             L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName"
                             ,0,(LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar10 == 0) {
      LVar10 = RegSetValueExW(local_160,L"ComputerName",0,1,(BYTE *)puVar24,iVar4 + 2);
      RegCloseKey(local_160);
      local_155 = LVar10 == 0;
    }
    else {
      local_155 = false;
    }
    FUN_140009870(local_f0,(undefined8 *)&local_110);
    ppppppsVar20 = local_f0[0];
    if (local_d8 < 8) {
      ppppppsVar20 = (short ******)local_f0;
    }
    ppppppsVar2 = (short ******)((longlong)ppppppsVar20 + local_e0 * 2);
    if ((local_e0 & 0x7fffffffffffffff) != 0) {
      do {
        if ((ushort)(*(short *)ppppppsVar20 - 0x41U) < 0x1a) {
          *(short *)ppppppsVar20 = *(short *)ppppppsVar20 + 0x20;
        }
        ppppppsVar20 = (short ******)((longlong)ppppppsVar20 + 2);
      } while (ppppppsVar20 != ppppppsVar2);
    }
    FUN_140037850((undefined1 (*) [32])L"SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                  (undefined1 (*) [32])L"Hostname");
    ppppppsVar20 = (short ******)local_f0;
    if (7 < local_d8) {
      ppppppsVar20 = local_f0[0];
    }
    local_160 = (HKEY)0x0;
    LVar10 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                             L"SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",0,(LPWSTR)0x0
                             ,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar10 == 0) {
      LVar10 = RegSetValueExW(local_160,L"Hostname",0,1,(BYTE *)ppppppsVar20,(int)local_e0 * 2 + 2);
      RegCloseKey(local_160);
      local_154 = LVar10 == 0;
    }
    else {
      local_154 = false;
    }
    if (7 < local_d8) {
      if ((0xfff < local_d8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_f0[0] + (-8 - (longlong)local_f0[0][-1]))))
      goto LAB_140039ea8;
      FUN_1400aa6c0();
    }
    FUN_140009870(local_d0,(undefined8 *)&local_110);
    ppppppsVar20 = local_d0[0];
    if (local_b8 < 8) {
      ppppppsVar20 = (short ******)local_d0;
    }
    ppppppsVar2 = (short ******)((longlong)ppppppsVar20 + local_c0 * 2);
    if ((local_c0 & 0x7fffffffffffffff) != 0) {
      do {
        if ((ushort)(*(short *)ppppppsVar20 - 0x41U) < 0x1a) {
          *(short *)ppppppsVar20 = *(short *)ppppppsVar20 + 0x20;
        }
        ppppppsVar20 = (short ******)((longlong)ppppppsVar20 + 2);
      } while (ppppppsVar20 != ppppppsVar2);
    }
    FUN_140037850((undefined1 (*) [32])L"SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                  (undefined1 (*) [32])L"NV Hostname");
    ppppppsVar20 = (short ******)local_d0;
    if (7 < local_b8) {
      ppppppsVar20 = local_d0[0];
    }
    local_160 = (HKEY)0x0;
    LVar10 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                             L"SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",0,(LPWSTR)0x0
                             ,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar10 == 0) {
      LVar10 = RegSetValueExW(local_160,L"NV Hostname",0,1,(BYTE *)ppppppsVar20,
                              (int)local_c0 * 2 + 2);
      RegCloseKey(local_160);
      local_153 = LVar10 == 0;
    }
    else {
      local_153 = false;
    }
    if (7 < local_b8) {
      if ((0xfff < local_b8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_d0[0] + (-8 - (longlong)local_d0[0][-1]))))
      goto LAB_140039ea8;
      FUN_1400aa6c0();
    }
    lpData = (BYTE *)FUN_140026cb0(&local_70,(undefined1 (*) [32])L"build-guid",&local_90);
    FUN_140037850((undefined1 (*) [32])L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                  (undefined1 (*) [32])L"BuildGUID");
    iVar4 = *(int *)(lpData + 0x10);
    if (7 < *(ulonglong *)(lpData + 0x18)) {
      lpData = *(BYTE **)lpData;
    }
    local_160 = (HKEY)0x0;
    LVar10 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",0,(LPWSTR)0x0,0,2,
                             (LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar10 == 0) {
      LVar10 = RegSetValueExW(local_160,L"BuildGUID",0,1,lpData,iVar4 * 2 + 2);
      RegCloseKey(local_160);
      local_152 = LVar10 == 0;
    }
    else {
      local_152 = false;
    }
    if ((wchar_t *****)0x7 < pppppwStack_58) {
      if ((0xfff < (longlong)pppppwStack_58 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_140039ea8;
      FUN_1400aa6c0();
    }
    uVar12 = uVar12 >> 0x11;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar12;
    lVar21 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * auVar6,8);
    local_150 = (HKEY)CONCAT44(local_150._4_4_,
                               (int)uVar12 + (int)((uVar12 - lVar21 >> 1) + lVar21 >> 0xb) * -4000 +
                               1000);
    FUN_140037850((undefined1 (*) [32])L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                  (undefined1 (*) [32])&DAT_1400ebce8);
    local_160 = (HKEY)0x0;
    LVar10 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",0,(LPWSTR)0x0,0,2,
                             (LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar10 == 0) {
      LVar10 = RegSetValueExW(local_160,L"UBR",0,4,(BYTE *)&local_150,4);
      RegCloseKey(local_160);
      local_168 = LVar10 == 0;
    }
    else {
      local_168 = false;
    }
    uVar28 = 8;
    local_140 = (wchar_t *****)0x1400eb5a0;
    local_138 = L"SOFTWARE\\EasyAntiCheat_EOS";
    ppppppwVar16 = &local_140;
    do {
      pauVar22 = (undefined1 (*) [32])*ppppppwVar16;
      ppuVar27 = &PTR_u_ProductsInstalled_14013bab0;
      do {
        lpValueName = (undefined1 (*) [32])*ppuVar27;
        FUN_140037850(pauVar22,lpValueName);
        local_160 = (HKEY)0x0;
        LVar10 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pauVar22,0,2,&local_160);
        if (LVar10 == 0) {
          uVar11 = RegDeleteValueW(local_160,(LPCWSTR)lpValueName);
          RegCloseKey(local_160);
          bVar30 = (uVar11 & 0xfffffffd) == 0;
        }
        else {
          bVar30 = false;
        }
        uVar28 = (uVar28 + 1) - (uint)!bVar30;
        ppuVar27 = ppuVar27 + 1;
      } while (ppuVar27 != (undefined **)&DAT_14013bba8);
      ppppppwVar16 = ppppppwVar16 + 1;
    } while ((wchar_t *******)ppppppwVar16 != &local_130);
    pbVar14 = FUN_1400387c0();
    plVar9 = local_148;
    if ((char)pbVar14 == '\0') {
      FUN_140008580(local_148,(undefined8 *)L"surface originals could not be journaled; ",0x2a);
    }
    lVar21 = lStack_100;
    if (plVar9[2] == 0) {
      if (0x7ffffffffffffffeU - lStack_100 < 0x1b) goto LAB_140039e8e;
      puVar24 = &local_110;
      if (7 < local_f8) {
        puVar24 = (ushort *)CONCAT62(uStack_10e,local_110);
      }
      local_130 = (wchar_t ******)0x0;
      uStack_128 = 0;
      local_120 = 0;
      uStack_118 = 0;
      uVar12 = lStack_100 + 0x1b;
      if (uVar12 < 8) {
        uVar13 = 7;
        ppppppwVar16 = (wchar_t ******)&local_130;
      }
      else {
        uVar13 = uVar12 | 7;
        if (0x7ffffffffffffffe < uVar13) {
LAB_140039e94:
                    /* WARNING: Subroutine does not return */
          FUN_1400070a0();
        }
        if (uVar13 < 10) {
          uVar13 = 10;
        }
        if (0x7fffffffffffffff < uVar13 + 1) goto LAB_140039e94;
        uVar29 = uVar13 * 2 + 2;
        if (uVar29 == 0) {
          ppppppwVar16 = (wchar_t ******)0x0;
          local_130 = (wchar_t ******)0x0;
        }
        else if (uVar29 < 0x1000) {
          ppppppwVar16 = (wchar_t ******)FUN_1400aa670(uVar29);
          local_130 = ppppppwVar16;
        }
        else {
          uVar3 = uVar13 * 2 + 0x29;
          if (uVar3 <= uVar29) goto LAB_140039e94;
          pppppwVar15 = (wchar_t *****)FUN_1400aa670(uVar3);
          if (pppppwVar15 == (wchar_t *****)0x0) goto LAB_140039ea8;
          ppppppwVar16 = (wchar_t ******)((longlong)pppppwVar15 + 0x27U & 0xffffffffffffffe0);
          ppppppwVar16[-1] = pppppwVar15;
          local_130 = ppppppwVar16;
        }
      }
      local_120 = uVar12;
      uStack_118 = uVar13;
      *ppppppwVar16 = (wchar_t *****)0x20005500500043;
      ppppppwVar16[1] = (wchar_t *****)0x69007200740073;
      ppppppwVar16[2] = (wchar_t *****)0x2000730067006e;
      ppppppwVar16[3] = (wchar_t *****)0x61006d0020002b;
      ppppppwVar16[4] = (wchar_t *****)0x6e006900680063;
      ppppppwVar16[5] = (wchar_t *****)0x61006e00200065;
      builtin_wcsncpy((wchar_t *)((longlong)ppppppwVar16 + 0x2e),L"ame ",4);
      FUN_1400d9b40((undefined8 *)((longlong)ppppppwVar16 + 0x36),(undefined8 *)puVar24,lVar21 * 2);
      *(wchar_t *)((longlong)ppppppwVar16 + uVar12 * 2) = L'\0';
      if (uStack_118 - local_120 < 0xc) {
        ppppppwVar16 = (wchar_t ******)
                       FUN_1400026f0(&local_130,0xc,(ulonglong)local_168,
                                     (undefined8 *)L" + BuildGUID",0xc);
      }
      else {
        uVar12 = local_120 + 0xc;
        ppppppwVar16 = (wchar_t ******)&local_130;
        if (7 < uStack_118) {
          ppppppwVar16 = local_130;
        }
        lVar21 = local_120 * 2;
        local_120 = uVar12;
        FUN_1400d9b40((undefined8 *)((longlong)ppppppwVar16 + lVar21),(undefined8 *)L" + BuildGUID",
                      0x18);
        *(wchar_t *)((longlong)ppppppwVar16 + uVar12 * 2) = L'\0';
        ppppppwVar16 = (wchar_t ******)&local_130;
      }
      local_70 = (undefined8 ******)*ppppppwVar16;
      pppppwStack_68 = ppppppwVar16[1];
      local_60 = ppppppwVar16[2];
      pppppwStack_58 = ppppppwVar16[3];
      *(undefined2 *)ppppppwVar16 = 0;
      ppppppwVar16[2] = (wchar_t *****)0x0;
      ppppppwVar16[3] = (wchar_t *****)0x7;
      FUN_14000a530(local_148,(longlong *)&local_70);
      if ((wchar_t *****)0x7 < pppppwStack_58) {
        if ((0xfff < (longlong)pppppwStack_58 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
          pcVar5 = (code *)swi(0x29);
          (*pcVar5)(5);
          goto LAB_140039ea1;
        }
        FUN_1400aa6c0();
      }
      if (7 < uStack_118) {
        if (0xfff < uStack_118 * 2 + 2) {
          uVar12 = (longlong)local_130 + (-8 - (longlong)local_130[-1]);
joined_r0x000140039d4b:
          if (0x1f < uVar12) {
LAB_140039ea8:
            pcVar5 = (code *)swi(0x29);
            (*pcVar5)(5);
            pcVar5 = (code *)swi(3);
            uVar19 = (*pcVar5)();
            return uVar19;
          }
        }
LAB_140039d5e:
        FUN_1400aa6c0();
      }
    }
    else {
      if ((int)uVar28 < 0) {
        psVar17 = FUN_1400096c0(local_46,-uVar28);
        psVar17 = psVar17 + -1;
        *psVar17 = 0x2d;
      }
      else {
        psVar17 = FUN_1400096c0(local_46,uVar28);
      }
      FUN_140007f10(local_b0,(undefined8 *)psVar17,(undefined8 *)local_46);
      if (uStack_98 - local_a0 < 0xf) {
        ppppppuVar18 = (undefined8 ******)
                       FUN_1400026f0(local_b0,0xf,(ulonglong)local_151,
                                     (undefined8 *)L" values written",0xf);
      }
      else {
        lVar21 = local_a0 + 0xf;
        ppppppuVar18 = local_b0;
        if (7 < uStack_98) {
          ppppppuVar18 = local_b0[0];
        }
        lVar1 = local_a0 * 2;
        local_a0 = lVar21;
        FUN_1400d9b40((undefined8 *)((longlong)ppppppuVar18 + lVar1),
                      (undefined8 *)L" values written",0x1e);
        *(undefined2 *)((longlong)ppppppuVar18 + lVar21 * 2) = 0;
        ppppppuVar18 = local_b0;
      }
      ppppppuVar7 = (undefined8 ******)*ppppppuVar18;
      local_70 = ppppppuVar7;
      pppppwStack_68 = (wchar_t *****)ppppppuVar18[1];
      pppppwVar15 = (wchar_t *****)ppppppuVar18[2];
      pppppwVar8 = (wchar_t *****)ppppppuVar18[3];
      local_60 = pppppwVar15;
      pppppwStack_58 = pppppwVar8;
      *(undefined2 *)ppppppuVar18 = 0;
      ppppppuVar18[2] = (undefined8 *****)0x0;
      ppppppuVar18[3] = (undefined8 *****)0x7;
      ppppppuVar18 = &local_70;
      if ((wchar_t *****)0x7 < pppppwVar8) {
        ppppppuVar18 = ppppppuVar7;
      }
      FUN_1400017b0(plVar9,ppppppuVar18,(ulonglong)pppppwVar15);
      if ((wchar_t *****)0x7 < pppppwStack_58) {
        if ((0xfff < (longlong)pppppwStack_58 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
LAB_140039ea1:
          pcVar5 = (code *)swi(0x29);
          (*pcVar5)(5);
          goto LAB_140039ea8;
        }
        FUN_1400aa6c0();
      }
      if (7 < uStack_98) {
        if (0xfff < uStack_98 * 2 + 2) {
          uVar12 = (longlong)local_b0[0] + (-8 - (longlong)local_b0[0][-1]);
          goto joined_r0x000140039d4b;
        }
        goto LAB_140039d5e;
      }
    }
    if (((local_168 &
         local_152 & local_153 & local_154 & local_155 & local_156 & local_158 & local_157) == 0) ||
       ((int)uVar28 < 1)) {
      uVar19 = 0;
    }
    else {
      uVar19 = 1;
    }
    if (7 < local_f8) {
      if ((0xfff < local_f8 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_10e,local_110) -
                 *(longlong *)(CONCAT62(uStack_10e,local_110) + -8)) - 8U)) goto LAB_140039e80;
      FUN_1400aa6c0();
    }
    lStack_100 = 0;
    local_f8 = 7;
    local_110 = 0;
    if (local_78 < 8) {
      return uVar19;
    }
    if ((local_78 * 2 + 2 < 0x1000) || ((local_90 - *(longlong *)(local_90 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      return uVar19;
    }
  }
  else {
    if ((uStack_118 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140039213;
    }
LAB_140039e80:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar25 = auStackY_1b0;
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar26 = puVar25 + 8;
LAB_140039e8e:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar26 + -8) = &UNK_140039e93;
  FUN_140007200();
}


