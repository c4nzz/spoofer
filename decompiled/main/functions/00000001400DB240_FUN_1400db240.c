// FUN_1400db240 @ 1400db240  size=0x2e

void FUN_1400db240(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x4000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffffbfff;
    thunk_FUN_140003190((longlong *)(param_2 + 0xba0));
  }
  return;
}


