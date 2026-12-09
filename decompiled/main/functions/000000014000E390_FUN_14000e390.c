// FUN_14000e390 @ 14000e390  size=0x10a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_14000e390(LPCWSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined4 extraout_var;
  HANDLE ProcessHandle;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  uint7 uVar5;
  ulonglong uVar4;
  undefined1 auStackY_58 [32];
  HANDLE local_28;
  _TOKEN_PRIVILEGES local_20;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStackY_58;
  local_20.Privileges[0].Luid.LowPart = 0;
  local_20.Privileges[0].Luid.HighPart = 0;
  local_28 = (HANDLE)0x0;
  local_20.PrivilegeCount = 1;
  local_20.Privileges[0].Attributes = 2;
  BVar1 = LookupPrivilegeValueW((LPCWSTR)0x0,param_1,&local_20.Privileges[0].Luid);
  uVar4 = CONCAT44(extraout_var,BVar1);
  if (BVar1 != 0) {
    ProcessHandle = GetCurrentProcess();
    BVar1 = OpenProcessToken(ProcessHandle,0x20,&local_28);
    uVar4 = CONCAT44(extraout_var_00,BVar1);
    if (BVar1 != 0) {
      BVar1 = AdjustTokenPrivileges(local_28,0,&local_20,0x10,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
      DVar2 = GetLastError();
      BVar3 = CloseHandle(local_28);
      uVar5 = (uint7)(CONCAT44(extraout_var_01,BVar3) >> 8);
      if ((BVar1 == 0) || (DVar2 != 0)) {
        return (ulonglong)uVar5 << 8;
      }
      return CONCAT71(uVar5,1);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}


