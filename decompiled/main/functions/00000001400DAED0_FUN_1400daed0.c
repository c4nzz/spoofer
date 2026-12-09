// FUN_1400daed0 @ 1400daed0  size=0x26

void FUN_1400daed0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_1400033b0(*(longlong **)(param_2 + 0x58));
  }
  return;
}


