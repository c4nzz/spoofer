// FUN_1400db140 @ 1400db140  size=0x29

void FUN_1400db140(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x10) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffffffef;
    FUN_140003190((longlong *)(param_2 + 0xda8));
  }
  return;
}


