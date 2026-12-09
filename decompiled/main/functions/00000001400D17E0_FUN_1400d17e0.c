// FUN_1400d17e0 @ 1400d17e0  size=0x6a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1400d17e0(wchar_t *param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_48 [32];
  WCHAR local_28 [12];
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_48;
  iVar1 = FUN_1400c64bc((ushort *)param_1,0x59,local_28,9);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = wcsncmp(local_28,param_1,9);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


