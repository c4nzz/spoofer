// FUN_1400db720 @ 1400db720  size=0x2e

void FUN_1400db720(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x1000000) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfeffffff;
    FUN_140003190((longlong *)(param_2 + 0x3d8));
  }
  return;
}


