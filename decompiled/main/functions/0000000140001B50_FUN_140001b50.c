// FUN_140001b50 @ 140001b50  size=0xf5

void FUN_140001b50(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  puVar4 = auStack_28;
  if (0x7fffffffffffffff < param_3) {
LAB_140001c3b:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar4 + -8) = &UNK_140001c40;
    FUN_140007200();
  }
  if (param_3 < 0x10) {
    param_1[2] = param_3;
    param_1[3] = 0xf;
    FUN_1400d9b40(param_1,param_2,param_3);
    *(undefined1 *)(param_3 + (longlong)param_1) = 0;
    return;
  }
  uVar5 = param_3 | 0xf;
  if (uVar5 < 0x16) {
    uVar5 = 0x16;
  }
  uVar1 = uVar5 + 1;
  if (uVar1 < 0x1000) {
    puVar6 = (undefined8 *)FUN_1400aa670(uVar1);
  }
  else {
    if (uVar5 + 0x28 <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1400070a0();
    }
    lVar3 = FUN_1400aa670(uVar5 + 0x28);
    if (lVar3 == 0) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar4 = auStack_20;
      goto LAB_140001c3b;
    }
    puVar6 = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
    puVar6[-1] = lVar3;
  }
  *param_1 = puVar6;
  param_1[2] = param_3;
  param_1[3] = uVar5;
  FUN_1400d9b40(puVar6,param_2,param_3);
  *(undefined1 *)((longlong)puVar6 + param_3) = 0;
  return;
}


