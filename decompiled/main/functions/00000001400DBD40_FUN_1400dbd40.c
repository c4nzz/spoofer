// FUN_1400dbd40 @ 1400dbd40  size=0x2f

void FUN_1400dbd40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xb0) & 1) != 0) {
    *(uint *)(param_2 + 0xb0) = *(uint *)(param_2 + 0xb0) & 0xfffffffe;
    FUN_140003190((longlong *)(param_2 + 0x1f0));
  }
  return;
}


