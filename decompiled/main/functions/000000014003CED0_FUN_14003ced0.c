// FUN_14003ced0 @ 14003ced0  size=0xa6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14003ced0(HKEY param_1,WCHAR *param_2)

{
  WCHAR *pWVar1;
  WCHAR *pWVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStack_448 [32];
  WCHAR local_428 [520];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_448;
  lVar4 = 0x7ffffffe;
  pWVar2 = local_428;
  lVar3 = 0x208;
  while( true ) {
    if ((lVar4 == 0) || (*param_2 == L'\0')) goto LAB_14003cf41;
    *pWVar2 = *param_2;
    if ((lVar4 == 1) || (param_2[1] == L'\0')) break;
    pWVar2[1] = param_2[1];
    param_2 = param_2 + 2;
    pWVar2 = pWVar2 + 2;
    lVar4 = lVar4 + -2;
    lVar3 = lVar3 + -2;
    if (lVar3 == 0) {
LAB_14003cf41:
      pWVar1 = pWVar2 + -1;
      if (lVar3 != 0) {
        pWVar1 = pWVar2;
      }
      *pWVar1 = L'\0';
      FUN_14003cf80(param_1,local_428);
      return;
    }
  }
  lVar3 = lVar3 + -1;
  pWVar2 = pWVar2 + 1;
  goto LAB_14003cf41;
}


