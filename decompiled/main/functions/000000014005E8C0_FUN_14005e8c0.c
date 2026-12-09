// FUN_14005e8c0 @ 14005e8c0  size=0x30

void FUN_14005e8c0(char *param_1,char *param_2,ulonglong param_3)

{
  if (param_3 != 0) {
    if (1 < param_3) {
      strncpy(param_1,param_2,(ulonglong)((int)param_3 - 1));
    }
    param_1[param_3 - 1] = '\0';
  }
  return;
}


