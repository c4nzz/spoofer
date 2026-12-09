// FUN_14005fc20 @ 14005fc20  size=0x69

undefined8 FUN_14005fc20(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_1;
  if (*(short *)(DAT_14014c000 + 0xb4a + uVar1 * 2) != 2) {
LAB_14005fc82:
    return uVar1 & 0xffffffffffffff00;
  }
  uVar1 = (ulonglong)(param_1 + 0x90U);
  if ((((param_1 + 0x90U < 0x9b) || (param_1 == 0xd70)) || (param_1 == 0x1d70)) ||
     ((param_1 == 0x3d70 || (param_1 == 0x7d70)))) {
    uVar1 = FUN_14005d860(DAT_14014c000,param_1 + 0x290);
    if (*(char *)(uVar1 + 8) != '\0') goto LAB_14005fc82;
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}


