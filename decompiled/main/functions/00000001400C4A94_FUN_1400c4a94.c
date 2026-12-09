// FUN_1400c4a94 @ 1400c4a94  size=0x3b

longlong FUN_1400c4a94(void)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (DAT_14014cdf0 != 0) {
    return DAT_14014cdf0;
  }
  if ((DAT_14014cdf8 == 0) ||
     ((uVar1 = FUN_1400c4564(), (int)uVar1 != 0 && (uVar1 = FUN_1400c48c0(), (int)uVar1 != 0)))) {
    lVar2 = 0;
  }
  else {
    lVar2 = DAT_14014cdf0;
  }
  return lVar2;
}


