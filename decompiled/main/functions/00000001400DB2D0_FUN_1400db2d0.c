// FUN_1400db2d0 @ 1400db2d0  size=0x40

void FUN_1400db2d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x200000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffdfffff;
    FUN_1400aa9b0(param_2 + 0xb50,0x28,6,thunk_FUN_140003190);
  }
  return;
}


