// FUN_14004ade0 @ 14004ade0  size=0x22e

undefined8 * FUN_14004ade0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [24];
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  ulonglong uStack_a8;
  longlong *plStack_a0;
  longlong lStack_98;
  undefined1 auStack_90 [8];
  ulonglong uStack_88;
  
  lVar5 = *param_1;
  lVar4 = (param_1[1] - lVar5) / 0x38;
  puVar13 = (undefined8 *)0x492492492492492;
  if (lVar4 == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    plStack_a0 = (longlong *)&UNK_14004b008;
    FUN_140007220();
  }
  puVar9 = (undefined8 *)((param_1[2] - lVar5) / 0x38);
  plVar6 = &lStack_98;
  if ((undefined8 *)(0x492492492492492 - ((ulonglong)puVar9 >> 1)) < puVar9) goto LAB_14004affd;
  uVar14 = lVar4 + 1;
  uVar16 = ((ulonglong)puVar9 >> 1) + (longlong)puVar9;
  uVar7 = uVar14;
  if (uVar14 <= uVar16) {
    uVar7 = uVar16;
  }
  plVar6 = &lStack_98;
  if (0x492492492492492 < uVar7) goto LAB_14004affd;
  uVar16 = uVar7 * 0x38;
  if (uVar16 == 0) {
    puVar13 = (undefined8 *)0x0;
  }
  else {
    if (0xfff < uVar16) {
      plVar6 = &lStack_98;
      if (uVar16 + 0x27 <= uVar16) goto LAB_14004affd;
      plStack_a0 = (longlong *)0x14004aeac;
      lVar4 = FUN_1400aa670(uVar16 + 0x27);
      if (lVar4 != 0) {
        puVar13 = (undefined8 *)(lVar4 + 0x27U & 0xffffffffffffffe0);
        puVar13[-1] = lVar4;
        goto LAB_14004aece;
      }
      plVar6 = (longlong *)&DAT_00000005;
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)();
      uStack_b0 = 0x4924924924924925;
      lVar4 = *plVar6;
      lVar10 = (plVar6[1] - lVar4) / 6 + (plVar6[1] - lVar4 >> 0x3f);
      lVar10 = (lVar10 >> 2) - (lVar10 >> 0x3f);
      puStack_b8 = param_2;
      uStack_a8 = uVar14;
      plStack_a0 = param_1;
      lStack_98 = lVar5;
      if (lVar10 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
        FUN_140007220();
      }
      uVar14 = (plVar6[2] - lVar4) / 0x18;
      puVar12 = auStack_d8;
      uStack_88 = uVar7;
      if (0xaaaaaaaaaaaaaaa - (uVar14 >> 1) < uVar14) goto LAB_14004b20a;
      uVar14 = (uVar14 >> 1) + uVar14;
      uVar16 = lVar10 + 1;
      uVar7 = uVar16;
      if (uVar16 <= uVar14) {
        uVar7 = uVar14;
      }
      puVar12 = auStack_d8;
      if (0xaaaaaaaaaaaaaaa < uVar7) goto LAB_14004b20a;
      uVar14 = uVar7 * 0x18;
      if (uVar14 == 0) {
        puVar11 = (undefined8 *)0x0;
LAB_14004b110:
        uVar3 = puVar13[1];
        lVar5 = ((longlong)puVar9 - lVar4) / 0x18;
        puVar11[lVar5 * 3] = *puVar13;
        (puVar11 + lVar5 * 3)[1] = uVar3;
        puVar15 = puVar11 + lVar5 * 3;
        puVar15[2] = puVar13[2];
        puVar13 = (undefined8 *)*plVar6;
        if (puVar9 == (undefined8 *)plVar6[1]) {
          uVar14 = plVar6[1] - (longlong)puVar13;
          puVar8 = puVar11;
          puVar9 = puVar13;
        }
        else {
          FUN_1400d9b40(puVar11,puVar13,(longlong)puVar9 - (longlong)puVar13);
          puVar8 = puVar15 + 3;
          uVar14 = plVar6[1] - (longlong)puVar9;
        }
        FUN_1400d9b40(puVar8,puVar9,uVar14);
        lVar5 = *plVar6;
        if (lVar5 == 0) {
LAB_14004b1cd:
          *plVar6 = (longlong)puVar11;
          plVar6[1] = (longlong)(puVar11 + uVar16 * 3);
          plVar6[2] = (longlong)(puVar11 + uVar7 * 3);
          return puVar15;
        }
        if (((ulonglong)(((plVar6[2] - lVar5) / 0x18) * 0x18) < 0x1000) ||
           ((lVar5 - *(longlong *)(lVar5 + -8)) - 8U < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_14004b1cd;
        }
      }
      else {
        if (uVar14 < 0x1000) {
          puVar11 = (undefined8 *)FUN_1400aa670(uVar14);
          goto LAB_14004b110;
        }
        puVar12 = auStack_d8;
        if (uVar14 + 0x27 <= uVar14) goto LAB_14004b20a;
        lVar5 = FUN_1400aa670(uVar14 + 0x27);
        if (lVar5 != 0) {
          puVar11 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
          puVar11[-1] = lVar5;
          goto LAB_14004b110;
        }
      }
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar12 = auStack_d0;
LAB_14004b20a:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar12 + -8) = &UNK_14004b20f;
      FUN_1400070a0();
    }
    plStack_a0 = (longlong *)0x14004aecb;
    puVar13 = (undefined8 *)FUN_1400aa670(uVar16);
  }
LAB_14004aece:
  puVar15 = puVar13 + (((longlong)param_2 - lVar5) / 0x38) * 7;
  puVar9 = puVar15 + 7;
  plStack_a0 = (longlong *)0x14004af1f;
  FUN_14004b2b0(param_1,puVar15,param_3);
  puVar11 = (undefined8 *)param_1[1];
  if (param_2 == puVar11) {
    param_2 = (undefined8 *)*param_1;
    puVar9 = puVar13;
  }
  else {
    plStack_a0 = (longlong *)0x14004af3e;
    FUN_14004b220((undefined8 *)*param_1,param_2,puVar13);
    puVar11 = (undefined8 *)param_1[1];
  }
  plStack_a0 = (longlong *)0x14004af50;
  FUN_14004b220(param_2,puVar11,puVar9);
  plVar6 = (longlong *)*param_1;
  if (plVar6 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    for (; plVar6 != plVar1; plVar6 = plVar6 + 7) {
      plStack_a0 = (longlong *)0x14004af6a;
      FUN_14000bd80(plVar6 + 4);
      plStack_a0 = (longlong *)0x14004af72;
      FUN_140003190(plVar6);
    }
    lVar5 = *param_1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar5) / 0x38) * 0x38)) &&
       (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      plVar6 = (longlong *)auStack_90;
LAB_14004affd:
                    /* WARNING: Subroutine does not return */
      *(undefined **)((longlong)plVar6 + -8) = &UNK_14004b002;
      FUN_1400070a0();
    }
    plStack_a0 = (longlong *)0x14004afcc;
    FUN_1400aa6c0();
  }
  *param_1 = (longlong)puVar13;
  param_1[1] = (longlong)(puVar13 + uVar14 * 7);
  param_1[2] = (longlong)(puVar13 + uVar7 * 7);
  return puVar15;
}


