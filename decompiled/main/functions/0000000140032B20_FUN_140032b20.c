// FUN_140032b20 @ 140032b20  size=0x1d9

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140032b20(undefined1 (*param_1) [32])

{
  code *pcVar1;
  DWORD DVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  LPCWSTR ***lpFileName;
  bool bVar6;
  undefined1 auStack_b8 [32];
  LPCWSTR ***local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 local_68;
  ulonglong local_60;
  longlong local_58 [2];
  longlong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_b8;
  FUN_140033000(local_58);
  if (local_48 == 0) {
    bVar6 = false;
LAB_140032c82:
    if (local_40 < 8) {
LAB_140032cc7:
      return (ulonglong)bVar6;
    }
    if ((local_40 * 2 + 2 < 0x1000) || ((local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U < 0x20)
       ) {
      FUN_1400aa6c0();
      goto LAB_140032cc7;
    }
  }
  else {
    puVar3 = FUN_140008340((ulonglong *)&local_78,local_58,(undefined1 (*) [32])&DAT_1400e06bc);
    puVar4 = FUN_140007260(puVar3,param_1);
    local_98 = (LPCWSTR ***)*puVar4;
    uStack_90 = puVar4[1];
    local_88 = puVar4[2];
    uStack_80 = puVar4[3];
    *(undefined2 *)puVar4 = 0;
    puVar4[2] = 0;
    puVar4[3] = 7;
    lpFileName = (LPCWSTR ***)&local_98;
    if (7 < uStack_80) {
      lpFileName = local_98;
    }
    DVar2 = GetFileAttributesW((LPCWSTR)lpFileName);
    bVar6 = DVar2 != 0xffffffff;
    if (7 < uStack_80) {
      if ((0xfff < uStack_80 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))))
      goto LAB_140032cf1;
      FUN_1400aa6c0();
    }
    local_88 = 0;
    uStack_80 = 7;
    local_98 = (LPCWSTR ***)((ulonglong)local_98 & 0xffffffffffff0000);
    if (local_60 < 8) {
LAB_140032c72:
      local_68 = 0;
      local_60 = 7;
      local_78 = 0;
      goto LAB_140032c82;
    }
    if ((local_60 * 2 + 2 < 0x1000) ||
       ((CONCAT62(uStack_76,local_78) - *(longlong *)(CONCAT62(uStack_76,local_78) + -8)) - 8U <
        0x20)) {
      FUN_1400aa6c0();
      goto LAB_140032c72;
    }
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
LAB_140032cf1:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  uVar5 = (*pcVar1)();
  return uVar5;
}


