// FUN_1400b0270 @ 1400b0270  size=0x6c

int FUN_1400b0270(undefined8 param_1,ulonglong *param_2,longlong param_3)

{
  int iVar1;
  PVOID pvVar2;
  
  iVar1 = FUN_1400ad460(param_3,param_2);
  if ((int)param_2[9] == 0) {
    pvVar2 = FUN_1400ad110();
    if (*(int *)((longlong)pvVar2 + 0x78) != -2) {
      pvVar2 = FUN_1400ad110();
      iVar1 = *(int *)((longlong)pvVar2 + 0x78);
      pvVar2 = FUN_1400ad110();
      *(undefined4 *)((longlong)pvVar2 + 0x78) = 0xfffffffe;
    }
    return iVar1;
  }
  pvVar2 = FUN_1400ad110();
  if (*(int *)((longlong)pvVar2 + 0x78) != -2) {
                    /* WARNING: Subroutine does not return */
    FUN_1400c11b8();
  }
  return (int)param_2[9] + -2;
}


