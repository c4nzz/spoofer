// FUN_14001fe30 @ 14001fe30  size=0x48

byte * FUN_14001fe30(longlong param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  
  if (param_2 != param_3) {
    do {
      uVar1 = FUN_1400a9e70((uint)*param_2,(UINT *)(param_1 + 0x10));
      *param_2 = (byte)uVar1;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return param_2;
}


