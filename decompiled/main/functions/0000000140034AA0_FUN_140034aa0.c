// FUN_140034aa0 @ 140034aa0  size=0x1900

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140034aa0(longlong param_1,BYTE ******param_2)

{
  HKEY pHVar1;
  undefined8 *****pppppuVar2;
  BYTE *pBVar3;
  longlong lVar4;
  code *pcVar5;
  BYTE *****pppppBVar6;
  BYTE *****pppppBVar7;
  BYTE *****pppppBVar8;
  byte bVar9;
  bool bVar10;
  LSTATUS LVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  short *psVar15;
  undefined8 ******ppppppuVar16;
  BYTE ******ppppppBVar17;
  BYTE *****pppppBVar18;
  uint uVar19;
  undefined1 (*pauVar20) [32];
  HKEY pHVar21;
  longlong lVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  longlong *plVar25;
  longlong *plVar26;
  undefined1 auStackY_278 [32];
  HKEY local_228;
  byte local_220;
  byte local_21f;
  byte local_21e;
  bool local_21d;
  byte local_21c;
  byte local_21b;
  byte local_21a;
  bool local_219;
  byte local_218;
  bool local_217;
  byte local_216;
  byte local_215;
  byte local_214;
  byte local_213;
  byte local_212;
  byte local_211;
  byte local_210;
  HKEY local_208;
  HKEY pHStack_200;
  HKEY local_1f8;
  longlong *local_1f0;
  longlong *plStack_1e8;
  longlong local_1e0;
  HKEY local_1d8;
  BYTE ******local_1d0;
  BYTE *****local_1c8;
  BYTE *****pppppBStack_1c0;
  BYTE *****local_1b8;
  BYTE *****pppppBStack_1b0;
  BYTE ******local_1a8;
  undefined8 *****pppppuStack_1a0;
  undefined8 *****local_198;
  undefined8 *****pppppuStack_190;
  BYTE ******local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong local_170;
  BYTE ******local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong local_150;
  BYTE ******local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong local_130;
  BYTE ******local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong local_110;
  undefined8 ******local_108 [2];
  longlong local_f8;
  ulonglong uStack_f0;
  undefined8 ******local_e8 [2];
  longlong local_d8;
  ulonglong uStack_d0;
  longlong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined2 local_a8 [21];
  short local_7e [11];
  ulonglong local_68;
  
  local_68 = DAT_14013bd80 ^ (ulonglong)auStackY_278;
  pauVar20 = (undefined1 (*) [32])L"unseeded";
  if (*(short *)*(undefined1 (*) [32])(param_1 + 0x100) != 0) {
    pauVar20 = (undefined1 (*) [32])(param_1 + 0x100);
  }
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_1d0 = param_2;
  uVar12 = FUN_1400b0ed0(pauVar20);
  FUN_140001c50(&local_c8,(undefined8 *)pauVar20,uVar12);
  uVar12 = FUN_1400270d0((ushort *)&local_c8,0x4d494457);
  uVar23 = (uVar12 >> 5) % 5;
  pauVar20 = (undefined1 (*) [32])(&PTR_u_MAG_B660M_MORTAR_WIFI_DDR4__MS_7_1400ea4a8)[uVar23 * 5];
  local_168 = (BYTE ******)0x0;
  uStack_160 = 0;
  local_158 = 0;
  local_150 = 0;
  uVar13 = FUN_1400b0ed0(pauVar20);
  FUN_140001c50(&local_168,(undefined8 *)pauVar20,uVar13);
  pauVar20 = (undefined1 (*) [32])(&PTR_u_B660_1400ea4b8)[uVar23 * 5];
  local_128 = (BYTE ******)0x0;
  uStack_120 = 0;
  local_118 = 0;
  local_110 = 0;
  uVar13 = FUN_1400b0ed0(pauVar20);
  FUN_140001c50(&local_128,(undefined8 *)pauVar20,uVar13);
  pauVar20 = (undefined1 (*) [32])(&PTR_u_1_40_1400ea4c0)[uVar23 * 5];
  local_188 = (BYTE ******)0x0;
  uStack_180 = 0;
  local_178 = 0;
  local_170 = 0;
  uVar13 = FUN_1400b0ed0(pauVar20);
  FUN_140001c50(&local_188,(undefined8 *)pauVar20,uVar13);
  uVar13 = (uVar12 >> 0x18) / 7;
  FUN_140026680((undefined2 *)&local_1a8,0x1400ea5c8,
                (&PTR_DAT_14013ba50)[(uint)((int)(uVar12 >> 0x10) + (int)(uVar12 / 0xc0000) * -0xc)]
                ,(ulonglong)
                 ((int)(uVar12 >> 0x18) +
                  (int)(((uVar12 >> 0x18) - uVar13 >> 1) + uVar13 >> 4) * -0x1c + 1));
  local_148 = (BYTE ******)0x0;
  uStack_140 = 0;
  local_138 = 0;
  local_130 = 0;
  uVar12 = FUN_1400b0ed0((undefined1 (*) [32])&local_1a8);
  FUN_140001c50(&local_148,&local_1a8,uVar12);
  bVar10 = FUN_140034900((undefined1 (*) [32])L"HARDWARE\\DESCRIPTION\\System\\BIOS",
                         (undefined1 (*) [32])L"wmi_bios.dat");
  if (!bVar10) {
    FUN_140008580((longlong *)param_2,(undefined8 *)L"BIOS key could not be journaled; ",0x21);
  }
  pauVar20 = (undefined1 (*) [32])(&PTR_u_Micro_Star_International_Co___Lt_1400ea4a0)[uVar23 * 5];
  local_1a8 = (BYTE ******)0x0;
  pppppuStack_1a0 = (undefined8 *****)0x0;
  local_198 = (undefined8 *****)0x0;
  pppppuStack_190 = (undefined8 *****)0x0;
  uVar12 = FUN_1400b0ed0(pauVar20);
  FUN_140001c50(&local_1a8,(undefined8 *)pauVar20,uVar12);
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_1a8;
    if (7 < pppppuStack_190) {
      ppppppBVar17 = local_1a8;
    }
    LVar11 = RegSetValueExW(local_228,L"SystemManufacturer",0,1,(BYTE *)ppppppBVar17,
                            (int)local_198 * 2 + 2);
    RegCloseKey(local_228);
    local_21d = LVar11 == 0;
  }
  else {
    local_21d = false;
  }
  if (7 < pppppuStack_190) {
    FUN_140007010(&local_1a8,(longlong)local_1a8,(longlong)pppppuStack_190);
  }
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_168;
    if (7 < local_150) {
      ppppppBVar17 = local_168;
    }
    LVar11 = RegSetValueExW(local_228,L"SystemProductName",0,1,(BYTE *)ppppppBVar17,
                            (int)local_158 * 2 + 2);
    RegCloseKey(local_228);
    local_21e = LVar11 == 0;
  }
  else {
    local_21e = false;
  }
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_188;
    if (7 < local_170) {
      ppppppBVar17 = local_188;
    }
    LVar11 = RegSetValueExW(local_228,L"SystemVersion",0,1,(BYTE *)ppppppBVar17,
                            (int)local_178 * 2 + 2);
    RegCloseKey(local_228);
    local_21c = LVar11 == 0;
  }
  else {
    local_21c = false;
  }
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_128;
    if (7 < local_110) {
      ppppppBVar17 = local_128;
    }
    LVar11 = RegSetValueExW(local_228,L"SystemFamily",0,1,(BYTE *)ppppppBVar17,
                            (int)local_118 * 2 + 2);
    RegCloseKey(local_228);
    local_21b = LVar11 == 0;
  }
  else {
    local_21b = false;
  }
  local_1a8 = (BYTE ******)0x0;
  pppppuStack_1a0 = (undefined8 *****)0x0;
  local_198 = (undefined8 *****)0x0;
  pppppuStack_190 = (undefined8 *****)0x0;
  FUN_140001c50(&local_1a8,(undefined8 *)&DAT_1400ea648,3);
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_1a8;
    if (7 < pppppuStack_190) {
      ppppppBVar17 = local_1a8;
    }
    LVar11 = RegSetValueExW(local_228,L"SystemSKU",0,1,(BYTE *)ppppppBVar17,(int)local_198 * 2 + 2);
    RegCloseKey(local_228);
    local_21a = LVar11 == 0;
  }
  else {
    local_21a = false;
  }
  if (7 < pppppuStack_190) {
    FUN_140007010(&local_1a8,(longlong)local_1a8,(longlong)pppppuStack_190);
  }
  pauVar20 = (undefined1 (*) [32])(&PTR_u_Micro_Star_International_Co___Lt_1400ea4a0)[uVar23 * 5];
  local_1a8 = (BYTE ******)0x0;
  pppppuStack_1a0 = (undefined8 *****)0x0;
  local_198 = (undefined8 *****)0x0;
  pppppuStack_190 = (undefined8 *****)0x0;
  uVar12 = FUN_1400b0ed0(pauVar20);
  FUN_140001c50(&local_1a8,(undefined8 *)pauVar20,uVar12);
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_1a8;
    if (7 < pppppuStack_190) {
      ppppppBVar17 = local_1a8;
    }
    LVar11 = RegSetValueExW(local_228,L"BaseBoardManufacturer",0,1,(BYTE *)ppppppBVar17,
                            (int)local_198 * 2 + 2);
    RegCloseKey(local_228);
    local_219 = LVar11 == 0;
  }
  else {
    local_219 = false;
  }
  if (7 < pppppuStack_190) {
    FUN_140007010(&local_1a8,(longlong)local_1a8,(longlong)pppppuStack_190);
  }
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_168;
    if (7 < local_150) {
      ppppppBVar17 = local_168;
    }
    LVar11 = RegSetValueExW(local_228,L"BaseBoardProduct",0,1,(BYTE *)ppppppBVar17,
                            (int)local_158 * 2 + 2);
    RegCloseKey(local_228);
    local_218 = LVar11 == 0;
  }
  else {
    local_218 = false;
  }
  pauVar20 = (undefined1 (*) [32])(&PTR_u_American_Megatrends_Internationa_1400ea4b0)[uVar23 * 5];
  local_1a8 = (BYTE ******)0x0;
  pppppuStack_1a0 = (undefined8 *****)0x0;
  local_198 = (undefined8 *****)0x0;
  pppppuStack_190 = (undefined8 *****)0x0;
  uVar12 = FUN_1400b0ed0(pauVar20);
  FUN_140001c50(&local_1a8,(undefined8 *)pauVar20,uVar12);
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_1a8;
    if (7 < pppppuStack_190) {
      ppppppBVar17 = local_1a8;
    }
    LVar11 = RegSetValueExW(local_228,L"BIOSVendor",0,1,(BYTE *)ppppppBVar17,(int)local_198 * 2 + 2)
    ;
    RegCloseKey(local_228);
    local_217 = LVar11 == 0;
  }
  else {
    local_217 = false;
  }
  if (7 < pppppuStack_190) {
    FUN_140007010(&local_1a8,(longlong)local_1a8,(longlong)pppppuStack_190);
  }
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_188;
    if (7 < local_170) {
      ppppppBVar17 = local_188;
    }
    LVar11 = RegSetValueExW(local_228,L"BIOSVersion",0,1,(BYTE *)ppppppBVar17,(int)local_178 * 2 + 2
                           );
    RegCloseKey(local_228);
    local_216 = LVar11 == 0;
  }
  else {
    local_216 = false;
  }
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_148;
    if (7 < local_130) {
      ppppppBVar17 = local_148;
    }
    LVar11 = RegSetValueExW(local_228,L"BIOSReleaseDate",0,1,(BYTE *)ppppppBVar17,
                            (int)local_138 * 2 + 2);
    RegCloseKey(local_228);
    local_215 = LVar11 == 0;
  }
  else {
    local_215 = false;
  }
  local_1a8 = (BYTE ******)0x0;
  pppppuStack_1a0 = (undefined8 *****)0x0;
  local_198 = (undefined8 *****)0x0;
  pppppuStack_190 = (undefined8 *****)0x0;
  FUN_140001c50(&local_1a8,(undefined8 *)L"Default string",0xe);
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,
                           (LPWSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_1a8;
    if (7 < pppppuStack_190) {
      ppppppBVar17 = local_1a8;
    }
    LVar11 = RegSetValueExW(local_228,L"ChassisAssetTag",0,1,(BYTE *)ppppppBVar17,
                            (int)local_198 * 2 + 2);
    RegCloseKey(local_228);
    local_214 = LVar11 == 0;
  }
  else {
    local_214 = false;
  }
  FUN_140003200((longlong *)&local_1a8);
  bVar10 = FUN_140034900((undefined1 (*) [32])
                         L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                         (undefined1 (*) [32])L"wmi_info.dat");
  if (!bVar10) {
    FUN_1400017b0(param_2,(undefined8 *)L"SystemInformation could not be journaled; ",0x2a);
  }
  pauVar20 = (undefined1 (*) [32])(&PTR_u_Micro_Star_International_Co___Lt_1400ea4a0)[uVar23 * 5];
  local_1a8 = (BYTE ******)0x0;
  pppppuStack_1a0 = (undefined8 *****)0x0;
  local_198 = (undefined8 *****)0x0;
  pppppuStack_190 = (undefined8 *****)0x0;
  uVar12 = FUN_1400b0ed0(pauVar20);
  FUN_140001c50(&local_1a8,(undefined8 *)pauVar20,uVar12);
  uVar12 = FUN_1400349e0(L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                         L"SystemManufacturer",(BYTE *)&local_1a8);
  local_220 = (byte)uVar12;
  FUN_140003200((longlong *)&local_1a8);
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                           L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",0,(LPWSTR)0x0,0,
                           2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_168;
    if (7 < local_150) {
      ppppppBVar17 = local_168;
    }
    LVar11 = RegSetValueExW(local_228,L"SystemProductName",0,1,(BYTE *)ppppppBVar17,
                            (int)local_158 * 2 + 2);
    RegCloseKey(local_228);
    local_213 = LVar11 == 0;
  }
  else {
    local_213 = false;
  }
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                           L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",0,(LPWSTR)0x0,0,
                           2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_188;
    if (7 < local_170) {
      ppppppBVar17 = local_188;
    }
    LVar11 = RegSetValueExW(local_228,L"BIOSVersion",0,1,(BYTE *)ppppppBVar17,(int)local_178 * 2 + 2
                           );
    RegCloseKey(local_228);
    local_212 = LVar11 == 0;
  }
  else {
    local_212 = false;
  }
  local_228 = (HKEY)0x0;
  uVar24 = 0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                           L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",0,(LPWSTR)0x0,0,
                           2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_148;
    if (7 < local_130) {
      ppppppBVar17 = local_148;
    }
    uVar24 = 1;
    LVar11 = RegSetValueExW(local_228,L"BIOSReleaseDate",0,1,(BYTE *)ppppppBVar17,
                            (int)local_138 * 2 + 2);
    RegCloseKey(local_228);
    local_211 = LVar11 == 0;
  }
  else {
    local_211 = false;
  }
  local_208 = (HKEY)0x0;
  pHStack_200 = (HKEY)0x0;
  local_1f8 = (HKEY)0x0;
  plVar14 = FUN_140026cb0(&local_1a8,(undefined1 (*) [32])L"hwid-main",&local_c8);
  if (pHStack_200 == local_1f8) {
    FUN_14002a450((longlong *)&local_208,(undefined8 *)pHStack_200,plVar14);
  }
  else {
    *(longlong *)pHStack_200 = 0;
    *(longlong *)(pHStack_200 + 2) = 0;
    *(longlong *)(pHStack_200 + 4) = 0;
    *(longlong *)(pHStack_200 + 6) = 0;
    lVar22 = plVar14[1];
    *(longlong *)pHStack_200 = *plVar14;
    *(longlong *)(pHStack_200 + 2) = lVar22;
    lVar22 = plVar14[3];
    *(longlong *)(pHStack_200 + 4) = plVar14[2];
    *(longlong *)(pHStack_200 + 6) = lVar22;
    plVar14[2] = 0;
    plVar14[3] = 7;
    *(undefined2 *)plVar14 = 0;
    pHStack_200 = pHStack_200 + 8;
  }
  FUN_140003200((longlong *)&local_1a8);
  uVar19 = 0;
  do {
    FUN_140009750(local_a8,0x1400ea700,(ulonglong)uVar19,uVar24);
    plVar14 = FUN_140026cb0(&local_1a8,(undefined1 (*) [32])local_a8,&local_c8);
    if (pHStack_200 == local_1f8) {
      FUN_14002a450((longlong *)&local_208,(undefined8 *)pHStack_200,plVar14);
    }
    else {
      *(longlong *)pHStack_200 = 0;
      *(longlong *)(pHStack_200 + 2) = 0;
      *(longlong *)(pHStack_200 + 4) = 0;
      *(longlong *)(pHStack_200 + 6) = 0;
      lVar22 = plVar14[1];
      *(longlong *)pHStack_200 = *plVar14;
      *(longlong *)(pHStack_200 + 2) = lVar22;
      lVar22 = plVar14[3];
      *(longlong *)(pHStack_200 + 4) = plVar14[2];
      *(longlong *)(pHStack_200 + 6) = lVar22;
      plVar14[2] = 0;
      plVar14[3] = 7;
      *(undefined2 *)plVar14 = 0;
      pHStack_200 = pHStack_200 + 8;
    }
    if ((undefined8 *****)0x7 < pppppuStack_190) {
      if ((0xfff < (longlong)pppppuStack_190 * 2 + 2U) &&
         ((BYTE *)0x1f < (BYTE *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
      goto LAB_14003637c;
      FUN_1400aa6c0();
    }
    pHVar21 = local_208;
    uVar19 = uVar19 + 1;
  } while (uVar19 < 5);
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                           L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",0,(LPWSTR)0x0,0,
                           2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    pHVar1 = pHVar21 + 4;
    if (7 < *(ulonglong *)(pHVar21 + 6)) {
      pHVar21 = *(HKEY *)pHVar21;
    }
    LVar11 = RegSetValueExW(local_228,L"ComputerHardwareId",0,1,(BYTE *)pHVar21,
                            pHVar1->unused * 2 + 2);
    RegCloseKey(local_228);
    local_210 = LVar11 == 0;
  }
  else {
    local_210 = false;
  }
  local_1d8 = local_208 + 8;
  local_1f0 = (longlong *)0x0;
  plStack_1e8 = (longlong *)0x0;
  local_1e0 = 0;
  local_228 = pHStack_200;
  FUN_1400346c0(&local_1f0,(longlong)pHStack_200 - (longlong)local_1d8 >> 5,&local_1d8,
                (longlong *)&local_228);
  plVar14 = plStack_1e8;
  bVar9 = local_220;
  pppppuStack_1a0 = (undefined8 *****)0x0;
  local_198 = (undefined8 *****)0x0;
  pppppuStack_190 = (undefined8 *****)0x7;
  local_1a8 = (BYTE ******)0x0;
  plVar26 = local_1f0;
  if (local_1f0 != plStack_1e8) {
    do {
      uVar12 = plVar26[2];
      if ((ulonglong)plVar26[3] < 8) {
        plVar25 = plVar26;
      }
      else {
        plVar25 = (longlong *)*plVar26;
      }
      if ((ulonglong)((longlong)pppppuStack_190 - (longlong)local_198) < uVar12) {
        FUN_1400026f0(&local_1a8,uVar12,(ulonglong)bVar9,plVar25,uVar12);
      }
      else {
        pppppuVar2 = (undefined8 *****)(uVar12 + (longlong)local_198);
        ppppppBVar17 = (BYTE ******)&local_1a8;
        if ((undefined8 *****)0x7 < pppppuStack_190) {
          ppppppBVar17 = local_1a8;
        }
        lVar22 = (longlong)local_198 * 2;
        local_198 = pppppuVar2;
        FUN_1400d9b40((undefined8 *)((longlong)ppppppBVar17 + lVar22),plVar25,uVar12 * 2);
        pBVar3 = (BYTE *)((longlong)ppppppBVar17 + (longlong)pppppuVar2 * 2);
        pBVar3[0] = '\0';
        pBVar3[1] = '\0';
      }
      if (local_198 < pppppuStack_190) {
        ppppppBVar17 = (BYTE ******)&local_1a8;
        if ((undefined8 *****)0x7 < pppppuStack_190) {
          ppppppBVar17 = local_1a8;
        }
        pBVar3 = (BYTE *)((longlong)ppppppBVar17 + (longlong)local_198 * 2);
        local_198 = (undefined8 *****)((longlong)local_198 + 1);
        pBVar3[0] = '\0';
        pBVar3[1] = '\0';
        pBVar3[2] = '\0';
        pBVar3[3] = '\0';
      }
      else {
        FUN_1400093a0(&local_1a8,1,(ulonglong)bVar9,0);
      }
      plVar26 = plVar26 + 4;
    } while (plVar26 != plVar14);
    param_2 = local_1d0;
  }
  if (local_198 < pppppuStack_190) {
    ppppppBVar17 = (BYTE ******)&local_1a8;
    if ((undefined8 *****)0x7 < pppppuStack_190) {
      ppppppBVar17 = local_1a8;
    }
    pBVar3 = (BYTE *)((longlong)ppppppBVar17 + (longlong)local_198 * 2);
    local_198 = (undefined8 *****)((longlong)local_198 + 1);
    pBVar3[0] = '\0';
    pBVar3[1] = '\0';
    pBVar3[2] = '\0';
    pBVar3[3] = '\0';
  }
  else {
    FUN_1400093a0(&local_1a8,1,(ulonglong)local_220,0);
  }
  local_228 = (HKEY)0x0;
  LVar11 = RegCreateKeyExW((HKEY)0xffffffff80000002,
                           L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",0,(LPWSTR)0x0,0,
                           2,(LPSECURITY_ATTRIBUTES)0x0,&local_228,(LPDWORD)0x0);
  if (LVar11 == 0) {
    ppppppBVar17 = (BYTE ******)&local_1a8;
    if ((undefined8 *****)0x7 < pppppuStack_190) {
      ppppppBVar17 = local_1a8;
    }
    LVar11 = RegSetValueExW(local_228,L"ComputerHardwareIds",0,7,(BYTE *)ppppppBVar17,
                            (int)local_198 * 2);
    RegCloseKey(local_228);
    bVar10 = LVar11 == 0;
    if (pppppuStack_190 < (undefined8 *****)0x8) goto LAB_140035b89;
    if (((longlong)pppppuStack_190 * 2 + 2U < 0x1000) ||
       ((BYTE *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])) < (BYTE *)0x20)) {
      FUN_1400aa6c0();
      goto LAB_140035b89;
    }
LAB_14003636e:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_140036375:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003637c:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_140036383:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003638a:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
  }
  else {
    if ((undefined8 *****)0x7 < pppppuStack_190) {
      if (0xfff < (longlong)pppppuStack_190 * 2 + 2U) {
        if ((BYTE *)0x1f < (BYTE *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))
        goto LAB_14003636e;
        FUN_1400aa6c0();
        bVar10 = false;
        goto LAB_140035b89;
      }
      FUN_1400aa6c0();
    }
    bVar10 = false;
LAB_140035b89:
    if (param_2[2] == (BYTE *****)0x0) {
      psVar15 = FUN_14002ae30(local_7e,(longlong)pHStack_200 - (longlong)local_208 >> 5);
      FUN_140007f10(local_108,(undefined8 *)psVar15,(undefined8 *)local_7e);
      if (uStack_f0 - local_f8 < 0x23) {
        ppppppuVar16 = (undefined8 ******)
                       FUN_1400091b0(local_108,0x23,(ulonglong)local_21f,0,
                                     (undefined8 *)L"BIOS strings + SystemInformation + ",0x23);
      }
      else {
        ppppppuVar16 = local_108;
        if (7 < uStack_f0) {
          ppppppuVar16 = local_108[0];
        }
        if (((undefined8 ******)((longlong)L"BIOS strings + SystemInformation + " + 0x45) <
             ppppppuVar16) ||
           ((wchar_t *)((longlong)ppppppuVar16 + local_f8 * 2) <
            L"BIOS strings + SystemInformation + ")) {
          lVar22 = 0x23;
        }
        else if (L"BIOS strings + SystemInformation + " < ppppppuVar16) {
          lVar22 = (longlong)(ppppppuVar16 + -0x2801d4f2) >> 1;
        }
        else {
          lVar22 = 0;
        }
        lVar4 = local_f8 * 2;
        local_f8 = local_f8 + 0x23;
        FUN_1400d9b40((undefined8 *)((longlong)ppppppuVar16 + 0x46),ppppppuVar16,lVar4 + 2);
        FUN_1400d9b40(ppppppuVar16,(undefined8 *)L"BIOS strings + SystemInformation + ",lVar22 * 2);
        FUN_1400d9b40((undefined8 *)(lVar22 * 2 + (longlong)ppppppuVar16),
                      (undefined8 *)(L"BIOS strings + SystemInformation + " + lVar22 + 0x23),
                      lVar22 * -2 + 0x46);
        ppppppuVar16 = local_108;
      }
      local_1a8 = (BYTE ******)0x0;
      pppppuStack_1a0 = (undefined8 *****)0x0;
      local_198 = (undefined8 *****)0x0;
      pppppuStack_190 = (undefined8 *****)0x0;
      local_1a8 = (BYTE ******)*ppppppuVar16;
      pppppuStack_1a0 = ppppppuVar16[1];
      local_198 = ppppppuVar16[2];
      pppppuStack_190 = ppppppuVar16[3];
      *(undefined2 *)ppppppuVar16 = 0;
      ppppppuVar16[2] = (undefined8 *****)0x0;
      ppppppuVar16[3] = (undefined8 *****)0x7;
      if ((ulonglong)((longlong)pppppuStack_190 - (longlong)local_198) < 0xf) {
        ppppppBVar17 = (BYTE ******)
                       FUN_1400026f0(&local_1a8,0xf,(ulonglong)local_21f,
                                     (undefined8 *)L" hardware GUIDs",0xf);
      }
      else {
        pppppuVar2 = (undefined8 *****)((longlong)local_198 + 0xf);
        ppppppBVar17 = (BYTE ******)&local_1a8;
        if ((undefined8 *****)0x7 < pppppuStack_190) {
          ppppppBVar17 = local_1a8;
        }
        lVar22 = (longlong)local_198 * 2;
        local_198 = pppppuVar2;
        FUN_1400d9b40((undefined8 *)((longlong)ppppppBVar17 + lVar22),
                      (undefined8 *)L" hardware GUIDs",0x1e);
        pBVar3 = (BYTE *)((longlong)ppppppBVar17 + (longlong)pppppuVar2 * 2);
        pBVar3[0] = '\0';
        pBVar3[1] = '\0';
        ppppppBVar17 = (BYTE ******)&local_1a8;
      }
      pppppBVar6 = *ppppppBVar17;
      pppppBVar7 = ppppppBVar17[1];
      pppppBVar8 = ppppppBVar17[2];
      pppppBVar18 = ppppppBVar17[3];
      *(undefined2 *)ppppppBVar17 = 0;
      ppppppBVar17[2] = (BYTE *****)0x0;
      ppppppBVar17[3] = (BYTE *****)0x7;
      local_1c8 = pppppBVar6;
      pppppBStack_1c0 = pppppBVar7;
      local_1b8 = pppppBVar8;
      pppppBStack_1b0 = pppppBVar18;
      if (param_2 == &local_1c8) {
LAB_140035dc2:
        if ((BYTE *****)0x7 < pppppBVar18) {
          if ((0xfff < (longlong)pppppBVar18 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1]))))
          goto LAB_140036360;
          FUN_1400aa6c0();
        }
        if (pppppuStack_190 < (undefined8 *****)0x8) {
LAB_140035e57:
          local_198 = (undefined8 *****)0x0;
          pppppuStack_190 = (undefined8 *****)0x7;
          local_1a8 = (BYTE ******)((ulonglong)local_1a8 & 0xffffffffffff0000);
          if (7 < uStack_f0) {
            if (uStack_f0 * 2 + 2 < 0x1000) {
              FUN_1400aa6c0();
            }
            else {
              if (0x1f < (ulonglong)((longlong)local_108[0] + (-8 - (longlong)local_108[0][-1])))
              goto LAB_14003636e;
              FUN_1400aa6c0();
            }
          }
          goto LAB_140036014;
        }
        if (((longlong)pppppuStack_190 * 2 + 2U < 0x1000) ||
           ((BYTE *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])) < (BYTE *)0x20)) {
          FUN_1400aa6c0();
          goto LAB_140035e57;
        }
      }
      else {
        if (param_2[3] < (BYTE *****)0x8) {
LAB_140035daa:
          *param_2 = pppppBVar6;
          param_2[1] = pppppBVar7;
          param_2[2] = pppppBVar8;
          param_2[3] = pppppBVar18;
          pppppBVar18 = (BYTE *****)0x7;
          local_1c8 = (BYTE *****)((ulonglong)local_1c8 & 0xffffffffffff0000);
          goto LAB_140035dc2;
        }
        if (((longlong)param_2[3] * 2 + 2U < 0x1000) ||
           ((ulonglong)((longlong)*param_2 + (-8 - (longlong)(*param_2)[-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140035daa;
        }
LAB_140036360:
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
      }
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      goto LAB_14003636e;
    }
    psVar15 = FUN_1400096c0(local_7e,0x11);
    FUN_140007f10(local_e8,(undefined8 *)psVar15,(undefined8 *)local_7e);
    if (uStack_d0 - local_d8 < 0xf) {
      ppppppuVar16 = (undefined8 ******)
                     FUN_1400026f0(local_e8,0xf,(ulonglong)local_21f,
                                   (undefined8 *)L" values written",0xf);
    }
    else {
      lVar22 = local_d8 + 0xf;
      ppppppuVar16 = local_e8;
      if (7 < uStack_d0) {
        ppppppuVar16 = local_e8[0];
      }
      lVar4 = local_d8 * 2;
      local_d8 = lVar22;
      FUN_1400d9b40((undefined8 *)((longlong)ppppppuVar16 + lVar4),(undefined8 *)L" values written",
                    0x1e);
      *(undefined2 *)((longlong)ppppppuVar16 + lVar22 * 2) = 0;
      ppppppuVar16 = local_e8;
    }
    local_1a8 = (BYTE ******)*ppppppuVar16;
    pppppuStack_1a0 = ppppppuVar16[1];
    local_198 = ppppppuVar16[2];
    pppppuStack_190 = ppppppuVar16[3];
    *(undefined2 *)ppppppuVar16 = 0;
    ppppppuVar16[2] = (undefined8 *****)0x0;
    ppppppuVar16[3] = (undefined8 *****)0x7;
    ppppppBVar17 = (BYTE ******)&local_1a8;
    if ((undefined8 *****)0x7 < pppppuStack_190) {
      ppppppBVar17 = local_1a8;
    }
    FUN_1400017b0(param_2,ppppppBVar17,(ulonglong)local_198);
    if ((undefined8 *****)0x7 < pppppuStack_190) {
      if (((longlong)pppppuStack_190 * 2 + 2U < 0x1000) ||
         ((BYTE *)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])) < (BYTE *)0x20)) {
        FUN_1400aa6c0();
        goto LAB_140036007;
      }
      goto LAB_140036375;
    }
