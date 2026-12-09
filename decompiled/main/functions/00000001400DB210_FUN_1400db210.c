// FUN_1400db210 @ 1400db210  size=0x2e

void FUN_1400db210(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x1000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffffefff;
    thunk_FUN_140003190((longlong *)(param_2 + 0xb78));
  }
  return;
}


