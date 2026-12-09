// FUN_1400dc1b0 @ 1400dc1b0  size=0x26

void FUN_1400dc1b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_140003200(*(longlong **)(param_2 + 0x40));
  }
  return;
}


