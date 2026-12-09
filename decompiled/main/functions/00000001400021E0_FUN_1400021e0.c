// FUN_1400021e0 @ 1400021e0  size=0x191

undefined2 * FUN_1400021e0(longlong *param_1,undefined8 *param_2,undefined2 *param_3)

{
  ulonglong uVar1;
  undefined2 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  lVar3 = *param_1;
  lVar11 = param_1[1] - lVar3 >> 1;
  if (lVar11 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar6 = param_1[2] - lVar3 >> 1;
  puVar9 = auStack_38;
  if (0x7fffffffffffffff - (uVar6 >> 1) < uVar6) goto LAB_140002367;
  uVar1 = lVar11 + 1;
  uVar6 = (uVar6 >> 1) + uVar6;
  uVar10 = uVar1;
  if (uVar1 <= uVar6) {
    uVar10 = uVar6;
  }
  puVar9 = auStack_38;
  if (0x7fffffffffffffff < uVar10) goto LAB_140002367;
  uVar10 = uVar10 * 2;
  if (uVar10 == 0) {
    puVar8 = (undefined8 *)0x0;
LAB_1400022a6:
    puVar2 = (undefined2 *)(((longlong)param_2 - lVar3 & 0xfffffffffffffffeU) + (longlong)puVar8);
    *puVar2 = *param_3;
    puVar4 = (undefined8 *)*param_1;
    if (param_2 == (undefined8 *)param_1[1]) {
      uVar6 = param_1[1] - (longlong)puVar4;
      puVar7 = puVar8;
      param_2 = puVar4;
    }
    else {
      FUN_1400d9b40(puVar8,puVar4,(longlong)param_2 - (longlong)puVar4);
      puVar7 = (undefined8 *)(puVar2 + 1);
      uVar6 = param_1[1] - (longlong)param_2;
    }
    FUN_1400d9b40(puVar7,param_2,uVar6);
    lVar3 = *param_1;
    if (lVar3 == 0) {
LAB_14000232c:
      param_1[1] = (longlong)puVar8 + uVar1 * 2;
      *param_1 = (longlong)puVar8;
      param_1[2] = uVar10 + (longlong)puVar8;
      return puVar2;
    }
    if (((ulonglong)((param_1[2] - lVar3 >> 1) * 2) < 0x1000) ||
       ((lVar3 - *(longlong *)(lVar3 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14000232c;
    }
  }
  else {
    if (uVar10 < 0x1000) {
      puVar8 = (undefined8 *)FUN_1400aa670(uVar10);
      goto LAB_1400022a6;
    }
    puVar9 = auStack_38;
    if (uVar10 + 0x27 <= uVar10) goto LAB_140002367;
    lVar11 = FUN_1400aa670(uVar10 + 0x27);
    if (lVar11 != 0) {
      puVar8 = (undefined8 *)(lVar11 + 0x27U & 0xffffffffffffffe0);
      puVar8[-1] = lVar11;
      goto LAB_1400022a6;
    }
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar9 = auStack_30;
LAB_140002367:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar9 + -8) = &UNK_14000236c;
  FUN_1400070a0();
}


