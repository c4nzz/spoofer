// FUN_1400db400 @ 1400db400  size=0x40

void FUN_1400db400(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x40000000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xbfffffff;
    FUN_1400aa9b0(param_2 + 0x170,0x28,2,thunk_FUN_140003190);
  }
  return;
}


