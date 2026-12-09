// FUN_1400cdf10 @ 1400cdf10  size=0x1d

void FUN_1400cdf10(uint param_1)

{
  if ((param_1 & 0x3f) != 0) {
    MXCSR = MXCSR | param_1 & 0x3f;
  }
  return;
}


