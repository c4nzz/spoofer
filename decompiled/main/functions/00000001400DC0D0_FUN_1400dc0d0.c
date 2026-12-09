// FUN_1400dc0d0 @ 1400dc0d0  size=0x26

void FUN_1400dc0d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4c) & 8) != 0) {
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 0xfffffff7;
    FUN_140003200((longlong *)(param_2 + 0x58));
  }
  return;
}


