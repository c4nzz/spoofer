// FUN_1400db370 @ 1400db370  size=0x2e

void FUN_1400db370(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x1000000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfeffffff;
    FUN_140003190((longlong *)(param_2 + 0x3b8));
  }
  return;
}


