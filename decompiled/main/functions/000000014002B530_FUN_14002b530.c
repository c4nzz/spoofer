// FUN_14002b530 @ 14002b530  size=0x5bb

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14002b530(LPCWSTR param_1,int param_2)

{
  longlong lVar1;
  undefined8 ***pppuVar2;
  longlong lVar3;
  code *pcVar4;
  BOOL BVar5;
  HANDLE hFindFile;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  LPCWSTR ***ppppWVar8;
  LPCWSTR pWVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStackY_368 [8];
  undefined1 auStackY_360 [24];
  byte local_328;
  LPCWSTR ***local_318;
  undefined8 ***pppuStack_310;
  undefined8 ***local_308;
  undefined8 ***pppuStack_300;
  LPCWSTR ***local_2f8;
  LPCWSTR **pppWStack_2f0;
  LPCWSTR **local_2e8;
  LPCWSTR **pppWStack_2e0;
  undefined8 ****local_2d8 [2];
  longlong local_2c8;
  ulonglong uStack_2c0;
  LPCWSTR ***local_2b8 [3];
  ulonglong local_2a0;
  _WIN32_FIND_DATAW local_298;
  ulonglong local_48;
  
  puVar10 = auStackY_368;
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_368;
  if (param_2 < 0x19) {
    if (0x7ffffffffffffffeU - *(longlong *)(param_1 + 8) < 2) {
LAB_14002bacc:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)(puVar10 + -8) = 0x14002bad1;
      FUN_140007200();
    }
    pWVar9 = param_1;
    if (7 < *(ulonglong *)(param_1 + 0xc)) {
      pWVar9 = *(LPCWSTR *)param_1;
    }
    FUN_140009bc0((ulonglong *)local_2b8,(ulonglong)local_328,param_1,(undefined8 *)pWVar9,
                  *(longlong *)(param_1 + 8),(undefined8 *)&DAT_1400e06c0,2);
    FUN_1400da1f0((undefined1 (*) [32])&local_298,0,0x250);
    ppppWVar8 = (LPCWSTR ***)local_2b8;
    if (7 < local_2a0) {
      ppppWVar8 = local_2b8[0];
    }
    hFindFile = FindFirstFileW((LPCWSTR)ppppWVar8,&local_298);
    puVar11 = auStackY_368;
    if (hFindFile != (HANDLE)0xffffffffffffffff) {
      do {
        if ((local_298.cFileName[0] != L'.') ||
           ((local_298.cFileName[1] != L'\0' &&
            ((local_298.cFileName[1] != L'.' || (local_298.cFileName[2] != L'\0')))))) {
          lVar3 = *(longlong *)(param_1 + 8);
          if ((local_298.dwFileAttributes & 0x400) == 0) {
            if (lVar3 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
              FUN_140007200();
            }
            if (*(ulonglong *)(param_1 + 0xc) < 8) {
              pWVar9 = param_1;
            }
            else {
              pWVar9 = *(LPCWSTR *)param_1;
            }
            FUN_140009bc0((ulonglong *)&local_318,(ulonglong)local_328,param_1,(undefined8 *)pWVar9,
                          lVar3,(undefined8 *)&DAT_1400e06bc,1);
            uVar6 = FUN_1400b0ed0((undefined1 (*) [32])local_298.cFileName);
            if ((ulonglong)((longlong)pppuStack_300 - (longlong)local_308) < uVar6) {
              ppppWVar8 = (LPCWSTR ***)
                          FUN_1400026f0(&local_318,uVar6,(ulonglong)local_328,
                                        (undefined8 *)local_298.cFileName,uVar6);
            }
            else {
              pppuVar2 = (undefined8 ***)(uVar6 + (longlong)local_308);
              ppppWVar8 = (LPCWSTR ***)&local_318;
              if ((undefined8 ***)0x7 < pppuStack_300) {
                ppppWVar8 = local_318;
              }
              lVar3 = (longlong)local_308 * 2;
              local_308 = pppuVar2;
              FUN_1400d9b40((undefined8 *)((longlong)ppppWVar8 + lVar3),
                            (undefined8 *)local_298.cFileName,uVar6 * 2);
              *(WCHAR *)((longlong)ppppWVar8 + (longlong)pppuVar2 * 2) = L'\0';
              ppppWVar8 = (LPCWSTR ***)&local_318;
            }
            local_2f8 = (LPCWSTR ***)0x0;
            pppWStack_2f0 = (LPCWSTR **)0x0;
            local_2e8 = (LPCWSTR **)0x0;
            pppWStack_2e0 = (LPCWSTR **)0x0;
            local_2f8 = (LPCWSTR ***)*ppppWVar8;
            pppWStack_2f0 = ppppWVar8[1];
            local_2e8 = ppppWVar8[2];
            pppWStack_2e0 = ppppWVar8[3];
            *(undefined2 *)ppppWVar8 = 0;
            ppppWVar8[2] = (LPCWSTR **)0x0;
            ppppWVar8[3] = (LPCWSTR **)0x7;
            if ((undefined8 ***)0x7 < pppuStack_300) {
              if ((0xfff < (longlong)pppuStack_300 * 2 + 2U) &&
                 (0x1f < (ulonglong)((longlong)local_318 + (-8 - (longlong)local_318[-1])))) {
                pcVar4 = (code *)swi(0x29);
                (*pcVar4)(5);
                goto LAB_14002bae6;
              }
              FUN_1400aa6c0();
            }
            local_308 = (undefined8 ***)0x0;
            pppuStack_300 = (undefined8 ***)0x7;
            local_318 = (LPCWSTR ***)((ulonglong)local_318 & 0xffffffffffff0000);
            if ((local_298.dwFileAttributes & 0x10) == 0) {
              ppppWVar8 = (LPCWSTR ***)&local_2f8;
              if ((LPCWSTR **)0x7 < pppWStack_2e0) {
                ppppWVar8 = local_2f8;
              }
              SetFileAttributesW((LPCWSTR)ppppWVar8,0x80);
              ppppWVar8 = (LPCWSTR ***)&local_2f8;
              if ((LPCWSTR **)0x7 < pppWStack_2e0) {
                ppppWVar8 = local_2f8;
              }
              DeleteFileW((LPCWSTR)ppppWVar8);
            }
            else {
              FUN_14002b530((LPCWSTR)&local_2f8,param_2 + 1);
            }
            if ((LPCWSTR **)0x7 < pppWStack_2e0) {
              if (0xfff < (longlong)pppWStack_2e0 * 2 + 2U) {
                uVar6 = (longlong)local_2f8 + (-8 - (longlong)local_2f8[-1]);
                goto joined_r0x00014002b9dd;
              }
              goto LAB_14002b9f0;
            }
          }
          else {
            if (lVar3 == 0x7ffffffffffffffe) {
LAB_14002bad9:
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)(puVar11 + -8) = 0x14002bade;
              FUN_140007200();
            }
            if (*(ulonglong *)(param_1 + 0xc) < 8) {
              pWVar9 = param_1;
            }
            else {
              pWVar9 = *(LPCWSTR *)param_1;
            }
            FUN_140009bc0((ulonglong *)local_2d8,(ulonglong)local_328,param_1,(undefined8 *)pWVar9,
                          lVar3,(undefined8 *)&DAT_1400e06bc,1);
            uVar6 = FUN_1400b0ed0((undefined1 (*) [32])local_298.cFileName);
            if (uStack_2c0 - local_2c8 < uVar6) {
              ppppuVar7 = (undefined8 ****)
                          FUN_1400026f0(local_2d8,uVar6,(ulonglong)local_328,
                                        (undefined8 *)local_298.cFileName,uVar6);
            }
            else {
              lVar3 = uVar6 + local_2c8;
              ppppuVar7 = local_2d8;
              if (7 < uStack_2c0) {
                ppppuVar7 = local_2d8[0];
              }
              lVar1 = local_2c8 * 2;
              local_2c8 = lVar3;
              FUN_1400d9b40((undefined8 *)((longlong)ppppuVar7 + lVar1),
                            (undefined8 *)local_298.cFileName,uVar6 * 2);
              *(undefined2 *)((longlong)ppppuVar7 + lVar3 * 2) = 0;
              ppppuVar7 = local_2d8;
            }
            local_318 = (LPCWSTR ***)0x0;
            pppuStack_310 = (undefined8 ***)0x0;
            local_308 = (undefined8 ***)0x0;
            pppuStack_300 = (undefined8 ***)0x0;
            local_318 = (LPCWSTR ***)*ppppuVar7;
            pppuStack_310 = ppppuVar7[1];
            local_308 = ppppuVar7[2];
            pppuStack_300 = ppppuVar7[3];
            *(undefined2 *)ppppuVar7 = 0;
            ppppuVar7[2] = (undefined8 ***)0x0;
            ppppuVar7[3] = (undefined8 ***)0x7;
            ppppWVar8 = (LPCWSTR ***)&local_318;
            if ((undefined8 ***)0x7 < pppuStack_300) {
              ppppWVar8 = local_318;
            }
            RemoveDirectoryW((LPCWSTR)ppppWVar8);
            if ((undefined8 ***)0x7 < pppuStack_300) {
              if ((0xfff < (longlong)pppuStack_300 * 2 + 2U) &&
                 (0x1f < (ulonglong)((longlong)local_318 + (-8 - (longlong)local_318[-1])))) {
                pcVar4 = (code *)swi(0x29);
                (*pcVar4)(5);
                puVar11 = auStackY_360;
                goto LAB_14002bad9;
              }
              FUN_1400aa6c0();
            }
            local_308 = (undefined8 ***)0x0;
            pppuStack_300 = (undefined8 ***)0x7;
            local_318 = (LPCWSTR ***)((ulonglong)local_318 & 0xffffffffffff0000);
            if (7 < uStack_2c0) {
              if (0xfff < uStack_2c0 * 2 + 2) {
                uVar6 = (longlong)local_2d8[0] + (-8 - (longlong)local_2d8[0][-1]);
joined_r0x00014002b9dd:
                if (0x1f < uVar6) {
LAB_14002bae6:
                  pcVar4 = (code *)swi(0x29);
                  (*pcVar4)(5);
                  pcVar4 = (code *)swi(3);
                  uVar6 = (*pcVar4)();
                  return uVar6;
                }
              }
LAB_14002b9f0:
              FUN_1400aa6c0();
            }
          }
        }
        BVar5 = FindNextFileW(hFindFile,&local_298);
      } while (BVar5 != 0);
      FindClose(hFindFile);
    }
    pWVar9 = param_1;
    if (7 < *(ulonglong *)(param_1 + 0xc)) {
      pWVar9 = *(LPCWSTR *)param_1;
    }
    SetFileAttributesW(pWVar9,0x80);
    if (7 < *(ulonglong *)(param_1 + 0xc)) {
      param_1 = *(LPCWSTR *)param_1;
    }
    BVar5 = RemoveDirectoryW(param_1);
    if (7 < local_2a0) {
      if ((0xfff < local_2a0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_2b8[0] + (-8 - (longlong)local_2b8[0][-1])))) {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar10 = auStackY_360;
        goto LAB_14002bacc;
      }
      FUN_1400aa6c0();
    }
    local_48 = (ulonglong)(BVar5 != 0);
  }
  else {
    local_48 = local_48 & 0xffffffffffffff00;
  }
  return local_48;
}


