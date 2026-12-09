// FUN_14003ccb0 @ 14003ccb0  size=0x1b8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_14003ccb0(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3,char param_4,char param_5)

{
  LSTATUS LVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  undefined8 uVar6;
  undefined1 auStackY_f8 [32];
  HKEY local_c8 [2];
  WCHAR local_b8 [56];
  WCHAR local_48 [20];
  ulonglong local_20;
  
  local_20 = DAT_14013bd80 ^ (ulonglong)auStackY_f8;
  local_c8[0] = (HKEY)0x0;
  uVar6 = 0xf003f;
  LVar1 = RegOpenKeyExW(param_1,param_2,0,0xf003f,local_c8);
  if (LVar1 == 0) {
    local_b8[0x30] = L'\0';
    local_b8[0x31] = L'\0';
    local_b8[0] = L'\0';
    local_b8[1] = L'\0';
    local_b8[2] = L'\0';
    local_b8[3] = L'\0';
    local_b8[4] = L'\0';
    local_b8[5] = L'\0';
    local_b8[6] = L'\0';
    local_b8[7] = L'\0';
    local_b8[8] = L'\0';
    local_b8[9] = L'\0';
    local_b8[10] = L'\0';
    local_b8[0xb] = L'\0';
    local_b8[0xc] = L'\0';
    local_b8[0xd] = L'\0';
    local_b8[0xe] = L'\0';
    local_b8[0xf] = L'\0';
    local_b8[0x10] = L'\0';
    local_b8[0x11] = L'\0';
    local_b8[0x12] = L'\0';
    local_b8[0x13] = L'\0';
    local_b8[0x14] = L'\0';
    local_b8[0x15] = L'\0';
    local_b8[0x16] = L'\0';
    local_b8[0x17] = L'\0';
    local_b8[0x18] = L'\0';
    local_b8[0x19] = L'\0';
    local_b8[0x1a] = L'\0';
    local_b8[0x1b] = L'\0';
    local_b8[0x1c] = L'\0';
    local_b8[0x1d] = L'\0';
    local_b8[0x1e] = L'\0';
    local_b8[0x1f] = L'\0';
    local_b8[0x20] = L'\0';
    local_b8[0x21] = L'\0';
    local_b8[0x22] = L'\0';
    local_b8[0x23] = L'\0';
    local_b8[0x24] = L'\0';
    local_b8[0x25] = L'\0';
    local_b8[0x26] = L'\0';
    local_b8[0x27] = L'\0';
    local_b8[0x28] = L'\0';
    local_b8[0x29] = L'\0';
    local_b8[0x2a] = L'\0';
    local_b8[0x2b] = L'\0';
    local_b8[0x2c] = L'\0';
    local_b8[0x2d] = L'\0';
    local_b8[0x2e] = L'\0';
    local_b8[0x2f] = L'\0';
    FUN_1400b9980(local_b8,0x32,0x1400ec030);
    pwVar5 = L"0123456789ABCDEF";
    FUN_1400b9980(local_48,0x11,0x1400ec080);
    if (param_4 != '\0') {
      pwVar5 = L"0123456789abcdef";
      FUN_1400b9980(local_48,0x11,0x1400ec0a8);
    }
    if (param_5 == '\0') {
      pwVar5 = L"XXXXXXX-XXXX-XXXX-XXXX-XXXXXXXXXXXX";
      FUN_1400b9980(local_b8,0x32,0x1400ec0d0);
    }
    uVar4 = 0;
    uVar3 = FUN_1400b0ed0((undefined1 (*) [32])local_b8);
    if (uVar3 != 0) {
      do {
        if (local_b8[uVar4] == L'X') {
          uVar2 = FUN_1400b242c();
          uVar2 = uVar2 & 0x8000000f;
          if ((int)uVar2 < 0) {
            uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
          }
          local_b8[uVar4] = local_48[(int)uVar2];
        }
        uVar4 = (ulonglong)((int)uVar4 + 1);
        uVar3 = FUN_1400b0ed0((undefined1 (*) [32])local_b8);
      } while (uVar4 < uVar3);
    }
    FUN_14003f260(0x1400ec118,local_b8,pwVar5,uVar6);
    uVar3 = FUN_1400b0ed0((undefined1 (*) [32])local_b8);
    uVar2 = RegSetValueW(local_c8[0],param_3,1,local_b8,(int)uVar3 * 2 + 2);
    RegCloseKey(local_c8[0]);
    uVar2 = ~uVar2 >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


