// FUN_140006680 @ 140006680  size=0x151

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140006680(undefined8 *param_1,LPCWSTR param_2)

{
  int cbMultiByte;
  LPSTR **lpMultiByteStr;
  LPCWSTR pWVar1;
  undefined1 auStackY_78 [32];
  LPSTR **local_30 [3];
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStackY_78;
  if (*(longlong *)(param_2 + 8) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
  }
  else {
    pWVar1 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      pWVar1 = *(LPCWSTR *)param_2;
    }
    cbMultiByte = WideCharToMultiByte(0xfde9,0,pWVar1,(int)*(longlong *)(param_2 + 8),(LPSTR)0x0,0,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
    if (cbMultiByte < 1) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0xf;
      *(undefined1 *)param_1 = 0;
    }
    else {
      FUN_140002ed0((undefined1 (*) [32])local_30,(longlong)cbMultiByte,0);
      lpMultiByteStr = (LPSTR **)local_30;
      if (0xf < uStack_18) {
        lpMultiByteStr = local_30[0];
      }
      if (*(ulonglong *)(param_2 + 0xc) < 8) {
        pWVar1 = param_2;
      }
      else {
        pWVar1 = *(LPCWSTR *)param_2;
      }
      WideCharToMultiByte(0xfde9,0,pWVar1,*(int *)(param_2 + 8),(LPSTR)lpMultiByteStr,cbMultiByte,
                          (LPCSTR)0x0,(LPBOOL)0x0);
      param_1[2] = 0;
      param_1[3] = 0;
      *param_1 = local_30[0];
      param_1[1] = local_30[1];
      param_1[2] = local_30[2];
      param_1[3] = uStack_18;
    }
  }
  return param_1;
}


