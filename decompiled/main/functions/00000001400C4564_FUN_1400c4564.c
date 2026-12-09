// FUN_1400c4564 @ 1400c4564  size=0x73

undefined8 FUN_1400c4564(void)

{
  undefined8 uVar1;
  LPSTR pCVar2;
  undefined8 *puVar3;
  
  uVar1 = 0;
  if (DAT_14014cdf0 == (undefined8 *)0x0) {
    __acrt_initialize_multibyte();
    pCVar2 = FUN_1400d3924();
    if (pCVar2 == (LPSTR)0x0) {
      FUN_1400c5f70((LPVOID)0x0);
      uVar1 = 0xffffffff;
    }
    else {
      puVar3 = FUN_1400c4648(pCVar2);
      if (puVar3 == (undefined8 *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        DAT_14014cdf0 = puVar3;
        DAT_14014ce08 = puVar3;
      }
      FUN_1400c5f70((LPVOID)0x0);
      FUN_1400c5f70(pCVar2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


