// FUN_1400dc250 @ 1400dc250  size=0x29

void FUN_1400dc250(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x44) & 1) != 0) {
    *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x44) & 0xfffffffe;
    FUN_140003200((longlong *)(param_2 + 200));
  }
  return;
}


