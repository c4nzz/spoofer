// FUN_1400a5fc0 @ 1400a5fc0  size=0x179

longlong FUN_1400a5fc0(byte *param_1,int param_2)

{
  HCURSOR pHVar1;
  LPCWSTR lpCursorName;
  
  if ((*param_1 & 0x20) != 0) {
    return (ulonglong)(uint7)(int7)(int3)((uint)param_2 >> 8) << 8;
  }
  if ((param_2 == -1) || (param_1[0x65] != 0)) {
    pHVar1 = SetCursor((HCURSOR)0x0);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  }
  lpCursorName = (LPCWSTR)0x7f00;
  switch(param_2) {
  case 1:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f01);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 2:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f86);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 3:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f85);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 4:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f84);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 5:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f83);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 6:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f82);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 7:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f89);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 8:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f02);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 9:
    pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f8a);
    pHVar1 = SetCursor(pHVar1);
    return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
  case 10:
    lpCursorName = (LPCWSTR)0x7f88;
  }
  pHVar1 = LoadCursorW((HINSTANCE)0x0,lpCursorName);
  pHVar1 = SetCursor(pHVar1);
  return CONCAT71((int7)((ulonglong)pHVar1 >> 8),1);
}


