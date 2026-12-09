// FUN_1400dc570 @ 1400dc570  size=0x26

void FUN_1400dc570(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_140003200(*(longlong **)(param_2 + 0x60));
  }
  return;
}


