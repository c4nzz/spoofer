// FUN_1400dc160 @ 1400dc160  size=0x26

void FUN_1400dc160(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_1400034d0(*(longlong *)(param_2 + 0x38));
  }
  return;
}


