// FUN_14000ae40 @ 14000ae40  size=0x88

void FUN_14000ae40(ulonglong *param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else if (param_2 < 0x1000) {
    uVar3 = FUN_1400aa670(param_2);
  }
  else {
    if (param_2 + 0x27 <= param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_1400070a0();
    }
    lVar2 = FUN_1400aa670(param_2 + 0x27);
    if (lVar2 == 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = lVar2 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar3 - 8) = lVar2;
  }
  *param_1 = uVar3;
  param_1[1] = uVar3;
  param_1[2] = uVar3 + param_2;
  return;
}


