// FUN_14005fd70 @ 14005fd70  size=0x3b

longlong FUN_14005fd70(int param_1,float param_2)

{
  uint7 uVar1;
  
  uVar1 = (uint7)((ulonglong)DAT_14014c000 >> 8);
  if (*(char *)((longlong)param_1 + 0x118 + DAT_14014c000) == '\0') {
    return (ulonglong)uVar1 << 8;
  }
  if (param_2 < 0.0) {
    param_2 = *(float *)(DAT_14014c000 + 0xa0);
  }
  return CONCAT71(uVar1,param_2 * param_2 <=
                        *(float *)(DAT_14014c000 + 0xbc4 + (longlong)param_1 * 4));
}


