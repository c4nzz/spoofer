// FUN_140051060 @ 140051060  size=0xe4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140051060(undefined8 *param_1)

{
  code *pcVar1;
  DWORD DVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  WCHAR *pWVar5;
  undefined1 auStack_258 [32];
  undefined8 *local_238;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_258;
  local_238 = param_1;
  FUN_1400da1f0((undefined1 (*) [32])local_228,0,0x20a);
  DVar2 = GetTempPathW(0x105,local_228);
  if (DVar2 - 1 < 0x105) {
    uVar3 = FUN_1400b0ed0((undefined1 (*) [32])local_228);
    if (local_228[uVar3 - 1] == L'\\') {
      if (0x209 < uVar3 * 2 - 2) {
        FUN_1400ab200();
        pcVar1 = (code *)swi(3);
        puVar4 = (undefined8 *)(*pcVar1)();
        return puVar4;
      }
      local_228[uVar3 - 1] = L'\0';
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar3 = FUN_1400b0ed0((undefined1 (*) [32])local_228);
    pWVar5 = local_228;
  }
  else {
    pWVar5 = L"";
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar3 = 0;
    param_1[3] = 0;
  }
  FUN_140001c50(param_1,(undefined8 *)pWVar5,uVar3);
  return param_1;
}


