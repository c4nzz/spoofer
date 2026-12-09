// FUN_1400b85b4 @ 1400b85b4  size=0x9b

int FUN_1400b85b4(FILE *param_1,LARGE_INTEGER param_2,uint param_3,longlong *param_4)

{
  int iVar1;
  
  if ((param_1 == (FILE *)0x0) || (2 < param_3)) {
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_4);
    iVar1 = -1;
  }
  else {
    FUN_1400b78cc((longlong)param_1);
    iVar1 = FUN_1400b874c(param_1,param_2,param_3,param_4);
    FUN_1400b78d8((longlong)param_1);
  }
  return iVar1;
}


