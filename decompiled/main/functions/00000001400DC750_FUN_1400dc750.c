// FUN_1400dc750 @ 1400dc750  size=0x29

void FUN_1400dc750(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x6c) & 1) != 0) {
    *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xfffffffe;
    FUN_140003200((longlong *)(param_2 + 0xa8));
  }
  return;
}


