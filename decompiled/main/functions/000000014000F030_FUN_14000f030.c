// FUN_14000f030 @ 14000f030  size=0xb2

undefined8 * FUN_14000f030(undefined8 param_1,undefined8 *param_2,DWORD param_3)

{
  undefined8 *local_18;
  ulonglong local_10;
  
  local_18 = (undefined8 *)0x0;
  local_10 = FUN_1400a8d00(param_3,(longlong *)&local_18);
  if ((local_18 == (undefined8 *)0x0) || (local_10 == 0)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0xd;
    param_2[3] = 0xf;
    *param_2 = 0x206e776f6e6b6e75;
    *(undefined4 *)(param_2 + 1) = 0x6f727265;
    *(undefined1 *)((longlong)param_2 + 0xc) = 0x72;
    *(undefined1 *)((longlong)param_2 + 0xd) = 0;
    LocalFree(local_18);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  FUN_140001b50(param_2,local_18,local_10);
  LocalFree(local_18);
  return param_2;
}


