// FUN_1400db070 @ 1400db070  size=0x29

void FUN_1400db070(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 1) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffe;
    FUN_140003490(*(longlong *)(param_2 + 0x160));
  }
  return;
}


