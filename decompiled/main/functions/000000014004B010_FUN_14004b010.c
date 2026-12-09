// FUN_14004b010 @ 14004b010  size=0x204

undefined8 * FUN_14004b010(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  lVar3 = *param_1;
  lVar9 = (param_1[1] - lVar3) / 6 + (param_1[1] - lVar3 >> 0x3f);
  lVar9 = (lVar9 >> 2) - (lVar9 >> 0x3f);
  if (lVar9 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar12 = (param_1[2] - lVar3) / 0x18;
  puVar11 = auStack_48;
  if (0xaaaaaaaaaaaaaaa - (uVar12 >> 1) < uVar12) goto LAB_14004b20a;
  uVar12 = (uVar12 >> 1) + uVar12;
  uVar1 = lVar9 + 1;
  uVar7 = uVar1;
  if (uVar1 <= uVar12) {
    uVar7 = uVar12;
  }
  puVar11 = auStack_48;
  if (0xaaaaaaaaaaaaaaa < uVar7) goto LAB_14004b20a;
  uVar12 = uVar7 * 0x18;
  if (uVar12 == 0) {
    puVar10 = (undefined8 *)0x0;
LAB_14004b110:
    uVar6 = param_3[1];
    lVar3 = ((longlong)param_2 - lVar3) / 0x18;
    puVar10[lVar3 * 3] = *param_3;
    (puVar10 + lVar3 * 3)[1] = uVar6;
    puVar2 = puVar10 + lVar3 * 3;
    puVar2[2] = param_3[2];
    puVar4 = (undefined8 *)*param_1;
    if (param_2 == (undefined8 *)param_1[1]) {
      uVar12 = param_1[1] - (longlong)puVar4;
      puVar8 = puVar10;
      param_2 = puVar4;
    }
    else {
      FUN_1400d9b40(puVar10,puVar4,(longlong)param_2 - (longlong)puVar4);
      puVar8 = puVar2 + 3;
      uVar12 = param_1[1] - (longlong)param_2;
    }
    FUN_1400d9b40(puVar8,param_2,uVar12);
    lVar3 = *param_1;
    if (lVar3 == 0) {
LAB_14004b1cd:
      *param_1 = (longlong)puVar10;
      param_1[1] = (longlong)(puVar10 + uVar1 * 3);
      param_1[2] = (longlong)(puVar10 + uVar7 * 3);
      return puVar2;
    }
    if (((ulonglong)(((param_1[2] - lVar3) / 0x18) * 0x18) < 0x1000) ||
       ((lVar3 - *(longlong *)(lVar3 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14004b1cd;
    }
  }
  else {
    if (uVar12 < 0x1000) {
      puVar10 = (undefined8 *)FUN_1400aa670(uVar12);
      goto LAB_14004b110;
    }
    puVar11 = auStack_48;
    if (uVar12 + 0x27 <= uVar12) goto LAB_14004b20a;
    lVar9 = FUN_1400aa670(uVar12 + 0x27);
    if (lVar9 != 0) {
      puVar10 = (undefined8 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
      puVar10[-1] = lVar9;
      goto LAB_14004b110;
    }
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar11 = auStack_40;
LAB_14004b20a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar11 + -8) = &UNK_14004b20f;
  FUN_1400070a0();
}


