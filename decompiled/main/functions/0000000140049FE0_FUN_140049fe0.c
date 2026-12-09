// FUN_140049fe0 @ 140049fe0  size=0x110

ulonglong FUN_140049fe0(ulonglong param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong in_RAX;
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if ((((param_1 == 0) || (param_2 == (undefined8 *)0x0)) || (param_3 == 0)) ||
     (in_RAX = ~param_1, in_RAX < param_3)) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar1 = FUN_1400a6b10((uint *)&DAT_14013bbd0);
  uVar4 = DAT_14014a2f8;
  if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  if (DAT_14013bc1c == 0x7fffffff) {
    DAT_14013bc1c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  if (DAT_14014a2f8 == 0) {
LAB_14004a0a9:
    uVar4 = 0;
  }
  else {
    do {
      uVar3 = 0x1000 - (ulonglong)((uint)param_1 & 0xfff);
      if (param_3 < uVar3) {
        uVar3 = param_3;
      }
      uVar2 = FUN_140049b20(uVar4,param_1);
      if (uVar2 == 0) goto LAB_14004a0a9;
      uVar1 = FUN_140049eb0(uVar2,param_2,uVar3);
      if ((char)uVar1 == '\0') goto LAB_14004a0a9;
      param_1 = param_1 + uVar3;
      param_2 = (undefined8 *)((longlong)param_2 + uVar3);
      param_3 = param_3 - uVar3;
    } while (param_3 != 0);
    uVar4 = 1;
  }
  FUN_1400a6ba0(0x14013bbd0);
  return uVar4;
}


