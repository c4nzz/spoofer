// FUN_14003c700 @ 14003c700  size=0x2de

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14003c700(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3,longlong param_4)

{
  longlong *plVar1;
  code *pcVar2;
  LSTATUS LVar3;
  int iVar4;
  LPCWSTR pWVar5;
  longlong lVar6;
  LPCWSTR pWVar7;
  ulonglong uVar8;
  longlong lVar9;
  LPCWSTR pWVar10;
  WCHAR *pWVar11;
  DWORD dwIndex;
  undefined1 auStackY_4d8 [32];
  DWORD local_498 [2];
  HKEY local_490;
  DWORD local_488 [2];
  BYTE *local_480;
  _FILETIME local_478 [2];
  BYTE local_468 [512];
  WCHAR local_268 [264];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_4d8;
  LVar3 = RegOpenKeyExW(param_1,param_2,0,0xf003f,&local_490);
  if (LVar3 == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_468,0,0x200);
    local_498[0] = 0x200;
    LVar3 = RegQueryValueExW(local_490,param_3,(LPDWORD)0x0,(LPDWORD)0x0,local_468,local_498);
    if (-1 < LVar3) {
      plVar1 = *(longlong **)(param_4 + 0x38);
      local_488[0] = local_498[0];
      local_480 = local_468;
      if (plVar1 == (longlong *)0x0) {
        FUN_1400a70c0();
        pcVar2 = (code *)swi(3);
        uVar8 = (*pcVar2)();
        return uVar8;
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,&local_480,local_488);
      RegSetValueExW(local_490,param_3,0,3,local_468,local_498[0]);
    }
    iVar4 = lstrlenW(param_2);
    pWVar10 = param_2 + iVar4;
    if (param_2[(longlong)iVar4 + -1] != L'\\') {
      *pWVar10 = L'\\';
      pWVar10 = pWVar10 + 1;
      *pWVar10 = L'\0';
    }
    dwIndex = 1;
    local_498[1] = 0x104;
    LVar3 = RegEnumKeyExW(local_490,0,local_268,local_498 + 1,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,
                          local_478);
    if (LVar3 == 0) {
LAB_14003c890:
      *pWVar10 = L'\0';
      lVar9 = 0x208;
      pWVar5 = param_2;
      do {
        if (*pWVar5 == L'\0') {
LAB_14003c8f0:
          pWVar11 = local_268;
          lVar6 = 0x7ffffffe;
          pWVar5 = param_2 + (0x208 - lVar9);
          goto LAB_14003c910;
        }
        if (pWVar5[1] == L'\0') {
          lVar6 = -1;
LAB_14003c8eb:
          lVar9 = lVar9 + lVar6;
          if (lVar9 != 0) goto LAB_14003c8f0;
          break;
        }
        if (pWVar5[2] == L'\0') {
          lVar6 = -2;
          goto LAB_14003c8eb;
        }
        if (pWVar5[3] == L'\0') {
          lVar6 = -3;
          goto LAB_14003c8eb;
        }
        if (pWVar5[4] == L'\0') {
          lVar6 = -4;
          goto LAB_14003c8eb;
        }
        pWVar5 = pWVar5 + 5;
        lVar9 = lVar9 + -5;
      } while (lVar9 != 0);
      goto LAB_14003c940;
    }
LAB_14003c997:
    pWVar10[-1] = L'\0';
    RegCloseKey(local_490);
    uVar8 = 0;
  }
  else {
    uVar8 = (ulonglong)(LVar3 == 2);
  }
  return uVar8;
  while( true ) {
    *pWVar5 = *pWVar11;
    pWVar11 = pWVar11 + 1;
    pWVar5 = pWVar5 + 1;
    lVar6 = lVar6 + -1;
    lVar9 = lVar9 + -1;
    if (lVar9 == 0) break;
LAB_14003c910:
    if ((lVar6 == 0) || (*pWVar11 == L'\0')) break;
  }
  pWVar7 = pWVar5 + -1;
  if (lVar9 != 0) {
    pWVar7 = pWVar5;
  }
  *pWVar7 = L'\0';
LAB_14003c940:
  FUN_14003c700(param_1,param_2,param_3,param_4);
  local_498[1] = 0x104;
  LVar3 = RegEnumKeyExW(local_490,dwIndex,local_268,local_498 + 1,(LPDWORD)0x0,(LPWSTR)0x0,
                        (LPDWORD)0x0,local_478);
  dwIndex = dwIndex + 1;
  if (LVar3 != 0) goto LAB_14003c997;
  goto LAB_14003c890;
}


