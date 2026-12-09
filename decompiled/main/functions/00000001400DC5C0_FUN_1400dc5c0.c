// FUN_1400dc5c0 @ 1400dc5c0  size=0x26

void FUN_1400dc5c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    FUN_140003190(*(longlong **)(param_2 + 0x48));
  }
  return;
}


