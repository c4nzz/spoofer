// FUN_14005f950 @ 14005f950  size=0x63

ulonglong FUN_14005f950(uint param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_14005d780(param_1);
  if (*pcVar1 == '\0') {
LAB_14005f962:
    return (ulonglong)pcVar1 & 0xffffffffffffff00;
  }
  pcVar1 = (char *)(ulonglong)(param_1 - 0x200);
  if ((((param_1 - 0x200 < 0x9b) || (param_1 == 0x1000)) || (param_1 == 0x2000)) ||
     ((param_1 == 0x4000 || (param_1 == 0x8000)))) {
    pcVar1 = (char *)FUN_14005d860(DAT_14014c000,param_1);
    if (pcVar1[8] != '\0') goto LAB_14005f962;
  }
  return CONCAT71((int7)((ulonglong)pcVar1 >> 8),1);
}


