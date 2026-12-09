// FUN_140015a60 @ 140015a60  size=0x23f1

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_140015a60(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 (*pauVar3) [32];
  code *pcVar4;
  HKEY pHVar5;
  longlong lVar6;
  LSTATUS LVar7;
  NTSTATUS NVar8;
  uint uVar9;
  ulonglong uVar10;
  HKEY pHVar11;
  ulonglong *puVar12;
  undefined8 *puVar13;
  LPCWSTR pWVar14;
  LPCWSTR ******pppppppWVar15;
  longlong *plVar16;
  undefined8 *******pppppppuVar17;
  LPCWSTR *****ppppppWVar18;
  BYTE *******lpData;
  LPCWSTR ******pppppppWVar19;
  HKEY pHVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  HKEY pHVar32;
  wchar_t **ppwVar33;
  longlong *plVar34;
  undefined8 uStackY_490;
  undefined1 auStackY_488 [8];
  undefined1 auStackY_480 [24];
  HKEY local_418;
  undefined4 local_410;
  undefined4 local_40c;
  byte local_408;
  undefined8 *******local_400;
  HKEY local_3f8;
  HKEY local_3f0;
  HKEY local_3e8;
  longlong local_3e0;
  HKEY local_3d8;
  wchar_t *local_3d0;
  wchar_t *local_3c8;
  longlong *local_3c0;
  HKEY local_3b8;
  ulonglong uStack_3b0;
  LPCWSTR ******local_3a8;
  ulonglong uStack_3a0;
  ulonglong local_398;
  ulonglong uStack_390;
  LPCWSTR ******local_388;
  undefined8 uStack_380;
  ulonglong local_378;
  ulonglong uStack_370;
  undefined8 *******local_368;
  ulonglong uStack_360;
  ulonglong local_358;
  ulonglong uStack_350;
  HKEY local_348;
  HKEY pHStack_340;
  longlong local_338;
  LPCWSTR ******local_330;
  undefined8 ******ppppppuStack_328;
  undefined8 ******local_320;
  undefined8 ******ppppppuStack_318;
  BYTE *******local_310;
  LPCWSTR *****ppppppWStack_308;
  LPCWSTR *****local_300;
  LPCWSTR *****ppppppWStack_2f8;
  ulonglong local_2f0;
  ulonglong uStack_2e8;
  ulonglong local_2e0;
  ulonglong uStack_2d8;
  longlong *local_2d0;
  longlong *plStack_2c8;
  ulonglong local_2c0;
  ulonglong uStack_2b8;
  LPCWSTR ******local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  ulonglong uStack_298;
  undefined8 *******local_290;
  undefined8 uStack_288;
  longlong local_280;
  ulonglong local_278;
  undefined8 *******local_270;
  undefined8 uStack_268;
  longlong local_260;
  ulonglong local_258;
  LPCWSTR ******local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  ulonglong local_238;
  longlong local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  longlong local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  wchar_t *local_1e8 [10];
  LPCWSTR *****local_198;
  wchar_t *local_190;
  wchar_t *local_188;
  wchar_t *local_180;
  wchar_t *local_178;
  wchar_t *local_170;
  wchar_t *local_168;
  wchar_t *local_160;
  wchar_t *local_158;
  wchar_t *local_150;
  wchar_t *local_148;
  wchar_t *local_140;
  wchar_t *local_138;
  wchar_t *local_130;
  wchar_t *local_128;
  wchar_t *local_120;
  LPCWSTR ******local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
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
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_488;
  local_3d8 = (HKEY)((ulonglong)local_3d8 & 0xffffffff00000000);
  local_250 = (LPCWSTR ******)0x0;
  uStack_248 = 0;
  local_240 = 0;
  local_238 = 0;
  FUN_140001c50(&local_250,(undefined8 *)L"HARDWARE\\DESCRIPTION\\System\\BIOS",0x20);
  puVar23 = auStackY_488;
  puVar29 = auStackY_488;
  puVar24 = auStackY_488;
  puVar28 = auStackY_488;
  puVar25 = auStackY_488;
  puVar26 = auStackY_488;
  puVar30 = auStackY_488;
  puVar31 = auStackY_488;
  local_198 = (LPCWSTR *****)0x1400e10d8;
  local_190 = L"BaseBoardProduct";
  local_188 = L"BaseBoardVersion";
  local_180 = L"BiosMajorRelease";
  local_178 = L"BiosMinorRelease";
  local_170 = L"BIOSReleaseDate";
  local_168 = L"BIOSVendor";
  local_160 = L"BIOSVersion";
  local_158 = L"ECFirmwareMajorRelease";
  local_150 = L"ECFirmwareMinorRelease";
  local_148 = L"EnclosureType";
  local_140 = L"SystemFamily";
  local_138 = L"SystemManufacturer";
  local_130 = L"SystemProductName";
  local_128 = L"SystemSKU";
  local_120 = L"SystemVersion";
  pppppppWVar15 = (LPCWSTR ******)(local_1e8 + 10);
  do {
    pauVar3 = (undefined1 (*) [32])*pppppppWVar15;
    local_118 = (LPCWSTR ******)0x0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    uVar10 = FUN_1400b0ed0(pauVar3);
    FUN_140001c50(&local_118,(undefined8 *)pauVar3,uVar10);
    local_418 = (HKEY)0x0;
    pppppppWVar19 = (LPCWSTR ******)&local_250;
    if (7 < local_238) {
      pppppppWVar19 = local_250;
    }
    LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pppppppWVar19,0,0x102,&local_418);
    if (LVar7 == 0) {
      pppppppWVar19 = (LPCWSTR ******)&local_118;
      if (7 < uStack_100) {
        pppppppWVar19 = local_118;
      }
      RegDeleteValueW(local_418,(LPCWSTR)pppppppWVar19);
      RegCloseKey(local_418);
    }
    FUN_140003200((longlong *)&local_118);
    pppppppWVar15 = pppppppWVar15 + 1;
  } while ((LPCWSTR *******)pppppppWVar15 != &local_118);
  local_210 = 0;
  uStack_208 = 0;
  local_200 = 0;
  local_1f8 = 0;
  FUN_140001c50(&local_210,(undefined8 *)L"SYSTEM\\HardwareConfig",0x15);
  FUN_14000e4a0((longlong *)&local_3f0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_210);
  pHVar20 = local_3e8;
  if (local_3f0 != local_3e8) {
    pHVar32 = local_3f0;
    do {
      if (*(longlong *)(pHVar32 + 4) != 0) {
        pHVar11 = pHVar32;
        if (7 < *(ulonglong *)(pHVar32 + 6)) {
          pHVar11 = *(HKEY *)pHVar32;
        }
        if ((short)pHVar11->unused == 0x7b) {
          puVar12 = FUN_140008340(&local_2f0,&local_210,(undefined1 (*) [32])&DAT_1400e06bc);
          if (*(ulonglong *)(pHVar32 + 6) < 8) {
            pHVar11 = pHVar32;
          }
          else {
            pHVar11 = *(HKEY *)pHVar32;
          }
          puVar13 = FUN_1400017b0(puVar12,(undefined8 *)pHVar11,*(ulonglong *)(pHVar32 + 4));
          local_3a8 = (LPCWSTR ******)*puVar13;
          uStack_3a0 = puVar13[1];
          local_398 = puVar13[2];
          uStack_390 = puVar13[3];
          *(undefined2 *)puVar13 = 0;
          puVar13[2] = 0;
          puVar13[3] = 7;
          FUN_140003200((longlong *)&local_2f0);
          pWVar14 = (LPCWSTR)FUN_140008340((ulonglong *)&local_118,&local_3a8,
                                           (undefined1 (*) [32])L"\\ComputerIds");
          if (7 < *(ulonglong *)(pWVar14 + 0xc)) {
            pWVar14 = *(LPCWSTR *)pWVar14;
          }
          RegDeleteTreeW((HKEY)0xffffffff80000002,pWVar14);
          FUN_140003200((longlong *)&local_118);
          pWVar14 = (LPCWSTR)FUN_140008340((ulonglong *)&local_118,&local_3a8,
                                           (undefined1 (*) [32])L"\\ProductIds");
          if (7 < *(ulonglong *)(pWVar14 + 0xc)) {
            pWVar14 = *(LPCWSTR *)pWVar14;
          }
          RegDeleteTreeW((HKEY)0xffffffff80000002,pWVar14);
          FUN_140003200((longlong *)&local_118);
          local_1e8[0] = L"LastUse";
          local_1e8[1] = L"Id";
          local_1e8[2] = L"EnclosureType";
          local_1e8[3] = L"SystemProductName";
          local_1e8[4] = L"SystemManufacturer";
          local_1e8[5] = L"SystemFamily";
          local_1e8[6] = L"BIOSVersion";
          local_1e8[7] = L"SystemVersion";
          local_1e8[8] = L"SystemSKU";
          local_1e8[9] = L"SystemBiosVersion";
          ppwVar33 = local_1e8;
          do {
            pauVar3 = (undefined1 (*) [32])*ppwVar33;
            local_118 = (LPCWSTR ******)0x0;
            uStack_110 = 0;
            local_108 = 0;
            uStack_100 = 0;
            uVar10 = FUN_1400b0ed0(pauVar3);
            FUN_140001c50(&local_118,(undefined8 *)pauVar3,uVar10);
            local_418 = (HKEY)0x0;
            pppppppWVar15 = (LPCWSTR ******)&local_3a8;
            if (7 < uStack_390) {
              pppppppWVar15 = local_3a8;
            }
            LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pppppppWVar15,0,0x102,&local_418
                                 );
            if (LVar7 == 0) {
              pppppppWVar15 = (LPCWSTR ******)&local_118;
              if (7 < uStack_100) {
                pppppppWVar15 = local_118;
              }
              RegDeleteValueW(local_418,(LPCWSTR)pppppppWVar15);
              RegCloseKey(local_418);
            }
            FUN_140003200((longlong *)&local_118);
            ppwVar33 = ppwVar33 + 1;
          } while (ppwVar33 != local_1e8 + 10);
          FUN_140003200((longlong *)&local_3a8);
        }
      }
      pHVar32 = pHVar32 + 8;
    } while (pHVar32 != pHVar20);
  }
  FUN_1400033b0((longlong *)&local_3f0);
  local_230 = 0;
  uStack_228 = 0;
  local_220 = 0;
  local_218 = 0;
  FUN_140001c50(&local_230,
                (undefined8 *)
                L"HARDWARE\\DESCRIPTION\\System\\MultifunctionAdapter\\0\\DiskController\\0\\DiskPeripheral"
                ,0x52);
  FUN_14000e4a0((longlong *)&local_3f0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_230);
  pHVar32 = local_3e8;
  for (pHVar20 = local_3f0; pHVar20 != pHVar32; pHVar20 = pHVar20 + 8) {
    local_118 = (LPCWSTR ******)0x0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_40c = 0;
    NVar8 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_40c,4,2);
    if (NVar8 != 0) {
      uVar9 = std::_Random_device();
      local_40c = CONCAT31(local_40c._1_3_,(char)uVar9);
      uVar9 = std::_Random_device();
      local_40c._0_2_ = CONCAT11((char)uVar9,(UCHAR)local_40c);
      uVar9 = std::_Random_device();
      local_40c._0_3_ = CONCAT12((char)uVar9,(undefined2)local_40c);
      uVar9 = std::_Random_device();
      local_40c = CONCAT13((char)uVar9,(undefined3)local_40c);
    }
    local_410 = 0;
    NVar8 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_410,4,2);
    if (NVar8 != 0) {
      uVar9 = std::_Random_device();
      local_410 = CONCAT31(local_410._1_3_,(char)uVar9);
      uVar9 = std::_Random_device();
      local_410._0_2_ = CONCAT11((char)uVar9,(UCHAR)local_410);
      uVar9 = std::_Random_device();
      local_410._0_3_ = CONCAT12((char)uVar9,(undefined2)local_410);
      uVar9 = std::_Random_device();
      local_410 = CONCAT13((char)uVar9,(undefined3)local_410);
    }
    FUN_140009750((undefined2 *)&local_118,0x1400e1478,(ulonglong)local_410,(ulonglong)local_40c);
    local_330 = (LPCWSTR ******)0x0;
    ppppppuStack_328 = (undefined8 ******)0x0;
    local_320 = (undefined8 ******)0x0;
    ppppppuStack_318 = (undefined8 ******)0x0;
    uVar10 = FUN_1400b0ed0((undefined1 (*) [32])&local_118);
    FUN_140001c50(&local_330,&local_118,uVar10);
    local_388 = (LPCWSTR ******)0x0;
    uStack_380 = 0;
    local_378 = 0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"Identifier",10);
    puVar12 = FUN_140008340(&local_2f0,&local_230,(undefined1 (*) [32])&DAT_1400e06bc);
    if (*(ulonglong *)(pHVar20 + 6) < 8) {
      pHVar11 = pHVar20;
    }
    else {
      pHVar11 = *(HKEY *)pHVar20;
    }
    puVar13 = FUN_1400017b0(puVar12,(undefined8 *)pHVar11,*(ulonglong *)(pHVar20 + 4));
    local_3a8 = (LPCWSTR ******)*puVar13;
    uStack_3a0 = puVar13[1];
    local_398 = puVar13[2];
    uStack_390 = puVar13[3];
    *(undefined2 *)puVar13 = 0;
    puVar13[2] = 0;
    puVar13[3] = 7;
    local_418 = (HKEY)0x0;
    pppppppWVar15 = (LPCWSTR ******)&local_3a8;
    if (7 < uStack_390) {
      pppppppWVar15 = local_3a8;
    }
    LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pppppppWVar15,0,0x102,&local_418);
    if (LVar7 == 0) {
LAB_1400161d3:
      if (local_418 != (HKEY)0x0) {
        pppppppWVar15 = (LPCWSTR ******)&local_330;
        if ((undefined8 ******)0x7 < ppppppuStack_318) {
          pppppppWVar15 = local_330;
        }
        pppppppWVar19 = (LPCWSTR ******)&local_388;
        if (7 < uStack_370) {
          pppppppWVar19 = local_388;
        }
        RegSetValueExW(local_418,(LPCWSTR)pppppppWVar19,0,1,(BYTE *)pppppppWVar15,
                       (int)local_320 * 2 + 2);
        RegCloseKey(local_418);
      }
    }
    else {
      local_400 = (undefined8 *******)((ulonglong)local_400 & 0xffffffff00000000);
      pppppppWVar15 = (LPCWSTR ******)&local_3a8;
      if (7 < uStack_390) {
        pppppppWVar15 = local_3a8;
      }
      LVar7 = RegCreateKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pppppppWVar15,0,(LPWSTR)0x0,0,0x102,
                              (LPSECURITY_ATTRIBUTES)0x0,&local_418,(LPDWORD)&local_400);
      if (LVar7 == 0) goto LAB_1400161d3;
    }
    FUN_140003200((longlong *)&local_3a8);
    FUN_140003200((longlong *)&local_2f0);
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_378 = 0;
    uStack_370 = 7;
    local_388 = (LPCWSTR ******)((ulonglong)local_388 & 0xffffffffffff0000);
    FUN_140003200((longlong *)&local_330);
  }
  FUN_1400033b0((longlong *)&local_3f0);
  local_270 = (undefined8 *******)0x0;
  uStack_268 = 0;
  local_260 = 0;
  local_258 = 0;
  FUN_140001c50(&local_270,(undefined8 *)L"SYSTEM\\CurrentControlSet\\Enum\\SCSI",0x22);
  FUN_14000e4a0((longlong *)&local_3f0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_270);
  local_3d8 = local_3e8;
  pHVar20 = local_3e8;
  pHVar32 = local_3f0;
  if (local_3f0 != local_3e8) {
    do {
      puVar12 = FUN_140008340(&local_2f0,&local_270,(undefined1 (*) [32])&DAT_1400e06bc);
      if (*(ulonglong *)(pHVar32 + 6) < 8) {
        pHVar11 = pHVar32;
      }
      else {
        pHVar11 = *(HKEY *)pHVar32;
      }
      puVar12 = FUN_1400017b0(puVar12,(undefined8 *)pHVar11,*(ulonglong *)(pHVar32 + 4));
      local_118 = (LPCWSTR ******)*puVar12;
      uStack_110 = puVar12[1];
      local_108 = puVar12[2];
      uStack_100 = puVar12[3];
      *(undefined2 *)puVar12 = 0;
      puVar12[2] = 0;
      puVar12[3] = 7;
      FUN_14000e4a0((longlong *)&local_348,(HKEY)0xffffffff80000002,(LPCWSTR)&local_118);
      FUN_140003200((longlong *)&local_118);
      FUN_140003200((longlong *)&local_2f0);
      local_3f8 = pHStack_340;
      pHVar11 = local_348;
      if (local_348 != pHStack_340) {
        do {
          lVar6 = local_260;
          if (local_260 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_140007200();
          }
          pppppppuVar17 = &local_270;
          if (7 < local_258) {
            pppppppuVar17 = local_270;
          }
          local_388 = (LPCWSTR ******)0x0;
          uStack_380 = 0;
          local_378 = 0;
          uStack_370 = 0;
          uVar10 = local_260 + 1;
          if (uVar10 < 8) {
            uVar21 = 7;
            pppppppWVar15 = (LPCWSTR ******)&local_388;
          }
          else {
            uVar21 = uVar10 | 7;
            if (uVar21 < 0x7fffffffffffffff) {
              if (uVar21 < 10) {
                uVar21 = 10;
              }
              if (0x7fffffffffffffff < uVar21 + 1) goto LAB_140017dea;
            }
            else {
              uVar21 = 0x7ffffffffffffffe;
            }
            local_388 = (LPCWSTR ******)FUN_140001640(uVar21 * 2 + 2);
            pppppppWVar15 = local_388;
          }
          local_378 = uVar10;
          uStack_370 = uVar21;
          FUN_1400d9b40(pppppppWVar15,pppppppuVar17,lVar6 * 2);
          *(WCHAR *)((longlong)pppppppWVar15 + lVar6 * 2) = L'\\';
          *(WCHAR *)((longlong)pppppppWVar15 + uVar10 * 2) = L'\0';
          if (*(ulonglong *)(pHVar32 + 6) < 8) {
            pHVar20 = pHVar32;
          }
          else {
            pHVar20 = *(HKEY *)pHVar32;
          }
          puVar12 = FUN_1400017b0(&local_388,(undefined8 *)pHVar20,*(ulonglong *)(pHVar32 + 4));
          local_2d0 = (longlong *)*puVar12;
          plStack_2c8 = (longlong *)puVar12[1];
          local_2c0 = puVar12[2];
          uStack_2b8 = puVar12[3];
          *(undefined2 *)puVar12 = 0;
          puVar12[2] = 0;
          puVar12[3] = 7;
          puVar12 = FUN_1400017b0(&local_2d0,(undefined8 *)&DAT_1400e06bc,1);
          local_368 = (undefined8 *******)*puVar12;
          uStack_360 = puVar12[1];
          local_358 = puVar12[2];
          uStack_350 = puVar12[3];
          *(undefined2 *)puVar12 = 0;
          puVar12[2] = 0;
          puVar12[3] = 7;
          if (*(wchar_t **)(pHVar11 + 6) < (wchar_t *)0x8) {
            pHVar20 = pHVar11;
          }
          else {
            pHVar20 = *(HKEY *)pHVar11;
          }
          puVar12 = FUN_1400017b0(&local_368,(undefined8 *)pHVar20,
                                  (ulonglong)*(wchar_t **)(pHVar11 + 4));
          local_3a8 = (LPCWSTR ******)*puVar12;
          uStack_3a0 = puVar12[1];
          local_398 = puVar12[2];
          uStack_390 = puVar12[3];
          *(undefined2 *)puVar12 = 0;
          puVar12[2] = 0;
          puVar12[3] = 7;
          puVar13 = FUN_1400017b0(&local_3a8,(undefined8 *)L"\\Device Parameters\\Partmgr",0x1a);
          local_330 = (LPCWSTR ******)*puVar13;
          ppppppuStack_328 = (undefined8 ******)puVar13[1];
          local_320 = (undefined8 ******)puVar13[2];
          ppppppuStack_318 = (undefined8 ******)puVar13[3];
          *(undefined2 *)puVar13 = 0;
          puVar13[2] = 0;
          puVar13[3] = 7;
          if (7 < uStack_390) {
            FUN_140007010(&local_3a8,(longlong)local_3a8,uStack_390);
          }
          local_398 = 0;
          uStack_390 = 7;
          local_3a8 = (LPCWSTR ******)((ulonglong)local_3a8 & 0xffffffffffff0000);
          if (7 < uStack_350) {
            FUN_140007010(&local_368,(longlong)local_368,uStack_350);
          }
          local_358 = 0;
          uStack_350 = 7;
          local_368 = (undefined8 *******)((ulonglong)local_368 & 0xffffffffffff0000);
          if (7 < uStack_2b8) {
            FUN_140007010(&local_2d0,(longlong)local_2d0,uStack_2b8);
          }
          local_2c0 = 0;
          uStack_2b8 = 7;
          local_2d0 = (longlong *)((ulonglong)local_2d0 & 0xffffffffffff0000);
          if (7 < uStack_370) {
            FUN_140007010(&local_388,(longlong)local_388,uStack_370);
          }
          local_378 = 0;
          uStack_370 = 7;
          local_388 = (LPCWSTR ******)((ulonglong)local_388 & 0xffffffffffff0000);
          local_418 = (HKEY)0x0;
          pppppppWVar15 = (LPCWSTR ******)&local_330;
          if ((undefined8 ******)0x7 < ppppppuStack_318) {
            pppppppWVar15 = local_330;
          }
          LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pppppppWVar15,0,0x103,&local_418);
          if (LVar7 == 0) {
            local_410 = 0;
            local_400 = (undefined8 *******)((ulonglong)local_400 & 0xffffffff00000000);
            LVar7 = RegQueryValueExW(local_418,L"DiskId",(LPDWORD)0x0,&local_410,(LPBYTE)0x0,
                                     (LPDWORD)&local_400);
            if (LVar7 == 0) {
              local_3b8 = (HKEY)0x0;
              uStack_3b0 = 0;
              NVar8 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_3b8,0x10,2);
              if (NVar8 != 0) {
                uVar10 = 0;
                do {
                  uVar9 = std::_Random_device();
                  *(char *)((longlong)&local_3b8 + uVar10) = (char)uVar9;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < 0x10);
              }
              pHVar20 = local_3b8;
              uVar10 = (ulonglong)local_3b8 & 0xfffffffffffffff;
              local_3b8 = (HKEY)(uVar10 | 0x4000000000000000);
              uStack_3b0 = uStack_3b0 & 0xffffffffffffff3f | 0x80;
              local_d8 = 0;
              uStack_d0 = 0;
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
              FUN_140009810((undefined2 *)&local_d8,0x1400e0510,(ulonglong)pHVar20 & 0xffffffff,
                            uVar10 >> 0x20 & 0xffff);
              local_310 = (BYTE *******)0x0;
              ppppppWStack_308 = (LPCWSTR *****)0x0;
              local_300 = (LPCWSTR *****)0x0;
              ppppppWStack_2f8 = (LPCWSTR *****)0x0;
              uVar10 = FUN_1400b0ed0((undefined1 (*) [32])&local_d8);
              FUN_140001c50(&local_310,&local_d8,uVar10);
              lpData = (BYTE *******)&local_310;
              if ((LPCWSTR *****)0x7 < ppppppWStack_2f8) {
                lpData = local_310;
              }
              RegSetValueExW(local_418,L"DiskId",0,1,(BYTE *)lpData,(int)local_300 * 2 + 2);
              if ((LPCWSTR *****)0x7 < ppppppWStack_2f8) {
                FUN_140007010(&local_310,(longlong)local_310,(longlong)ppppppWStack_2f8);
              }
            }
            RegCloseKey(local_418);
          }
          FUN_140003200((longlong *)&local_330);
          pHVar11 = pHVar11 + 8;
        } while (pHVar11 != local_3f8);
        pHVar20 = local_3d8;
      }
      pHVar5 = pHStack_340;
      pHVar11 = local_348;
      if (local_348 != (HKEY)0x0) {
        for (; pHVar11 != pHVar5; pHVar11 = pHVar11 + 8) {
          FUN_140003200((longlong *)pHVar11);
        }
        FUN_140007300(&local_348,(longlong)local_348,local_338 - (longlong)local_348 >> 5);
      }
      pHVar32 = pHVar32 + 8;
    } while (pHVar32 != pHVar20);
  }
  FUN_1400033b0((longlong *)&local_3f0);
  local_3d0 = L"SYSTEM\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration";
  local_3c8 = L"SYSTEM\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity";
  local_3f8 = (HKEY)&local_3d0;
  do {
    pHVar20 = local_3f8;
    pauVar3 = *(undefined1 (**) [32])local_3f8;
    local_310 = (BYTE *******)0x0;
    ppppppWStack_308 = (LPCWSTR *****)0x0;
    local_300 = (LPCWSTR *****)0x0;
    ppppppWStack_2f8 = (LPCWSTR *****)0x0;
    uVar10 = FUN_1400b0ed0(pauVar3);
    FUN_140001c50(&local_310,(undefined8 *)pauVar3,uVar10);
    FUN_14000e4a0((longlong *)&local_348,(HKEY)0xffffffff80000002,(LPCWSTR)&local_310);
    if (7 < ppppppWStack_2f8) {
      FUN_140007010(&local_310,(longlong)local_310,(longlong)ppppppWStack_2f8);
    }
    pHVar32 = pHStack_340;
    local_300 = (LPCWSTR *****)0x0;
    ppppppWStack_2f8 = (LPCWSTR *****)0x7;
    local_310 = (BYTE *******)((ulonglong)local_310 & 0xffffffffffff0000);
    pHVar11 = local_348;
    if (local_348 != pHStack_340) {
      do {
        uVar21 = 0;
        local_2f0 = 0;
        uStack_2e8 = 0;
        local_2e0 = 0;
        uStack_2d8 = 0;
        uVar10 = FUN_1400b0ed0(pauVar3);
        FUN_140001c50(&local_2f0,(undefined8 *)pauVar3,uVar10);
        puVar12 = FUN_1400017b0(&local_2f0,(undefined8 *)&DAT_1400e06bc,1);
        local_3a8 = (LPCWSTR ******)*puVar12;
        uStack_3a0 = puVar12[1];
        local_398 = puVar12[2];
        uStack_390 = puVar12[3];
        *(undefined2 *)puVar12 = 0;
        puVar12[2] = 0;
        puVar12[3] = 7;
        if (*(wchar_t **)(pHVar11 + 6) < (wchar_t *)0x8) {
          pHVar20 = pHVar11;
        }
        else {
          pHVar20 = *(HKEY *)pHVar11;
        }
        puVar13 = FUN_1400017b0(&local_3a8,(undefined8 *)pHVar20,
                                (ulonglong)*(wchar_t **)(pHVar11 + 4));
        local_2b0 = (LPCWSTR ******)*puVar13;
        uStack_2a8 = puVar13[1];
        local_2a0 = puVar13[2];
        uStack_298 = puVar13[3];
        *(undefined2 *)puVar13 = 0;
        puVar13[2] = 0;
        puVar13[3] = 7;
        if (7 < uStack_390) {
          FUN_140007010(&local_3a8,(longlong)local_3a8,uStack_390);
        }
        local_398 = 0;
        uStack_390 = 7;
        local_3a8 = (LPCWSTR ******)((ulonglong)local_3a8 & 0xffffffffffff0000);
        FUN_140003200((longlong *)&local_2f0);
        local_418 = (HKEY)0x0;
        pppppppWVar15 = (LPCWSTR ******)&local_2b0;
        if (7 < uStack_298) {
          pppppppWVar15 = local_2b0;
        }
        LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pppppppWVar15,0,0x103,&local_418);
        if (LVar7 == 0) {
          local_410 = 0;
          local_400 = (undefined8 *******)((ulonglong)local_400 & 0xffffffff00000000);
          LVar7 = RegQueryValueExW(local_418,L"SetId",(LPDWORD)0x0,&local_410,(LPBYTE)0x0,
                                   (LPDWORD)&local_400);
          if (LVar7 == 0) {
            local_3b8 = (HKEY)0x0;
            uStack_3b0 = 0;
            NVar8 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_3b8,0x10,2);
            if (NVar8 != 0) {
              do {
                uVar9 = std::_Random_device();
                *(char *)((longlong)&local_3b8 + uVar21) = (char)uVar9;
                uVar21 = uVar21 + 1;
              } while (uVar21 < 0x10);
            }
            pHVar20 = local_3b8;
            uVar10 = (ulonglong)local_3b8 & 0xfffffffffffffff;
            local_3b8 = (HKEY)(uVar10 | 0x4000000000000000);
            uStack_3b0 = uStack_3b0 & 0xffffffffffffff3f | 0x80;
            local_d8 = 0;
            uStack_d0 = 0;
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
            FUN_140009810((undefined2 *)&local_d8,0x1400e04a0,(ulonglong)pHVar20 & 0xffffffff,
                          uVar10 >> 0x20 & 0xffff);
            local_330 = (LPCWSTR ******)0x0;
            ppppppuStack_328 = (undefined8 ******)0x0;
            local_320 = (undefined8 ******)0x0;
            ppppppuStack_318 = (undefined8 ******)0x0;
            uVar10 = FUN_1400b0ed0((undefined1 (*) [32])&local_d8);
            FUN_140001c50(&local_330,&local_d8,uVar10);
            pppppppWVar15 = (LPCWSTR ******)&local_330;
            if ((undefined8 ******)0x7 < ppppppuStack_318) {
              pppppppWVar15 = local_330;
            }
            RegSetValueExW(local_418,L"SetId",0,1,(BYTE *)pppppppWVar15,(int)local_320 * 2 + 2);
            FUN_140003200((longlong *)&local_330);
          }
          RegCloseKey(local_418);
        }
        FUN_140003200((longlong *)&local_2b0);
        pHVar11 = pHVar11 + 8;
      } while (pHVar11 != pHVar32);
      pHVar20 = local_3f8;
    }
    pHVar11 = pHStack_340;
    pHVar32 = local_348;
    if (local_348 != (HKEY)0x0) {
      for (; pHVar32 != pHVar11; pHVar32 = pHVar32 + 8) {
        FUN_140003200((longlong *)pHVar32);
      }
      if ((0xfff < (local_338 - (longlong)local_348 & 0xffffffffffffffe0U)) &&
         (0x1f < (ulonglong)((longlong)local_348 + (-8 - (longlong)*(wchar_t **)(local_348 + -2)))))
      {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar24 = auStackY_480;
        goto LAB_140017dfd;
      }
      FUN_1400aa6c0();
    }
    local_3f8 = pHVar20 + 2;
  } while (local_3f8 != (HKEY)&local_3c0);
  local_290 = (undefined8 *******)0x0;
  uStack_288 = 0;
  local_280 = 0;
  local_278 = 0;
  FUN_140001c50(&local_290,(undefined8 *)L"SYSTEM\\CurrentControlSet\\Enum\\PCI",0x21);
  FUN_14000e4a0((longlong *)&local_3f0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_290);
  local_418 = local_3f0;
  local_3b8 = local_3e8;
  pHVar20 = local_3e8;
  if (local_3f0 != local_3e8) {
    do {
      lVar6 = local_280;
      if (local_280 == 0x7ffffffffffffffe) {
LAB_140017e39:
                    /* WARNING: Subroutine does not return */
        *(undefined8 *)(puVar29 + -8) = 0x140017e3e;
        FUN_140007200();
      }
      pppppppuVar17 = &local_290;
      if (7 < local_278) {
        pppppppuVar17 = local_290;
      }
      local_118 = (LPCWSTR ******)0x0;
      uStack_110 = 0;
      local_108 = 0;
      uStack_100 = 0;
      uVar10 = local_280 + 1;
      if (uVar10 < 8) {
        uVar21 = 7;
        pppppppWVar15 = (LPCWSTR ******)&local_118;
      }
      else {
        uVar21 = uVar10 | 7;
        if (uVar21 < 0x7fffffffffffffff) {
          if (uVar21 < 10) {
            uVar21 = 10;
          }
          if (0x7fffffffffffffff < uVar21 + 1) {
LAB_140017dfd:
                    /* WARNING: Subroutine does not return */
            *(undefined8 *)(puVar24 + -8) = 0x140017e02;
            FUN_1400070a0();
          }
        }
        else {
          uVar21 = 0x7ffffffffffffffe;
        }
        pppppppWVar15 = (LPCWSTR ******)FUN_140001640(uVar21 * 2 + 2);
        local_118 = pppppppWVar15;
      }
      local_108 = uVar10;
      uStack_100 = uVar21;
      FUN_1400d9b40(pppppppWVar15,pppppppuVar17,lVar6 * 2);
      pHVar32 = local_418;
      *(WCHAR *)((longlong)pppppppWVar15 + lVar6 * 2) = L'\\';
      *(WCHAR *)((longlong)pppppppWVar15 + uVar10 * 2) = L'\0';
      pHVar20 = local_418;
      if (7 < *(ulonglong *)(local_418 + 6)) {
        pHVar20 = *(HKEY *)local_418;
      }
      puVar12 = FUN_1400017b0(&local_118,(undefined8 *)pHVar20,*(ulonglong *)(local_418 + 4));
      local_2f0 = *puVar12;
      uStack_2e8 = puVar12[1];
      local_2e0 = puVar12[2];
      uStack_2d8 = puVar12[3];
      *(undefined2 *)puVar12 = 0;
      puVar12[2] = 0;
      puVar12[3] = 7;
      FUN_14000e4a0((longlong *)&local_2d0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_2f0);
      FUN_140003200((longlong *)&local_2f0);
      FUN_140003200((longlong *)&local_118);
      local_3c0 = plStack_2c8;
      plVar34 = local_2d0;
      if (local_2d0 != plStack_2c8) {
        do {
          lVar6 = local_280;
          if (local_280 == 0x7ffffffffffffffe) goto LAB_140017e2c;
          local_400 = &local_290;
          if (7 < local_278) {
            local_400 = local_290;
          }
          local_3a8 = (LPCWSTR ******)0x0;
          uStack_3a0 = 0;
          local_398 = 0;
          uStack_390 = 0;
          uVar10 = local_280 + 1;
          if (uVar10 < 8) {
            uVar21 = 7;
            pppppppWVar15 = (LPCWSTR ******)&local_3a8;
            goto LAB_140017026;
          }
          uVar21 = uVar10 | 7;
          if (0x7ffffffffffffffe < uVar21) {
LAB_140017e03:
                    /* WARNING: Subroutine does not return */
            FUN_1400070a0();
          }
          if (uVar21 < 10) {
            uVar21 = 10;
          }
          if (0x7fffffffffffffff < uVar21 + 1) goto LAB_140017e03;
          uVar22 = uVar21 * 2 + 2;
          if (uVar22 != 0) {
            if (uVar22 < 0x1000) {
              pppppppWVar15 = (LPCWSTR ******)FUN_1400aa670(uVar22);
              local_3a8 = pppppppWVar15;
              goto LAB_140017026;
            }
            uVar1 = uVar21 * 2 + 0x29;
            if (uVar1 <= uVar22) goto LAB_140017e03;
            ppppppWVar18 = (LPCWSTR *****)FUN_1400aa670(uVar1);
            puVar27 = auStackY_488;
            if (ppppppWVar18 != (LPCWSTR *****)0x0) {
              pppppppWVar15 = (LPCWSTR ******)((longlong)ppppppWVar18 + 0x27U & 0xffffffffffffffe0);
              pppppppWVar15[-1] = ppppppWVar18;
              local_3a8 = pppppppWVar15;
              goto LAB_140017026;
            }
LAB_140017e25:
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar28 = puVar27 + 8;
LAB_140017e2c:
                    /* WARNING: Subroutine does not return */
            *(undefined8 *)(puVar28 + -8) = 0x140017e31;
            FUN_140007200();
          }
          pppppppWVar15 = (LPCWSTR ******)0x0;
          local_3a8 = (LPCWSTR ******)0x0;
LAB_140017026:
          local_398 = uVar10;
          uStack_390 = uVar21;
          FUN_1400d9b40(pppppppWVar15,local_400,lVar6 * 2);
          pHVar32 = local_418;
          *(WCHAR *)((longlong)pppppppWVar15 + lVar6 * 2) = L'\\';
          *(WCHAR *)((longlong)pppppppWVar15 + uVar10 * 2) = L'\0';
          if (*(ulonglong *)(local_418 + 6) < 8) {
            pHVar20 = local_418;
          }
          else {
            pHVar20 = *(HKEY *)local_418;
          }
          puVar13 = FUN_1400017b0(&local_3a8,(undefined8 *)pHVar20,*(ulonglong *)(local_418 + 4));
          local_388 = (LPCWSTR ******)*puVar13;
          uStack_380 = puVar13[1];
          uVar10 = puVar13[2];
          uStack_370 = puVar13[3];
          *(undefined2 *)puVar13 = 0;
          puVar13[2] = 0;
          puVar13[3] = 7;
          if (uStack_370 == uVar10) {
            local_378 = uVar10;
            pppppppWVar15 =
                 (LPCWSTR ******)
                 FUN_1400026f0(&local_388,1,(ulonglong)local_408,(undefined8 *)&DAT_1400e06bc,1);
          }
          else {
            local_378 = uVar10 + 1;
            pppppppWVar15 = (LPCWSTR ******)&local_388;
            if (7 < uStack_370) {
              pppppppWVar15 = local_388;
            }
            pWVar14 = (LPCWSTR)((longlong)pppppppWVar15 + uVar10 * 2);
            pWVar14[0] = L'\\';
            pWVar14[1] = L'\0';
            pppppppWVar15 = (LPCWSTR ******)&local_388;
          }
          local_310 = (BYTE *******)0x0;
          ppppppWStack_308 = (LPCWSTR *****)0x0;
          local_300 = (LPCWSTR *****)0x0;
          ppppppWStack_2f8 = (LPCWSTR *****)0x0;
          local_310 = (BYTE *******)*pppppppWVar15;
          ppppppWStack_308 = pppppppWVar15[1];
          local_300 = pppppppWVar15[2];
          ppppppWStack_2f8 = pppppppWVar15[3];
          *(WCHAR *)pppppppWVar15 = L'\0';
          pppppppWVar15[2] = (LPCWSTR *****)0x0;
          pppppppWVar15[3] = (LPCWSTR *****)0x7;
          if ((ulonglong)plVar34[3] < 8) {
            plVar16 = plVar34;
          }
          else {
            plVar16 = (longlong *)*plVar34;
          }
          plVar16 = FUN_1400017b0(&local_310,plVar16,plVar34[2]);
          local_368 = (undefined8 *******)*plVar16;
          uStack_360 = plVar16[1];
          local_358 = plVar16[2];
          uStack_350 = plVar16[3];
          *(undefined2 *)plVar16 = 0;
          plVar16[2] = 0;
          plVar16[3] = 7;
          if (uStack_350 - local_358 < 0x12) {
            pppppppuVar17 =
                 (undefined8 *******)
                 FUN_1400026f0(&local_368,0x12,(ulonglong)local_408,
                               (undefined8 *)L"\\Device Parameters",0x12);
          }
          else {
            pppppppuVar17 = &local_368;
            if (7 < uStack_350) {
              pppppppuVar17 = local_368;
            }
            puVar13 = (undefined8 *)((longlong)pppppppuVar17 + local_358 * 2);
            local_358 = local_358 + 0x12;
            FUN_1400d9b40(puVar13,(undefined8 *)L"\\Device Parameters",0x24);
            *(undefined2 *)((longlong)puVar13 + 0x24) = 0;
            pppppppuVar17 = &local_368;
          }
          local_330 = (LPCWSTR ******)0x0;
          ppppppuStack_328 = (undefined8 ******)0x0;
          local_320 = (undefined8 ******)0x0;
          ppppppuStack_318 = (undefined8 ******)0x0;
          local_330 = (LPCWSTR ******)*pppppppuVar17;
          ppppppuStack_328 = pppppppuVar17[1];
          local_320 = pppppppuVar17[2];
          ppppppuStack_318 = pppppppuVar17[3];
          *(undefined2 *)pppppppuVar17 = 0;
          pppppppuVar17[2] = (undefined8 ******)0x0;
          pppppppuVar17[3] = (undefined8 ******)0x7;
          if (7 < uStack_350) {
            if ((uStack_350 * 2 + 2 < 0x1000) ||
               ((ulonglong)((longlong)local_368 + (-8 - (longlong)local_368[-1])) < 0x20)) {
              FUN_1400aa6c0();
              goto LAB_140017265;
            }
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar25 = auStackY_480;
LAB_140017e10:
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar26 = puVar25 + 8;
LAB_140017e17:
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar27 = puVar26 + 8;
LAB_140017e1e:
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar27 = puVar27 + 8;
            goto LAB_140017e25;
          }
LAB_140017265:
          local_358 = 0;
          uStack_350 = 7;
          local_368 = (undefined8 *******)((ulonglong)local_368 & 0xffffffffffff0000);
          if ((LPCWSTR *****)0x7 < ppppppWStack_2f8) {
            if ((0xfff < (longlong)ppppppWStack_2f8 * 2 + 2U) &&
               ((BYTE *)0x1f < (BYTE *)((longlong)local_310 + (-8 - (longlong)local_310[-1]))))
            goto LAB_140017e10;
            FUN_1400aa6c0();
          }
          local_300 = (LPCWSTR *****)0x0;
          ppppppWStack_2f8 = (LPCWSTR *****)0x7;
          local_310 = (BYTE *******)((ulonglong)local_310 & 0xffffffffffff0000);
          if (7 < uStack_370) {
            if ((0xfff < uStack_370 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_388 + (-8 - (longlong)local_388[-1]))))
            goto LAB_140017e17;
            FUN_1400aa6c0();
          }
          local_378 = 0;
          uStack_370 = 7;
          local_388 = (LPCWSTR ******)((ulonglong)local_388 & 0xffffffffffff0000);
          if (7 < uStack_390) {
            if ((0xfff < uStack_390 * 2 + 2) &&
               (puVar27 = auStackY_488,
               0x1f < (ulonglong)((longlong)local_3a8 + (-8 - (longlong)local_3a8[-1]))))
            goto LAB_140017e1e;
            FUN_1400aa6c0();
          }
          local_398 = 0;
          uStack_390 = 7;
          local_3a8 = (LPCWSTR ******)((ulonglong)local_3a8 & 0xffffffffffff0000);
          local_3f8 = (HKEY)0x0;
          pppppppWVar15 = (LPCWSTR ******)&local_330;
          if ((undefined8 ******)0x7 < ppppppuStack_318) {
            pppppppWVar15 = local_330;
          }
          LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pppppppWVar15,0,0x103,&local_3f8);
          if (LVar7 == 0) {
            local_400 = (undefined8 *******)((ulonglong)local_400 & 0xffffffff00000000);
            local_40c = 0;
            LVar7 = RegQueryValueExW(local_3f8,L"VideoID",(LPDWORD)0x0,(LPDWORD)&local_400,
                                     (LPBYTE)0x0,&local_40c);
            if (LVar7 == 0) {
              local_348 = (HKEY)0x0;
              pHStack_340 = (HKEY)0x0;
              NVar8 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_348,0x10,2);
              if (NVar8 != 0) {
                uVar10 = 0;
                do {
                  uVar9 = std::_Random_device();
                  *(char *)((longlong)&local_348 + uVar10) = (char)uVar9;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < 0x10);
              }
              pHVar20 = local_348;
              uVar10 = (ulonglong)local_348 & 0xfffffffffffffff;
              local_348 = (HKEY)(uVar10 | 0x4000000000000000);
              pHStack_340 = (HKEY)((ulonglong)pHStack_340 & 0xffffffffffffff3f | 0x80);
              local_d8 = 0;
              uStack_d0 = 0;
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
              FUN_140009810((undefined2 *)&local_d8,0x1400e04a0,(ulonglong)pHVar20 & 0xffffffff,
                            uVar10 >> 0x20 & 0xffff);
              local_2b0 = (LPCWSTR ******)0x0;
              uStack_2a8 = 0;
              local_2a0 = 0;
              uStack_298 = 0;
              uVar10 = FUN_1400b0ed0((undefined1 (*) [32])&local_d8);
              FUN_140001c50(&local_2b0,&local_d8,uVar10);
              pppppppWVar15 = (LPCWSTR ******)&local_2b0;
              if (7 < uStack_298) {
                pppppppWVar15 = local_2b0;
              }
              RegSetValueExW(local_3f8,L"VideoID",0,1,(BYTE *)pppppppWVar15,(int)local_2a0 * 2 + 2);
              if (7 < uStack_298) {
                if ((0xfff < uStack_298 * 2 + 2) &&
                   (puVar27 = auStackY_488,
                   (BYTE *)0x1f < (BYTE *)((longlong)local_2b0 + (-8 - (longlong)local_2b0[-1]))))
                goto LAB_140017e1e;
                FUN_1400aa6c0();
              }
              pHVar32 = local_418;
            }
            LVar7 = RegQueryValueExW(local_3f8,L"AOCID",(LPDWORD)0x0,(LPDWORD)&local_400,(LPBYTE)0x0
                                     ,&local_40c);
            if (LVar7 == 0) {
              local_410 = 0;
              NVar8 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_410,4,2);
              if (NVar8 != 0) {
                uVar9 = std::_Random_device();
                local_410 = CONCAT31(local_410._1_3_,(char)uVar9);
                uVar9 = std::_Random_device();
                local_410._0_2_ = CONCAT11((char)uVar9,(UCHAR)local_410);
                uVar9 = std::_Random_device();
                local_410._0_3_ = CONCAT12((char)uVar9,(undefined2)local_410);
                uVar9 = std::_Random_device();
                local_410 = CONCAT13((char)uVar9,(undefined3)local_410);
              }
              local_3d8 = (HKEY)CONCAT44(local_3d8._4_4_,local_410);
              RegSetValueExW(local_3f8,L"AOCID",0,4,(BYTE *)&local_3d8,4);
            }
            RegCloseKey(local_3f8);
          }
          if ((undefined8 ******)0x7 < ppppppuStack_318) {
            if ((0xfff < (longlong)ppppppuStack_318 * 2 + 2U) &&
               (puVar27 = auStackY_488,
               (BYTE *)0x1f < (BYTE *)((longlong)local_330 + (-8 - (longlong)local_330[-1]))))
            goto LAB_140017e25;
            FUN_1400aa6c0();
          }
          plVar34 = plVar34 + 4;
        } while (plVar34 != local_3c0);
      }
      plVar16 = plStack_2c8;
      plVar34 = local_2d0;
      if (local_2d0 != (longlong *)0x0) {
        for (; plVar34 != plVar16; plVar34 = plVar34 + 4) {
          FUN_140003200(plVar34);
        }
        if ((0xfff < (local_2c0 - (longlong)local_2d0 & 0xffffffffffffffe0)) &&
           (0x1f < (ulonglong)((longlong)local_2d0 + (-8 - local_2d0[-1])))) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar29 = auStackY_480;
          goto LAB_140017e39;
        }
        FUN_1400aa6c0();
      }
      local_418 = pHVar32 + 8;
    } while (local_418 != local_3b8);
    pHVar20 = local_3e8;
  }
  if (local_3f0 != (HKEY)0x0) {
    pHVar32 = local_3f0;
    if (local_3f0 != pHVar20) {
      do {
        FUN_140003200((longlong *)pHVar32);
        pHVar32 = pHVar32 + 8;
      } while (pHVar32 != pHVar20);
    }
    if (((local_3e0 - (longlong)local_3f0 & 0xffffffffffffffe0U) < 0x1000) ||
       ((ulonglong)((longlong)local_3f0 + (-8 - *(longlong *)(local_3f0 + -2))) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_1400177de;
    }
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar30 = auStackY_480;
LAB_140017e46:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar31 = puVar30 + 8;
LAB_140017e4d:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar31 + -8) = &UNK_140017e52;
    FUN_140007200();
  }
