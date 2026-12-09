// FUN_1400db680 @ 1400db680  size=0x40

void FUN_1400db680(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x200000) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xffdfffff;
    FUN_1400aa9b0(param_2 + 0x940,0x28,9,thunk_FUN_140003190);
  }
  return;
}


