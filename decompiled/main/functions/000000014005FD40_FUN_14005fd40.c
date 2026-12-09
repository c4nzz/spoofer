// FUN_14005fd40 @ 14005fd40  size=0x2e

undefined8 FUN_14005fd40(int param_1,float param_2)

{
  if (param_2 < 0.0) {
    param_2 = *(float *)(DAT_14014c000 + 0xa0);
  }
  return CONCAT71((int7)(int3)((uint)param_1 >> 8),
                  param_2 * param_2 <= *(float *)(DAT_14014c000 + 0xbc4 + (longlong)param_1 * 4));
}


