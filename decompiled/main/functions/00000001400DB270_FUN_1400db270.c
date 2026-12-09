// FUN_1400db270 @ 1400db270  size=0x2e

void FUN_1400db270(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x10000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffeffff;
    thunk_FUN_140003190((longlong *)(param_2 + 0xbc8));
  }
  return;
}


