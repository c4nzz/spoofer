// FUN_1400ab670 @ 1400ab670  size=0xb3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400ab670(void)

{
  DWORD DVar1;
  ulonglong uVar2;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10 [3];
  _FILETIME local_18 [2];
  
  if (DAT_14013bd80 == 0x2b992ddfa232) {
    local_res8.dwLowDateTime = 0;
    local_res8.dwHighDateTime = 0;
    GetSystemTimeAsFileTime(&local_res8);
    local_18[0] = local_res8;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(local_res10);
    uVar2 = (local_res10[0].QuadPart << 0x20 ^ local_res10[0].QuadPart ^ (ulonglong)local_18[0] ^
            (ulonglong)local_18) & 0xffffffffffff;
    DAT_14013bd80 = 0x2b992ddfa233;
    if (uVar2 != 0x2b992ddfa232) {
      DAT_14013bd80 = uVar2;
    }
  }
  _DAT_14013bdc0 = ~DAT_14013bd80;
  return;
}


