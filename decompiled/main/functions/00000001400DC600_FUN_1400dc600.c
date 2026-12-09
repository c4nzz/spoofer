// FUN_1400dc600 @ 1400dc600  size=0x29

void FUN_1400dc600(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4c) & 1) != 0) {
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 0xfffffffe;
    FUN_140003200((longlong *)(param_2 + 0xc0));
  }
  return;
}


