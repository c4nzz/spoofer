// FUN_1400aad00 @ 1400aad00  size=0x2b

undefined8 FUN_1400aad00(bool param_1,char param_2)

{
  longlong in_RAX;
  uint7 extraout_var;
  
  if ((DAT_14014c7f0 == '\0') || (param_2 == '\0')) {
    FUN_1400c509c(param_1);
    FUN_1400ad0a0(param_1);
    in_RAX = (ulonglong)extraout_var << 8;
  }
  return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
}


