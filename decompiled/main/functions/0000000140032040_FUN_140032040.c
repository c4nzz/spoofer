// FUN_140032040 @ 140032040  size=0x17f

undefined1 * FUN_140032040(longlong *param_1,undefined8 *param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  puVar10 = auStack_38;
  lVar3 = *param_1;
  uVar9 = 0x7fffffffffffffff;
  if (param_1[1] - lVar3 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar7 = param_1[2] - lVar3;
  uVar1 = (param_1[1] - lVar3) + 1;
  if (0x7fffffffffffffff - (uVar7 >> 1) < uVar7) {
    uVar7 = 0x8000000000000026;
LAB_1400320a9:
    lVar6 = FUN_1400aa670(uVar7);
    if (lVar6 != 0) {
      puVar11 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
      puVar11[-1] = lVar6;
      goto LAB_1400320ff;
    }
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar9 = uVar1;
    if (uVar1 <= uVar7) {
      uVar9 = uVar7;
    }
    if (uVar9 == 0) {
      puVar11 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar9) {
        uVar7 = uVar9 + 0x27;
        if (uVar7 <= uVar9) goto LAB_1400321b5;
        goto LAB_1400320a9;
      }
      puVar11 = (undefined8 *)FUN_1400aa670(uVar9);
    }
LAB_1400320ff:
    puVar2 = (undefined1 *)(((longlong)puVar11 - lVar3) + (longlong)param_2);
    *puVar2 = *param_3;
    puVar4 = (undefined8 *)*param_1;
    if (param_2 == (undefined8 *)param_1[1]) {
      uVar7 = param_1[1] - (longlong)puVar4;
      puVar8 = puVar11;
      param_2 = puVar4;
    }
    else {
      FUN_1400d9b40(puVar11,puVar4,(longlong)param_2 - (longlong)puVar4);
      puVar8 = (undefined8 *)(puVar2 + 1);
      uVar7 = param_1[1] - (longlong)param_2;
    }
    FUN_1400d9b40(puVar8,param_2,uVar7);
    lVar3 = *param_1;
    if (lVar3 == 0) {
LAB_14003217a:
      param_1[1] = (longlong)puVar11 + uVar1;
      *param_1 = (longlong)puVar11;
      param_1[2] = (longlong)puVar11 + uVar9;
      return puVar2;
    }
    if (((ulonglong)(param_1[2] - lVar3) < 0x1000) ||
       ((lVar3 - *(longlong *)(lVar3 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14003217a;
    }
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar10 = auStack_30;
LAB_1400321b5:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar10 + -8) = &UNK_1400321ba;
  FUN_1400070a0();
}


