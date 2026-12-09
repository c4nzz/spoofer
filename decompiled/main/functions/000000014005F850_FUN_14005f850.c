// FUN_14005f850 @ 14005f850  size=0x46

uint FUN_14005f850(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0x1000;
  if ((((uVar1 == 0) || ((param_1 >> 0xe & 1) != 0)) &&
      ((*(char *)(DAT_14014c000 + 0x78) == '\0' || (uVar1 == 0)))) &&
     (uVar1 = 0, (param_1 & 0xffff0fff) != 0)) {
    uVar1 = *(uint *)(DAT_14014c000 + 0x15b0 +
                     ((longlong)(int)(param_1 & 0xffff0fff) + -0x200 >> 5) * 4);
    return CONCAT31((int3)(uVar1 >> 8),(uVar1 >> (param_1 & 0x1f) & 1) != 0);
  }
  return uVar1;
}


