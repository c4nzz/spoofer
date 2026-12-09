// FUN_140001640 @ 140001640  size=0x59

ulonglong FUN_140001640(ulonglong param_1)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 < 0x1000) {
    uVar3 = FUN_1400aa670(param_1);
    return uVar3;
  }
  if (param_1 + 0x27 <= param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_1400070a0();
  }
  lVar2 = FUN_1400aa670(param_1 + 0x27);
  if (lVar2 == 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  uVar3 = lVar2 + 0x27U & 0xffffffffffffffe0;
  *(longlong *)(uVar3 - 8) = lVar2;
  return uVar3;
}


