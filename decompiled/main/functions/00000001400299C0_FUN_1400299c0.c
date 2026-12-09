// FUN_1400299c0 @ 1400299c0  size=0x35a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1400299c0(HKEY param_1)

{
  WCHAR WVar1;
  LSTATUS LVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  WCHAR *pWVar5;
  undefined1 auStackY_468 [32];
  DWORD local_438;
  uint local_434;
  DWORD local_430;
  DWORD local_42c;
  DWORD local_428;
  DWORD local_424 [3];
  WCHAR local_418;
  WCHAR local_416 [255];
  WCHAR local_218 [256];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStackY_468;
  local_434 = 0;
  local_428 = 4;
  local_438 = 0;
  LVar2 = RegQueryValueExW(param_1,L"Characteristics",(LPDWORD)0x0,&local_438,(LPBYTE)&local_434,
                           &local_428);
  if (((LVar2 == 0) && (local_438 == 4)) && ((local_434 & 4) != 0)) {
    FUN_1400da1f0((undefined1 (*) [32])&local_418,0,0x200);
    local_424[0] = 0x200;
    local_430 = 0;
    LVar2 = RegQueryValueExW(param_1,L"ComponentId",(LPDWORD)0x0,&local_430,(LPBYTE)&local_418,
                             local_424);
    if (((LVar2 == 0) && (local_430 == 1)) && (local_418 != L'\0')) {
      pWVar5 = &local_418;
      do {
        uVar3 = FUN_1400b9400(pWVar5,L"ms_",3);
        if ((int)uVar3 == 0) {
          return false;
        }
        pWVar5 = pWVar5 + 1;
      } while (*pWVar5 != L'\0');
      pWVar5 = &local_418;
      WVar1 = local_418;
      while (WVar1 != L'\0') {
        uVar3 = FUN_1400b9400(pWVar5,L"tap",3);
        if ((int)uVar3 == 0) {
          return false;
        }
        pWVar5 = pWVar5 + 1;
        WVar1 = *pWVar5;
      }
      pWVar5 = &local_418;
      WVar1 = local_418;
      while (WVar1 != L'\0') {
        uVar3 = FUN_1400b9400(pWVar5,L"wintun",6);
        if ((int)uVar3 == 0) {
          return false;
        }
        pWVar5 = pWVar5 + 1;
        WVar1 = *pWVar5;
      }
      pWVar5 = &local_418;
      WVar1 = local_418;
      while (WVar1 != L'\0') {
        uVar3 = FUN_1400b9400(pWVar5,L"wireguard",9);
        if ((int)uVar3 == 0) {
          return false;
        }
        pWVar5 = pWVar5 + 1;
        WVar1 = *pWVar5;
      }
      pWVar5 = &local_418;
      WVar1 = local_418;
      while (WVar1 != L'\0') {
        uVar3 = FUN_1400b9400(pWVar5,L"vpn",3);
        if ((int)uVar3 == 0) {
          return false;
        }
        pWVar5 = pWVar5 + 1;
        WVar1 = *pWVar5;
      }
      pWVar5 = &local_418;
      if (local_418 != L'\0') {
        do {
          uVar3 = FUN_1400b9400(pWVar5,L"vmware",6);
          if ((int)uVar3 == 0) {
            return false;
          }
          pWVar5 = pWVar5 + 1;
        } while (*pWVar5 != L'\0');
      }
      pWVar5 = &local_418;
      while( true ) {
        if (local_418 == L'\0') {
          FUN_1400da1f0((undefined1 (*) [32])local_218,0,0x200);
          local_424[1] = 0x200;
          local_42c = 0;
          LVar2 = RegQueryValueExW(param_1,L"DeviceInstanceID",(LPDWORD)0x0,&local_42c,
                                   (LPBYTE)local_218,local_424 + 1);
          if (((LVar2 == 0) && (local_42c == 1)) && (local_218[0] != L'\0')) {
            uVar4 = FUN_140029d20(local_218);
            return (char)uVar4 != '\0';
          }
          return true;
        }
        uVar3 = FUN_1400b9400(pWVar5,L"vbox",4);
        if ((int)uVar3 == 0) break;
        pWVar5 = pWVar5 + 1;
        local_418 = *pWVar5;
      }
    }
  }
  return false;
}


