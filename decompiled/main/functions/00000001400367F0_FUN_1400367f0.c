// FUN_1400367f0 @ 1400367f0  size=0xaba

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400367f0(ushort *param_1,BYTE ******param_2)

{
  undefined8 ******ppppppuVar1;
  BYTE *pBVar2;
  longlong lVar3;
  code *pcVar4;
  BYTE ******ppppppBVar5;
  BYTE ******ppppppBVar6;
  BYTE ******ppppppBVar7;
  int iVar8;
  LSTATUS LVar9;
  ulonglong uVar10;
  undefined8 *******pppppppuVar11;
  BYTE *******pppppppBVar12;
  longlong *plVar13;
  uint uVar14;
  uint uVar15;
  BYTE ******ppppppBVar16;
  wchar_t *pwVar17;
  longlong lVar18;
  short *psVar19;
  short *psVar20;
  bool bVar21;
  bool bVar22;
  undefined1 auStackY_1b8 [32];
  char local_168;
  byte local_167;
  bool local_166;
  bool local_165;
  byte local_164;
  byte local_163;
  HKEY local_160;
  HKEY local_158;
  uint local_150;
  int local_14c;
  BYTE ******local_148;
  BYTE ******ppppppBStack_140;
  BYTE ******local_138;
  BYTE ******ppppppBStack_130;
  BYTE *******local_128;
  undefined8 ******ppppppuStack_120;
  undefined8 ******local_118;
  undefined8 ******ppppppuStack_110;
  undefined8 *******local_108 [2];
  longlong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  short local_a4;
  undefined4 local_a2;
  short local_9e [3];
  undefined8 local_98 [6];
  ulonglong local_68;
  
  local_68 = DAT_14013bd80 ^ (ulonglong)auStackY_1b8;
  local_160 = (HKEY)0x0;
  LVar9 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SYSTEM\\CurrentControlSet\\Services\\TPM",0,
                        0x20019,&local_160);
  if (LVar9 != 0) {
    plVar13 = FUN_140008580((longlong *)param_2,
                            (undefined8 *)L"no TPM driver key on this machine - nothing to clear",
                            0x34);
    return (ulonglong)plVar13 & 0xffffffffffffff00;
  }
  RegCloseKey(local_160);
  local_14c = 0;
  local_150 = 0;
  local_168 = '\0';
  local_128 = (BYTE *******)&local_14c;
  ppppppuStack_120 = (undefined8 ******)&local_168;
  local_118 = (undefined8 ******)&local_150;
  FUN_140036400(&local_128,
                (undefined1 (*) [32])L"SYSTEM\\CurrentControlSet\\Services\\TPM\\PlatformQuoteKeys",
                (undefined1 (*) [32])L"tpm_quote.dat");
  FUN_140036400(&local_128,
                (undefined1 (*) [32])L"SYSTEM\\CurrentControlSet\\Services\\TPM\\WMI\\Endorsement",
                (undefined1 (*) [32])L"tpm_ek.dat");
  FUN_140036400(&local_128,
                (undefined1 (*) [32])L"SYSTEM\\CurrentControlSet\\Services\\TPM\\KeyAttestationKeys"
                ,(undefined1 (*) [32])L"tpm_aik.dat");
  FUN_140036400(&local_128,
                (undefined1 (*) [32])L"SYSTEM\\CurrentControlSet\\Services\\TPM\\ClearInfo",
                (undefined1 (*) [32])L"tpm_clear.dat");
  RegDeleteTreeW((HKEY)0xffffffff80000002,
                 L"SYSTEM\\CurrentControlSet\\Services\\EasyAntiCheat_EOS\\Attestation");
  local_e8 = FUN_1400270d0(param_1,0xa1c0f00d);
  local_e0 = FUN_1400270d0(param_1,0xa1c0f00e);
  local_d8 = FUN_1400270d0(param_1,0xa1c0f00f);
  local_d0 = FUN_1400270d0(param_1,0xa1c0f010);
  local_158 = (HKEY)0x0;
  LVar9 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"SYSTEM\\CurrentControlSet\\Services\\TPM\\WMI",
                          0,(LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_158,(LPDWORD)0x0);
  if (LVar9 == 0) {
    LVar9 = RegSetValueExW(local_158,L"WindowsAIKHash",0,3,(BYTE *)&local_e8,0x20);
    RegCloseKey(local_158);
    local_166 = LVar9 == 0;
  }
  else {
    local_166 = false;
  }
  uVar10 = FUN_1400270d0(param_1,0x54504d49);
  local_158 = (HKEY)CONCAT44(local_158._4_4_,
                             *(undefined4 *)
                              (&DAT_1400ead00 + (ulonglong)((uint)(uVar10 >> 7) & 3) * 4));
  local_160 = (HKEY)0x0;
  LVar9 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"SYSTEM\\CurrentControlSet\\Services\\TPM\\WMI",
                          0,(LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
  if (LVar9 == 0) {
    LVar9 = RegSetValueExW(local_160,L"TaskManufacturerId",0,4,(BYTE *)&local_158,4);
    RegCloseKey(local_160);
    local_167 = LVar9 == 0;
  }
  else {
    local_167 = false;
  }
  FUN_1400266e0((undefined2 *)local_98,0x1400eae48,
                (ulonglong)((int)(uVar10 >> 0xb) + (int)((uVar10 >> 0xb) / 300) * -300 + 400),
                (uVar10 >> 0x13) % 0x28);
  local_128 = (BYTE *******)0x0;
  ppppppuStack_120 = (undefined8 ******)0x0;
  local_118 = (undefined8 ******)0x0;
  ppppppuStack_110 = (undefined8 ******)0x0;
  uVar10 = FUN_1400b0ed0((undefined1 (*) [32])local_98);
  FUN_140001c50(&local_128,local_98,uVar10);
  iVar8 = (int)local_118;
  pppppppBVar12 = (BYTE *******)&local_128;
  if ((undefined8 ******)0x7 < ppppppuStack_110) {
    pppppppBVar12 = local_128;
  }
  local_160 = (HKEY)0x0;
  LVar9 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"SYSTEM\\CurrentControlSet\\Services\\TPM\\WMI",
                          0,(LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
  if (LVar9 == 0) {
    LVar9 = RegSetValueExW(local_160,L"FirmwareVersionAtLastProvision",0,1,(BYTE *)pppppppBVar12,
                           iVar8 * 2 + 2);
    RegCloseKey(local_160);
    local_165 = LVar9 == 0;
  }
  else {
    local_165 = false;
  }
  if (ppppppuStack_110 < (undefined8 ******)0x8) {
LAB_140036bf4:
    local_128 = (BYTE *******)0x0;
    ppppppuStack_120 = (undefined8 ******)0x0;
    local_118 = (undefined8 ******)0x0;
    ppppppuStack_110 = (undefined8 ******)0x0;
    uVar10 = FUN_1400b0ed0((undefined1 (*) [32])local_98);
    FUN_140001c50(&local_128,local_98,uVar10);
    iVar8 = (int)local_118;
    pppppppBVar12 = (BYTE *******)&local_128;
    if ((undefined8 ******)0x7 < ppppppuStack_110) {
      pppppppBVar12 = local_128;
    }
    local_160 = (HKEY)0x0;
    LVar9 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                            L"SYSTEM\\CurrentControlSet\\Services\\TPM\\WMI",0,(LPWSTR)0x0,0,2,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar9 == 0) {
      LVar9 = RegSetValueExW(local_160,L"TaskFirmwareVersion",0,1,(BYTE *)pppppppBVar12,
                             iVar8 * 2 + 2);
      RegCloseKey(local_160);
      local_164 = LVar9 == 0;
    }
    else {
      local_164 = false;
    }
    if ((undefined8 ******)0x7 < ppppppuStack_110) {
      if ((0xfff < (longlong)ppppppuStack_110 * 2 + 2U) &&
         ((BYTE *)0x1f < (BYTE *)((longlong)local_128 + (-8 - (longlong)local_128[-1]))))
      goto LAB_14003729b;
      FUN_1400aa6c0();
    }
    local_158 = (HKEY)((ulonglong)local_158 & 0xffffffff00000000);
    local_160 = (HKEY)0x0;
    LVar9 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                            L"SYSTEM\\CurrentControlSet\\Services\\TPM\\ProvisionInfo",0,(LPWSTR)0x0
                            ,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar9 == 0) {
      LVar9 = RegSetValueExW(local_160,L"TotalTPMProvisioningCount",0,4,(BYTE *)&local_158,4);
      RegCloseKey(local_160);
      bVar21 = LVar9 == 0;
    }
    else {
      bVar21 = false;
    }
    local_158 = (HKEY)((ulonglong)local_158 & 0xffffffff00000000);
    local_160 = (HKEY)0x0;
    LVar9 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                            L"SYSTEM\\CurrentControlSet\\Services\\TPM\\ProvisionInfo",0,(LPWSTR)0x0
                            ,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_160,(LPDWORD)0x0);
    if (LVar9 == 0) {
      LVar9 = RegSetValueExW(local_160,L"LastTPMProvisionedBootId",0,4,(BYTE *)&local_158,4);
      RegCloseKey(local_160);
      bVar22 = LVar9 == 0;
    }
    else {
      bVar22 = false;
    }
    if (local_168 == '\0') {
      if (local_14c == 0) {
        uVar10 = 0x38;
        pwVar17 = L"already clear - quote key, EK store, AIK keys all absent";
      }
      else {
        uVar10 = 0x3b;
        pwVar17 = L"quote key, EK store, AIK keys cleared, AIK hash regenerated";
      }
      FUN_140008580((longlong *)param_2,(undefined8 *)pwVar17,uVar10);
      goto LAB_14003722d;
    }
    if ((int)local_150 < 0) {
      uVar14 = -local_150;
      if (uVar14 < 10) {
        local_a2._2_2_ = (short)uVar14 + 0x30;
        psVar20 = (short *)&local_a2;
        local_a2._0_2_ = 0x2d;
      }
      else {
        psVar20 = local_9e;
        do {
          psVar19 = psVar20;
          uVar10 = (ulonglong)uVar14;
          uVar15 = (uint)(uVar10 / 100);
          psVar20 = psVar19 + -2;
          *(undefined4 *)psVar20 =
               *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)(uVar14 + uVar15 * -100) * 4);
          uVar14 = uVar15;
        } while (9 < uVar15);
        if (uVar15 != 0) {
          psVar20 = psVar19 + -3;
          *psVar20 = (short)(uVar10 / 100) + 0x30;
        }
        psVar20 = psVar20 + -1;
        *psVar20 = 0x2d;
      }
    }
    else if (local_150 < 10) {
      local_a2._2_2_ = (short)local_150 + 0x30;
      psVar20 = (short *)((longlong)&local_a2 + 2);
    }
    else {
      psVar20 = local_9e;
      uVar14 = local_150;
      do {
        psVar19 = psVar20;
        uVar10 = (ulonglong)uVar14;
        uVar15 = (uint)(uVar10 / 100);
        psVar20 = psVar19 + -2;
        *(undefined4 *)psVar20 =
             *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)(uVar14 + uVar15 * -100) * 4);
        uVar14 = uVar15;
      } while (9 < uVar15);
      if (uVar15 != 0) {
        psVar20 = psVar19 + -3;
        *psVar20 = (short)(uVar10 / 100) + 0x30;
      }
    }
    FUN_140007f10(local_108,(undefined8 *)psVar20,(undefined8 *)local_9e);
    if (uStack_f0 - local_f8 < 8) {
      pppppppuVar11 =
           (undefined8 *******)
           FUN_1400091b0(local_108,8,(ulonglong)local_163,0,(undefined8 *)L"cleared ",8);
    }
    else {
      pppppppuVar11 = local_108;
      if (7 < uStack_f0) {
        pppppppuVar11 = local_108[0];
      }
      if (((undefined8 *******)((longlong)L"cleared " + 0xf) < pppppppuVar11) ||
         ((wchar_t *)((longlong)pppppppuVar11 + local_f8 * 2) < L"cleared ")) {
        lVar18 = 8;
      }
      else if (L"cleared " < pppppppuVar11) {
        lVar18 = (longlong)(pppppppuVar11 + -0x2801d5f9) >> 1;
      }
      else {
        lVar18 = 0;
      }
      lVar3 = local_f8 * 2;
      local_f8 = local_f8 + 8;
      FUN_1400d9b40(pppppppuVar11 + 2,pppppppuVar11,lVar3 + 2);
      FUN_1400d9b40(pppppppuVar11,(undefined8 *)L"cleared ",lVar18 * 2);
      FUN_1400d9b40((undefined8 *)(lVar18 * 2 + (longlong)pppppppuVar11),
                    (undefined8 *)(L"cleared " + lVar18 + 8),lVar18 * -2 + 0x10);
      pppppppuVar11 = local_108;
    }
    local_128 = (BYTE *******)0x0;
    ppppppuStack_120 = (undefined8 ******)0x0;
    local_118 = (undefined8 ******)0x0;
    ppppppuStack_110 = (undefined8 ******)0x0;
    local_128 = (BYTE *******)*pppppppuVar11;
    ppppppuStack_120 = pppppppuVar11[1];
    local_118 = pppppppuVar11[2];
    ppppppuStack_110 = pppppppuVar11[3];
    *(undefined2 *)pppppppuVar11 = 0;
    pppppppuVar11[2] = (undefined8 ******)0x0;
    pppppppuVar11[3] = (undefined8 ******)0x7;
    if ((ulonglong)((longlong)ppppppuStack_110 - (longlong)local_118) < 0x40) {
      pppppppBVar12 =
           (BYTE *******)
           FUN_1400026f0(&local_128,0x40,(ulonglong)local_163,
                         (undefined8 *)
                         L" keys, original material not journaled - Restore will be partial",0x40);
    }
    else {
      ppppppuVar1 = local_118 + 8;
      pppppppBVar12 = (BYTE *******)&local_128;
      if ((undefined8 ******)0x7 < ppppppuStack_110) {
        pppppppBVar12 = local_128;
      }
      lVar18 = (longlong)local_118 * 2;
      local_118 = ppppppuVar1;
      FUN_1400d9b40((undefined8 *)((longlong)pppppppBVar12 + lVar18),
                    (undefined8 *)
                    L" keys, original material not journaled - Restore will be partial",0x80);
      pBVar2 = (BYTE *)((longlong)pppppppBVar12 + (longlong)ppppppuVar1 * 2);
      pBVar2[0] = '\0';
      pBVar2[1] = '\0';
      pppppppBVar12 = (BYTE *******)&local_128;
    }
    ppppppBVar5 = *pppppppBVar12;
    ppppppBVar6 = pppppppBVar12[1];
    ppppppBVar7 = pppppppBVar12[2];
    ppppppBVar16 = pppppppBVar12[3];
    *(undefined2 *)pppppppBVar12 = 0;
    pppppppBVar12[2] = (BYTE ******)0x0;
    pppppppBVar12[3] = (BYTE ******)0x7;
    local_148 = ppppppBVar5;
    ppppppBStack_140 = ppppppBVar6;
    local_138 = ppppppBVar7;
    ppppppBStack_130 = ppppppBVar16;
    if ((BYTE *******)param_2 != &local_148) {
      if ((BYTE *****)0x7 < param_2[3]) {
        if ((0xfff < (longlong)param_2[3] * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)*param_2 + (-8 - (longlong)(*param_2)[-1]))))
        goto LAB_1400372a2;
        FUN_1400aa6c0();
      }
      *param_2 = (BYTE *****)ppppppBVar5;
      param_2[1] = (BYTE *****)ppppppBVar6;
      param_2[2] = (BYTE *****)ppppppBVar7;
      param_2[3] = (BYTE *****)ppppppBVar16;
      ppppppBVar16 = (BYTE ******)0x7;
      local_148 = (BYTE ******)((ulonglong)local_148 & 0xffffffffffff0000);
    }
    if ((BYTE ******)0x7 < ppppppBVar16) {
      if ((0xfff < (longlong)ppppppBVar16 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1]))))
      goto LAB_1400372a2;
      FUN_1400aa6c0();
    }
    if ((undefined8 ******)0x7 < ppppppuStack_110) {
      if ((0xfff < (longlong)ppppppuStack_110 * 2 + 2U) &&
         ((BYTE *)0x1f < (BYTE *)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        goto LAB_14003729b;
      }
      FUN_1400aa6c0();
    }
    local_118 = (undefined8 ******)0x0;
    ppppppuStack_110 = (undefined8 ******)0x7;
    local_128 = (BYTE *******)((ulonglong)local_128 & 0xffffffffffff0000);
    if (uStack_f0 < 8) {
LAB_14003722d:
      return (ulonglong)(local_164 & local_165 & local_167 & local_166 & bVar21 & bVar22);
    }
    if ((uStack_f0 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_108[0] + (-8 - (longlong)local_108[0][-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14003722d;
    }
  }
  else if (((longlong)ppppppuStack_110 * 2 + 2U < 0x1000) ||
          ((BYTE *)((longlong)local_128 + (-8 - (longlong)local_128[-1])) < (BYTE *)0x20)) {
    FUN_1400aa6c0();
    goto LAB_140036bf4;
  }
LAB_14003729b:
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
LAB_1400372a2:
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  pcVar4 = (code *)swi(3);
  uVar10 = (*pcVar4)();
  return uVar10;
}


