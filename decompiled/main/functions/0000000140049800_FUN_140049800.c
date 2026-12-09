// FUN_140049800 @ 140049800  size=0xb0

ulonglong FUN_140049800(ulonglong param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong in_RAX;
  undefined8 uVar1;
  ulonglong uVar2;
  
  if ((((param_1 == 0) || (param_2 == (undefined8 *)0x0)) || (param_3 == 0)) ||
     (in_RAX = ~param_1, in_RAX < param_3)) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar1 = FUN_1400a6b10((uint *)&DAT_14013bbd0);
  if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  if (DAT_14013bc1c == 0x7fffffff) {
    DAT_14013bc1c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  if (DAT_14014a2f8 != 0) {
    uVar1 = FUN_1400498c0(DAT_14014a2f8,param_1,param_2,param_3);
    if ((char)uVar1 != '\0') {
      uVar2 = 1;
      goto LAB_140049875;
    }
  }
  uVar2 = 0;
LAB_140049875:
  FUN_1400a6ba0(0x14013bbd0);
  return uVar2;
}