LAB_140036007:
    FUN_140003200((longlong *)local_e8);
LAB_140036014:
    plVar26 = plStack_1e8;
    plVar14 = local_1f0;
    if (local_1f0 != (longlong *)0x0) {
      for (; plVar14 != plVar26; plVar14 = plVar14 + 4) {
        FUN_140003200(plVar14);
      }
      if (((local_1e0 - (longlong)local_1f0 & 0xffffffffffffffe0U) < 0x1000) ||
         ((ulonglong)((longlong)local_1f0 + (-8 - local_1f0[-1])) < 0x20)) {
        FUN_1400aa6c0();
        local_1f0 = (longlong *)0x0;
        plStack_1e8 = (longlong *)0x0;
        local_1e0 = 0;
        goto LAB_140036080;
      }
      goto LAB_14003637c;
    }
LAB_140036080:
    pHVar1 = pHStack_200;
    pHVar21 = local_208;
    if (local_208 != (HKEY)0x0) {
      for (; pHVar21 != pHVar1; pHVar21 = pHVar21 + 8) {
        FUN_140003200((longlong *)pHVar21);
      }
      if ((((longlong)local_1f8 - (longlong)local_208 & 0xffffffffffffffe0U) < 0x1000) ||
         ((ulonglong)((longlong)local_208 + (-8 - *(longlong *)(local_208 + -2))) < 0x20)) {
        FUN_1400aa6c0();
        local_208 = (HKEY)0x0;
        pHStack_200 = (HKEY)0x0;
        local_1f8 = (HKEY)0x0;
        goto LAB_1400360f0;
      }
      goto LAB_140036383;
    }
