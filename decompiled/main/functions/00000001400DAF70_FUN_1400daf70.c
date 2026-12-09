// FUN_1400daf70 @ 1400daf70  size=0x29

void FUN_1400daf70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    FUN_140003200((longlong *)(param_2 + 0x80));
  }
  return;
}


