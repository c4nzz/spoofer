// FUN_1400db340 @ 1400db340  size=0x2e

void FUN_1400db340(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x800000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xff7fffff;
    FUN_140003190((longlong *)(param_2 + 0x350));
  }
  return;
}


