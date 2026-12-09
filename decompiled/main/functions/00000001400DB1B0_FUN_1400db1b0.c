// FUN_1400db1b0 @ 1400db1b0  size=0x2e

void FUN_1400db1b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x100) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffeff;
    thunk_FUN_14000bcb0((longlong *)(param_2 + 0x1c0));
  }
  return;
}


