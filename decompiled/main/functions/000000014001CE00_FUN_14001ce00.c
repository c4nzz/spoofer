// FUN_14001ce00 @ 14001ce00  size=0x23d

void FUN_14001ce00(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  code *pcVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  lVar12 = *param_1;
  uVar10 = (param_1[2] - lVar12) / 0x18;
  puVar15 = auStack_48;
  if (0xaaaaaaaaaaaaaaa - (uVar10 >> 1) < uVar10) goto LAB_14001d033;
  uVar10 = (uVar10 >> 1) + uVar10;
  if (uVar10 < param_2) {
    uVar10 = param_2;
  }
  else {
    puVar15 = auStack_48;
    if (0xaaaaaaaaaaaaaaa < uVar10) goto LAB_14001d033;
  }
  lVar2 = param_1[1];
  uVar1 = uVar10 * 0x18;
  if (uVar1 == 0) {
    puVar16 = (undefined8 *)0x0;
LAB_14001ceed:
    lVar12 = (lVar2 - lVar12) / 0x18;
    puVar3 = puVar16 + lVar12 * 3;
    for (lVar12 = param_2 - lVar12; lVar12 != 0; lVar12 = lVar12 + -1) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = puVar3 + 3;
    }
    puVar3 = (undefined8 *)param_1[1];
    puVar9 = puVar16;
    for (puVar13 = (undefined8 *)*param_1; puVar13 != puVar3; puVar13 = puVar13 + 3) {
      uVar4 = puVar13[2];
      uVar5 = puVar13[1];
      uVar6 = *puVar13;
      puVar13[2] = 0;
      puVar13[1] = 0;
      *puVar13 = 0;
      *puVar9 = uVar6;
      puVar9[1] = uVar5;
      puVar9[2] = uVar4;
      puVar9 = puVar9 + 3;
    }
    plVar14 = (longlong *)*param_1;
    if (plVar14 == (longlong *)0x0) {
LAB_14001cfef:
      *param_1 = (longlong)puVar16;
      param_1[2] = (longlong)(puVar16 + uVar10 * 3);
      param_1[1] = (longlong)(puVar16 + param_2 * 3);
      return;
    }
    plVar7 = (longlong *)param_1[1];
    for (; plVar14 != plVar7; plVar14 = plVar14 + 3) {
      FUN_14001e6b0(plVar14);
    }
    lVar12 = *param_1;
    if (((ulonglong)(((param_1[2] - lVar12) / 0x18) * 0x18) < 0x1000) ||
       ((lVar12 - *(longlong *)(lVar12 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14001cfef;
    }
  }
  else {
    if (uVar1 < 0x1000) {
      puVar16 = (undefined8 *)FUN_1400aa670(uVar1);
      goto LAB_14001ceed;
    }
    puVar15 = auStack_48;
    if (uVar1 + 0x27 <= uVar1) goto LAB_14001d033;
    lVar11 = FUN_1400aa670(uVar1 + 0x27);
    if (lVar11 != 0) {
      puVar16 = (undefined8 *)(lVar11 + 0x27U & 0xffffffffffffffe0);
      puVar16[-1] = lVar11;
      goto LAB_14001ceed;
    }
  }
  pcVar8 = (code *)swi(0x29);
  (*pcVar8)(5);
  puVar15 = auStack_40;
LAB_14001d033:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar15 + -8) = &UNK_14001d038;
  FUN_1400070a0();
}


