// FUN_14000e870 @ 14000e870  size=0xbb

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14000e870(longlong *param_1)

{
  WCHAR *pWVar1;
  DWORD DVar2;
  UINT UVar3;
  uint uVar4;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  longlong *local_50;
  WCHAR local_48 [4];
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStack_78;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_58 = 1;
  local_50 = param_1;
  DVar2 = GetLogicalDrives();
  uVar4 = 0;
  do {
    if ((DVar2 >> (uVar4 & 0x1f) & 1) != 0) {
      local_48[0] = (short)uVar4 + L'A';
      local_48[1] = L':';
      local_48[2] = L'\\';
      local_48[3] = 0;
      UVar3 = GetDriveTypeW(local_48);
      if (UVar3 == 3) {
        pWVar1 = (WCHAR *)param_1[1];
        if (pWVar1 == (WCHAR *)param_1[2]) {
          FUN_1400021e0(param_1,(undefined8 *)pWVar1,local_48);
        }
        else {
          *pWVar1 = local_48[0];
          param_1[1] = param_1[1] + 2;
        }
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x1a);
  return param_1;
}


