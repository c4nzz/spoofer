// FUN_14003c3d0 @ 14003c3d0  size=0x214

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

_FILETIME FUN_14003c3d0(_FILETIME param_1,HKEY param_2)

{
  code *pcVar1;
  LSTATUS LVar2;
  ulonglong uVar3;
  _FILETIME _Var4;
  DWORD dwIndex;
  undefined1 auStackY_2c8 [32];
  DWORD local_288 [2];
  HKEY local_280;
  _FILETIME local_278;
  longlong local_270;
  undefined8 *puStack_268;
  undefined8 *local_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong uStack_240;
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_2c8;
  local_278 = param_1;
  LVar2 = RegOpenKeyExW(param_2,(LPCWSTR)0x0,0,0xf003f,&local_280);
  if (LVar2 == 0) {
    local_288[0] = 0x104;
    dwIndex = 1;
    LVar2 = RegEnumKeyExW(local_280,0,local_238,local_288,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,
                          &local_278);
    local_270 = 0;
    puStack_268 = (undefined8 *)0x0;
    local_260 = (undefined8 *)0x0;
    if (LVar2 == 0) {
      while( true ) {
        local_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0;
        uVar3 = FUN_1400b0ed0((undefined1 (*) [32])local_238);
        FUN_140001c50(&local_258,(undefined8 *)local_238,uVar3);
        if (puStack_268 == local_260) {
          FUN_14002a450(&local_270,puStack_268,&local_258);
          uVar3 = uStack_240;
        }
        else {
          *(undefined4 *)puStack_268 = (undefined4)local_258;
          *(undefined4 *)((longlong)puStack_268 + 4) = local_258._4_4_;
          *(undefined4 *)(puStack_268 + 1) = (undefined4)uStack_250;
          *(undefined4 *)((longlong)puStack_268 + 0xc) = uStack_250._4_4_;
          puStack_268[2] = local_248;
          puStack_268[3] = uStack_240;
          local_258 = local_258 & 0xffffffffffff0000;
          puStack_268 = puStack_268 + 4;
          uVar3 = 7;
        }
        if (7 < uVar3) {
          if ((0xfff < uVar3 * 2 + 2) && (0x1f < (local_258 - *(longlong *)(local_258 - 8)) - 8)) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            pcVar1 = (code *)swi(3);
            _Var4 = (_FILETIME)(*pcVar1)();
            return _Var4;
          }
          FUN_1400aa6c0();
        }
        local_288[0] = 0x104;
        LVar2 = RegEnumKeyExW(local_280,dwIndex,local_238,local_288,(LPDWORD)0x0,(LPWSTR)0x0,
                              (LPDWORD)0x0,&local_278);
        if (LVar2 != 0) break;
        dwIndex = dwIndex + 1;
      }
    }
    RegCloseKey(local_280);
    *(longlong *)param_1 = local_270;
    *(undefined8 **)((longlong)param_1 + 8) = puStack_268;
    *(undefined8 **)((longlong)param_1 + 0x10) = local_260;
  }
  else {
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)((longlong)param_1 + 8) = 0;
    *(undefined8 *)((longlong)param_1 + 0x10) = 0;
  }
  return param_1;
}


