// FUN_1400dc330 @ 1400dc330  size=0x29

void FUN_1400dc330(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x44) & 1) != 0) {
    *(uint *)(param_2 + 0x44) = *(uint *)(param_2 + 0x44) & 0xfffffffe;
    FUN_1400033b0(*(longlong **)(param_2 + 0xe0));
  }
  return;
}


