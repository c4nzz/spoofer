// FUN_140001840 @ 140001840  size=0x16b

longlong * FUN_140001840(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  puVar8 = auStack_38;
  uVar1 = param_1[3];
  if (param_3 <= uVar1) {
    if (uVar1 < 0x10) {
      plVar6 = param_1;
    }
    else {
      plVar6 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    FUN_1400d9b40(plVar6,param_2,param_3);
    *(undefined1 *)((longlong)plVar6 + param_3) = 0;
    return param_1;
  }
  uVar7 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar4 = param_3 | 0xf;
  if ((uVar4 < 0x8000000000000000) && (uVar1 <= 0x7fffffffffffffff - (uVar1 >> 1))) {
    uVar5 = uVar1 + (uVar1 >> 1);
    uVar7 = uVar4;
    if (uVar4 < uVar5) {
      uVar7 = uVar5;
    }
    uVar4 = uVar7 + 1;
    if (uVar4 == 0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar4) {
        uVar5 = uVar7 + 0x28;
        if (uVar5 <= uVar4) goto LAB_1400019a1;
        goto LAB_1400018f9;
      }
      puVar9 = (undefined8 *)FUN_1400aa670(uVar4);
    }
LAB_140001920:
    param_1[2] = param_3;
    param_1[3] = uVar7;
    FUN_1400d9b40(puVar9,param_2,param_3);
    *(undefined1 *)((longlong)puVar9 + param_3) = 0;
    if (uVar1 < 0x10) {
LAB_14000197c:
      *param_1 = (longlong)puVar9;
      return param_1;
    }
    if ((uVar1 + 1 < 0x1000) || ((*param_1 - *(longlong *)(*param_1 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14000197c;
    }
  }
  else {
    uVar5 = 0x8000000000000027;
LAB_1400018f9:
    lVar3 = FUN_1400aa670(uVar5);
    if (lVar3 != 0) {
      puVar9 = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
      puVar9[-1] = lVar3;
      goto LAB_140001920;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  puVar8 = auStack_30;
LAB_1400019a1:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar8 + -8) = &UNK_1400019a6;
  FUN_1400070a0();
}


