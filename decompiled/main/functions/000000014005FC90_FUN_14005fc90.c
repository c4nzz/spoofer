// FUN_14005fc90 @ 14005fc90  size=0x68

undefined8 FUN_14005fc90(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_1;
  if (*(char *)(uVar1 + 0x118 + DAT_14014c000) == '\0') {
LAB_14005fcf1:
    return uVar1 & 0xffffffffffffff00;
  }
  uVar1 = (ulonglong)(param_1 + 0x90U);
  if ((((param_1 + 0x90U < 0x9b) || (param_1 == 0xd70)) || (param_1 == 0x1d70)) ||
     ((param_1 == 0x3d70 || (param_1 == 0x7d70)))) {
    uVar1 = FUN_14005d860(DAT_14014c000,param_1 + 0x290);
    if (*(char *)(uVar1 + 8) != '\0') goto LAB_14005fcf1;
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}


