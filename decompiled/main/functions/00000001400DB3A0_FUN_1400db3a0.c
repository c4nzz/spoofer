// FUN_1400db3a0 @ 1400db3a0  size=0x2e

void FUN_1400db3a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x2000000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfdffffff;
    thunk_FUN_14000bcb0((longlong *)(param_2 + 200));
  }
  return;
}


