// FUN_1400ce450 @ 1400ce450  size=0x48

ulonglong FUN_1400ce450(undefined8 param_1,int *param_2,undefined8 param_3,int *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  
  __acrt_lock(*param_2);
  bVar1 = (byte)DAT_14013bd80 & 0x3f;
  uVar2 = DAT_14014d478 ^ DAT_14013bd80;
  __acrt_unlock(*param_4);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}


