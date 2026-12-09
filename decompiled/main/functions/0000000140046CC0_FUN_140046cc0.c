// FUN_140046cc0 @ 140046cc0  size=0x19a

undefined8 * FUN_140046cc0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  lVar2 = *param_1;
  lVar10 = param_1[1] - lVar2 >> 4;
  if (lVar10 == 0xfffffffffffffff) {
    FUN_140039eb0();
    pcVar4 = (code *)swi(3);
    puVar8 = (undefined8 *)(*pcVar4)();
    return puVar8;
  }
  uVar6 = param_1[2] - lVar2 >> 4;
  puVar9 = auStack_38;
  if (0xfffffffffffffff - (uVar6 >> 1) < uVar6) goto LAB_140046e4f;
  uVar11 = lVar10 + 1;
  uVar6 = (uVar6 >> 1) + uVar6;
  uVar12 = uVar11;
  if (uVar11 <= uVar6) {
    uVar12 = uVar6;
  }
  puVar9 = auStack_38;
  if (0xfffffffffffffff < uVar12) goto LAB_140046e4f;
  uVar6 = uVar12 * 0x10;
  if (uVar6 == 0) {
    puVar8 = (undefined8 *)0x0;
LAB_140046d8c:
    uVar5 = param_3[1];
    puVar1 = (undefined8 *)(((longlong)param_2 - lVar2 & 0xfffffffffffffff0U) + (longlong)puVar8);
    *puVar1 = *param_3;
    puVar1[1] = uVar5;
    puVar3 = (undefined8 *)*param_1;
    if (param_2 == (undefined8 *)param_1[1]) {
      uVar6 = param_1[1] - (longlong)puVar3;
      puVar7 = puVar8;
      param_2 = puVar3;
    }
    else {
      FUN_1400d9b40(puVar8,puVar3,(longlong)param_2 - (longlong)puVar3);
      puVar7 = puVar1 + 2;
      uVar6 = param_1[1] - (longlong)param_2;
    }
    FUN_1400d9b40(puVar7,param_2,uVar6);
    lVar2 = *param_1;
    if (lVar2 == 0) {
LAB_140046e10:
      param_1[1] = (longlong)(puVar8 + uVar11 * 2);
      *param_1 = (longlong)puVar8;
      param_1[2] = (longlong)(puVar8 + uVar12 * 2);
      return puVar1;
    }
    if (((param_1[2] - lVar2 & 0xfffffffffffffff0U) < 0x1000) ||
       ((lVar2 - *(longlong *)(lVar2 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140046e10;
    }
  }
  else {
    if (uVar6 < 0x1000) {
      puVar8 = (undefined8 *)FUN_1400aa670(uVar6);
      goto LAB_140046d8c;
    }
    puVar9 = auStack_38;
    if (uVar6 + 0x27 <= uVar6) goto LAB_140046e4f;
    lVar10 = FUN_1400aa670(uVar6 + 0x27);
    if (lVar10 != 0) {
      puVar8 = (undefined8 *)(lVar10 + 0x27U & 0xffffffffffffffe0);
      puVar8[-1] = lVar10;
      goto LAB_140046d8c;
    }
  }
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  puVar9 = auStack_30;
LAB_140046e4f:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar9 + -8) = &UNK_140046e54;
  FUN_1400070a0();
}