LAB_1400360f0:
    if (7 < local_130) {
      if ((local_130 * 2 + 2 < 0x1000) ||
         ((BYTE *)((longlong)local_148 + (-8 - (longlong)local_148[-1])) < (BYTE *)0x20)) {
        FUN_1400aa6c0();
        goto LAB_14003613c;
      }
      goto LAB_14003638a;
    }
LAB_14003613c:
    local_138 = 0;
    local_130 = 7;
    local_148 = (BYTE ******)((ulonglong)local_148 & 0xffffffffffff0000);
    if (local_170 < 8) {
LAB_140036198:
      local_178 = 0;
      local_170 = 7;
      local_188 = (BYTE ******)((ulonglong)local_188 & 0xffffffffffff0000);
      if (7 < local_110) {
        if ((0xfff < local_110 * 2 + 2) &&
           ((BYTE *)0x1f < (BYTE *)((longlong)local_128 + (-8 - (longlong)local_128[-1]))))
        goto LAB_140036398;
        FUN_1400aa6c0();
      }
      local_118 = 0;
      local_110 = 7;
      local_128 = (BYTE ******)((ulonglong)local_128 & 0xffffffffffff0000);
      if (local_150 < 8) {
LAB_140036250:
        local_158 = 0;
        local_150 = 7;
        local_168 = (BYTE ******)((ulonglong)local_168 & 0xffffffffffff0000);
        if (local_b0 < 8) {
LAB_1400362b0:
          return (ulonglong)
                 (local_210 &
                  local_211 &
                  local_212 &
                  local_213 &
                  local_220 &
                  local_214 &
                  local_215 &
                  local_216 &
                  local_217 &
                  local_218 & local_219 & local_21a & local_21b & local_21c & local_21e & local_21d
                 & bVar10);
        }
        if ((local_b0 * 2 + 2 < 0x1000) || ((local_c8 - *(longlong *)(local_c8 + -8)) - 8U < 0x20))
        {
          FUN_1400aa6c0();
          goto LAB_1400362b0;
        }
      }
      else {
        if ((local_150 * 2 + 2 < 0x1000) ||
           ((BYTE *)((longlong)local_168 + (-8 - (longlong)local_168[-1])) < (BYTE *)0x20)) {
          FUN_1400aa6c0();
          goto LAB_140036250;
        }
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
      }
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      goto LAB_140036360;
    }
    if ((local_170 * 2 + 2 < 0x1000) ||
       ((BYTE *)((longlong)local_188 + (-8 - (longlong)local_188[-1])) < (BYTE *)0x20)) {
      FUN_1400aa6c0();
      goto LAB_140036198;
    }
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
LAB_140036398:
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  pcVar5 = (code *)swi(3);
  uVar12 = (*pcVar5)();
  return uVar12;
}


