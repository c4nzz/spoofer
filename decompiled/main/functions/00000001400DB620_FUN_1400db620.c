// FUN_1400db620 @ 1400db620  size=0x2e

void FUN_1400db620(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x10000) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffeffff;
    thunk_FUN_140003190((longlong *)(param_2 + 0xa30));
  }
  return;
}


