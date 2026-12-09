// FUN_140086500 @ 140086500  size=0x51

void FUN_140086500(undefined8 *param_1,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)param_2 + (longlong)DAT_14014c0c0;
  if (uVar1 <= DAT_14014c0a8) {
    if (param_1 < DAT_14014c0b8) {
      DAT_14014c0c0 = (undefined8 *)(DAT_14014c0a8 + 1);
      return;
    }
    FUN_1400d9b40(DAT_14014c0c0,param_1,(ulonglong)param_2);
  }
  DAT_14014c0c0 = (undefined8 *)uVar1;
  return;
}


