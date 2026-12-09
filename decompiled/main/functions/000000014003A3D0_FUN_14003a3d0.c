// FUN_14003a3d0 @ 14003a3d0  size=0xc26

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14003a3d0(undefined8 *param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4,
                  ulonglong *param_5,int *param_6)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  BOOL BVar6;
  ulonglong uVar7;
  undefined1 (*pauVar8) [32];
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 ******ppppppuVar11;
  longlong *plVar12;
  LPCWSTR pWVar13;
  HANDLE hFile;
  int *hFindFile;
  ulonglong *puVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined8 *******pppppppuVar20;
  ulonglong *puVar21;
  undefined8 uStackY_420;
  undefined1 auStackY_418 [8];
  undefined1 auStackY_410 [24];
  byte local_3d8;
  DWORD local_3d4;
  DWORD local_3d0 [2];
  int *local_3c8;
  undefined8 *local_3c0;
  undefined8 *******local_3b8;
  ulonglong uStack_3b0;
  ulonglong local_3a8;
  ulonglong uStack_3a0;
  undefined8 ******local_398;
  undefined8 ******ppppppuStack_390;
  undefined8 ******local_388;
  undefined8 ******ppppppuStack_380;
  undefined8 *******local_378;
  longlong lStack_370;
  undefined1 (*local_368) [32];
  ulonglong uStack_360;
  ulonglong local_358 [3];
  ulonglong local_340;
  undefined2 local_338;
  undefined6 uStack_336;
  undefined8 local_328;
  ulonglong local_320;
  undefined2 local_318 [8];
  undefined8 local_308;
  ulonglong local_300;
  ulonglong local_2f8 [3];
  ulonglong local_2e0;
  _WIN32_FIND_DATAW local_2d8;
  ulonglong local_88 [10];
  
  local_88[8] = DAT_14013bd80 ^ (ulonglong)auStackY_418;
  local_3c8 = param_6;
  local_3d0[1] = 0;
  if (param_1[2] == 0) {
    return;
  }
  if (*(longlong *)(param_2 + 0x10) == 0) {
    return;
  }
  local_3c0 = param_3;
  FUN_140008340(local_2f8,param_1,(undefined1 (*) [32])L"\\AppData\\LocalLow\\Kefir\\Rob Run");
  uVar7 = FUN_140039ed0((undefined1 (*) [32])local_2f8);
  if ((char)uVar7 == '\0') {
LAB_14003af3d:
    puVar18 = auStackY_418;
    if (local_2e0 < 8) {
      return;
    }
    if ((local_2e0 * 2 + 2 < 0x1000) ||
       ((local_2f8[0] - *(longlong *)(local_2f8[0] - 8)) - 8 < 0x20)) {
      FUN_1400aa6c0();
      return;
    }
  }
  else {
    pauVar8 = (undefined1 (*) [32])
              FUN_140008340(local_358,local_2f8,(undefined1 (*) [32])L"\\.installation");
    puVar16 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar16 = (undefined8 *)*param_3;
    }
    uVar7 = FUN_14003c200(pauVar8,puVar16,(undefined1 (*) [32])param_3[2]);
    if (7 < local_340) {
      if ((local_340 * 2 + 2 < 0x1000) ||
         ((local_358[0] - *(longlong *)(local_358[0] - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14003a4e4;
      }
LAB_14003afac:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar17 = auStackY_410;
LAB_14003afb3:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar17 + -8) = &UNK_14003afb8;
      FUN_1400070a0();
    }
LAB_14003a4e4:
    if ((char)uVar7 != '\0') {
      *param_6 = *param_6 + 1;
    }
    FUN_140008340((ulonglong *)local_318,local_2f8,(undefined1 (*) [32])L"\\.sentry-native");
    FUN_140039ed0((undefined1 (*) [32])local_318);
    puVar19 = auStackY_418;
    puVar17 = auStackY_418;
    uVar7 = param_3[2];
    if (uVar7 == 0x7fffffffffffffff) goto LAB_14003afc7;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    local_3b8 = (undefined8 *******)0x0;
    uStack_3b0 = 0;
    local_3a8 = 0;
    uStack_3a0 = 0;
    uVar15 = uVar7 + 1;
    if (uVar15 < 0x10) {
      uVar9 = 0xf;
      pppppppuVar20 = &local_3b8;
LAB_14003a5e7:
      local_3a8 = uVar15;
      uStack_3a0 = uVar9;
      FUN_1400d9b40(pppppppuVar20,param_3,uVar7);
      *(undefined1 *)((longlong)pppppppuVar20 + uVar7) = 10;
      *(undefined1 *)((longlong)pppppppuVar20 + uVar15) = 0;
      if ((ulonglong)param_4[3] < 0x10) {
        puVar16 = param_4;
      }
      else {
        puVar16 = (undefined8 *)*param_4;
      }
      plVar12 = FUN_140001720((longlong *)&local_3b8,puVar16,param_4[2]);
      local_398 = (undefined8 ******)*plVar12;
      ppppppuStack_390 = (undefined8 ******)plVar12[1];
      local_388 = (undefined8 ******)plVar12[2];
      ppppppuStack_380 = (undefined8 ******)plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      plVar12 = FUN_140001720((longlong *)&local_398,(undefined8 *)&DAT_1400ebe78,1);
      local_378 = (undefined8 *******)*plVar12;
      lStack_370 = plVar12[1];
      local_368 = (undefined1 (*) [32])plVar12[2];
      uStack_360 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      if ((undefined8 ******)0xf < ppppppuStack_380) {
        if (((longlong)ppppppuStack_380 + 1U < 0x1000) ||
           ((ulonglong)((longlong)local_398 + (-8 - (longlong)local_398[-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_14003a6e5;
        }
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
LAB_14003afd4:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
LAB_14003afdb:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
LAB_14003afe2:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
LAB_14003afe9:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
LAB_14003aff0:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
LAB_14003a6e5:
      local_388 = (undefined8 ******)0x0;
      ppppppuStack_380 = (undefined8 ******)0xf;
      local_398 = (undefined8 ******)((ulonglong)local_398 & 0xffffffffffffff00);
      if (0xf < uStack_3a0) {
        if ((0xfff < uStack_3a0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_3b8 + (-8 - (longlong)local_3b8[-1]))))
        goto LAB_14003aff0;
        FUN_1400aa6c0();
      }
      local_3a8 = 0;
      uStack_3a0 = 0xf;
      local_3b8 = (undefined8 *******)((ulonglong)local_3b8 & 0xffffffffffffff00);
      pauVar8 = (undefined1 (*) [32])
                FUN_140008340(local_358,(undefined8 *)local_318,
                              (undefined1 (*) [32])L"\\installation_id");
      pppppppuVar20 = &local_378;
      if (0xf < uStack_360) {
        pppppppuVar20 = local_378;
      }
      uVar7 = FUN_14003c200(pauVar8,pppppppuVar20,local_368);
      if (7 < local_340) {
        if (local_340 * 2 + 2 < 0x1000) {
          FUN_1400aa6c0();
        }
        else {
          if (0x1f < (local_358[0] - *(longlong *)(local_358[0] - 8)) - 8) goto LAB_14003aff0;
          FUN_1400aa6c0();
        }
      }
      if ((char)uVar7 != '\0') {
        *local_3c8 = *local_3c8 + 1;
      }
      pWVar13 = (LPCWSTR)FUN_140008340(local_358,(undefined8 *)local_318,
                                       (undefined1 (*) [32])L"\\settings.dat");
      bVar3 = false;
      local_3d0[1] = 0x1d;
      if (7 < *(ulonglong *)(pWVar13 + 0xc)) {
        pWVar13 = *(LPCWSTR *)pWVar13;
      }
      hFile = CreateFileW(pWVar13,0xc0000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (hFile == (HANDLE)0xffffffffffffffff) {
LAB_14003a963:
        pauVar8 = (undefined1 (*) [32])
                  FUN_140008340((ulonglong *)&local_338,(undefined8 *)local_318,
                                (undefined1 (*) [32])L"\\settings.dat");
        bVar3 = true;
        local_3d0[1] = 0x1f;
        local_88[0] = 0x143506473;
        local_88[1] = 1;
        local_88[2] = 0;
        local_88[3] = *param_5;
        local_88[4] = param_5[1];
        uVar7 = FUN_14003c200(pauVar8,local_88,(undefined1 (*) [32])0x28);
        if ((char)uVar7 == '\0') goto LAB_14003a907;
        bVar4 = true;
      }
      else {
        local_88[0] = 0;
        local_88[1] = 0;
        local_88[2] = 0;
        local_88[3] = 0;
        local_88[4] = 0;
        local_88[5] = 0;
        local_88[6] = 0;
        local_88[7] = 0;
        local_3d4 = 0;
        BVar6 = ReadFile(hFile,local_88,0x40,&local_3d4,(LPOVERLAPPED)0x0);
        if (((BVar6 == 0) || (local_3d4 < 0x28)) || ((int)local_88[0] != 0x43506473)) {
          CloseHandle(hFile);
          goto LAB_14003a963;
        }
        SetFilePointer(hFile,0x18,(PLONG)0x0,0);
        local_3d0[0] = 0;
        BVar6 = WriteFile(hFile,param_5,0x10,local_3d0,(LPOVERLAPPED)0x0);
        CloseHandle(hFile);
        if ((BVar6 == 0) || (local_3d0[0] != 0x10)) goto LAB_14003a963;
LAB_14003a907:
        bVar4 = false;
      }
      if (bVar3) {
        if (7 < local_320) {
          if ((0xfff < local_320 * 2 + 2) &&
             (0x1f < (CONCAT62(uStack_336,local_338) -
                     *(longlong *)(CONCAT62(uStack_336,local_338) + -8)) - 8U)) goto LAB_14003afd4;
          FUN_1400aa6c0();
        }
        local_328 = 0;
        local_320 = 7;
        local_338 = 0;
      }
      if (7 < local_340) {
        if ((0xfff < local_340 * 2 + 2) &&
           (0x1f < (local_358[0] - *(longlong *)(local_358[0] - 8)) - 8)) goto LAB_14003aff0;
        FUN_1400aa6c0();
      }
      piVar5 = local_3c8;
      if (bVar4) {
        *local_3c8 = *local_3c8 + 1;
      }
      FUN_140008340(local_358,local_2f8,(undefined1 (*) [32])L"\\Sentry");
      FUN_1400da1f0((undefined1 (*) [32])&local_2d8,0,0x250);
      pWVar13 = (LPCWSTR)FUN_140008340((ulonglong *)&local_338,local_358,
                                       (undefined1 (*) [32])&DAT_1400e06c0);
      if (7 < *(ulonglong *)(pWVar13 + 0xc)) {
        pWVar13 = *(LPCWSTR *)pWVar13;
      }
      hFindFile = FindFirstFileW(pWVar13,&local_2d8);
      local_3c8 = hFindFile;
      if (7 < local_320) {
        if ((0xfff < local_320 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_336,local_338) -
                   *(longlong *)(CONCAT62(uStack_336,local_338) + -8)) - 8U)) goto LAB_14003afe9;
        FUN_1400aa6c0();
      }
      local_328 = 0;
      local_320 = 7;
      local_338 = 0;
      if (hFindFile != (int *)0xffffffffffffffff) {
        do {
          if ((((byte)local_2d8.dwFileAttributes & 0x10) != 0) &&
             ((local_2d8.cFileName[0] != L'.' ||
              ((local_2d8.cFileName[1] != L'\0' &&
               ((local_2d8.cFileName[1] != L'.' || (local_2d8.cFileName[2] != L'\0')))))))) {
            puVar14 = FUN_140008340(local_88,local_358,(undefined1 (*) [32])&DAT_1400e06bc);
            uVar15 = FUN_1400b0ed0((undefined1 (*) [32])local_2d8.cFileName);
            uVar7 = puVar14[2];
            if (puVar14[3] - uVar7 < uVar15) {
              puVar14 = FUN_1400026f0(puVar14,uVar15,(ulonglong)local_3d8,
                                      (undefined8 *)local_2d8.cFileName,uVar15);
            }
            else {
              puVar14[2] = uVar7 + uVar15;
              if (puVar14[3] < 8) {
                puVar21 = puVar14;
              }
              else {
                puVar21 = (ulonglong *)*puVar14;
              }
              FUN_1400d9b40((undefined8 *)((longlong)puVar21 + uVar7 * 2),
                            (undefined8 *)local_2d8.cFileName,uVar15 * 2);
              *(undefined2 *)((longlong)puVar21 + (uVar7 + uVar15) * 2) = 0;
              hFindFile = local_3c8;
            }
            local_3b8 = (undefined8 *******)*puVar14;
            uStack_3b0 = puVar14[1];
            local_3a8 = puVar14[2];
            uStack_3a0 = puVar14[3];
            *(undefined2 *)puVar14 = 0;
            puVar14[2] = 0;
            puVar14[3] = 7;
            if (uStack_3a0 - local_3a8 < 0xe) {
              pppppppuVar20 =
                   (undefined8 *******)
                   FUN_1400026f0(&local_3b8,0xe,(ulonglong)local_3d8,
                                 (undefined8 *)L"\\.installation",0xe);
            }
            else {
              pppppppuVar20 = &local_3b8;
              if (7 < uStack_3a0) {
                pppppppuVar20 = local_3b8;
              }
              puVar16 = (undefined8 *)((longlong)pppppppuVar20 + local_3a8 * 2);
              local_3a8 = local_3a8 + 0xe;
              FUN_1400d9b40(puVar16,(undefined8 *)L"\\.installation",0x1c);
              *(undefined2 *)((longlong)puVar16 + 0x1c) = 0;
              pppppppuVar20 = &local_3b8;
            }
            local_398 = (undefined8 ******)0x0;
            ppppppuStack_390 = (undefined8 ******)0x0;
            local_388 = (undefined8 ******)0x0;
            ppppppuStack_380 = (undefined8 ******)0x0;
            local_398 = *pppppppuVar20;
            ppppppuStack_390 = pppppppuVar20[1];
            local_388 = pppppppuVar20[2];
            ppppppuStack_380 = pppppppuVar20[3];
            *(undefined2 *)pppppppuVar20 = 0;
            pppppppuVar20[2] = (undefined8 ******)0x0;
            pppppppuVar20[3] = (undefined8 ******)0x7;
            if ((ulonglong)local_3c0[3] < 0x10) {
              puVar16 = local_3c0;
            }
            else {
              puVar16 = (undefined8 *)*local_3c0;
            }
            uVar7 = FUN_14003c200((undefined1 (*) [32])&local_398,puVar16,
                                  (undefined1 (*) [32])local_3c0[2]);
            if ((undefined8 ******)0x7 < ppppppuStack_380) {
              if ((0xfff < (longlong)ppppppuStack_380 * 2 + 2U) &&
                 (0x1f < (ulonglong)((longlong)local_398 + (-8 - (longlong)local_398[-1]))))
              goto LAB_14003afdb;
              FUN_1400aa6c0();
            }
            local_388 = (undefined8 ******)0x0;
            ppppppuStack_380 = (undefined8 ******)0x7;
            local_398 = (undefined8 ******)((ulonglong)local_398 & 0xffffffffffff0000);
            if (7 < uStack_3a0) {
              if ((0xfff < uStack_3a0 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_3b8 + (-8 - (longlong)local_3b8[-1]))))
              goto LAB_14003afe2;
              FUN_1400aa6c0();
            }
            local_3a8 = 0;
            uStack_3a0 = 7;
            local_3b8 = (undefined8 *******)((ulonglong)local_3b8 & 0xffffffffffff0000);
            if (7 < local_88[3]) {
              if ((0xfff < local_88[3] * 2 + 2) &&
                 (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8)) goto LAB_14003afe9;
              FUN_1400aa6c0();
            }
            if ((char)uVar7 != '\0') {
              *piVar5 = *piVar5 + 1;
            }
          }
          BVar6 = FindNextFileW(hFindFile,&local_2d8);
        } while (BVar6 != 0);
        FindClose(hFindFile);
      }
      if (7 < local_340) {
        if ((0xfff < local_340 * 2 + 2) &&
           (0x1f < (local_358[0] - *(longlong *)(local_358[0] - 8)) - 8)) goto LAB_14003aff0;
        FUN_1400aa6c0();
      }
      if (0xf < uStack_360) {
        if ((0xfff < uStack_360 + 1) &&
           (0x1f < (ulonglong)((longlong)local_378 + (-8 - (longlong)local_378[-1]))))
        goto LAB_14003afb9;
        FUN_1400aa6c0();
      }
      local_368 = (undefined1 (*) [32])0x0;
      uStack_360 = 0xf;
      local_378 = (undefined8 *******)((ulonglong)local_378 & 0xffffffffffffff00);
      if (7 < local_300) {
        if ((0xfff < local_300 * 2 + 2) &&
           (0x1f < (CONCAT62(local_318._2_6_,local_318[0]) -
                   *(longlong *)(CONCAT62(local_318._2_6_,local_318[0]) + -8)) - 8U))
        goto LAB_14003afac;
        FUN_1400aa6c0();
      }
      local_308 = 0;
      local_300 = 7;
      local_318[0] = 0;
      goto LAB_14003af3d;
    }
    uVar9 = uVar15 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
      uVar1 = uVar9 + 1;
      if (uVar1 == 0) {
        pppppppuVar20 = (undefined8 *******)0x0;
        local_3b8 = (undefined8 *******)0x0;
      }
      else {
        if (0xfff < uVar1) {
          uVar10 = uVar9 + 0x28;
          if (uVar10 <= uVar1) goto LAB_14003afb3;
          goto LAB_14003a571;
        }
        pppppppuVar20 = (undefined8 *******)FUN_1400aa670(uVar1);
        local_3b8 = pppppppuVar20;
      }
      goto LAB_14003a5e7;
    }
    uVar10 = 0x8000000000000027;
    uVar9 = 0x7fffffffffffffff;
LAB_14003a571:
    ppppppuVar11 = (undefined8 ******)FUN_1400aa670(uVar10);
    if (ppppppuVar11 != (undefined8 ******)0x0) {
      pppppppuVar20 = (undefined8 *******)((longlong)ppppppuVar11 + 0x27U & 0xffffffffffffffe0);
      pppppppuVar20[-1] = ppppppuVar11;
      local_3b8 = pppppppuVar20;
      goto LAB_14003a5e7;
    }
LAB_14003afb9:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar18 = auStackY_410;
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  puVar19 = puVar18 + 8;
LAB_14003afc7:
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)(puVar19 + -8) = 0x14003afcc;
  FUN_140007200();
}


