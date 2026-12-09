// FUN_1400dad70 @ 1400dad70  size=0x2f

void FUN_1400dad70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa4) & 1) != 0) {
    *(uint *)(param_2 + 0xa4) = *(uint *)(param_2 + 0xa4) & 0xfffffffe;
    FUN_14000a2c0(*(longlong **)(param_2 + 0xf0));
  }
  return;
}


