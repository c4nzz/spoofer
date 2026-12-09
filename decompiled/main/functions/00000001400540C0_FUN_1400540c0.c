// FUN_1400540c0 @ 1400540c0  size=0x24

void FUN_1400540c0(longlong param_1,uint param_2,char param_3)

{
  if (*(char *)(param_1 + 0xbb5) == '\0') {
    return;
  }
  if (param_3 == '\0') {
    FUN_140053ee0(param_1,param_2,'\0',0.0);
    return;
  }
  FUN_140053ee0(param_1,param_2,param_3,1.0);
  return;
}


