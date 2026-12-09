// FUN_1400db5f0 @ 1400db5f0  size=0x2e

void FUN_1400db5f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x4000) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xffffbfff;
    thunk_FUN_140003190((longlong *)(param_2 + 0xa08));
  }
  return;
}


