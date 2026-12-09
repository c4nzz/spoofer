// FUN_14003cf80 @ 14003cf80  size=0x22b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_14003cf80(HKEY param_1,LPCWSTR param_2)

{
  bool bVar1;
  LSTATUS LVar2;
  int iVar3;
  LPCWSTR pWVar4;
  longlong lVar5;
  undefined7 extraout_var;
  LPCWSTR pWVar6;
  longlong lVar7;
  LPCWSTR pWVar8;
  WCHAR *pWVar9;
  undefined1 auStackY_298 [32];
  DWORD local_258 [2];
  HKEY local_250;
  _FILETIME local_248 [2];
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_298;
  LVar2 = RegDeleteKeyW(param_1,param_2);
  if (LVar2 != 0) {
    LVar2 = RegOpenKeyExW(param_1,param_2,0,0x20019,&local_250);
    if (LVar2 == 0) {
      iVar3 = lstrlenW(param_2);
      pWVar8 = param_2 + iVar3;
      if (param_2[(longlong)iVar3 + -1] != L'\\') {
        *pWVar8 = L'\\';
        pWVar8 = pWVar8 + 1;
        *pWVar8 = L'\0';
      }
      local_258[0] = 0x104;
      iVar3 = RegEnumKeyExW(local_250,0,local_238,local_258,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,
                            local_248);
joined_r0x00014003d056:
      if (iVar3 == 0) {
        *pWVar8 = L'\0';
        lVar7 = 0x208;
        pWVar4 = param_2;
        do {
          if (*pWVar4 == L'\0') {
LAB_14003d0c0:
            pWVar9 = local_238;
            lVar5 = 0x7ffffffe;
            pWVar4 = param_2 + (0x208 - lVar7);
            goto LAB_14003d0d6;
          }
          if (pWVar4[1] == L'\0') {
            lVar5 = -1;
LAB_14003d0bb:
            lVar7 = lVar7 + lVar5;
            if (lVar7 != 0) goto LAB_14003d0c0;
            break;
          }
          if (pWVar4[2] == L'\0') {
            lVar5 = -2;
            goto LAB_14003d0bb;
          }
          if (pWVar4[3] == L'\0') {
            lVar5 = -3;
            goto LAB_14003d0bb;
          }
          if (pWVar4[4] == L'\0') {
            lVar5 = -4;
            goto LAB_14003d0bb;
          }
          pWVar4 = pWVar4 + 5;
          lVar7 = lVar7 + -5;
        } while (lVar7 != 0);
        goto LAB_14003d107;
      }
LAB_14003d156:
      pWVar8[-1] = L'\0';
      RegCloseKey(local_250);
      LVar2 = RegDeleteKeyW(param_1,param_2);
      return LVar2 == 0;
    }
    if (LVar2 != 2) {
      return false;
    }
  }
  return true;
  while( true ) {
    *pWVar4 = *pWVar9;
    pWVar9 = pWVar9 + 1;
    pWVar4 = pWVar4 + 1;
    lVar5 = lVar5 + -1;
    lVar7 = lVar7 + -1;
    if (lVar7 == 0) break;
LAB_14003d0d6:
    if ((lVar5 == 0) || (*pWVar9 == L'\0')) break;
  }
  pWVar6 = pWVar4 + -1;
  if (lVar7 != 0) {
    pWVar6 = pWVar4;
  }
  *pWVar6 = L'\0';
LAB_14003d107:
  bVar1 = FUN_14003cf80(param_1,param_2);
  if ((int)CONCAT71(extraout_var,bVar1) == 0) goto LAB_14003d156;
  local_258[0] = 0x104;
  iVar3 = RegEnumKeyExW(local_250,0,local_238,local_258,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,
                        local_248);
  goto joined_r0x00014003d056;
}