LAB_1400177de:
  local_368 = (undefined8 *******)0x0;
  uStack_360 = 0;
  local_358 = 0;
  uStack_350 = 0;
  FUN_140001c50(&local_368,(undefined8 *)L"SYSTEM\\CurrentControlSet\\Services\\TPM\\WMI",0x29);
  pWVar14 = (LPCWSTR)FUN_140008340(&local_2f0,&local_368,(undefined1 (*) [32])L"\\TaskStates");
  if (7 < *(ulonglong *)(pWVar14 + 0xc)) {
    pWVar14 = *(LPCWSTR *)pWVar14;
  }
  RegDeleteTreeW((HKEY)0xffffffff80000002,pWVar14);
  if (7 < uStack_2d8) {
    if ((0xfff < uStack_2d8 * 2 + 2) &&
       (puVar27 = auStackY_488, 0x1f < (local_2f0 - *(longlong *)(local_2f0 - 8)) - 8))
    goto LAB_140017de3;
    FUN_1400aa6c0();
  }
  pWVar14 = (LPCWSTR)FUN_140008340(&local_2f0,&local_368,(undefined1 (*) [32])L"\\User");
  if (7 < *(ulonglong *)(pWVar14 + 0xc)) {
    pWVar14 = *(LPCWSTR *)pWVar14;
  }
  RegDeleteTreeW((HKEY)0xffffffff80000002,pWVar14);
  if (7 < uStack_2d8) {
    if ((0xfff < uStack_2d8 * 2 + 2) &&
       (puVar27 = auStackY_488, 0x1f < (local_2f0 - *(longlong *)(local_2f0 - 8)) - 8))
    goto LAB_140017de3;
    FUN_1400aa6c0();
  }
  local_118 = (LPCWSTR ******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  FUN_140001c50(&local_118,(undefined8 *)L"EKNonce",7);
  pWVar14 = (LPCWSTR)FUN_140008340(&local_2f0,&local_368,(undefined1 (*) [32])L"\\Endorsement");
  local_418 = (HKEY)0x0;
  if (7 < *(ulonglong *)(pWVar14 + 0xc)) {
    pWVar14 = *(LPCWSTR *)pWVar14;
  }
  LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,pWVar14,0,0x102,&local_418);
  if (LVar7 == 0) {
    pppppppWVar15 = (LPCWSTR ******)&local_118;
    if (7 < uStack_100) {
      pppppppWVar15 = local_118;
    }
    RegDeleteValueW(local_418,(LPCWSTR)pppppppWVar15);
    RegCloseKey(local_418);
  }
  if (7 < uStack_2d8) {
    if ((0xfff < uStack_2d8 * 2 + 2) && (0x1f < (local_2f0 - *(longlong *)(local_2f0 - 8)) - 8))
    goto LAB_140017e46;
    FUN_1400aa6c0();
  }
  local_2e0 = 0;
  uStack_2d8 = 7;
  local_2f0 = local_2f0 & 0xffffffffffff0000;
  if (7 < uStack_100) {
    if ((0xfff < uStack_100 * 2 + 2) &&
       (puVar27 = auStackY_488,
       0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1]))))
    goto LAB_140017de3;
    FUN_1400aa6c0();
  }
  local_118 = (LPCWSTR ******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  FUN_140001c50(&local_118,(undefined8 *)L"OwnerAuthNew",0xc);
  uVar10 = local_358;
  if (0x7ffffffffffffffe - local_358 < 6) goto LAB_140017e4d;
  pppppppuVar17 = &local_368;
  if (7 < uStack_350) {
    pppppppuVar17 = local_368;
  }
  local_388 = (LPCWSTR ******)0x0;
  uStack_380 = 0;
  local_378 = 0;
  uStack_370 = 0;
  uVar21 = local_358 + 6;
  if (uVar21 < 8) {
    uVar22 = 7;
    pppppppWVar15 = (LPCWSTR ******)&local_388;
    goto LAB_140017b88;
  }
  uVar22 = uVar21 | 7;
  if (0x7ffffffffffffffe < uVar22) {
LAB_140017e53:
                    /* WARNING: Subroutine does not return */
    FUN_1400070a0();
  }
  if (uVar22 < 10) {
    uVar22 = 10;
  }
  if (0x7fffffffffffffff < uVar22 + 1) goto LAB_140017e53;
  uVar1 = uVar22 * 2 + 2;
  if (uVar1 != 0) {
    if (uVar1 < 0x1000) {
      local_388 = (LPCWSTR ******)FUN_1400aa670(uVar1);
      pppppppWVar15 = local_388;
      goto LAB_140017b88;
    }
    uVar2 = uVar22 * 2 + 0x29;
    if (uVar2 <= uVar1) goto LAB_140017e53;
    ppppppWVar18 = (LPCWSTR *****)FUN_1400aa670(uVar2);
    if (ppppppWVar18 != (LPCWSTR *****)0x0) {
      local_388 = (LPCWSTR ******)((longlong)ppppppWVar18 + 0x27U & 0xffffffffffffffe0);
      local_388[-1] = ppppppWVar18;
      pppppppWVar15 = local_388;
      goto LAB_140017b88;
    }
LAB_140017ddc:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar27 = auStackY_480;
LAB_140017de3:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar23 = puVar27 + 8;
LAB_140017dea:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar23 + -8) = &UNK_140017def;
    FUN_1400070a0();
  }
  local_388 = (LPCWSTR ******)0x0;
  pppppppWVar15 = (LPCWSTR ******)0x0;
