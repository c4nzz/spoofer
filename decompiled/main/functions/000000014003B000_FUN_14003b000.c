// FUN_14003b000 @ 14003b000  size=0xf75

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_14003b000(longlong param_1,longlong param_2,ulonglong *param_3)

{
  undefined8 ******ppppppuVar1;
  short *******pppppppsVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  DWORD DVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  short ******ppppppsVar9;
  char *pcVar10;
  undefined1 (*pauVar11) [32];
  longlong *plVar12;
  undefined8 *******pppppppuVar13;
  ulonglong *puVar14;
  undefined8 uVar15;
  short *******pppppppsVar16;
  LPCWSTR ******pppppppWVar17;
  short *psVar18;
  short *psVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined8 uStackY_420;
  undefined1 auStackY_418 [8];
  undefined1 auStackY_410 [24];
  byte local_3e8;
  uint local_3e4;
  ulonglong local_3e0;
  ulonglong uStack_3d8;
  ulonglong local_3d0;
  ulonglong uStack_3c8;
  LPCWSTR ******local_3c0;
  undefined8 ******ppppppuStack_3b8;
  undefined8 ******local_3b0;
  undefined8 ******ppppppuStack_3a8;
  undefined8 *******local_3a0;
  undefined8 ******ppppppuStack_398;
  undefined8 ******local_390;
  undefined8 ******ppppppuStack_388;
  short *******local_380;
  undefined8 uStack_378;
  ulonglong local_370;
  ulonglong local_368;
  ulonglong local_360 [3];
  ulonglong local_348;
  undefined1 local_340;
  undefined7 uStack_33f;
  ulonglong local_330;
  ulonglong local_328;
  longlong local_320 [4];
  undefined8 *******local_300 [2];
  longlong local_2f0;
  ulonglong uStack_2e8;
  longlong local_2e0 [4];
  undefined8 ******local_2c0;
  undefined8 ******ppppppuStack_2b8;
  undefined8 ******local_2b0;
  undefined8 ******ppppppuStack_2a8;
  short local_29c;
  undefined4 local_29a;
  short local_296 [3];
  ulonglong local_290 [3];
  WCHAR local_278 [264];
  ulonglong local_68;
  
  local_68 = DAT_14013bd80 ^ (ulonglong)auStackY_418;
  pauVar11 = (undefined1 (*) [32])L"unseeded";
  if (*(short *)*(undefined1 (*) [32])(param_1 + 0x100) != 0) {
    pauVar11 = (undefined1 (*) [32])(param_1 + 0x100);
  }
  local_320[0] = 0;
  local_320[1] = 0;
  local_320[2] = 0;
  local_320[3] = 0;
  uVar7 = FUN_1400b0ed0(pauVar11);
  FUN_140001c50(local_320,(undefined8 *)pauVar11,uVar7);
  puVar8 = FUN_140026cb0(&local_3c0,(undefined1 (*) [32])L"sentry-global",local_320);
  local_380 = (short *******)0x0;
  uStack_378 = 0;
  local_370 = 0;
  local_368 = 0;
  uVar7 = puVar8[2];
  if (7 < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  if (0x7ffffffffffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (7 < uVar7) {
    uVar22 = uVar7 | 7;
    puVar26 = auStackY_418;
    if (0x7ffffffffffffffe < uVar22) goto LAB_14003bf24;
    if (uVar22 < 10) {
      uVar22 = 10;
    }
    puVar26 = auStackY_418;
    if (0x7fffffffffffffff < uVar22 + 1) goto LAB_14003bf24;
    uVar4 = uVar22 * 2 + 2;
    if (uVar4 == 0) {
      local_380 = (short *******)0x0;
LAB_14003b174:
      local_370 = uVar7;
      local_368 = uVar22;
      FUN_1400d9b40(local_380,puVar8,uVar7 * 2 + 2);
      goto LAB_14003b19f;
    }
    if (uVar4 < 0x1000) {
      local_380 = (short *******)FUN_1400aa670(uVar4);
      goto LAB_14003b174;
    }
    uVar20 = uVar22 * 2 + 0x29;
    puVar26 = auStackY_418;
    if (uVar20 <= uVar4) goto LAB_14003bf24;
    ppppppsVar9 = (short ******)FUN_1400aa670(uVar20);
    if (ppppppsVar9 != (short ******)0x0) {
      local_380 = (short *******)((longlong)ppppppsVar9 + 0x27U & 0xffffffffffffffe0);
      local_380[-1] = ppppppsVar9;
      goto LAB_14003b174;
    }
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf37:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf3e:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf45:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf4c:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf53:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf5a:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf61:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf68:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
LAB_14003bf6f:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    pcVar5 = (code *)swi(3);
    uVar15 = (*pcVar5)();
    return uVar15;
  }
  local_370 = uVar7;
  local_368 = 7;
  local_380 = (short *******)*puVar8;
  uStack_378 = puVar8[1];
LAB_14003b19f:
  puVar24 = auStackY_418;
  pppppppsVar16 = local_380;
  if (local_368 < 8) {
    pppppppsVar16 = (short *******)&local_380;
  }
  pppppppsVar2 = (short *******)((longlong)pppppppsVar16 + local_370 * 2);
  if ((local_370 & 0x7fffffffffffffff) != 0) {
    do {
      if ((ushort)(*(short *)pppppppsVar16 - 0x61U) < 6) {
        *(short *)pppppppsVar16 = *(short *)pppppppsVar16 + -0x20;
      }
      pppppppsVar16 = (short *******)((longlong)pppppppsVar16 + 2);
    } while (pppppppsVar16 != pppppppsVar2);
  }
  if (ppppppuStack_3a8 < (undefined8 ******)0x8) {
LAB_14003b230:
    local_3b0 = (undefined8 ******)0x0;
    ppppppuStack_3a8 = (undefined8 ******)0x7;
    local_3c0 = (LPCWSTR ******)((ulonglong)local_3c0 & 0xffffffffffff0000);
    pcVar10 = (char *)FUN_140026cb0(&local_2c0,(undefined1 (*) [32])L"sentry-game",local_320);
    FUN_14003bf80((longlong *)&local_340,pcVar10);
    if ((undefined8 ******)0x7 < ppppppuStack_2a8) {
      if (((longlong)ppppppuStack_2a8 * 2 + 2U < 0x1000) ||
         ((ulonglong)((longlong)local_2c0 + (-8 - (longlong)local_2c0[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14003b2b2;
      }
      goto LAB_14003bf5a;
    }
LAB_14003b2b2:
    local_2b0 = (undefined8 ******)0x0;
    ppppppuStack_2a8 = (undefined8 ******)0x7;
    local_2c0 = (undefined8 ******)((ulonglong)local_2c0 & 0xffffffffffff0000);
    FUN_140026cf0((undefined1 (*) [32])L"sentry-settings",local_320,(undefined4 *)local_290);
    uVar21 = 0;
    local_3e4 = 0;
    FUN_1400da1f0((undefined1 (*) [32])local_278,0,0x208);
    DVar6 = GetEnvironmentVariableW(L"LOCALAPPDATA",local_278,0x104);
    local_3a0 = (undefined8 *******)0x0;
    ppppppuStack_398 = (undefined8 ******)0x0;
    if (DVar6 == 0) {
      local_390 = (undefined8 ******)0x0;
      ppppppuStack_388 = (undefined8 ******)0x7;
      local_3a0 = (undefined8 *******)0x0;
    }
    else {
      local_390 = (undefined8 ******)0x0;
      ppppppuStack_388 = (undefined8 ******)0x0;
      uVar7 = FUN_1400b0ed0((undefined1 (*) [32])local_278);
      FUN_140001c50(&local_3a0,(undefined8 *)local_278,uVar7);
    }
    if ((ulonglong)((longlong)ppppppuStack_388 - (longlong)local_390) < 7) {
      pppppppuVar13 =
           (undefined8 *******)
           FUN_1400026f0(&local_3a0,7,(ulonglong)local_3e8,(undefined8 *)L"\\Sentry",7);
    }
    else {
      ppppppuVar1 = (undefined8 ******)((longlong)local_390 + 7);
      pppppppuVar13 = &local_3a0;
      if ((undefined8 ******)0x7 < ppppppuStack_388) {
        pppppppuVar13 = local_3a0;
      }
      lVar23 = (longlong)local_390 * 2;
      local_390 = ppppppuVar1;
      FUN_1400d9b40((undefined8 *)((longlong)pppppppuVar13 + lVar23),(undefined8 *)L"\\Sentry",0xe);
      *(undefined2 *)((longlong)pppppppuVar13 + (longlong)ppppppuVar1 * 2) = 0;
      pppppppuVar13 = &local_3a0;
    }
    local_3c0 = (LPCWSTR ******)*pppppppuVar13;
    ppppppuStack_3b8 = pppppppuVar13[1];
    local_3b0 = pppppppuVar13[2];
    ppppppuStack_3a8 = pppppppuVar13[3];
    *(undefined2 *)pppppppuVar13 = 0;
    pppppppuVar13[2] = (undefined8 ******)0x0;
    pppppppuVar13[3] = (undefined8 ******)0x7;
    if (local_3b0 != (undefined8 ******)0x0) {
      pppppppWVar17 = (LPCWSTR ******)&local_3c0;
      if ((undefined8 ******)0x7 < ppppppuStack_3a8) {
        pppppppWVar17 = local_3c0;
      }
      DVar6 = GetFileAttributesW((LPCWSTR)pppppppWVar17);
      if (DVar6 != 0xffffffff) {
        pauVar11 = (undefined1 (*) [32])
                   FUN_140008340(local_360,&local_3c0,(undefined1 (*) [32])L"\\.installation");
        pppppppsVar16 = (short *******)&local_380;
        if (7 < local_368) {
          pppppppsVar16 = local_380;
        }
        uVar7 = FUN_14003c200(pauVar11,pppppppsVar16,(undefined1 (*) [32])(local_370 * 2));
        if (7 < local_348) {
          if ((0xfff < local_348 * 2 + 2) &&
             (0x1f < (local_360[0] - *(longlong *)(local_360[0] - 8)) - 8)) goto LAB_14003bf37;
          FUN_1400aa6c0();
        }
        uVar21 = (uint)((char)uVar7 != '\0');
        local_3e4 = uVar21;
      }
    }
    if ((undefined8 ******)0x7 < ppppppuStack_3a8) {
      if ((0xfff < (longlong)ppppppuStack_3a8 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_3c0 + (-8 - (longlong)local_3c0[-1]))))
      goto LAB_14003bf3e;
      FUN_1400aa6c0();
    }
    local_3b0 = (undefined8 ******)0x0;
    ppppppuStack_3a8 = (undefined8 ******)0x7;
    local_3c0 = (LPCWSTR ******)((ulonglong)local_3c0 & 0xffffffffffff0000);
    if ((undefined8 ******)0x7 < ppppppuStack_388) {
      if ((0xfff < (longlong)ppppppuStack_388 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_3a0 + (-8 - (longlong)local_3a0[-1]))))
      goto LAB_14003bf5a;
      FUN_1400aa6c0();
    }
    FUN_1400da1f0((undefined1 (*) [32])local_278,0,0x208);
    DVar6 = GetEnvironmentVariableW(L"APPDATA",local_278,0x104);
    local_3a0 = (undefined8 *******)0x0;
    ppppppuStack_398 = (undefined8 ******)0x0;
    if (DVar6 == 0) {
      local_390 = (undefined8 ******)0x0;
      ppppppuStack_388 = (undefined8 ******)0x7;
      local_3a0 = (undefined8 *******)0x0;
    }
    else {
      local_390 = (undefined8 ******)0x0;
      ppppppuStack_388 = (undefined8 ******)0x0;
      uVar7 = FUN_1400b0ed0((undefined1 (*) [32])local_278);
      FUN_140001c50(&local_3a0,(undefined8 *)local_278,uVar7);
    }
    if ((ulonglong)((longlong)ppppppuStack_388 - (longlong)local_390) < 7) {
      pppppppuVar13 =
           (undefined8 *******)
           FUN_1400026f0(&local_3a0,7,(ulonglong)local_3e8,(undefined8 *)L"\\Sentry",7);
    }
    else {
      ppppppuVar1 = (undefined8 ******)((longlong)local_390 + 7);
      pppppppuVar13 = &local_3a0;
      if ((undefined8 ******)0x7 < ppppppuStack_388) {
        pppppppuVar13 = local_3a0;
      }
      lVar23 = (longlong)local_390 * 2;
      local_390 = ppppppuVar1;
      FUN_1400d9b40((undefined8 *)((longlong)pppppppuVar13 + lVar23),(undefined8 *)L"\\Sentry",0xe);
      *(undefined2 *)((longlong)pppppppuVar13 + (longlong)ppppppuVar1 * 2) = 0;
      pppppppuVar13 = &local_3a0;
    }
    local_3c0 = (LPCWSTR ******)*pppppppuVar13;
    ppppppuStack_3b8 = pppppppuVar13[1];
    local_3b0 = pppppppuVar13[2];
    ppppppuStack_3a8 = pppppppuVar13[3];
    *(undefined2 *)pppppppuVar13 = 0;
    pppppppuVar13[2] = (undefined8 ******)0x0;
    pppppppuVar13[3] = (undefined8 ******)0x7;
    if (local_3b0 != (undefined8 ******)0x0) {
      pppppppWVar17 = (LPCWSTR ******)&local_3c0;
      if ((undefined8 ******)0x7 < ppppppuStack_3a8) {
        pppppppWVar17 = local_3c0;
      }
      DVar6 = GetFileAttributesW((LPCWSTR)pppppppWVar17);
      if (DVar6 != 0xffffffff) {
        pauVar11 = (undefined1 (*) [32])
                   FUN_140008340(local_360,&local_3c0,(undefined1 (*) [32])L"\\.installation");
        pppppppsVar16 = (short *******)&local_380;
        if (7 < local_368) {
          pppppppsVar16 = local_380;
        }
        uVar7 = FUN_14003c200(pauVar11,pppppppsVar16,(undefined1 (*) [32])(local_370 * 2));
        if (7 < local_348) {
          if ((0xfff < local_348 * 2 + 2) &&
             (0x1f < (local_360[0] - *(longlong *)(local_360[0] - 8)) - 8)) goto LAB_14003bf45;
          FUN_1400aa6c0();
        }
        if ((char)uVar7 != '\0') {
          local_3e4 = uVar21 + 1;
        }
      }
    }
    if ((undefined8 ******)0x7 < ppppppuStack_3a8) {
      if ((0xfff < (longlong)ppppppuStack_3a8 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_3c0 + (-8 - (longlong)local_3c0[-1]))))
      goto LAB_14003bf4c;
      FUN_1400aa6c0();
    }
    local_3b0 = (undefined8 ******)0x0;
    ppppppuStack_3a8 = (undefined8 ******)0x7;
    local_3c0 = (LPCWSTR ******)((ulonglong)local_3c0 & 0xffffffffffff0000);
    if ((undefined8 ******)0x7 < ppppppuStack_388) {
      if ((0xfff < (longlong)ppppppuStack_388 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_3a0 + (-8 - (longlong)local_3a0[-1]))))
      goto LAB_14003bf5a;
      FUN_1400aa6c0();
    }
    plVar12 = FUN_14003a050((longlong *)local_360,local_320,(undefined1 (*) [32])L"sentry-run");
    FUN_1400da1f0((undefined1 (*) [32])local_278,0,0x208);
    DVar6 = GetEnvironmentVariableW(L"USERPROFILE",local_278,0x104);
    local_3b0 = (undefined8 ******)0x0;
    local_3c0 = (LPCWSTR ******)0x0;
    ppppppuStack_3b8 = (undefined8 ******)0x0;
    if (DVar6 == 0) {
      ppppppuStack_3a8 = (undefined8 ******)0x7;
      local_3c0 = (LPCWSTR ******)0x0;
    }
    else {
      ppppppuStack_3a8 = (undefined8 ******)0x0;
      uVar7 = FUN_1400b0ed0((undefined1 (*) [32])local_278);
      FUN_140001c50(&local_3c0,(undefined8 *)local_278,uVar7);
    }
    FUN_14003a3d0(&local_3c0,param_2,(undefined8 *)&local_340,plVar12,local_290,(int *)&local_3e4);
    if ((undefined8 ******)0x7 < ppppppuStack_3a8) {
      if ((0xfff < (longlong)ppppppuStack_3a8 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_3c0 + (-8 - (longlong)local_3c0[-1]))))
      goto LAB_14003bf53;
      FUN_1400aa6c0();
    }
    if (0xf < local_348) {
      if ((0xfff < local_348 + 1) && (0x1f < (local_360[0] - *(longlong *)(local_360[0] - 8)) - 8))
      goto LAB_14003bf5a;
      FUN_1400aa6c0();
    }
    uVar21 = local_3e4;
    uVar7 = (ulonglong)local_3e4;
    if (local_3e4 == 0) {
      FUN_140008580((longlong *)param_3,
                    (undefined8 *)L"no Sentry storage to seed - the game is not installed yet",0x39)
      ;
      uVar15 = 0;
    }
    else {
      local_3c0 = (LPCWSTR ******)0x0;
      ppppppuStack_3b8 = (undefined8 ******)0x0;
      local_3b0 = (undefined8 ******)0x0;
      ppppppuStack_3a8 = (undefined8 ******)0x0;
      uVar22 = 8;
      if (local_330 < 8) {
        uVar22 = local_330;
      }
      puVar8 = (undefined8 *)&local_340;
      if (0xf < local_328) {
        puVar8 = (undefined8 *)CONCAT71(uStack_33f,local_340);
      }
      FUN_140001b50(&local_3c0,puVar8,uVar22);
      plVar12 = FUN_14003c060(local_2e0,(byte *)&local_3c0);
      if ((int)uVar21 < 0) {
        uVar21 = -uVar21;
        if (uVar21 < 10) {
          local_29a._2_2_ = (short)uVar21 + 0x30;
          psVar19 = (short *)&local_29a;
          local_29a._0_2_ = 0x2d;
        }
        else {
          psVar19 = local_296;
          uVar7 = (ulonglong)uVar21;
          do {
            psVar18 = psVar19;
            uVar22 = uVar7 / 100;
            uVar21 = (uint)uVar22;
            psVar19 = psVar18 + -2;
            *(undefined4 *)psVar19 =
                 *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)((int)uVar7 + uVar21 * -100) * 4);
            uVar7 = uVar22;
          } while (9 < uVar21);
          if (uVar21 != 0) {
            psVar19 = psVar18 + -3;
            *psVar19 = (short)uVar22 + 0x30;
          }
          psVar19 = psVar19 + -1;
          *psVar19 = 0x2d;
        }
      }
      else if (uVar21 < 10) {
        local_29a._2_2_ = (short)uVar21 + 0x30;
        psVar19 = (short *)((longlong)&local_29a + 2);
      }
      else {
        psVar19 = local_296;
        do {
          psVar18 = psVar19;
          uVar22 = uVar7 / 100;
          uVar21 = (uint)uVar22;
          psVar19 = psVar18 + -2;
          *(undefined4 *)psVar19 =
               *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)((int)uVar7 + uVar21 * -100) * 4);
          uVar7 = uVar22;
        } while (9 < uVar21);
        if (uVar21 != 0) {
          psVar19 = psVar18 + -3;
          *psVar19 = (short)uVar22 + 0x30;
        }
      }
      FUN_140007f10(local_300,(undefined8 *)psVar19,(undefined8 *)local_296);
      if (uStack_2e8 - local_2f0 < 0x19) {
        pppppppuVar13 =
             (undefined8 *******)
             FUN_1400091b0(local_300,0x19,(ulonglong)local_3e8,0,
                           (undefined8 *)L"installation id seeded - ",0x19);
      }
      else {
        pppppppuVar13 = local_300;
        if (7 < uStack_2e8) {
          pppppppuVar13 = local_300[0];
        }
        if (((undefined8 *******)((longlong)L"installation id seeded - " + 0x31) < pppppppuVar13) ||
           ((wchar_t *)((longlong)pppppppuVar13 + local_2f0 * 2) < L"installation id seeded - ")) {
          lVar23 = 0x19;
        }
        else if (L"installation id seeded - " < pppppppuVar13) {
          lVar23 = (longlong)(pppppppuVar13 + -0x2801d7ff) >> 1;
        }
        else {
          lVar23 = 0;
        }
        lVar3 = local_2f0 * 2;
        local_2f0 = local_2f0 + 0x19;
        FUN_1400d9b40((undefined8 *)((longlong)pppppppuVar13 + 0x32),pppppppuVar13,lVar3 + 2);
        FUN_1400d9b40(pppppppuVar13,(undefined8 *)L"installation id seeded - ",lVar23 * 2);
        FUN_1400d9b40((undefined8 *)(lVar23 * 2 + (longlong)pppppppuVar13),
                      (undefined8 *)(L"installation id seeded - " + lVar23 + 0x19),
                      lVar23 * -2 + 0x32);
        pppppppuVar13 = local_300;
      }
      local_3a0 = (undefined8 *******)0x0;
      ppppppuStack_398 = (undefined8 ******)0x0;
      local_390 = (undefined8 ******)0x0;
      ppppppuStack_388 = (undefined8 ******)0x0;
      local_3a0 = (undefined8 *******)*pppppppuVar13;
      ppppppuStack_398 = pppppppuVar13[1];
      local_390 = pppppppuVar13[2];
      ppppppuStack_388 = pppppppuVar13[3];
      *(undefined2 *)pppppppuVar13 = 0;
      pppppppuVar13[2] = (undefined8 ******)0x0;
      pppppppuVar13[3] = (undefined8 ******)0x7;
      if ((ulonglong)((longlong)ppppppuStack_388 - (longlong)local_390) < 0x10) {
        pppppppuVar13 =
             (undefined8 *******)
             FUN_1400026f0(&local_3a0,0x10,(ulonglong)local_3e8,(undefined8 *)L" files, game id ",
                           0x10);
      }
      else {
        ppppppuVar1 = local_390 + 2;
        pppppppuVar13 = &local_3a0;
        if ((undefined8 ******)0x7 < ppppppuStack_388) {
          pppppppuVar13 = local_3a0;
        }
        lVar23 = (longlong)local_390 * 2;
        local_390 = ppppppuVar1;
        FUN_1400d9b40((undefined8 *)((longlong)pppppppuVar13 + lVar23),
                      (undefined8 *)L" files, game id ",0x20);
        *(undefined2 *)((longlong)pppppppuVar13 + (longlong)ppppppuVar1 * 2) = 0;
        pppppppuVar13 = &local_3a0;
      }
      local_2c0 = *pppppppuVar13;
      ppppppuStack_2b8 = pppppppuVar13[1];
      local_2b0 = pppppppuVar13[2];
      ppppppuStack_2a8 = pppppppuVar13[3];
      *(undefined2 *)pppppppuVar13 = 0;
      pppppppuVar13[2] = (undefined8 ******)0x0;
      pppppppuVar13[3] = (undefined8 ******)0x7;
      FUN_1400099b0(local_360,(ulonglong)local_3e8,&local_2c0,plVar12);
      puVar14 = FUN_1400017b0(local_360,(undefined8 *)&DAT_1400ebfc8,3);
      uVar7 = *puVar14;
      uVar22 = puVar14[1];
      uVar4 = puVar14[2];
      uVar20 = puVar14[3];
      *(undefined2 *)puVar14 = 0;
      puVar14[2] = 0;
      puVar14[3] = 7;
      local_3e0 = uVar7;
      uStack_3d8 = uVar22;
      local_3d0 = uVar4;
      uStack_3c8 = uVar20;
      if (param_3 != &local_3e0) {
        FUN_140003200((longlong *)param_3);
        *param_3 = uVar7;
        param_3[1] = uVar22;
        param_3[2] = uVar4;
        param_3[3] = uVar20;
        uVar20 = 7;
        local_3e0 = local_3e0 & 0xffffffffffff0000;
      }
      if (7 < uVar20) {
        if ((0xfff < uVar20 * 2 + 2) && (0x1f < (local_3e0 - *(longlong *)(local_3e0 - 8)) - 8))
        goto LAB_14003bf61;
        FUN_1400aa6c0();
      }
      FUN_140003200((longlong *)local_360);
      if ((undefined8 ******)0x7 < ppppppuStack_2a8) {
        if ((0xfff < (longlong)ppppppuStack_2a8 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_2c0 + (-8 - (longlong)local_2c0[-1]))))
        goto LAB_14003bf68;
        FUN_1400aa6c0();
      }
      if ((undefined8 ******)0x7 < ppppppuStack_388) {
        if ((0xfff < (longlong)ppppppuStack_388 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_3a0 + (-8 - (longlong)local_3a0[-1]))))
        goto LAB_14003bf6f;
        FUN_1400aa6c0();
      }
      local_390 = (undefined8 ******)0x0;
      ppppppuStack_388 = (undefined8 ******)0x7;
      local_3a0 = (undefined8 *******)((ulonglong)local_3a0 & 0xffffffffffff0000);
      FUN_140003200((longlong *)local_300);
      FUN_140003200(local_2e0);
      FUN_140003190((longlong *)&local_3c0);
      uVar15 = 1;
    }
    puVar24 = auStackY_418;
    if (0xf < local_328) {
      if ((0xfff < local_328 + 1) &&
         (0x1f < (CONCAT71(uStack_33f,local_340) -
                 *(longlong *)(CONCAT71(uStack_33f,local_340) + -8)) - 8U)) goto LAB_14003bf16;
      FUN_1400aa6c0();
    }
    local_330 = 0;
    local_328 = 0xf;
    local_340 = 0;
    if (7 < local_368) {
      if ((0xfff < local_368 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_380 + (-8 - (longlong)local_380[-1])))) {
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar24 = auStackY_410;
        goto LAB_14003bf16;
      }
      FUN_1400aa6c0();
    }
    puVar25 = auStackY_418;
    local_370 = 0;
    local_368 = 7;
    local_380 = (short *******)((ulonglong)local_380 & 0xffffffffffff0000);
    if ((ulonglong)local_320[3] < 8) {
      return uVar15;
    }
    if ((local_320[3] * 2 + 2U < 0x1000) ||
       ((local_320[0] - *(longlong *)(local_320[0] + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      return uVar15;
    }
  }
  else {
    if (((longlong)ppppppuStack_3a8 * 2 + 2U < 0x1000) ||
       ((ulonglong)((longlong)local_3c0 + (-8 - (longlong)local_3c0[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14003b230;
    }
LAB_14003bf16:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar25 = puVar24 + 8;
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar26 = puVar25 + 8;
LAB_14003bf24:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar26 + -8) = &UNK_14003bf29;
  FUN_1400070a0();
}


