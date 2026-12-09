// FUN_14002b4c0 @ 14002b4c0  size=0x63

bool FUN_14002b4c0(LPCWSTR param_1)

{
  BOOL BVar1;
  LPCWSTR pWVar2;
  
  pWVar2 = param_1;
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    pWVar2 = *(LPCWSTR *)param_1;
  }
  SetFileAttributesW(pWVar2,0x80);
  pWVar2 = param_1;
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    pWVar2 = *(LPCWSTR *)param_1;
  }
  BVar1 = DeleteFileW(pWVar2);
  if (BVar1 != 0) {
    return true;
  }
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    param_1 = *(LPCWSTR *)param_1;
  }
  BVar1 = MoveFileExW(param_1,(LPCWSTR)0x0,4);
  return BVar1 != 0;
}


