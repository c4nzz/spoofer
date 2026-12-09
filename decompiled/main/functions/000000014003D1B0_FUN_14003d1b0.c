// FUN_14003d1b0 @ 14003d1b0  size=0xff

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_14003d1b0(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  LSTATUS LVar1;
  uint uVar2;
  undefined1 auStackY_278 [32];
  DWORD local_238 [2];
  HKEY local_230;
  WCHAR local_228 [256];
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_278;
  local_230 = (HKEY)0x0;
  LVar1 = RegOpenKeyExW(param_1,param_2,0,0xf003f,&local_230);
  if (LVar1 == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_228,0,500);
    local_238[0] = 500;
    uVar2 = RegGetValueW(param_1,param_2,param_3,2,(LPDWORD)0x0,local_228,local_238);
    if (uVar2 == 0) {
      FUN_14003c5f0((undefined1 (*) [32])local_228);
      uVar2 = RegSetValueW(local_230,param_3,1,local_228,local_238[0]);
    }
    RegCloseKey(local_230);
    uVar2 = ~uVar2 >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


