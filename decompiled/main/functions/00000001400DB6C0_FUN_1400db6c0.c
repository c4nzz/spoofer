// FUN_1400db6c0 @ 1400db6c0  size=0x2e

void FUN_1400db6c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x400000) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xffbfffff;
    thunk_FUN_14000bd80((longlong *)(param_2 + 0x398));
  }
  return;
}


