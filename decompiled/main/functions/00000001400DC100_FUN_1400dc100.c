// FUN_1400dc100 @ 1400dc100  size=0x26

void FUN_1400dc100(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4c) & 0x10) != 0) {
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 0xffffffef;
    FUN_140003200((longlong *)(param_2 + 0x78));
  }
  return;
}


