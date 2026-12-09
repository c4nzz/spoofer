// FUN_1400968f0 @ 1400968f0  size=0x47

float FUN_1400968f0(int param_1)

{
  if (param_1 < 1) {
    return 3.4028235e+38;
  }
  return ((*(float *)(DAT_14014c000 + 0xcd8) + *(float *)(DAT_14014c000 + 0x11d0)) * (float)param_1
         - *(float *)(DAT_14014c000 + 0xcd8)) +
         *(float *)(DAT_14014c000 + 0xc90) + *(float *)(DAT_14014c000 + 0xc90);
}


