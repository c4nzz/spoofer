// FUN_1400255b0 @ 1400255b0  size=0x10d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1400255b0(undefined8 *param_1,LPCSTR param_2)

{
  int cchWideChar;
  LPWSTR **lpWideCharStr;
  LPCSTR pCVar1;
  undefined1 auStackY_78 [32];
  LPWSTR **local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_14013bd80 ^ (ulonglong)auStackY_78;
  if (*(longlong *)(param_2 + 0x10) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 7;
    *(undefined2 *)param_1 = 0;
  }
  else {
    pCVar1 = param_2;
    if (0xf < *(ulonglong *)(param_2 + 0x18)) {
      pCVar1 = *(LPCSTR *)param_2;
    }
    cchWideChar = MultiByteToWideChar(0xfde9,0,pCVar1,(int)*(longlong *)(param_2 + 0x10),(LPWSTR)0x0
                                      ,0);
    if (cchWideChar < 1) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 7;
      *(undefined2 *)param_1 = 0;
    }
    else {
      FUN_14001dd50(&local_40,(longlong)cchWideChar,0);
      lpWideCharStr = (LPWSTR **)&local_40;
      if (7 < uStack_28) {
        lpWideCharStr = local_40;
      }
      if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
        pCVar1 = param_2;
      }
      else {
        pCVar1 = *(LPCSTR *)param_2;
      }
      MultiByteToWideChar(0xfde9,0,pCVar1,*(int *)(param_2 + 0x10),(LPWSTR)lpWideCharStr,cchWideChar
                         );
      *param_1 = local_40;
      param_1[1] = uStack_38;
      param_1[2] = local_30;
      param_1[3] = uStack_28;
    }
  }
  return param_1;
}


