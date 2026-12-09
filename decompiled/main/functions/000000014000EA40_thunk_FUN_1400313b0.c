// thunk_FUN_1400313b0 @ 14000ea40  size=0x5

ulonglong thunk_FUN_1400313b0(void)

{
  BOOL BVar1;
  BOOL BVar2;
  HANDLE ProcessHandle;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar3;
  int aiStackX_8 [2];
  DWORD aDStackX_10 [2];
  HANDLE apvStackX_18 [2];
  
  apvStackX_18[0] = (HANDLE)0x0;
  ProcessHandle = GetCurrentProcess();
  BVar1 = OpenProcessToken(ProcessHandle,8,apvStackX_18);
  uVar3 = CONCAT44(extraout_var,BVar1);
  if (BVar1 != 0) {
    aiStackX_8[0] = 0;
    aDStackX_10[0] = 4;
    BVar1 = GetTokenInformation(apvStackX_18[0],TokenElevation,aiStackX_8,4,aDStackX_10);
    BVar2 = CloseHandle(apvStackX_18[0]);
    uVar3 = CONCAT44(extraout_var_00,BVar2);
    if ((BVar1 != 0) && (aiStackX_8[0] != 0)) {
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}


