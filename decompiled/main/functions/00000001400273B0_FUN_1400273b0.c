// FUN_1400273b0 @ 1400273b0  size=0x1af

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400273b0(LPCWSTR param_1,undefined1 *param_2,ulonglong param_3,uint *param_4)

{
  ulonglong uVar1;
  LSTATUS LVar2;
  ulonglong uVar3;
  char cVar4;
  undefined1 auStackY_1f8 [32];
  DWORD local_1c8 [2];
  HKEY local_1c0;
  char local_1b8;
  undefined8 local_1b7;
  undefined8 uStack_1af;
  undefined8 local_1a7;
  undefined8 uStack_19f;
  undefined8 local_197;
  undefined8 uStack_18f;
  undefined8 local_187;
  undefined8 uStack_17f;
  undefined8 local_177;
  undefined8 uStack_16f;
  undefined8 local_167;
  undefined8 uStack_15f;
  undefined8 local_157;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  ushort local_138 [128];
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStackY_1f8;
  local_1b8 = '\0';
  local_1c0 = (HKEY)0x0;
  local_157 = 0;
  uStack_14f = 0;
  local_1b7 = 0;
  uStack_1af = 0;
  local_1a7 = 0;
  uStack_19f = 0;
  local_197 = 0;
  uStack_18f = 0;
  local_187 = 0;
  uStack_17f = 0;
  local_177 = 0;
  uStack_16f = 0;
  local_167 = 0;
  uStack_15f = 0;
  uStack_148 = 0;
  uStack_147 = 0;
  uStack_140 = 0;
  LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"HARDWARE\\DESCRIPTION\\System\\BIOS",0,0x20019,
                        &local_1c0);
  if (LVar2 == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_138,0,0x100);
    local_1c8[1] = 0x100;
    local_1c8[0] = 0;
    LVar2 = RegQueryValueExW(local_1c0,param_1,(LPDWORD)0x0,local_1c8,(LPBYTE)local_138,
                             local_1c8 + 1);
    RegCloseKey(local_1c0);
    if (((LVar2 == 0) && (local_1c8[0] == 1)) && (local_138[0] != 0)) {
      uVar3 = 0;
      while ((local_138[0] != 0 && (uVar1 = uVar3 + 1, uVar1 < 0x80))) {
        cVar4 = (char)local_138[uVar3];
        if (0x7f < local_138[uVar3]) {
          cVar4 = '0';
        }
        local_138[0] = local_138[uVar1];
        (&local_1b8)[uVar3] = cVar4;
        uVar3 = uVar1;
      }
      (&local_1b8)[uVar3] = '\0';
      if (3 < uVar3) {
        FUN_140027c30(&local_1b8,param_2,param_3,param_4);
        return;
      }
    }
  }
  uVar3 = FUN_140026740(param_4);
  FUN_140026930(param_2,param_3,0x1400e3e90,0x24,param_4,(ulonglong)((uint)uVar3 & 3) + 10);
  return;
}


