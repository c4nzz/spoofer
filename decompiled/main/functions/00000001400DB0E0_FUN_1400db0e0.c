// FUN_1400db0e0 @ 1400db0e0  size=0x29

void FUN_1400db0e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 2) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffd;
    FUN_140003190((longlong *)(param_2 + 0xd60));
  }
  return;
}


