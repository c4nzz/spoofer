// FUN_1400db4d0 @ 1400db4d0  size=0x29

void FUN_1400db4d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 4) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffb;
    thunk_FUN_14000bcb0((longlong *)(param_2 + 0x148));
  }
  return;
}


