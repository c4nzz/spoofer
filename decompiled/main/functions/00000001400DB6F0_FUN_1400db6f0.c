// FUN_1400db6f0 @ 1400db6f0  size=0x2e

void FUN_1400db6f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x800000) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xff7fffff;
    FUN_140003190((longlong *)(param_2 + 0x3f8));
  }
  return;
}


