// FUN_1400ad110 @ 1400ad110  size=0xc5

PVOID FUN_1400ad110(void)

{
  DWORD dwErrCode;
  BOOL BVar1;
  PVOID lpFlsData;
  
  if (DAT_14013be00 != 0xffffffff) {
    dwErrCode = GetLastError();
    lpFlsData = FlsGetValue(DAT_14013be00);
    if (lpFlsData != (PVOID)0xffffffffffffffff) {
      if (lpFlsData != (PVOID)0x0) {
LAB_1400ad19c:
        SetLastError(dwErrCode);
        return lpFlsData;
      }
      BVar1 = FlsSetValue(DAT_14013be00,(PVOID)0xffffffffffffffff);
      if (BVar1 != 0) {
        lpFlsData = _calloc_base(1,0x80);
        if ((lpFlsData != (LPVOID)0x0) && (BVar1 = FlsSetValue(DAT_14013be00,lpFlsData), BVar1 != 0)
           ) {
          *(undefined4 *)((longlong)lpFlsData + 0x78) = 0xfffffffe;
          thunk_FUN_1400c5f70((LPVOID)0x0);
          goto LAB_1400ad19c;
        }
        FlsSetValue(DAT_14013be00,(PVOID)0x0);
        thunk_FUN_1400c5f70(lpFlsData);
      }
    }
    SetLastError(dwErrCode);
  }
                    /* WARNING: Subroutine does not return */
  FUN_1400c11b8();
}


