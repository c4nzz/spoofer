// FUN_1400db170 @ 1400db170  size=0x40

void FUN_1400db170(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x80) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffffff7f;
    FUN_1400aa9b0(param_2 + 0xd60,0x48,2,FUN_14000a440);
  }
  return;
}


