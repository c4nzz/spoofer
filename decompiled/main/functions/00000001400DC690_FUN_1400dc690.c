// FUN_1400dc690 @ 1400dc690  size=0x26

void FUN_1400dc690(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_140003190(*(longlong **)(param_2 + 0x60));
  }
  return;
}


