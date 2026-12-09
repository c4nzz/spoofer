// FUN_1400db440 @ 1400db440  size=0x2e

void FUN_1400db440(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x80000000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0x7fffffff;
    thunk_FUN_14000bd80((longlong *)(param_2 + 0x200));
  }
  return;
}


