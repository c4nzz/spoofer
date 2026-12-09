// FUN_1400aab40 @ 1400aab40  size=0x3b

ulonglong FUN_1400aab40(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_var_00;
  undefined8 uVar2;
  uint7 extraout_var;
  ulonglong uVar3;
  
  if (param_1 == 0) {
    DAT_14014c7f0 = 1;
  }
  FUN_1400aaf50();
  uVar1 = FUN_1400ad070();
  uVar3 = CONCAT44(extraout_var_00,uVar1);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_1400c5088();
    if ((char)uVar2 != '\0') {
      return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
    }
    FUN_1400ad0a0('\0');
    uVar3 = (ulonglong)extraout_var << 8;
  }
  return uVar3 & 0xffffffffffffff00;
}


