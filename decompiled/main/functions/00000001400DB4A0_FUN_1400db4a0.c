// FUN_1400db4a0 @ 1400db4a0  size=0x29

void FUN_1400db4a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 2) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffd;
    FUN_140003190((longlong *)(param_2 + 0x418));
  }
  return;
}


