// FUN_1400980a0 @ 1400980a0  size=0x30

int FUN_1400980a0(longlong param_1,int param_2)

{
  ulonglong uVar1;
  
  if (param_2 < 1) {
    return -1;
  }
  uVar1 = FUN_14005eb70(*(ulonglong *)(param_1 + 0x20),
                        (longlong)param_2 + *(ulonglong *)(param_1 + 0x20));
  return (int)uVar1 - *(int *)(param_1 + 0x20);
}


