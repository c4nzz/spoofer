// FUN_14000bbc0 @ 14000bbc0  size=0x54

DWORD FUN_14000bbc0(HANDLE param_1,LPWIN32_FIND_DATAW param_2)

{
  DWORD DVar1;
  
  while ((param_2->cFileName[0] == L'.' &&
         ((param_2->cFileName[1] == L'\0' ||
          ((param_2->cFileName[1] == L'.' && (param_2->cFileName[2] == L'\0'))))))) {
    DVar1 = FUN_1400a8ed0(param_1,param_2);
    if (DVar1 != 0) {
      return DVar1;
    }
  }
  return 0;
}


