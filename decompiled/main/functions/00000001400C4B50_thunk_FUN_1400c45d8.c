// thunk_FUN_1400c45d8 @ 1400c4b50  size=0x5

undefined8 thunk_FUN_1400c45d8(void)

{
  undefined8 uVar1;
  short *psVar2;
  undefined8 *puVar3;
  
  uVar1 = 0;
  if (DAT_14014cdf8 == (undefined8 *)0x0) {
    psVar2 = (short *)FUN_1400d3a34();
    if (psVar2 == (short *)0x0) {
      FUN_1400c5f70((LPVOID)0x0);
      uVar1 = 0xffffffff;
    }
    else {
      puVar3 = FUN_1400c475c(psVar2);
      if (puVar3 == (undefined8 *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        DAT_14014cdf8 = puVar3;
        DAT_14014ce00 = puVar3;
      }
      FUN_1400c5f70((LPVOID)0x0);
      FUN_1400c5f70(psVar2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


