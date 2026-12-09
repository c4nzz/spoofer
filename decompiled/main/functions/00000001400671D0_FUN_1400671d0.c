// FUN_1400671d0 @ 1400671d0  size=0x151

undefined8 FUN_1400671d0(longlong param_1)

{
  BOOL BVar1;
  int cbMultiByte;
  HANDLE hMem;
  LPCWSTR lpWideCharStr;
  
  if (*(longlong *)(param_1 + 0x26b0) != 0) {
    *(undefined8 *)(param_1 + 0x26a8) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x26b0));
    *(undefined8 *)(param_1 + 0x26b0) = 0;
  }
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 == 0) {
    return 0;
  }
  hMem = GetClipboardData(0xd);
  if (hMem == (HANDLE)0x0) {
    CloseClipboard();
    return 0;
  }
  lpWideCharStr = GlobalLock(hMem);
  if (lpWideCharStr != (LPCWSTR)0x0) {
    cbMultiByte = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                     );
    FUN_140072bc0((int *)(param_1 + 0x26a8),cbMultiByte);
    WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,*(LPSTR *)(param_1 + 0x26b0),cbMultiByte,
                        (LPCSTR)0x0,(LPBOOL)0x0);
  }
  GlobalUnlock(hMem);
  CloseClipboard();
  return *(undefined8 *)(param_1 + 0x26b0);
}