LAB_140017b88:
  local_378 = uVar21;
  uStack_370 = uVar22;
  FUN_1400d9b40(pppppppWVar15,pppppppuVar17,uVar10 * 2);
  builtin_memcpy((LPCWSTR)((longlong)pppppppWVar15 + uVar10 * 2),L"\\Adm",8);
  pWVar14 = (LPCWSTR)((longlong)pppppppWVar15 + (uVar10 + 4) * 2);
  pWVar14[0] = L'i';
  pWVar14[1] = L'n';
  *(WCHAR *)((longlong)pppppppWVar15 + uVar21 * 2) = L'\0';
  local_418 = (HKEY)0x0;
  pppppppWVar15 = (LPCWSTR ******)&local_388;
  if (7 < uStack_370) {
    pppppppWVar15 = local_388;
  }
  LVar7 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)pppppppWVar15,0,0x102,&local_418);
  if (LVar7 == 0) {
    pppppppWVar15 = (LPCWSTR ******)&local_118;
    if (7 < uStack_100) {
      pppppppWVar15 = local_118;
    }
    RegDeleteValueW(local_418,(LPCWSTR)pppppppWVar15);
    RegCloseKey(local_418);
  }
  if (7 < uStack_370) {
    if ((0xfff < uStack_370 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_388 + (-8 - (longlong)local_388[-1]))))
    goto LAB_140017ddc;
    FUN_1400aa6c0();
  }
  local_378 = 0;
  uStack_370 = 7;
  local_388 = (LPCWSTR ******)((ulonglong)local_388 & 0xffffffffffff0000);
  if (7 < uStack_100) {
    if ((0xfff < uStack_100 * 2 + 2) &&
       (puVar27 = auStackY_488,
       0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1]))))
    goto LAB_140017de3;
    FUN_1400aa6c0();
  }
  local_118 = (LPCWSTR ******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  FUN_140001c50(&local_118,(undefined8 *)L"EkPub",5);
  pWVar14 = (LPCWSTR)FUN_140008340(&local_2f0,&local_368,(undefined1 (*) [32])L"\\Endorsement");
  FUN_14000f7f0((HKEY)0xffffffff80000002,pWVar14,(LPCWSTR)&local_118,0);
  FUN_140003200((longlong *)&local_2f0);
  if (7 < uStack_100) {
    FUN_140007010(&local_118,(longlong)local_118,uStack_100);
  }
  if (7 < uStack_350) {
    FUN_140007010(&local_368,(longlong)local_368,uStack_350);
  }
  FUN_140003200((longlong *)&local_290);
  FUN_140003200((longlong *)&local_270);
  FUN_140003200(&local_230);
  FUN_140003200(&local_210);
  FUN_140003200((longlong *)&local_250);
  return;
}


