// FUN_1400ad070 @ 1400ad070  size=0x29

uint FUN_1400ad070(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint3 extraout_var;
  
  uVar1 = FUN_1400b08f0();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_1400ad240();
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    FUN_1400b0980();
    uVar1 = (uint)extraout_var << 8;
  }
  return uVar1 & 0xffffff00;
}


