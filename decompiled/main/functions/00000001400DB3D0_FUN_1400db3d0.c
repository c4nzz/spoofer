// FUN_1400db3d0 @ 1400db3d0  size=0x2e

void FUN_1400db3d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x8000000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xf7ffffff;
    thunk_FUN_140003190((longlong *)(param_2 + 0x170));
  }
  return;
}


