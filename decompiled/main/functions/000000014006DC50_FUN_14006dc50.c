// FUN_14006dc50 @ 14006dc50  size=0xa5

bool FUN_14006dc50(uint param_1,int param_2)

{
  int *piVar1;
  
  if ((((param_1 - 0x200 < 0x9b) || (param_1 == 0x1000)) || (param_1 == 0x2000)) ||
     ((param_1 == 0x4000 || (param_1 == 0x8000)))) {
    if ((*(char *)(DAT_14014c000 + 0x1e64) == '\0') ||
       ((param_2 == *(int *)(DAT_14014c000 + 0x1540) || (param_2 == 0)))) {
      piVar1 = (int *)FUN_14005d860(DAT_14014c000,param_1);
      if (param_2 == 0) {
        return (char)piVar1[2] == '\0';
      }
    }
    else {
      if ((int)param_1 < 0x278) {
        return false;
      }
      piVar1 = (int *)FUN_14005d860(DAT_14014c000,param_1);
    }
    if (*piVar1 != param_2) {
      if ((char)piVar1[2] == '\0') {
        return *piVar1 == -1;
      }
      return false;
    }
  }
  return true;
}


