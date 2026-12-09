// FUN_1400c5fdc @ 1400c5fdc  size=0x5a

BOOL FUN_1400c5fdc(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  BOOL BVar1;
  
  __acrt_lock(*param_2);
  DAT_14014cf28 = *(undefined8 *)*param_3;
  BVar1 = EnumSystemLocalesW((LOCALE_ENUMPROCW)&LAB_1400c5fc8,1);
  DAT_14014cf28 = 0;
  __acrt_unlock(*param_4);
  return BVar1;
}


