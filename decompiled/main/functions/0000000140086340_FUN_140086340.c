// FUN_140086340 @ 140086340  size=0x41

void FUN_140086340(longlong param_1,int param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 4) < param_2) {
    if (*(longlong *)(param_1 + 8) != 0) {
      FUN_1400611d0(*(longlong *)(param_1 + 8));
    }
    uVar1 = FUN_140061180((longlong)param_2 << 3);
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(int *)(param_1 + 4) = param_2;
  }
  return;
}


