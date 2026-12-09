// FUN_1400b9f40 @ 1400b9f40  size=0x8d

ulonglong FUN_1400b9f40(FILE *param_1,longlong *param_2)

{
  ulonglong uVar1;
  
  if (param_1 == (FILE *)0x0) {
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_1400b78cc((longlong)param_1);
    uVar1 = FUN_1400ba03c(param_1,param_2);
    if (0x7fffffff < (longlong)uVar1) {
      *(undefined1 *)(param_2 + 6) = 1;
      *(undefined4 *)((longlong)param_2 + 0x2c) = 0x16;
      uVar1 = 0xffffffff;
    }
    FUN_1400b78d8((longlong)param_1);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}


