// FUN_14000ffd0 @ 14000ffd0  size=0x2011

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000ffd0(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  uint uVar4;
  undefined1 (*pauVar5) [32];
  longlong ******pppppplVar6;
  longlong lVar7;
  UINT UVar8;
  int iVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined8 *****pppppuVar14;
  LPCWSTR *****ppppppWVar15;
  undefined8 uVar16;
  LPCWSTR pWVar17;
  LPCWSTR *****ppppppWVar18;
  longlong ******pppppplVar19;
  uint uVar20;
  wchar_t **ppwVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined8 *puVar27;
  undefined8 ******ppppppuVar28;
  longlong ******pppppplVar29;
  wchar_t *pwVar30;
  undefined8 ******ppppppuVar31;
  bool bVar32;
  undefined8 uStack_460;
  undefined1 auStack_458 [8];
  undefined1 auStack_450 [24];
  uint local_438;
  ulonglong local_430;
  LPCWSTR *****local_428;
  undefined8 ******local_420 [2];
  DWORD local_410 [2];
  undefined **local_408;
  DWORD local_400 [2];
  undefined **local_3f8;
  undefined1 (*local_3f0) [32];
  undefined1 (*local_3e8) [32];
  undefined1 (*local_3e0) [32];
  undefined1 (*local_3d8) [32];
  ulonglong local_3d0;
  ulonglong local_3c8;
  undefined8 *local_3c0;
  longlong ******local_3b8;
  undefined8 *local_3b0;
  LPCWSTR *****local_3a8;
  undefined8 uStack_3a0;
  ulonglong local_398;
  ulonglong local_390;
  LPCWSTR *****local_388;
  undefined8 uStack_380;
  undefined8 ******local_378;
  ulonglong uStack_370;
  longlong ******local_368;
  longlong ******pppppplStack_360;
  ulonglong local_358;
  ulonglong local_350;
  undefined8 ******local_348;
  longlong lStack_340;
  longlong local_338;
  ulonglong uStack_330;
  ulonglong local_328 [2];
  uint local_318;
  int local_314;
  undefined8 ******local_308;
  ulonglong uStack_300;
  ulonglong local_2f8;
  ulonglong uStack_2f0;
  undefined8 ******local_2e8;
  undefined8 uStack_2e0;
  ulonglong local_2d8;
  ulonglong local_2d0;
  wchar_t *local_2c8 [7];
  wchar_t *local_290;
  WCHAR local_288 [264];
  ulonglong local_78;
  
  local_78 = DAT_14013bd80 ^ (ulonglong)auStack_458;
  uVar20 = 0;
  local_438 = 0;
  FUN_1400da1f0((undefined1 (*) [32])local_288,0,0x208);
  UVar8 = GetWindowsDirectoryW(local_288,0x104);
  if (UVar8 != 0) {
    FUN_140002fe0(&local_348,(undefined1 (*) [32])local_288);
    puVar10 = FUN_140002fe0(&local_388,(undefined1 (*) [32])L"\\INF\\setupapi.dev.log");
    puVar10 = FUN_1400082e0(local_328,&local_348,puVar10);
    FUN_14000e0e0(puVar10);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_388);
    puVar10 = FUN_140002fe0(&local_388,(undefined1 (*) [32])L"\\Prefetch");
    puVar10 = FUN_1400082e0(local_328,&local_348,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])L"*.pf");
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_388);
    local_2c8[0] = L"\\Logs\\WindowsUpdate";
    local_2c8[1] = L"\\Logs\\CBS";
    local_2c8[2] = L"\\Logs\\DISM";
    local_2c8[3] = L"\\Logs\\DPX";
    local_2c8[4] = L"\\Logs\\MeasuredBoot";
    local_2c8[5] = L"\\Logs\\NetSetup";
    local_2c8[6] = L"\\Logs\\waasmedic";
    ppwVar21 = local_2c8;
    do {
      puVar11 = FUN_140008340(local_328,&local_348,(undefined1 (*) [32])*ppwVar21);
      FUN_14000f110(puVar11,(undefined1 (*) [32])0x0);
      FUN_140003200((longlong *)local_328);
      ppwVar21 = ppwVar21 + 1;
    } while (ppwVar21 != local_2c8 + 7);
    FUN_140003200((longlong *)&local_348);
  }
  puVar23 = auStack_458;
  puVar25 = auStack_458;
  puVar26 = auStack_458;
  local_3f0 = (undefined1 (*) [32])0x0;
  iVar9 = SHGetKnownFolderPath(&DAT_140103250,0,0,&local_3f0);
  pauVar5 = local_3f0;
  if ((-1 < iVar9) && (local_3f0 != (undefined1 (*) [32])0x0)) {
    local_368 = (longlong ******)0x0;
    pppppplStack_360 = (longlong ******)0x0;
    local_358 = 0;
    local_350 = 0;
    uVar12 = FUN_1400b0ed0(local_3f0);
    FUN_140001c50(&local_368,(undefined8 *)pauVar5,uVar12);
    CoTaskMemFree(local_3f0);
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\Microsoft\\Windows\\Caches",0x19);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    plVar13 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_348 = (undefined8 ******)*plVar13;
    lStack_340 = plVar13[1];
    local_338 = plVar13[2];
    uStack_330 = plVar13[3];
    *(undefined2 *)plVar13 = 0;
    plVar13[2] = 0;
    plVar13[3] = 7;
    FUN_14000f110(&local_348,(undefined1 (*) [32])0x0);
    if (7 < uStack_330) {
      FUN_140007010(&local_348,(longlong)local_348,uStack_330);
    }
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\Microsoft\\Windows\\ClipSVC\\Archive\\Apps",0x27);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    puVar10 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_348 = (undefined8 ******)*puVar10;
    lStack_340 = puVar10[1];
    local_338 = puVar10[2];
    uStack_330 = puVar10[3];
    *(undefined2 *)puVar10 = 0;
    puVar10[2] = 0;
    puVar10[3] = 7;
    FUN_14000f110(&local_348,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)&local_348);
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\Microsoft\\Windows\\ClipSVC\\Archive\\KeyHolder",0x2c
                 );
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    plVar13 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_348 = (undefined8 ******)*plVar13;
    lStack_340 = plVar13[1];
    local_338 = plVar13[2];
    uStack_330 = plVar13[3];
    *(undefined2 *)plVar13 = 0;
    plVar13[2] = 0;
    plVar13[3] = 7;
    FUN_14000f110(&local_348,(undefined1 (*) [32])0x0);
    if (7 < uStack_330) {
      FUN_140007010(&local_348,(longlong)local_348,uStack_330);
    }
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\Microsoft\\Windows\\WER\\ReportArchive",0x24);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    plVar13 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_348 = (undefined8 ******)*plVar13;
    lStack_340 = plVar13[1];
    local_338 = plVar13[2];
    uStack_330 = plVar13[3];
    *(undefined2 *)plVar13 = 0;
    plVar13[2] = 0;
    plVar13[3] = 7;
    FUN_14000f110(&local_348,(undefined1 (*) [32])0x0);
    if (7 < uStack_330) {
      FUN_140007010(&local_348,(longlong)local_348,uStack_330);
    }
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\Microsoft\\Windows\\WER\\ReportQueue",0x22);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    plVar13 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_348 = (undefined8 ******)*plVar13;
    lStack_340 = plVar13[1];
    local_338 = plVar13[2];
    uStack_330 = plVar13[3];
    *(undefined2 *)plVar13 = 0;
    plVar13[2] = 0;
    plVar13[3] = 7;
    FUN_14000f110(&local_348,(undefined1 (*) [32])0x0);
    if (7 < uStack_330) {
      FUN_140007010(&local_348,(longlong)local_348,uStack_330);
    }
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\Microsoft\\Windows\\WER\\Temp",0x1b);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    puVar10 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_348 = (undefined8 ******)*puVar10;
    lStack_340 = puVar10[1];
    local_338 = puVar10[2];
    uStack_330 = puVar10[3];
    *(undefined2 *)puVar10 = 0;
    puVar10[2] = 0;
    puVar10[3] = 7;
    uVar20 = 0x3f00000;
    local_438 = 0x3f00000;
    FUN_14000f110(&local_348,(undefined1 (*) [32])0x0);
    if (7 < uStack_330) {
      FUN_140007010(&local_348,(longlong)local_348,uStack_330);
    }
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    if (7 < local_350) {
      FUN_140007010(&local_368,(longlong)local_368,local_350);
    }
  }
  local_3e8 = (undefined1 (*) [32])0x0;
  iVar9 = SHGetKnownFolderPath(&DAT_140103270,0,0,&local_3e8);
  pauVar5 = local_3e8;
  if ((-1 < iVar9) && (local_3e8 != (undefined1 (*) [32])0x0)) {
    local_368 = (longlong ******)0x0;
    pppppplStack_360 = (longlong ******)0x0;
    local_358 = 0;
    local_350 = 0;
    uVar12 = FUN_1400b0ed0(local_3e8);
    FUN_140001c50(&local_368,(undefined8 *)pauVar5,uVar12);
    CoTaskMemFree(local_3e8);
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\D3DSCache",10);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    puVar11 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_308 = (undefined8 ******)*puVar11;
    uStack_300 = puVar11[1];
    local_2f8 = puVar11[2];
    uStack_2f0 = puVar11[3];
    *(undefined2 *)puVar11 = 0;
    puVar11[2] = 0;
    puVar11[3] = 7;
    FUN_14000e0e0(&local_308);
    if (7 < uStack_2f0) {
      FUN_140007010(&local_308,(longlong)local_308,uStack_2f0);
    }
    local_2f8 = 0;
    uStack_2f0 = 7;
    local_308 = (undefined8 ******)((ulonglong)local_308 & 0xffffffffffff0000);
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\ConnectedDevicesPlatform",0x19);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    puVar11 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_308 = (undefined8 ******)*puVar11;
    uStack_300 = puVar11[1];
    local_2f8 = puVar11[2];
    uStack_2f0 = puVar11[3];
    *(undefined2 *)puVar11 = 0;
    puVar11[2] = 0;
    puVar11[3] = 7;
    FUN_14000e0e0(&local_308);
    if (7 < uStack_2f0) {
      FUN_140007010(&local_308,(longlong)local_308,uStack_2f0);
    }
    local_2f8 = 0;
    uStack_2f0 = 7;
    local_308 = (undefined8 ******)((ulonglong)local_308 & 0xffffffffffff0000);
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\Steam\\htmlcache",0x10);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    puVar11 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_308 = (undefined8 ******)*puVar11;
    uStack_300 = puVar11[1];
    local_2f8 = puVar11[2];
    uStack_2f0 = puVar11[3];
    *(undefined2 *)puVar11 = 0;
    puVar11[2] = 0;
    puVar11[3] = 7;
    FUN_14000e0e0(&local_308);
    if (7 < uStack_2f0) {
      FUN_140007010(&local_308,(longlong)local_308,uStack_2f0);
    }
    local_2f8 = 0;
    uStack_2f0 = 7;
    local_308 = (undefined8 ******)((ulonglong)local_308 & 0xffffffffffff0000);
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    local_388 = (LPCWSTR *****)0x0;
    uStack_380 = 0;
    local_378 = (undefined8 ******)0x0;
    uStack_370 = 0;
    FUN_140001c50(&local_388,(undefined8 *)L"\\Microsoft\\Feeds",0x10);
    pppppplVar29 = (longlong ******)&local_368;
    if (7 < local_350) {
      pppppplVar29 = local_368;
    }
    puVar10 = FUN_140009090(&local_388,0,pppppplVar29,local_358);
    local_348 = (undefined8 ******)*puVar10;
    lStack_340 = puVar10[1];
    local_338 = puVar10[2];
    uStack_330 = puVar10[3];
    *(undefined2 *)puVar10 = 0;
    puVar10[2] = 0;
    puVar10[3] = 7;
    local_438 = uVar20 | 0x3c000000;
    FUN_14000f110(&local_348,(undefined1 (*) [32])0x0);
    if (7 < uStack_330) {
      FUN_140007010(&local_348,(longlong)local_348,uStack_330);
    }
    if (7 < uStack_370) {
      FUN_140007010(&local_388,(longlong)local_388,uStack_370);
    }
    puVar10 = FUN_140002fe0(&local_348,(undefined1 (*) [32])L"\\Microsoft\\Feeds Cache");
    puVar10 = FUN_1400082e0(local_328,&local_368,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_348);
    puVar10 = FUN_140002fe0(&local_348,(undefined1 (*) [32])L"\\Microsoft\\Windows\\Caches");
    puVar10 = FUN_1400082e0(local_328,&local_368,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_348);
    puVar10 = FUN_140002fe0(&local_348,(undefined1 (*) [32])L"\\Microsoft\\Windows\\History");
    puVar10 = FUN_1400082e0(local_328,&local_368,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_348);
    puVar10 = FUN_140002fe0(&local_348,(undefined1 (*) [32])L"\\Microsoft\\Windows\\INetCache");
    puVar10 = FUN_1400082e0(local_328,&local_368,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_348);
    puVar10 = FUN_140002fe0(&local_348,(undefined1 (*) [32])L"\\Microsoft\\Windows\\INetCookies");
    puVar10 = FUN_1400082e0(local_328,&local_368,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_348);
    puVar10 = FUN_140002fe0(&local_348,(undefined1 (*) [32])L"\\Microsoft\\Windows\\WebCache");
    puVar10 = FUN_1400082e0(local_328,&local_368,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_348);
    FUN_140003200((longlong *)&local_368);
  }
  local_3e0 = (undefined1 (*) [32])0x0;
  iVar9 = SHGetKnownFolderPath(&DAT_140103240,0,0,&local_3e0);
  if ((-1 < iVar9) && (local_3e0 != (undefined1 (*) [32])0x0)) {
    FUN_140002fe0(&local_348,local_3e0);
    CoTaskMemFree(local_3e0);
    puVar10 = FUN_140002fe0(&local_388,
                            (undefined1 (*) [32])L"\\AppData\\LocalLow\\Microsoft\\CryptnetUrlCache"
                           );
    puVar10 = FUN_1400082e0(local_328,&local_348,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_388);
    FUN_140003200((longlong *)&local_348);
  }
  local_3d8 = (undefined1 (*) [32])0x0;
  iVar9 = SHGetKnownFolderPath(&DAT_140103260,0,0,&local_3d8);
  if ((-1 < iVar9) && (local_3d8 != (undefined1 (*) [32])0x0)) {
    FUN_140002fe0(&local_348,local_3d8);
    CoTaskMemFree(local_3d8);
    puVar10 = FUN_140002fe0(&local_388,(undefined1 (*) [32])L"\\Microsoft\\Windows\\Recent");
    puVar10 = FUN_1400082e0(local_328,&local_348,puVar10);
    FUN_14000f110(puVar10,(undefined1 (*) [32])0x0);
    FUN_140003200((longlong *)local_328);
    FUN_140003200((longlong *)&local_388);
    FUN_140003200((longlong *)&local_348);
  }
  local_3c0 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  local_3b0 = puVar10;
  if (local_3c0 != puVar10) {
    do {
      puVar27 = local_3c0;
      puVar11 = FUN_140008340(local_328,local_3c0,(undefined1 (*) [32])L"\\config\\config.vdf");
      FUN_14000e0e0(puVar11);
      FUN_140003200((longlong *)local_328);
      puVar11 = FUN_140008340(local_328,puVar27,(undefined1 (*) [32])L"\\config\\DialogConfig.vdf");
      FUN_14000e0e0(puVar11);
      FUN_140003200((longlong *)local_328);
      puVar11 = FUN_140008340(local_328,puVar27,
                              (undefined1 (*) [32])L"\\config\\virtualgamepadinfo.txt");
      FUN_14000e0e0(puVar11);
      FUN_140003200((longlong *)local_328);
      puVar11 = FUN_140008340(local_328,puVar27,(undefined1 (*) [32])L"\\config");
      FUN_14000f110(puVar11,(undefined1 (*) [32])L"DialogConfigOverlay_*.vdf");
      FUN_140003200((longlong *)local_328);
      FUN_140008340((ulonglong *)&local_348,puVar27,(undefined1 (*) [32])L"\\userdata");
      local_420[0] = &local_348;
      FUN_14000a970(local_420,(longlong *)&local_368);
      local_3b8 = pppppplStack_360;
      pppppplVar29 = local_368;
      if (local_368 != pppppplStack_360) {
        do {
          lVar7 = local_338;
          if (local_338 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_140007200();
          }
          ppppppuVar31 = &local_348;
          if (7 < uStack_330) {
            ppppppuVar31 = local_348;
          }
          local_308 = (undefined8 ******)0x0;
          uStack_300 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          uVar12 = local_338 + 1;
          if (uVar12 < 8) {
            uVar22 = 7;
            ppppppuVar28 = &local_308;
          }
          else {
            uVar22 = uVar12 | 7;
            puVar24 = auStack_458;
            if (0x7ffffffffffffffe < uVar22) goto LAB_140011f9f;
            if (uVar22 < 10) {
              uVar22 = 10;
            }
            puVar24 = auStack_458;
            if (0x7fffffffffffffff < uVar22 + 1) goto LAB_140011f9f;
            uVar1 = uVar22 * 2 + 2;
            if (uVar1 == 0) {
              ppppppuVar28 = (undefined8 ******)0x0;
              local_308 = (undefined8 ******)0x0;
            }
            else if (uVar1 < 0x1000) {
              ppppppuVar28 = (undefined8 ******)FUN_1400aa670(uVar1);
              local_308 = ppppppuVar28;
            }
            else {
              uVar2 = uVar22 * 2 + 0x29;
              puVar24 = auStack_458;
              if (uVar2 <= uVar1) goto LAB_140011f9f;
              pppppuVar14 = (undefined8 *****)FUN_1400aa670(uVar2);
              if (pppppuVar14 == (undefined8 *****)0x0) goto LAB_140011f98;
              ppppppuVar28 = (undefined8 ******)((longlong)pppppuVar14 + 0x27U & 0xffffffffffffffe0)
              ;
              ppppppuVar28[-1] = pppppuVar14;
              local_308 = ppppppuVar28;
            }
          }
          local_2f8 = uVar12;
          uStack_2f0 = uVar22;
          FUN_1400d9b40(ppppppuVar28,ppppppuVar31,lVar7 * 2);
          *(undefined2 *)((longlong)ppppppuVar28 + lVar7 * 2) = 0x5c;
          *(undefined2 *)((longlong)ppppppuVar28 + uVar12 * 2) = 0;
          if (pppppplVar29[3] < (longlong *****)0x8) {
            pppppplVar19 = pppppplVar29;
          }
          else {
            pppppplVar19 = (longlong ******)*pppppplVar29;
          }
          puVar10 = FUN_1400017b0(&local_308,pppppplVar19,(ulonglong)pppppplVar29[2]);
          ppppppWVar18 = (LPCWSTR *****)*puVar10;
          uStack_380 = puVar10[1];
          ppppppuVar31 = (undefined8 ******)puVar10[2];
          uVar12 = puVar10[3];
          *(undefined2 *)puVar10 = 0;
          puVar10[2] = 0;
          puVar10[3] = 7;
          local_388 = ppppppWVar18;
          local_378 = ppppppuVar31;
          uStack_370 = uVar12;
          if (7 < uStack_2f0) {
            if ((uStack_2f0 * 2 + 2 < 0x1000) ||
               (puVar24 = auStack_458,
               (ulonglong)((longlong)local_308 + (-8 - (longlong)local_308[-1])) < 0x20)) {
              FUN_1400aa6c0();
              goto LAB_140010e1b;
            }
LAB_140011fb2:
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar25 = puVar24 + 8;
LAB_140011fb9:
                    /* WARNING: Subroutine does not return */
            *(undefined8 *)(puVar25 + -8) = 0x140011fbe;
            FUN_1400070a0();
          }
LAB_140010e1b:
          local_2f8 = 0;
          uStack_2f0 = 7;
          local_308 = (undefined8 ******)((ulonglong)local_308 & 0xffffffffffff0000);
          local_420[0] = ppppppuVar31;
          if (0x7ffffffffffffffeU - (longlong)ppppppuVar31 < 0x17) {
                    /* WARNING: Subroutine does not return */
            FUN_140007200();
          }
          ppppppWVar15 = (LPCWSTR *****)&local_388;
          if (7 < uVar12) {
            ppppppWVar15 = ppppppWVar18;
          }
          local_2e8 = (undefined8 ******)0x0;
          uStack_2e0 = 0;
          local_2d8 = 0;
          local_2d0 = 0;
          uVar22 = (longlong)ppppppuVar31 + 0x17;
          local_430 = uVar12;
          local_428 = ppppppWVar18;
          if (uVar22 < 8) {
            uVar12 = 7;
            ppppppuVar28 = &local_2e8;
          }
          else {
            uVar12 = uVar22 | 7;
            if (0x7ffffffffffffffe < uVar12) {
LAB_140011fa5:
                    /* WARNING: Subroutine does not return */
              FUN_1400070a0();
            }
            if (uVar12 < 10) {
              uVar12 = 10;
            }
            if (0x7fffffffffffffff < uVar12 + 1) goto LAB_140011fa5;
            uVar1 = uVar12 * 2 + 2;
            if (uVar1 == 0) {
              ppppppuVar28 = (undefined8 ******)0x0;
              local_2e8 = (undefined8 ******)0x0;
            }
            else if (uVar1 < 0x1000) {
              ppppppuVar28 = (undefined8 ******)FUN_1400aa670(uVar1);
              local_2e8 = ppppppuVar28;
            }
            else {
              uVar2 = uVar12 * 2 + 0x29;
              if (uVar2 <= uVar1) goto LAB_140011fa5;
              pppppuVar14 = (undefined8 *****)FUN_1400aa670(uVar2);
              puVar24 = auStack_458;
              if (pppppuVar14 == (undefined8 *****)0x0) goto LAB_140011fb2;
              ppppppuVar28 = (undefined8 ******)((longlong)pppppuVar14 + 0x27U & 0xffffffffffffffe0)
              ;
              ppppppuVar28[-1] = pppppuVar14;
              local_2e8 = ppppppuVar28;
            }
          }
          uVar1 = (longlong)ppppppuVar31 * 2;
          local_2d8 = uVar22;
          local_2d0 = uVar12;
          FUN_1400d9b40(ppppppuVar28,ppppppWVar15,uVar1);
          builtin_wcsncpy((wchar_t *)((longlong)ppppppuVar28 + uVar1),L"\\config\\",8);
          builtin_wcsncpy((wchar_t *)((longlong)ppppppuVar28 + uVar1 + 0x10),L"localcon",8);
          builtin_wcsncpy((wchar_t *)((longlong)ppppppuVar28 + uVar1 + 0x1e),L"nfig.vdf",8);
          *(undefined2 *)((longlong)ppppppuVar28 + uVar22 * 2) = 0;
          local_410[0] = 0;
          local_408 = &PTR_vftable_14013b9a8;
          ppppppuVar28 = &local_2e8;
          if (7 < local_2d0) {
            ppppppuVar28 = local_2e8;
          }
          local_3a8 = (LPCWSTR *****)0x0;
          uStack_3a0 = 0;
          local_398 = 0;
          local_390 = 0;
          FUN_140001c50(&local_3a8,ppppppuVar28,local_2d8);
          ppppppWVar18 = (LPCWSTR *****)&local_3a8;
          if (7 < local_390) {
            ppppppWVar18 = local_3a8;
          }
          local_410[0] = FUN_1400a8fa0((LPCWSTR)ppppppWVar18,local_328,3,0xffffffff);
          if (local_410[0] == 0) {
            if ((local_318 >> 10 & 1) == 0) {
LAB_14001101a:
              uVar20 = (local_318 & 0x10 | 0x20) >> 4;
            }
            else if (local_314 == -0x5ffffff4) {
              uVar20 = 4;
            }
            else {
              if (local_314 != -0x5ffffffd) goto LAB_14001101a;
              uVar20 = 10;
            }
          }
          else {
            if (local_410[0] < 0x41) {
              if (((local_410[0] != 0x40) && (local_410[0] != 2)) && (local_410[0] != 3)) {
                bVar32 = local_410[0] == 0x35;
LAB_140011048:
                uVar20 = 0;
                if (!bVar32) goto LAB_140011051;
              }
            }
            else if ((local_410[0] != 0x7b) && (local_410[0] != 0xa1)) {
              bVar32 = local_410[0] == 0x10b;
              goto LAB_140011048;
            }
            uVar20 = 1;
          }
LAB_140011051:
          local_408 = &PTR_vftable_14013b9a8;
          if (7 < local_390) {
            if ((local_390 * 2 + 2 < 0x1000) ||
               ((ulonglong)((longlong)local_3a8 + (-8 - (longlong)local_3a8[-1])) < 0x20)) {
              FUN_1400aa6c0();
              goto LAB_1400110a8;
            }
LAB_140011fab:
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar24 = auStack_450;
            goto LAB_140011fb2;
          }
LAB_1400110a8:
          uVar4 = local_438;
          local_398 = 0;
          local_390 = 0;
          local_3a8 = (LPCWSTR *****)0x0;
          uStack_3a0 = 0;
          if (uVar20 == 3) {
            ppppppuVar28 = &local_2e8;
            if (7 < local_2d0) {
              ppppppuVar28 = local_2e8;
            }
            FUN_140001c50(&local_3a8,ppppppuVar28,local_2d8);
            local_438 = uVar4 | 0x7f;
            local_410[0] = 0;
            local_408 = &PTR_vftable_14013b9a8;
            ppppppWVar18 = (LPCWSTR *****)&local_3a8;
            if (7 < local_390) {
              ppppppWVar18 = local_3a8;
            }
            local_3d0 = FUN_1400a9350(ppppppWVar18);
            local_410[0] = (DWORD)(local_3d0 >> 0x20);
            local_3d0 = local_3d0 & 0xff;
            local_408 = &PTR_vftable_14013b9a8;
            if (local_410[0] == 0x91) {
              FUN_14000ba10(&local_3a8,local_410,(longlong *)&local_3d0);
            }
            if (local_410[0] != 0) {
              local_3d0 = 0xffffffffffffffff;
            }
          }
          else {
            ppppppuVar28 = &local_2e8;
            if (7 < local_2d0) {
              ppppppuVar28 = local_2e8;
            }
            FUN_140001c50(&local_3a8,ppppppuVar28,local_2d8);
            local_438 = uVar4 | 0x19f;
            ppppppWVar18 = (LPCWSTR *****)&local_3a8;
            if (7 < local_390) {
              ppppppWVar18 = local_3a8;
            }
            uVar16 = FUN_1400a9350(ppppppWVar18);
            local_410[0] = (DWORD)((ulonglong)uVar16 >> 0x20);
            local_408 = &PTR_vftable_14013b9a8;
          }
          if (7 < local_390) {
            if ((0xfff < local_390 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_3a8 + (-8 - (longlong)local_3a8[-1]))))
            goto LAB_140011fab;
            FUN_1400aa6c0();
          }
          if (7 < local_2d0) {
            if ((0xfff < local_2d0 * 2 + 2) &&
               (puVar24 = auStack_458,
               0x1f < (ulonglong)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1]))))
            goto LAB_140011fb2;
            FUN_1400aa6c0();
          }
          ppppppWVar18 = (LPCWSTR *****)&local_388;
          if (7 < local_430) {
            ppppppWVar18 = local_428;
          }
          local_2e8 = (undefined8 ******)0x0;
          uStack_2e0 = 0;
          local_2d8 = 0;
          local_2d0 = 0;
          uVar12 = (longlong)ppppppuVar31 + 0x14;
          if (uVar12 < 8) {
            uVar22 = 7;
            ppppppuVar28 = &local_2e8;
          }
          else {
            uVar22 = uVar12 | 7;
            if (uVar22 < 0x7fffffffffffffff) {
              if (uVar22 < 10) {
                uVar22 = 10;
              }
              if (0x7fffffffffffffff < uVar22 + 1) goto LAB_140011fb9;
            }
            else {
              uVar22 = 0x7ffffffffffffffe;
            }
            ppppppuVar28 = (undefined8 ******)FUN_140001640(uVar22 * 2 + 2);
            local_2e8 = ppppppuVar28;
          }
          local_2d8 = uVar12;
          local_2d0 = uVar22;
          FUN_1400d9b40(ppppppuVar28,ppppppWVar18,uVar1);
          builtin_wcsncpy((wchar_t *)(uVar1 + (longlong)ppppppuVar28),L"\\config\\",8);
          builtin_wcsncpy((wchar_t *)(uVar1 + 0x10 + (longlong)ppppppuVar28),L"licensec",8);
          *(undefined8 *)(uVar1 + 0x20 + (longlong)ppppppuVar28) = 0x65006800630061;
          *(undefined2 *)((longlong)ppppppuVar28 + uVar12 * 2) = 0;
          local_400[0] = 0;
          local_3f8 = &PTR_vftable_14013b9a8;
          ppppppuVar28 = &local_2e8;
          if (7 < local_2d0) {
            ppppppuVar28 = local_2e8;
          }
          local_3a8 = (LPCWSTR *****)0x0;
          uStack_3a0 = 0;
          local_398 = 0;
          local_390 = 0;
          FUN_140001c50(&local_3a8,ppppppuVar28,local_2d8);
          ppppppWVar18 = (LPCWSTR *****)&local_3a8;
          if (7 < local_390) {
            ppppppWVar18 = local_3a8;
          }
          local_400[0] = FUN_1400a8fa0((LPCWSTR)ppppppWVar18,local_328,3,0xffffffff);
          if (local_400[0] == 0) {
            if ((local_318 >> 10 & 1) == 0) {
LAB_140011390:
              uVar20 = (local_318 & 0x10 | 0x20) >> 4;
            }
            else if (local_314 == -0x5ffffff4) {
              uVar20 = 4;
            }
            else {
              if (local_314 != -0x5ffffffd) goto LAB_140011390;
              uVar20 = 10;
            }
          }
          else {
            if (local_400[0] < 0x41) {
              if (((local_400[0] != 0x40) && (local_400[0] != 2)) && (local_400[0] != 3)) {
                bVar32 = local_400[0] == 0x35;
LAB_1400113be:
                uVar20 = 0;
                if (!bVar32) goto LAB_1400113c7;
              }
            }
            else if ((local_400[0] != 0x7b) && (local_400[0] != 0xa1)) {
              bVar32 = local_400[0] == 0x10b;
              goto LAB_1400113be;
            }
            uVar20 = 1;
          }
