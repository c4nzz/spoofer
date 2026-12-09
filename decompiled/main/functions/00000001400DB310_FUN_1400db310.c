// FUN_1400db310 @ 1400db310  size=0x2e

void FUN_1400db310(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x400000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffbfffff;
    thunk_FUN_14000bd80((longlong *)(param_2 + 0x1e0));
  }
  return;
}


