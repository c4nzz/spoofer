// FUN_1400313b0 @ 1400313b0  size=0x8f

ulonglong FUN_1400313b0(void)

{
  BOOL BVar1;
  BOOL BVar2;
  HANDLE ProcessHandle;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar3;
  int local_res8 [2];
  DWORD local_res10 [2];
  HANDLE local_res18 [2];
  
  local_res18[0] = (HANDLE)0x0;
  ProcessHandle = GetCurrentProcess();
  BVar1 = OpenProcessToken(ProcessHandle,8,local_res18);
  uVar3 = CONCAT44(extraout_var,BVar1);
  if (BVar1 != 0) {
    local_res8[0] = 0;
    local_res10[0] = 4;
    BVar1 = GetTokenInformation(local_res18[0],TokenElevation,local_res8,4,local_res10);
    BVar2 = CloseHandle(local_res18[0]);
    uVar3 = CONCAT44(extraout_var_00,BVar2);
    if ((BVar1 != 0) && (local_res8[0] != 0)) {
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}


