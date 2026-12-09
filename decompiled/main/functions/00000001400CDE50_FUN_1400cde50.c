// FUN_1400cde50 @ 1400cde50  size=0x1d

uint FUN_1400cde50(void)

{
  uint uVar1;
  
  uVar1 = MXCSR;
  MXCSR = MXCSR & 0xffffffc0;
  return uVar1 & 0x3f;
}


