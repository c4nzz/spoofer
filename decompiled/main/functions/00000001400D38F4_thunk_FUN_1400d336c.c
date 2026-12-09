// thunk_FUN_1400d336c @ 1400d38f4  size=0x5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong thunk_FUN_1400d336c(undefined8 *param_1,undefined8 *param_2)

{
  LPCWSTR lpFileName;
  byte bVar1;
  BOOL BVar2;
  int iVar3;
  __acrt_ptd *p_Var4;
  ushort *puVar5;
  LPCWSTR pWVar6;
  ulonglong uVar7;
  HANDLE hFindFile;
  ulonglong uVar8;
  LPVOID pvVar9;
  ushort uVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong *plVar14;
  short *psVar15;
  longlong *plVar16;
  undefined1 auStackY_2f8 [32];
  longlong *plStack_2c8;
  longlong *plStack_2c0;
  undefined8 uStack_2b8;
  short *psStack_2b0;
  undefined8 *puStack_2a8;
  _WIN32_FIND_DATAW _Stack_298;
  longlong lStack_48;
  ulonglong uStack_40;
  
  uStack_40 = DAT_14013bd80 ^ (ulonglong)auStackY_2f8;
  puStack_2a8 = param_2;
  if (param_2 == (undefined8 *)0x0) {
    p_Var4 = FUN_1400c3a40();
    *(undefined4 *)p_Var4 = 0x16;
    FUN_1400c5e84();
    uVar8 = 0x16;
  }
  else {
    *param_2 = 0;
    puVar5 = (ushort *)*param_1;
    plStack_2c8 = (longlong *)0x0;
    plStack_2c0 = (longlong *)0x0;
    plVar12 = (longlong *)0x0;
    plVar14 = (longlong *)0x0;
    uStack_2b8 = 0;
    while (uVar8 = 0, puVar5 != (ushort *)0x0) {
      lStack_48 = CONCAT26(lStack_48._6_2_,0x3f002a);
      pWVar6 = (LPCWSTR)FUN_1400d00f0(puVar5,(ushort *)&lStack_48);
      lpFileName = (LPCWSTR)*param_1;
      if (pWVar6 == (LPCWSTR)0x0) {
        uVar7 = FUN_1400d376c((longlong)lpFileName,0,0,(longlong *)&plStack_2c8);
        plVar14 = plStack_2c8;
        uVar8 = uVar7 & 0xffffffff;
        if ((int)uVar7 != 0) {
          plVar12 = plStack_2c8;
          if (plStack_2c8 != plStack_2c0) {
            do {
              FUN_1400c5f70((LPVOID)*plVar12);
              plVar12 = plVar12 + 1;
            } while (plVar12 != plStack_2c0);
          }
          goto LAB_1400d367a;
        }
        plVar12 = plStack_2c0;
      }
      else {
        while ((pWVar6 != lpFileName &&
               ((0x2d < (ushort)(*pWVar6 + L'￑') ||
                ((0x200000000801U >> ((ulonglong)(ushort)(*pWVar6 + L'￑') & 0x3f) & 1) == 0))))) {
          pWVar6 = pWVar6 + -1;
        }
        if ((*pWVar6 != L':') || (pWVar6 == lpFileName + 1)) {
          uVar10 = *pWVar6 + L'￑';
          if ((0x2d < uVar10) ||
             (bVar1 = 1, (0x200000000801U >> ((ulonglong)uVar10 & 0x3f) & 1) == 0)) {
            bVar1 = 0;
          }
          FUN_1400da1f0((undefined1 (*) [32])&_Stack_298,0,0x250);
          hFindFile = FindFirstFileExW(lpFileName,FindExInfoStandard,&_Stack_298,
                                       FindExSearchNameMatch,(LPVOID)0x0,0);
          if (hFindFile != (HANDLE)0xffffffffffffffff) {
            lVar13 = (longlong)plVar12 - (longlong)plVar14 >> 3;
            do {
              if (((_Stack_298.cFileName[0] != L'.') ||
                  ((_Stack_298.cFileName[1] != L'\0' &&
                   ((_Stack_298.cFileName[1] != L'.' || (_Stack_298.cFileName[2] != L'\0')))))) &&
                 (uVar8 = FUN_1400d376c((longlong)_Stack_298.cFileName,(longlong)lpFileName,
                                        -(ulonglong)bVar1 &
                                        ((longlong)pWVar6 - (longlong)lpFileName >> 1) + 1U,
                                        (longlong *)&plStack_2c8), (int)uVar8 != 0)) {
                FindClose(hFindFile);
                goto LAB_1400d35de;
              }
              BVar2 = FindNextFileW(hFindFile,&_Stack_298);
              plVar12 = plStack_2c0;
              plVar14 = plStack_2c8;
            } while (BVar2 != 0);
            lVar11 = (longlong)plStack_2c0 - (longlong)plStack_2c8 >> 3;
            if (lVar13 != lVar11) {
              FUN_1400bf950((undefined1 *)(plStack_2c8 + lVar13),lVar11 - lVar13,8,&LAB_1400d3358);
            }
            FindClose(hFindFile);
            goto LAB_1400d35a3;
          }
        }
        uVar8 = FUN_1400d376c((longlong)lpFileName,0,0,(longlong *)&plStack_2c8);
        if ((int)uVar8 != 0) {
LAB_1400d35de:
          plVar14 = plStack_2c8;
          uVar8 = uVar8 & 0xffffffff;
          plVar12 = plStack_2c8;
          if (plStack_2c8 != plStack_2c0) {
            do {
              FUN_1400c5f70((LPVOID)*plVar12);
              plVar12 = plVar12 + 1;
            } while (plVar12 != plStack_2c0);
          }
          goto LAB_1400d367a;
        }
        plVar12 = plStack_2c0;
        plVar14 = plStack_2c8;
      }
LAB_1400d35a3:
      param_1 = param_1 + 1;
      puVar5 = (ushort *)*param_1;
    }
    uVar7 = ((longlong)plVar12 - (longlong)plVar14 >> 3) + 1;
    for (plVar16 = plVar14; plVar16 != plVar12; plVar16 = plVar16 + 1) {
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(*plVar16 + lVar13 * 2) != 0);
      uVar8 = uVar8 + 1 + lVar13;
    }
    pvVar9 = __acrt_allocate_buffer_for_argv(uVar7,uVar8,2);
    if (pvVar9 == (LPVOID)0x0) {
      FUN_1400c5f70((LPVOID)0x0);
      for (plVar16 = plVar14; plVar16 != plVar12; plVar16 = plVar16 + 1) {
        FUN_1400c5f70((LPVOID)*plVar16);
      }
      uVar8 = 0xffffffff;
LAB_1400d367a:
      FUN_1400c5f70(plVar14);
    }
    else {
      psVar15 = (short *)((longlong)pvVar9 + uVar7 * 8);
      psStack_2b0 = psVar15;
      if (plVar14 != plVar12) {
        lStack_48 = (longlong)pvVar9 - (longlong)plVar14;
        plVar16 = plVar14;
        do {
          lVar13 = -1;
          do {
            lVar11 = lVar13;
            lVar13 = lVar11 + 1;
          } while (*(short *)(*plVar16 + lVar13 * 2) != 0);
          lVar11 = lVar11 + 2;
          iVar3 = FUN_1400b9210(psVar15,uVar8 - ((longlong)psVar15 - (longlong)psStack_2b0 >> 1),
                                *plVar16,lVar11);
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *(short **)(lStack_48 + (longlong)plVar16) = psVar15;
          plVar16 = plVar16 + 1;
          psVar15 = psVar15 + lVar11;
        } while (plVar16 != plVar12);
      }
      *puStack_2a8 = pvVar9;
      FUN_1400c5f70((LPVOID)0x0);
      for (plVar16 = plVar14; plVar16 != plVar12; plVar16 = plVar16 + 1) {
        FUN_1400c5f70((LPVOID)*plVar16);
      }
      FUN_1400c5f70(plVar14);
      uVar8 = 0;
    }
  }
  return uVar8;
}


