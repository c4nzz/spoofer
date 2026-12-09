// FUN_1400483c0 @ 1400483c0  size=0x13b

void FUN_1400483c0(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  
  if (DAT_14014a280 < 0x400) {
    return;
  }
  plVar1 = (longlong *)*DAT_14014a278;
  plVar5 = plVar1;
  for (; plVar1 != DAT_14014a278; plVar1 = (longlong *)*plVar1) {
    if ((ulonglong)plVar1[6] < (ulonglong)plVar5[6]) {
      plVar5 = plVar1;
    }
  }
  FUN_140049ce0(plVar5[4],plVar5[5]);
  lVar2 = DAT_14014a288;
  plVar3 = DAT_14014a278;
  uVar4 = (((((((((ulonglong)*(byte *)(plVar5 + 2) ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                (ulonglong)*(byte *)((longlong)plVar5 + 0x11)) * 0x100000001b3 ^
               (ulonglong)*(byte *)((longlong)plVar5 + 0x12)) * 0x100000001b3 ^
              (ulonglong)*(byte *)((longlong)plVar5 + 0x13)) * 0x100000001b3 ^
             (ulonglong)*(byte *)((longlong)plVar5 + 0x14)) * 0x100000001b3 ^
            (ulonglong)*(byte *)((longlong)plVar5 + 0x15)) * 0x100000001b3 ^
           (ulonglong)*(byte *)((longlong)plVar5 + 0x16)) * 0x100000001b3 ^
          (ulonglong)*(byte *)((longlong)plVar5 + 0x17)) * 0x100000001b3 & DAT_14014a2a0;
  plVar1 = *(longlong **)(DAT_14014a288 + uVar4 * 0x10);
  if (*(longlong **)(DAT_14014a288 + 8 + uVar4 * 0x10) == plVar5) {
    if (plVar1 == plVar5) {
      *(longlong **)(DAT_14014a288 + uVar4 * 0x10) = DAT_14014a278;
      *(longlong **)(lVar2 + 8 + uVar4 * 0x10) = plVar3;
    }
    else {
      *(longlong *)(DAT_14014a288 + 8 + uVar4 * 0x10) = plVar5[1];
    }
  }
  else if (plVar1 == plVar5) {
    *(longlong *)(DAT_14014a288 + uVar4 * 0x10) = *plVar5;
  }
  lVar2 = *plVar5;
  DAT_14014a280 = DAT_14014a280 - 1;
  *(longlong *)plVar5[1] = lVar2;
  *(longlong *)(lVar2 + 8) = plVar5[1];
  FUN_1400aa6c0();
  return;
}


