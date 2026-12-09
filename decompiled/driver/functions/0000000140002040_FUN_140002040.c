// FUN_140002040 @ 140002040  size=0x8

undefined8 FUN_140002040(undefined8 param_1,longlong param_2)

{
  *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x20;
  return 0xffffffff;
}


