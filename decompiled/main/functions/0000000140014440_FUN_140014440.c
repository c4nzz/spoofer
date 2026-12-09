// FUN_140014440 @ 140014440  size=0x16e

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140014440(undefined8 *param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LPWSTR ***lpCommandLine;
  undefined1 auStackY_118 [32];
  _PROCESS_INFORMATION local_c8;
  _STARTUPINFOW local_a8;
  LPWSTR ***local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStackY_118;
  local_a8.lpReserved = (LPWSTR)0x0;
  local_a8.lpDesktop = (LPWSTR)0x0;
  local_a8.lpTitle = (LPWSTR)0x0;
  local_c8.dwProcessId = 0;
  local_c8.dwThreadId = 0;
  local_a8.dwX = 0;
  local_a8.dwY = 0;
  local_a8.dwXSize = 0;
  local_a8.dwYSize = 0;
  local_a8.hStdError = (HANDLE)0x0;
  local_a8.dwXCountChars = 0;
  local_a8.dwYCountChars = 0;
  local_a8.lpReserved2 = (LPBYTE)0x0;
  local_a8.hStdInput = (HANDLE)0x0;
  local_a8.hStdOutput = (HANDLE)0x0;
  local_a8.cb = 0x68;
  local_a8._4_4_ = 0;
  local_a8.dwFillAttribute = 0;
  local_a8.dwFlags = 1;
  local_a8.wShowWindow = 0;
  local_a8.cbReserved2 = 0;
  local_a8._68_4_ = 0;
  local_c8.hProcess = (HANDLE)0x0;
  local_c8.hThread = (HANDLE)0x0;
  FUN_140009870(local_38,param_1);
  lpCommandLine = (LPWSTR ***)local_38;
  if (7 < local_20) {
    lpCommandLine = local_38[0];
  }
  BVar2 = CreateProcessW((LPCWSTR)0x0,(LPWSTR)lpCommandLine,(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0x8000000,(LPVOID)0x0,(LPCWSTR)0x0,&local_a8,
                         &local_c8);
  if (BVar2 != 0) {
    WaitForSingleObject(local_c8.hProcess,15000);
    CloseHandle(local_c8.hThread);
    CloseHandle(local_c8.hProcess);
  }
  if (7 < local_20) {
    if ((0xfff < local_20 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_1400aa6c0();
  }
  return;
}


