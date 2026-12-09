// FUN_14005fed0 @ 14005fed0  size=0x36

ulonglong FUN_14005fed0(int param_1,int param_2)

{
  bool bVar1;
  undefined7 extraout_var;
  ulonglong uVar2;
  
  uVar2 = DAT_14014c000;
  if (*(char *)((longlong)param_1 + 0xb5e + DAT_14014c000) != '\0') {
    bVar1 = FUN_14006dc50(param_1 + 0x290,param_2);
    uVar2 = CONCAT71(extraout_var,bVar1);
    if (bVar1) {
      return CONCAT71(extraout_var,1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