LAB_1400113c7:
          local_3f8 = &PTR_vftable_14013b9a8;
          if (7 < local_390) {
            if ((local_390 * 2 + 2 < 0x1000) ||
               ((ulonglong)((longlong)local_3a8 + (-8 - (longlong)local_3a8[-1])) < 0x20)) {
              FUN_1400aa6c0();
              goto LAB_14001141e;
            }
LAB_140011fbf:
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar26 = auStack_450;
LAB_140011fc6:
                    /* WARNING: Subroutine does not return */
            *(undefined **)(puVar26 + -8) = &UNK_140011fcb;
            FUN_1400070a0();
          }
LAB_14001141e:
          local_398 = 0;
          local_390 = 0;
          local_3a8 = (LPCWSTR *****)0x0;
          uStack_3a0 = 0;
          if (uVar20 == 3) {
            ppppppuVar28 = &local_2e8;
            if (7 < local_2d0) {
              ppppppuVar28 = local_2e8;
            }
            FUN_140001c50(&local_3a8,ppppppuVar28,local_2d8);
            local_400[0] = 0;
            local_3f8 = &PTR_vftable_14013b9a8;
            ppppppWVar18 = (LPCWSTR *****)&local_3a8;
            if (7 < local_390) {
              ppppppWVar18 = local_3a8;
            }
            local_3c8 = FUN_1400a9350(ppppppWVar18);
            local_400[0] = (DWORD)(local_3c8 >> 0x20);
            local_3c8 = local_3c8 & 0xff;
            local_3f8 = &PTR_vftable_14013b9a8;
            if (local_400[0] == 0x91) {
              FUN_14000ba10(&local_3a8,local_400,(longlong *)&local_3c8);
            }
            if (local_400[0] != 0) {
              local_3c8 = 0xffffffffffffffff;
            }
            if (7 < local_390) {
              if ((0xfff < local_390 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_3a8 + (-8 - (longlong)local_3a8[-1]))))
              goto LAB_140011fbf;
              FUN_1400aa6c0();
            }
            uVar20 = 0xf9e00;
          }
          else {
            ppppppuVar28 = &local_2e8;
            if (7 < local_2d0) {
              ppppppuVar28 = local_2e8;
            }
            FUN_140001c50(&local_3a8,ppppppuVar28,local_2d8);
            ppppppWVar18 = (LPCWSTR *****)&local_3a8;
            if (7 < local_390) {
              ppppppWVar18 = local_3a8;
            }
            uVar16 = FUN_1400a9350(ppppppWVar18);
            local_400[0] = (DWORD)((ulonglong)uVar16 >> 0x20);
            local_3f8 = &PTR_vftable_14013b9a8;
            if (7 < local_390) {
              FUN_140007010(&local_3a8,(longlong)local_3a8,local_390);
            }
            uVar20 = 0xfe600;
          }
          FUN_140003200((longlong *)&local_2e8);
          ppppppWVar18 = (LPCWSTR *****)&local_388;
          if (7 < local_430) {
            ppppppWVar18 = local_428;
          }
          local_3a8 = (LPCWSTR *****)0x0;
          uStack_3a0 = 0;
          local_398 = 0;
          local_390 = 0;
          uVar22 = 7;
          ppppppWVar15 = (LPCWSTR *****)&local_3a8;
          if (7 < uVar12) {
            uVar22 = uVar12 | 7;
            if (uVar22 < 0x7fffffffffffffff) {
              if (uVar22 < 10) {
                uVar22 = 10;
              }
              if (0x7fffffffffffffff < uVar22 + 1) goto LAB_140011fc6;
            }
            else {
              uVar22 = 0x7ffffffffffffffe;
            }
            ppppppWVar15 = (LPCWSTR *****)FUN_140001640(uVar22 * 2 + 2);
            local_3a8 = ppppppWVar15;
          }
          local_398 = uVar12;
          local_390 = uVar22;
          FUN_1400d9b40(ppppppWVar15,ppppppWVar18,uVar1);
          builtin_wcsncpy((wchar_t *)((longlong)ppppppWVar15 + (longlong)local_420[0] * 2),
                          L"\\config\\",8);
          builtin_wcsncpy((wchar_t *)((longlong)ppppppWVar15 + (longlong)(local_420[0] + 1) * 2),
                          L"cloudsto",8);
          builtin_memcpy((LPCWSTR)((longlong)ppppppWVar15 + (longlong)(local_420[0] + 2) * 2),
                         L"rage",8);
          *(WCHAR *)((longlong)ppppppWVar15 + uVar12 * 2) = L'\0';
          FUN_14000e0e0(&local_3a8);
          if (7 < local_390) {
            FUN_140007010(&local_3a8,(longlong)local_3a8,local_390);
          }
          ppppppWVar18 = (LPCWSTR *****)&local_388;
          if (7 < local_430) {
            ppppppWVar18 = local_428;
          }
          local_3a8 = (LPCWSTR *****)0x0;
          uStack_3a0 = 0;
          local_398 = 0;
          local_390 = 0;
          if (uVar12 < 8) {
            uVar22 = 7;
            ppppppWVar15 = (LPCWSTR *****)&local_3a8;
          }
          else {
            uVar22 = uVar12 | 7;
            if (uVar22 < 0x7fffffffffffffff) {
              if (uVar22 < 10) {
                uVar22 = 10;
              }
              if (0x7fffffffffffffff < uVar22 + 1) {
                    /* WARNING: Subroutine does not return */
                FUN_1400070a0();
              }
            }
            else {
              uVar22 = 0x7ffffffffffffffe;
            }
            ppppppWVar15 = (LPCWSTR *****)FUN_140001640(uVar22 * 2 + 2);
            local_3a8 = ppppppWVar15;
          }
          local_398 = uVar12;
          local_390 = uVar22;
          FUN_1400d9b40(ppppppWVar15,ppppppWVar18,uVar1);
          ppppppuVar28 = local_420[0];
          builtin_wcsncpy((wchar_t *)((longlong)ppppppWVar15 + (longlong)local_420[0] * 2),
                          L"\\config\\",8);
          builtin_wcsncpy((wchar_t *)((longlong)ppppppWVar15 + (longlong)local_420[0] * 2 + 0x10),
                          L"libraryc",8);
          *(undefined8 *)((longlong)ppppppWVar15 + (longlong)local_420[0] * 2 + 0x20) =
               0x65006800630061;
          *(undefined2 *)((longlong)ppppppWVar15 + uVar12 * 2) = 0;
          FUN_14000e0e0(&local_3a8);
          if (7 < local_390) {
            FUN_140007010(&local_3a8,(longlong)local_3a8,local_390);
          }
          ppppppWVar18 = (LPCWSTR *****)&local_388;
          if (7 < local_430) {
            ppppppWVar18 = local_428;
          }
          local_3a8 = (LPCWSTR *****)0x0;
          uStack_3a0 = 0;
          local_398 = 0;
          local_390 = 0;
          uVar12 = (longlong)ppppppuVar28 + 0xb;
          if (uVar12 < 8) {
            uVar22 = 7;
            ppppppWVar15 = (LPCWSTR *****)&local_3a8;
          }
          else {
            uVar22 = uVar12 | 7;
            if (uVar22 < 0x7fffffffffffffff) {
              if (uVar22 < 10) {
                uVar22 = 10;
              }
              if (0x7fffffffffffffff < uVar22 + 1) {
                    /* WARNING: Subroutine does not return */
                FUN_1400070a0();
              }
            }
            else {
              uVar22 = 0x7ffffffffffffffe;
            }
            ppppppWVar15 = (LPCWSTR *****)FUN_140001640(uVar22 * 2 + 2);
            local_3a8 = ppppppWVar15;
          }
          local_398 = uVar12;
          local_390 = uVar22;
          FUN_1400d9b40(ppppppWVar15,ppppppWVar18,uVar1);
          builtin_wcsncpy((wchar_t *)(uVar1 + (longlong)ppppppWVar15),L"\\queryca",8);
          *(undefined8 *)(uVar1 + 0xe + (longlong)ppppppWVar15) = 0x65006800630061;
          *(undefined2 *)((longlong)ppppppWVar15 + uVar12 * 2) = 0;
          FUN_14000e0e0(&local_3a8);
          if (7 < local_390) {
            FUN_140007010(&local_3a8,(longlong)local_3a8,local_390);
          }
          ppppppWVar18 = (LPCWSTR *****)&local_388;
          if (7 < local_430) {
            ppppppWVar18 = local_428;
          }
          local_3a8 = (LPCWSTR *****)0x0;
          uStack_3a0 = 0;
          local_398 = 0;
          local_390 = 0;
          uVar12 = (longlong)local_420[0] + 0xf;
          if (uVar12 < 8) {
            uVar22 = 7;
            ppppppWVar15 = (LPCWSTR *****)&local_3a8;
          }
          else {
            uVar22 = uVar12 | 7;
            if (uVar22 < 0x7fffffffffffffff) {
              if (uVar22 < 10) {
                uVar22 = 10;
              }
              if (0x7fffffffffffffff < uVar22 + 1) {
                    /* WARNING: Subroutine does not return */
                FUN_1400070a0();
              }
            }
            else {
              uVar22 = 0x7ffffffffffffffe;
            }
            ppppppWVar15 = (LPCWSTR *****)FUN_140001640(uVar22 * 2 + 2);
            local_3a8 = ppppppWVar15;
          }
          local_398 = uVar12;
          local_390 = uVar22;
          FUN_1400d9b40(ppppppWVar15,ppppppWVar18,uVar1);
          builtin_wcsncpy((wchar_t *)((longlong)ppppppWVar15 + (longlong)ppppppuVar31 * 2),
                          L"\\gamerec",8);
          builtin_wcsncpy((wchar_t *)((longlong)ppppppWVar15 + ((longlong)ppppppuVar31 + 7) * 2),
                          L"cordings",8);
          *(WCHAR *)((longlong)ppppppWVar15 + uVar12 * 2) = L'\0';
          local_438 = local_438 | uVar20;
          FUN_14000e0e0(&local_3a8);
          if (7 < local_390) {
            FUN_140007010(&local_3a8,(longlong)local_3a8,local_390);
          }
          if (7 < local_430) {
            FUN_140007010(&local_388,(longlong)local_428,local_430);
          }
          pppppplVar29 = pppppplVar29 + 4;
        } while (pppppplVar29 != local_3b8);
        puVar27 = local_3c0;
        puVar10 = local_3b0;
      }
      pppppplVar19 = pppppplStack_360;
      pppppplVar29 = local_368;
      if (local_368 != (longlong ******)0x0) {
        for (; pppppplVar29 != pppppplVar19; pppppplVar29 = pppppplVar29 + 4) {
          FUN_140003200((longlong *)pppppplVar29);
        }
        FUN_140007300(&local_368,(longlong)local_368,
                      (longlong)(local_358 - (longlong)local_368) >> 5);
      }
      FUN_140003200((longlong *)&local_348);
      local_3c0 = puVar27 + 4;
    } while (local_3c0 != puVar10);
  }
  local_3a8 = (LPCWSTR *****)0x0;
  uStack_3a0 = 0;
  local_398 = 0;
  local_390 = 0;
  FUN_140001c50(&local_3a8,(undefined8 *)L"SOFTWARE\\Microsoft\\Dfrg\\Statistics",0x22);
  ppppppWVar18 = (LPCWSTR *****)&local_3a8;
  if (7 < local_390) {
    ppppppWVar18 = local_3a8;
  }
  RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar18);
  if (7 < local_390) {
    FUN_140007010(&local_3a8,(longlong)local_3a8,local_390);
  }
  local_3a8 = (LPCWSTR *****)0x0;
  uStack_3a0 = 0;
  local_398 = 0;
  local_390 = 0;
  FUN_140001c50(&local_3a8,
                (undefined8 *)L"SYSTEM\\CurrentControlSet\\Services\\bam\\State\\UserSettings",0x38)
  ;
  ppppppWVar18 = (LPCWSTR *****)&local_3a8;
  if (7 < local_390) {
    ppppppWVar18 = local_3a8;
  }
  RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar18);
  if (7 < local_390) {
    FUN_140007010(&local_3a8,(longlong)local_3a8,local_390);
  }
  local_388 = (LPCWSTR *****)0x0;
  uStack_380 = 0;
  local_378 = (undefined8 ******)0x0;
  uStack_370 = 0;
  FUN_140001c50(&local_388,
                (undefined8 *)L"SYSTEM\\ControlSet001\\Services\\bam\\State\\UserSettings",0x34);
  ppppppWVar18 = (LPCWSTR *****)&local_388;
  if (7 < uStack_370) {
    ppppppWVar18 = local_388;
  }
  RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar18);
  FUN_140003200((longlong *)&local_388);
  local_388 = (LPCWSTR *****)0x0;
  uStack_380 = 0;
  local_378 = (undefined8 ******)0x0;
  uStack_370 = 0;
  FUN_140001c50(&local_388,
                (undefined8 *)L"SYSTEM\\CurrentControlSet\\Services\\RdyBoost\\Parameters",0x35);
  ppppppWVar18 = (LPCWSTR *****)&local_388;
  if (7 < uStack_370) {
    ppppppWVar18 = local_388;
  }
  RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)ppppppWVar18);
  FUN_140003200((longlong *)&local_388);
  local_3a8 = (LPCWSTR *****)0x0;
  uStack_3a0 = 0;
  local_398 = 0;
  local_390 = 0;
  FUN_140001c50(&local_3a8,(undefined8 *)&DAT_1400e20bc,0);
  FUN_14000e4a0((longlong *)&local_368,(HKEY)0xffffffff80000003,(LPCWSTR)&local_3a8);
  if (7 < local_390) {
    FUN_140007010(&local_3a8,(longlong)local_3a8,local_390);
  }
  pppppplVar6 = pppppplStack_360;
  local_398 = 0;
  local_390 = 7;
  local_3a8 = (LPCWSTR *****)((ulonglong)local_3a8 & 0xffffffffffff0000);
  pppppplVar19 = pppppplStack_360;
  for (pppppplVar29 = local_368; pppppplStack_360 = pppppplVar19, pppppplVar29 != pppppplVar6;
      pppppplVar29 = pppppplVar29 + 4) {
    if (pppppplVar29[3] < (longlong *****)0x8) {
      pppppplVar19 = pppppplVar29;
    }
    else {
      pppppplVar19 = (longlong ******)*pppppplVar29;
    }
    if ((pppppplVar29[2] < (longlong *****)0x8) ||
       (uVar16 = FUN_14000df90((longlong)pppppplVar19 + (longlong)pppppplVar29[2] * 2 + -0x10,
                               0x1400e20c0,8), (int)uVar16 != 0)) {
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])L"\\Software\\Microsoft\\IdentityCRL");
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])L"\\Software\\Epic Games");
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Software\\Valve\\Steam\\ActiveProcess");
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])L"\\Software\\Valve\\Steam\\Apps");
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])L"\\Software\\Valve\\Steam\\Users");
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])L"\\Software\\Microsoft\\OneDrive");
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Software\\Microsoft\\DevDiv\\Installation");
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\Compatibility Assistant\\Store"
                                      );
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32\\LastVisitedPidlMRU"
                                      );
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32\\OpenSavePidlMRU"
                                      );
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RecentDocs"
                                      );
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FeatureUsage\\AppBadgeUpdated"
                                      );
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Software\\Microsoft\\Windows\\Shell\\BagMRU");
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pwVar30 = L"\\Software\\Microsoft\\Windows\\Shell\\Bags";
    }
    else {
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Local Settings\\Software\\Microsoft\\Windows\\Shell\\BagMRU"
                                      );
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,
                                       (undefined1 (*) [32])
                                       L"\\Local Settings\\Software\\Microsoft\\Windows\\Shell\\Bags"
                                      );
      if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
        pWVar17 = *(LPCWSTR *)pWVar17;
      }
      RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
      FUN_140003200((longlong *)local_328);
      pwVar30 = L"\\Local Settings\\Software\\Microsoft\\Windows\\Shell\\MuiCache";
    }
    pWVar17 = (LPCWSTR)FUN_140008340(local_328,pppppplVar29,(undefined1 (*) [32])pwVar30);
    if (7 < *(ulonglong *)(pWVar17 + 0xc)) {
      pWVar17 = *(LPCWSTR *)pWVar17;
    }
    RegDeleteTreeW((HKEY)0xffffffff80000003,pWVar17);
    FUN_140003200((longlong *)local_328);
    pppppplVar19 = pppppplStack_360;
  }
  pppppplVar29 = local_368;
  if (local_368 != (longlong ******)0x0) {
    for (; pppppplVar29 != pppppplVar19; pppppplVar29 = pppppplVar29 + 4) {
      FUN_140003200((longlong *)pppppplVar29);
    }
    if ((0xfff < (local_358 - (longlong)local_368 & 0xffffffffffffffe0)) &&
       (0x1f < (ulonglong)((longlong)local_368 + (-8 - (longlong)local_368[-1])))) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar23 = auStack_450;
LAB_140011f98:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar24 = puVar23 + 8;
LAB_140011f9f:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)(puVar24 + -8) = 0x140011fa4;
      FUN_1400070a0();
    }
    FUN_1400aa6c0();
  }
  return;
}


