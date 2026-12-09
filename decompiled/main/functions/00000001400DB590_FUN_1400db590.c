// FUN_1400db590 @ 1400db590  size=0x2e

void FUN_1400db590(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x400) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffbff;
    thunk_FUN_140003190((longlong *)(param_2 + 0x9b8));
  }
  return;
}


