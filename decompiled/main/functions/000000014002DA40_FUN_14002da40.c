// FUN_14002da40 @ 14002da40  size=0x77f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_14002da40(int *param_1,LPCWSTR param_2,byte param_3,undefined1 (*param_4) [32])

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  DWORD DVar5;
  BOOL BVar6;
  HANDLE hFindFile;
  ulonglong uVar7;
  undefined8 *puVar8;
  wchar_t ******ppppppwVar9;
  uint uVar10;
  LPCWSTR pWVar11;
  LPCWSTR ******pppppppWVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined2 *puVar15;
  ulonglong uVar16;
  wchar_t *******pppppppwVar17;
  bool bVar18;
  undefined1 auStackY_3a8 [8];
  undefined1 auStackY_3a0 [24];
  int local_364;
  LPCWSTR ******local_340;
  undefined8 uStack_338;
  longlong local_330;
  ulonglong uStack_328;
  ulonglong local_320 [2];
  longlong local_310;
  ulonglong uStack_308;
  wchar_t *******local_300;
  undefined8 uStack_2f8;
  ulonglong local_2f0;
  ulonglong uStack_2e8;
  undefined2 local_2e0;
  undefined6 uStack_2de;
  undefined8 local_2d0;
  ulonglong local_2c8;
  LPCWSTR ******local_2c0 [3];
  ulonglong local_2a8;
  _WIN32_FIND_DATAW local_298;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_3a8;
  if (*(longlong *)(param_2 + 8) == 0) {
LAB_14002e163:
    param_1[1] = param_1[1] + 1;
    return;
  }
  pWVar11 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    pWVar11 = *(LPCWSTR *)param_2;
  }
  DVar5 = GetFileAttributesW(pWVar11);
  puVar13 = auStackY_3a8;
  if (DVar5 == 0xffffffff) goto LAB_14002e163;
  lVar3 = *(longlong *)(param_2 + 8);
  if (param_4 == (undefined1 (*) [32])0x0) {
    if (-lVar3 + 0x7ffffffffffffffeU < 2) {
                    /* WARNING: Subroutine does not return */
      FUN_140007200();
    }
    if (*(ulonglong *)(param_2 + 0xc) < 8) {
      pWVar11 = param_2;
    }
    else {
      pWVar11 = *(LPCWSTR *)param_2;
    }
    FUN_140009bc0((ulonglong *)local_2c0,(ulonglong)param_3,param_2,(undefined8 *)pWVar11,lVar3,
                  (undefined8 *)&DAT_1400e06c0,2);
    bVar18 = false;
  }
  else {
    if (-lVar3 == -0x7ffffffffffffffe) goto LAB_14002e19d;
    if (*(ulonglong *)(param_2 + 0xc) < 8) {
      pWVar11 = param_2;
    }
    else {
      pWVar11 = *(LPCWSTR *)param_2;
    }
    FUN_140009bc0((ulonglong *)&local_2e0,(ulonglong)param_3,param_2,(undefined8 *)pWVar11,lVar3,
                  (undefined8 *)&DAT_1400e06bc,1);
    bVar18 = true;
    FUN_140008270(local_2c0,(undefined8 *)&local_2e0,param_4);
  }
  if (bVar18) {
    if (7 < local_2c8) {
      if ((0xfff < local_2c8 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_2de,local_2e0) -
                 *(longlong *)(CONCAT62(uStack_2de,local_2e0) + -8)) - 8U)) {
LAB_14002e1bc:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      FUN_1400aa6c0();
    }
    local_2d0 = 0;
    local_2c8 = 7;
    local_2e0 = 0;
  }
  FUN_1400da1f0((undefined1 (*) [32])&local_298,0,0x250);
  pppppppWVar12 = (LPCWSTR ******)local_2c0;
  if (7 < local_2a8) {
    pppppppWVar12 = local_2c0[0];
  }
  hFindFile = FindFirstFileW((LPCWSTR)pppppppWVar12,&local_298);
  puVar14 = auStackY_3a8;
  if (hFindFile == (HANDLE)0xffffffffffffffff) {
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_364 = 0;
    do {
      if (((local_298.cFileName[0] != L'.') ||
          ((local_298.cFileName[1] != L'\0' &&
           ((local_298.cFileName[1] != L'.' || (local_298.cFileName[2] != L'\0')))))) &&
         ((local_298.dwFileAttributes & 0x400) == 0)) {
        local_364 = local_364 + 1;
        if (20000 < local_364) break;
        if (*(longlong *)(param_2 + 8) == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_140007200();
        }
        if (*(ulonglong *)(param_2 + 0xc) < 8) {
          pWVar11 = param_2;
        }
        else {
          pWVar11 = *(LPCWSTR *)param_2;
        }
        FUN_140009bc0(local_320,(ulonglong)param_3,param_2,(undefined8 *)pWVar11,
                      *(longlong *)(param_2 + 8),(undefined8 *)&DAT_1400e06bc,1);
        uVar7 = FUN_1400b0ed0((undefined1 (*) [32])local_298.cFileName);
        if (uStack_308 - local_310 < uVar7) {
          puVar8 = FUN_1400026f0(local_320,uVar7,(ulonglong)param_3,
                                 (undefined8 *)local_298.cFileName,uVar7);
        }
        else {
          lVar3 = local_310 + uVar7;
          puVar15 = (undefined2 *)local_320;
          if (7 < uStack_308) {
            puVar15 = (undefined2 *)CONCAT62(local_320[0]._2_6_,(undefined2)local_320[0]);
          }
          puVar8 = (undefined8 *)(puVar15 + local_310);
          local_310 = lVar3;
          FUN_1400d9b40(puVar8,(undefined8 *)local_298.cFileName,uVar7 * 2);
          puVar15[lVar3] = 0;
          puVar8 = local_320;
        }
        pppppppwVar17 = (wchar_t *******)0x0;
        local_340 = (LPCWSTR ******)*puVar8;
        uStack_338 = puVar8[1];
        local_330 = puVar8[2];
        uStack_328 = puVar8[3];
        *(undefined2 *)puVar8 = 0;
        puVar8[2] = 0;
        puVar8[3] = 7;
        if (7 < uStack_308) {
          if ((uStack_308 * 2 + 2 < 0x1000) ||
             ((CONCAT62(local_320[0]._2_6_,(undefined2)local_320[0]) -
              *(longlong *)(CONCAT62(local_320[0]._2_6_,(undefined2)local_320[0]) + -8)) - 8U < 0x20
             )) {
            FUN_1400aa6c0();
            goto LAB_14002ddda;
          }
LAB_14002e1af:
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar14 = auStackY_3a0;
LAB_14002e1b6:
                    /* WARNING: Subroutine does not return */
          *(undefined8 *)(puVar14 + -8) = 0x14002e1bb;
          FUN_140007200();
        }
LAB_14002ddda:
        lVar3 = local_330;
        local_310 = 0;
        uStack_308 = 7;
        local_320[0]._0_2_ = 0;
        if (param_3 == 0) {
          if ((local_298.dwFileAttributes & 0x10) == 0) {
            pppppppWVar12 = (LPCWSTR ******)&local_340;
            if (7 < uStack_328) {
              pppppppWVar12 = local_340;
            }
            SetFileAttributesW((LPCWSTR)pppppppWVar12,0x80);
            pppppppWVar12 = (LPCWSTR ******)&local_340;
            if (7 < uStack_328) {
              pppppppWVar12 = local_340;
            }
            BVar6 = DeleteFileW((LPCWSTR)pppppppWVar12);
            if (BVar6 == 0) {
              pppppppWVar12 = (LPCWSTR ******)&local_340;
              if (7 < uStack_328) {
                pppppppWVar12 = local_340;
              }
              BVar6 = MoveFileExW((LPCWSTR)pppppppWVar12,(LPCWSTR)0x0,4);
              uVar10 = (uint)(BVar6 != 0);
            }
            else {
              uVar10 = 1;
            }
          }
          else {
            uVar7 = FUN_14002b530((LPCWSTR)&local_340,0);
            uVar10 = (uint)uVar7 & 0xff;
          }
          if (uVar10 == 0) {
            param_1[2] = param_1[2] + 1;
          }
          else {
            *param_1 = *param_1 + 1;
          }
          if (7 < uStack_328) {
            if (uStack_328 * 2 + 2 < 0x1000) {
              FUN_1400aa6c0();
            }
            else {
              if (0x1f < (ulonglong)((longlong)local_340 + (-8 - (longlong)local_340[-1])))
              goto LAB_14002e1bc;
              FUN_1400aa6c0();
            }
          }
        }
        else {
          if (0x7ffffffffffffffeU - local_330 < 0xe) goto LAB_14002e1b6;
          pppppppWVar12 = (LPCWSTR ******)&local_340;
          if (7 < uStack_328) {
            pppppppWVar12 = local_340;
          }
          local_300 = (wchar_t *******)0x0;
          uStack_2f8 = 0;
          local_2f0 = 0;
          uStack_2e8 = 0;
          uVar7 = local_330 + 0xe;
          if (uVar7 < 8) {
            uVar16 = 7;
            pppppppwVar17 = (wchar_t *******)&local_300;
          }
          else {
            uVar16 = uVar7 | 7;
            if (0x7ffffffffffffffe < uVar16) {
LAB_14002e1a9:
                    /* WARNING: Subroutine does not return */
              FUN_1400070a0();
            }
            if (uVar16 < 10) {
              uVar16 = 10;
            }
            if (0x7fffffffffffffff < uVar16 + 1) goto LAB_14002e1a9;
            uVar1 = uVar16 * 2 + 2;
            if (uVar1 != 0) {
              if (0xfff < uVar1) {
                uVar2 = uVar16 * 2 + 0x29;
                if (uVar2 <= uVar1) goto LAB_14002e1a9;
                ppppppwVar9 = (wchar_t ******)FUN_1400aa670(uVar2);
                if (ppppppwVar9 == (wchar_t ******)0x0) goto LAB_14002e1af;
                pppppppwVar17 =
                     (wchar_t *******)((longlong)ppppppwVar9 + 0x27U & 0xffffffffffffffe0);
                pppppppwVar17[-1] = ppppppwVar9;
                local_300 = pppppppwVar17;
                goto LAB_14002ded8;
              }
              pppppppwVar17 = (wchar_t *******)FUN_1400aa670(uVar1);
            }
            local_300 = pppppppwVar17;
          }
LAB_14002ded8:
          local_2f0 = uVar7;
          uStack_2e8 = uVar16;
          *pppppppwVar17 = (wchar_t ******)0x5900520044005b;
          pppppppwVar17[1] = (wchar_t ******)0x6500740020005d;
          builtin_wcsncpy((wchar_t *)((longlong)pppppppwVar17 + 0xc),L"temp",4);
          builtin_wcsncpy((wchar_t *)((longlong)pppppppwVar17 + 0x14),L" -> ",4);
          FUN_1400d9b40((undefined8 *)((longlong)pppppppwVar17 + 0x1c),pppppppWVar12,lVar3 * 2);
          *(wchar_t *)((longlong)pppppppwVar17 + uVar7 * 2) = L'\0';
          puVar8 = *(undefined8 **)(param_1 + 6);
          if (puVar8 == *(undefined8 **)(param_1 + 8)) {
            FUN_14002a450((longlong *)(param_1 + 4),puVar8,&local_300);
            uVar7 = uStack_2e8;
          }
          else {
            *puVar8 = local_300;
            puVar8[1] = uStack_2f8;
            puVar8[2] = local_2f0;
            puVar8[3] = uStack_2e8;
            local_300 = (wchar_t *******)((ulonglong)local_300 & 0xffffffffffff0000);
            *(longlong *)(param_1 + 6) = *(longlong *)(param_1 + 6) + 0x20;
            uVar7 = 7;
          }
          if (7 < uVar7) {
            if ((0xfff < uVar7 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_300 + (-8 - (longlong)local_300[-1]))))
            goto LAB_14002e1af;
            FUN_1400aa6c0();
          }
          *param_1 = *param_1 + 1;
          if (7 < uStack_328) {
            if (uStack_328 * 2 + 2 < 0x1000) {
              FUN_1400aa6c0();
            }
            else {
              if (0x1f < (ulonglong)((longlong)local_340 + (-8 - (longlong)local_340[-1])))
              goto LAB_14002e1bc;
              FUN_1400aa6c0();
            }
          }
        }
      }
      BVar6 = FindNextFileW(hFindFile,&local_298);
    } while (BVar6 != 0);
    FindClose(hFindFile);
  }
  if (local_2a8 < 8) {
    return;
  }
  if ((local_2a8 * 2 + 2 < 0x1000) ||
     ((ulonglong)((longlong)local_2c0[0] + (-8 - (longlong)local_2c0[0][-1])) < 0x20)) {
    FUN_1400aa6c0();
    return;
  }
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  puVar13 = auStackY_3a0;
LAB_14002e19d:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar13 + -8) = &UNK_14002e1a2;
  FUN_140007200();
}


