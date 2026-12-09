// FUN_1400a9950 @ 1400a9950  size=0x3c

void FUN_1400a9950(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = _malloc_base(0x10);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_1400a70a0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *puVar2 = DAT_14014c598;
  puVar2[1] = param_1;
  DAT_14014c598 = puVar2;
  return;
}


