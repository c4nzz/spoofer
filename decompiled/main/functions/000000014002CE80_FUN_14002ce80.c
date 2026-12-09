// FUN_14002ce80 @ 14002ce80  size=0xbb8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14002ce80(int *param_1,byte param_2)

{
  LPCWSTR pWVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  bool bVar8;
  undefined8 ****ppppuVar9;
  bool bVar10;
  DWORD DVar11;
  BOOL BVar12;
  LPCWSTR **pppWVar13;
  LPCWSTR ***ppppWVar14;
  HANDLE hFindFile;
  undefined8 ***pppuVar15;
  undefined8 ****ppppuVar16;
  ulonglong uVar17;
  undefined8 ****ppppuVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  longlong *plVar25;
  longlong *plVar26;
  ulonglong uVar27;
  undefined8 uStackY_450;
  undefined1 auStackY_448 [8];
  undefined1 auStackY_440 [24];
  longlong *local_3c8;
  longlong *local_3c0;
  longlong local_3b8;
  longlong *local_3b0;
  undefined8 ****local_3a8;
  undefined8 ***pppuStack_3a0;
  undefined8 ***local_398;
  undefined8 ***pppuStack_390;
  LPCWSTR ***local_388;
  undefined8 uStack_380;
  ulonglong local_378;
  ulonglong local_370;
  undefined8 ****local_368;
  undefined8 uStack_360;
  ulonglong local_358;
  ulonglong uStack_350;
  undefined8 ****local_348;
  undefined8 ***pppuStack_340;
  undefined8 ***local_338;
  undefined8 ***pppuStack_330;
  undefined8 ****local_328;
  undefined8 ***pppuStack_320;
  undefined8 ***local_318;
  undefined8 ***pppuStack_310;
  undefined8 ****local_308 [2];
  longlong local_2f8;
  ulonglong local_2f0;
  undefined8 ****local_2e8;
  undefined8 uStack_2e0;
  longlong local_2d8;
  ulonglong uStack_2d0;
  LPCWSTR ***local_2c8;
  undefined8 ***pppuStack_2c0;
  undefined8 ***local_2b8;
  undefined8 ***pppuStack_2b0;
  _WIN32_FIND_DATAW local_2a8;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_448;
  bVar8 = false;
  FUN_1400303b0((longlong *)&local_3c8);
  puVar24 = auStackY_448;
  puVar19 = auStackY_448;
  puVar21 = auStackY_448;
  puVar20 = auStackY_448;
  puVar23 = auStackY_448;
  local_3b0 = local_3c0;
  plVar25 = local_3c0;
  plVar26 = local_3c8;
  bVar10 = false;
  if (local_3c8 != local_3c0) {
    do {
      bVar8 = bVar10;
      if (0x7ffffffffffffffeU - plVar26[2] < 9) {
                    /* WARNING: Subroutine does not return */
        FUN_140007200();
      }
      if ((ulonglong)plVar26[3] < 8) {
        plVar25 = plVar26;
      }
      else {
        plVar25 = (longlong *)*plVar26;
      }
      FUN_140009bc0((ulonglong *)local_308,(ulonglong)param_2,plVar26,plVar25,plVar26[2],
                    (undefined8 *)L"\\userdata",9);
      ppppuVar9 = local_308[0];
      if (0x7ffffffffffffffeU - local_2f8 < 2) goto LAB_14002da30;
      ppppuVar18 = local_308;
      if (7 < local_2f0) {
        ppppuVar18 = local_308[0];
      }
      local_388 = (LPCWSTR ***)0x0;
      uStack_380 = 0;
      local_378 = 0;
      local_370 = 0;
      uVar17 = local_2f8 + 2;
      if (7 < uVar17) {
        uVar27 = uVar17 | 7;
        puVar22 = auStackY_448;
        if (uVar27 < 0x7fffffffffffffff) {
          if (uVar27 < 10) {
            uVar27 = 10;
          }
          puVar22 = auStackY_448;
          if (uVar27 + 1 < 0x8000000000000000) {
            uVar3 = uVar27 * 2 + 2;
            if (uVar3 == 0) {
              ppppWVar14 = (LPCWSTR ***)0x0;
              local_388 = (LPCWSTR ***)0x0;
              goto LAB_14002d069;
            }
            if (uVar3 < 0x1000) {
              ppppWVar14 = (LPCWSTR ***)FUN_1400aa670(uVar3);
LAB_14002d04b:
              local_388 = ppppWVar14;
              goto LAB_14002d069;
            }
            uVar4 = uVar27 * 2 + 0x29;
            puVar22 = auStackY_448;
            if (uVar3 < uVar4) {
              pppWVar13 = (LPCWSTR **)FUN_1400aa670(uVar4);
              puVar22 = auStackY_448;
              if (pppWVar13 != (LPCWSTR **)0x0) {
                ppppWVar14 = (LPCWSTR ***)((longlong)pppWVar13 + 0x27U & 0xffffffffffffffe0);
                ppppWVar14[-1] = pppWVar13;
                goto LAB_14002d04b;
              }
LAB_14002da22:
              pcVar7 = (code *)swi(0x29);
              (*pcVar7)(5);
              puVar23 = puVar22 + 8;
LAB_14002da29:
              pcVar7 = (code *)swi(0x29);
              (*pcVar7)(5);
              puVar24 = puVar23 + 8;
LAB_14002da30:
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)(puVar24 + -8) = 0x14002da35;
              FUN_140007200();
            }
          }
        }
        goto LAB_14002d9ec;
      }
      uVar27 = 7;
      ppppWVar14 = (LPCWSTR ***)&local_388;
LAB_14002d069:
      lVar5 = local_2f8;
      local_378 = uVar17;
      local_370 = uVar27;
      FUN_1400d9b40(ppppWVar14,ppppuVar18,local_2f8 * 2);
      pWVar1 = (LPCWSTR)((longlong)ppppWVar14 + lVar5 * 2);
      pWVar1[0] = L'\\';
      pWVar1[1] = L'*';
      *(WCHAR *)((longlong)ppppWVar14 + (local_2f8 + 2) * 2) = L'\0';
      FUN_1400da1f0((undefined1 (*) [32])&local_2a8,0,0x250);
      ppppWVar14 = (LPCWSTR ***)&local_388;
      if (7 < local_370) {
        ppppWVar14 = local_388;
      }
      hFindFile = FindFirstFileW((LPCWSTR)ppppWVar14,&local_2a8);
      if (hFindFile != (HANDLE)0xffffffffffffffff) {
        do {
          if ((((byte)local_2a8.dwFileAttributes & 0x10) != 0) &&
             ((local_2a8.cFileName[0] != L'.' ||
              ((local_2a8.cFileName[1] != L'\0' &&
               ((local_2a8.cFileName[1] != L'.' || (local_2a8.cFileName[2] != L'\0')))))))) {
            ppppuVar18 = local_308;
            if (7 < local_2f0) {
              ppppuVar18 = ppppuVar9;
            }
            local_368 = (undefined8 ****)0x0;
            uStack_360 = 0;
            local_358 = 0;
            uStack_350 = 0;
            uVar17 = local_2f8 + 1;
            if (uVar17 < 8) {
              uVar27 = 7;
              ppppuVar16 = &local_368;
LAB_14002d222:
              uVar3 = local_2f8 * 2;
              local_358 = uVar17;
              uStack_350 = uVar27;
              FUN_1400d9b40(ppppuVar16,ppppuVar18,uVar3);
              *(undefined2 *)((longlong)ppppuVar16 + uVar3) = 0x5c;
              *(undefined2 *)((longlong)ppppuVar16 + local_2f8 * 2 + 2) = 0;
              uVar27 = FUN_1400b0ed0((undefined1 (*) [32])local_2a8.cFileName);
              uVar17 = local_358;
              if (uStack_350 - local_358 < uVar27) {
                ppppuVar18 = (undefined8 ****)
                             FUN_1400026f0(&local_368,uVar27,(ulonglong)param_2,
                                           (undefined8 *)local_2a8.cFileName,uVar27);
              }
              else {
                ppppuVar18 = &local_368;
                if (7 < uStack_350) {
                  ppppuVar18 = local_368;
                }
                lVar5 = local_358 * 2;
                local_358 = uVar27 + local_358;
                FUN_1400d9b40((undefined8 *)(lVar5 + (longlong)ppppuVar18),
                              (undefined8 *)local_2a8.cFileName,uVar27 * 2);
                *(undefined2 *)((longlong)ppppuVar18 + (uVar27 + uVar17) * 2) = 0;
                ppppuVar18 = &local_368;
              }
              local_3a8 = (undefined8 ****)0x0;
              pppuStack_3a0 = (undefined8 ***)0x0;
              local_398 = (undefined8 ***)0x0;
              pppuStack_390 = (undefined8 ***)0x0;
              local_3a8 = (undefined8 ****)*ppppuVar18;
              pppuStack_3a0 = ppppuVar18[1];
              pppuVar15 = ppppuVar18[2];
              pppuStack_390 = ppppuVar18[3];
              *(undefined2 *)ppppuVar18 = 0;
              ppppuVar18[2] = (undefined8 ***)0x0;
              ppppuVar18[3] = (undefined8 ***)0x7;
              if (pppuStack_390 == pppuVar15) {
                local_398 = pppuVar15;
                ppppuVar18 = (undefined8 ****)
                             FUN_1400026f0(&local_3a8,1,(ulonglong)param_2,
                                           (undefined8 *)&DAT_1400e06bc,1);
              }
              else {
                local_398 = (undefined8 ***)((longlong)pppuVar15 + 1);
                ppppuVar18 = &local_3a8;
                if ((undefined8 ***)0x7 < pppuStack_390) {
                  ppppuVar18 = local_3a8;
                }
                *(undefined4 *)((longlong)ppppuVar18 + (longlong)pppuVar15 * 2) = 0x5c;
                ppppuVar18 = &local_3a8;
              }
              local_348 = (undefined8 ****)0x0;
              pppuStack_340 = (undefined8 ***)0x0;
              local_338 = (undefined8 ***)0x0;
              pppuStack_330 = (undefined8 ***)0x0;
              local_348 = (undefined8 ****)*ppppuVar18;
              pppuStack_340 = ppppuVar18[1];
              local_338 = ppppuVar18[2];
              pppuStack_330 = ppppuVar18[3];
              *(undefined2 *)ppppuVar18 = 0;
              ppppuVar18[2] = (undefined8 ***)0x0;
              ppppuVar18[3] = (undefined8 ***)0x7;
              if ((ulonglong)((longlong)pppuStack_330 - (longlong)local_338) < 7) {
                ppppuVar18 = (undefined8 ****)
                             FUN_1400026f0(&local_348,7,(ulonglong)param_2,(undefined8 *)L"4262460",
                                           7);
              }
              else {
                ppppuVar18 = &local_348;
                if ((undefined8 ***)0x7 < pppuStack_330) {
                  ppppuVar18 = local_348;
                }
                puVar2 = (undefined8 *)((longlong)ppppuVar18 + (longlong)local_338 * 2);
                local_338 = (undefined8 ***)((longlong)local_338 + 7);
                FUN_1400d9b40(puVar2,(undefined8 *)L"4262460",0xe);
                *(undefined2 *)((longlong)puVar2 + 0xe) = 0;
                ppppuVar18 = &local_348;
              }
              local_2c8 = (LPCWSTR ***)0x0;
              pppuStack_2c0 = (undefined8 ***)0x0;
              local_2b8 = (undefined8 ***)0x0;
              pppuStack_2b0 = (undefined8 ***)0x0;
              local_2c8 = (LPCWSTR ***)*ppppuVar18;
              pppuStack_2c0 = ppppuVar18[1];
              local_2b8 = ppppuVar18[2];
              pppuStack_2b0 = ppppuVar18[3];
              *(undefined2 *)ppppuVar18 = 0;
              ppppuVar18[2] = (undefined8 ***)0x0;
              ppppuVar18[3] = (undefined8 ***)0x7;
              if (pppuStack_330 < (undefined8 ***)0x8) {
LAB_14002d49b:
                local_338 = (undefined8 ***)0x0;
                pppuStack_330 = (undefined8 ***)0x7;
                local_348 = (undefined8 ****)((ulonglong)local_348 & 0xffffffffffff0000);
                if ((undefined8 ***)0x7 < pppuStack_390) {
                  if ((0xfff < (longlong)pppuStack_390 * 2 + 2U) &&
                     (0x1f < (ulonglong)((longlong)local_3a8 + (-8 - (longlong)local_3a8[-1]))))
                  goto LAB_14002d9ff;
                  FUN_1400aa6c0();
                }
                local_398 = (undefined8 ***)0x0;
                pppuStack_390 = (undefined8 ***)0x7;
                local_3a8 = (undefined8 ****)((ulonglong)local_3a8 & 0xffffffffffff0000);
                if (uStack_350 < 8) {
LAB_14002d559:
                  local_358 = 0;
                  uStack_350 = 7;
                  local_368 = (undefined8 ****)((ulonglong)local_368 & 0xffffffffffff0000);
                  ppppWVar14 = (LPCWSTR ***)&local_2c8;
                  if ((undefined8 ***)0x7 < pppuStack_2b0) {
                    ppppWVar14 = local_2c8;
                  }
                  DVar11 = GetFileAttributesW((LPCWSTR)ppppWVar14);
                  if (DVar11 != 0xffffffff) {
                    local_2e8 = (undefined8 ****)0x0;
                    uStack_2e0 = 0;
                    local_2d8 = 0;
                    uStack_2d0 = 0;
                    FUN_140001c50(&local_2e8,(undefined8 *)L"Steam cloud cache (",0x13);
                    uVar17 = FUN_1400b0ed0((undefined1 (*) [32])local_2a8.cFileName);
                    lVar5 = local_2d8;
                    if (uStack_2d0 - local_2d8 < uVar17) {
                      ppppuVar18 = (undefined8 ****)
                                   FUN_1400026f0(&local_2e8,uVar17,(ulonglong)param_2,
                                                 (undefined8 *)local_2a8.cFileName,uVar17);
                    }
                    else {
                      ppppuVar18 = &local_2e8;
                      if (7 < uStack_2d0) {
                        ppppuVar18 = local_2e8;
                      }
                      lVar6 = local_2d8 * 2;
                      local_2d8 = uVar17 + local_2d8;
                      FUN_1400d9b40((undefined8 *)(lVar6 + (longlong)ppppuVar18),
                                    (undefined8 *)local_2a8.cFileName,uVar17 * 2);
                      *(undefined2 *)((longlong)ppppuVar18 + (uVar17 + lVar5) * 2) = 0;
                      ppppuVar18 = &local_2e8;
                    }
                    local_328 = (undefined8 ****)0x0;
                    pppuStack_320 = (undefined8 ***)0x0;
                    local_318 = (undefined8 ***)0x0;
                    pppuStack_310 = (undefined8 ***)0x0;
                    local_328 = (undefined8 ****)*ppppuVar18;
                    pppuStack_320 = ppppuVar18[1];
                    pppuVar15 = ppppuVar18[2];
                    pppuStack_310 = ppppuVar18[3];
                    *(undefined2 *)ppppuVar18 = 0;
                    ppppuVar18[2] = (undefined8 ***)0x0;
                    ppppuVar18[3] = (undefined8 ***)0x7;
                    if (pppuStack_310 == pppuVar15) {
                      local_318 = pppuVar15;
                      ppppuVar18 = (undefined8 ****)
                                   FUN_1400026f0(&local_328,1,(ulonglong)param_2,
                                                 (undefined8 *)&DAT_1400e4188,1);
                    }
                    else {
                      local_318 = (undefined8 ***)((longlong)pppuVar15 + 1);
                      ppppuVar18 = &local_328;
                      if ((undefined8 ***)0x7 < pppuStack_310) {
                        ppppuVar18 = local_328;
                      }
                      *(undefined4 *)((longlong)ppppuVar18 + (longlong)pppuVar15 * 2) = 0x29;
                      ppppuVar18 = &local_328;
                    }
                    local_3a8 = (undefined8 ****)*ppppuVar18;
                    pppuStack_3a0 = ppppuVar18[1];
                    local_398 = ppppuVar18[2];
                    pppuStack_390 = ppppuVar18[3];
                    *(undefined2 *)ppppuVar18 = 0;
                    ppppuVar18[2] = (undefined8 ***)0x0;
                    ppppuVar18[3] = (undefined8 ***)0x7;
                    FUN_14002e810(param_1,(LPCWSTR)&local_2c8,&local_3a8,param_2);
                    if ((undefined8 ***)0x7 < pppuStack_390) {
                      if ((0xfff < (longlong)pppuStack_390 * 2 + 2U) &&
                         (0x1f < (ulonglong)((longlong)local_3a8 + (-8 - (longlong)local_3a8[-1]))))
                      goto LAB_14002da06;
                      FUN_1400aa6c0();
                    }
                    if ((undefined8 ***)0x7 < pppuStack_310) {
                      if ((0xfff < (longlong)pppuStack_310 * 2 + 2U) &&
                         (0x1f < (ulonglong)((longlong)local_328 + (-8 - (longlong)local_328[-1]))))
                      goto LAB_14002da0d;
                      FUN_1400aa6c0();
                    }
                    local_318 = (undefined8 ***)0x0;
                    pppuStack_310 = (undefined8 ***)0x7;
                    local_328 = (undefined8 ****)((ulonglong)local_328 & 0xffffffffffff0000);
                    if (7 < uStack_2d0) {
                      if ((0xfff < uStack_2d0 * 2 + 2) &&
                         (puVar22 = auStackY_448,
                         0x1f < (ulonglong)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1]))))
                      goto LAB_14002da14;
                      FUN_1400aa6c0();
                    }
                    bVar8 = true;
                  }
                  if ((undefined8 ***)0x7 < pppuStack_2b0) {
                    if ((0xfff < (longlong)pppuStack_2b0 * 2 + 2U) &&
                       (puVar22 = auStackY_448,
                       0x1f < (ulonglong)((longlong)local_2c8 + (-8 - (longlong)local_2c8[-1]))))
                    goto LAB_14002da1b;
                    FUN_1400aa6c0();
                  }
                  goto LAB_14002d86b;
                }
                if ((uStack_350 * 2 + 2 < 0x1000) ||
                   (puVar22 = auStackY_448,
                   (ulonglong)((longlong)local_368 + (-8 - (longlong)local_368[-1])) < 0x20)) {
                  FUN_1400aa6c0();
                  goto LAB_14002d559;
                }
              }
              else {
                if (((longlong)pppuStack_330 * 2 + 2U < 0x1000) ||
                   ((ulonglong)((longlong)local_348 + (-8 - (longlong)local_348[-1])) < 0x20)) {
                  FUN_1400aa6c0();
                  goto LAB_14002d49b;
                }
                pcVar7 = (code *)swi(0x29);
                (*pcVar7)(5);
                puVar19 = auStackY_440;
LAB_14002d9ff:
                pcVar7 = (code *)swi(0x29);
                (*pcVar7)(5);
                puVar20 = puVar19 + 8;
LAB_14002da06:
                pcVar7 = (code *)swi(0x29);
                (*pcVar7)(5);
                puVar21 = puVar20 + 8;
LAB_14002da0d:
                pcVar7 = (code *)swi(0x29);
                (*pcVar7)(5);
                puVar22 = puVar21 + 8;
              }
LAB_14002da14:
              pcVar7 = (code *)swi(0x29);
              (*pcVar7)(5);
              puVar22 = puVar22 + 8;
            }
            else {
              uVar27 = uVar17 | 7;
              if (0x7ffffffffffffffe < uVar27) {
LAB_14002d9f2:
                    /* WARNING: Subroutine does not return */
                FUN_1400070a0();
              }
              if (uVar27 < 10) {
                uVar27 = 10;
              }
              if (0x7fffffffffffffff < uVar27 + 1) goto LAB_14002d9f2;
              uVar3 = uVar27 * 2 + 2;
              if (uVar3 == 0) {
                ppppuVar16 = (undefined8 ****)0x0;
                local_368 = (undefined8 ****)0x0;
                goto LAB_14002d222;
              }
              if (uVar3 < 0x1000) {
                ppppuVar16 = (undefined8 ****)FUN_1400aa670(uVar3);
LAB_14002d204:
                local_368 = ppppuVar16;
                goto LAB_14002d222;
              }
              uVar4 = uVar27 * 2 + 0x29;
              if (uVar4 <= uVar3) goto LAB_14002d9f2;
              pppuVar15 = (undefined8 ***)FUN_1400aa670(uVar4);
              puVar22 = auStackY_448;
              if (pppuVar15 != (undefined8 ***)0x0) {
                ppppuVar16 = (undefined8 ****)((longlong)pppuVar15 + 0x27U & 0xffffffffffffffe0);
                ppppuVar16[-1] = pppuVar15;
                goto LAB_14002d204;
              }
            }
LAB_14002da1b:
            pcVar7 = (code *)swi(0x29);
            (*pcVar7)(5);
            puVar22 = puVar22 + 8;
            goto LAB_14002da22;
          }
LAB_14002d86b:
          BVar12 = FindNextFileW(hFindFile,&local_2a8);
        } while (BVar12 != 0);
        FindClose(hFindFile);
      }
      if (7 < local_370) {
        if ((0xfff < local_370 * 2 + 2) &&
           (puVar22 = auStackY_448,
           0x1f < (ulonglong)((longlong)local_388 + (-8 - (longlong)local_388[-1]))))
        goto LAB_14002da22;
        FUN_1400aa6c0();
      }
      local_378 = 0;
      local_370 = 7;
      local_388 = (LPCWSTR ***)((ulonglong)local_388 & 0xffffffffffff0000);
      if (7 < local_2f0) {
        if ((0xfff < local_2f0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)ppppuVar9 + (-8 - (longlong)ppppuVar9[-1]))))
        goto LAB_14002da29;
        FUN_1400aa6c0();
      }
      plVar26 = plVar26 + 4;
      bVar10 = bVar8;
    } while (plVar26 != local_3b0);
    plVar25 = local_3c0;
  }
  if (local_3c8 != (longlong *)0x0) {
    plVar26 = local_3c8;
    if (local_3c8 != plVar25) {
      do {
        FUN_140003200(plVar26);
        plVar26 = plVar26 + 4;
      } while (plVar26 != plVar25);
    }
    if ((0xfff < (local_3b8 - (longlong)local_3c8 & 0xffffffffffffffe0U)) &&
       (0x1f < (ulonglong)((longlong)local_3c8 + (-8 - local_3c8[-1])))) {
      pcVar7 = (code *)swi(0x29);
      (*pcVar7)(5);
      puVar22 = auStackY_440;
LAB_14002d9ec:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)(puVar22 + -8) = 0x14002d9f1;
      FUN_1400070a0();
    }
    FUN_1400aa6c0();
  }
  if (!bVar8) {
    param_1[1] = param_1[1] + 1;
  }
  return;
}


