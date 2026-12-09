// FUN_1400db470 @ 1400db470  size=0x29

void FUN_1400db470(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    FUN_140003190((longlong *)(param_2 + 0x438));
  }
  return;
}


