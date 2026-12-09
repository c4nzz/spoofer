// FUN_1400db650 @ 1400db650  size=0x2e

void FUN_1400db650(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 0x40000) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffbffff;
    thunk_FUN_140003190((longlong *)(param_2 + 0xa58));
  }
  return;
}


