// FUN_1400db2a0 @ 1400db2a0  size=0x2e

void FUN_1400db2a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x40000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffbffff;
    thunk_FUN_140003190((longlong *)(param_2 + 0xbf0));
  }
  return;
}


