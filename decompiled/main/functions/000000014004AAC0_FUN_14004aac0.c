// FUN_14004aac0 @ 14004aac0  size=0x31b

undefined8 * FUN_14004aac0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [24];
  longlong *local_78;
  undefined8 *local_70;
  ulonglong local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  
  lVar4 = *param_1;
  lVar11 = (param_1[1] - lVar4) / 0x28;
  if (lVar11 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar2 = (param_1[2] - lVar4) / 0x28;
  puVar14 = auStack_98;
  if (uVar2 <= 0x666666666666666 - (uVar2 >> 1)) {
    uVar1 = lVar11 + 1;
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar16 = uVar1;
    if (uVar1 <= uVar2) {
      uVar16 = uVar2;
    }
    puVar14 = auStack_98;
    if (uVar16 < 0x666666666666667) {
      uVar2 = uVar16 * 0x28;
      if (uVar2 == 0) {
        puVar15 = (undefined8 *)0x0;
      }
      else if (uVar2 < 0x1000) {
        puVar15 = (undefined8 *)FUN_1400aa670(uVar2);
      }
      else {
        puVar14 = auStack_98;
        if (uVar2 + 0x27 <= uVar2) goto LAB_14004adc9;
        lVar11 = FUN_1400aa670(uVar2 + 0x27);
        if (lVar11 == 0) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          pcVar7 = (code *)swi(3);
          puVar15 = (undefined8 *)(*pcVar7)();
          return puVar15;
        }
        puVar15 = (undefined8 *)(lVar11 + 0x27U & 0xffffffffffffffe0);
        puVar15[-1] = lVar11;
      }
      puVar3 = puVar15 + (((longlong)param_2 - lVar4) / 0x28) * 5;
      puVar10 = puVar3 + 5;
      local_78 = param_1;
      local_70 = puVar15;
      local_68 = uVar16;
      local_60 = puVar10;
      local_58 = puVar10;
      FUN_140002b70(puVar3,param_3);
      puVar3[4] = param_3[4];
      puVar5 = (undefined8 *)param_1[1];
      puVar12 = (undefined8 *)*param_1;
      puVar9 = puVar15;
      if (param_2 == puVar5) {
        for (; puVar12 != puVar5; puVar12 = puVar12 + 5) {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar8 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar8;
          uVar8 = puVar12[3];
          puVar9[2] = puVar12[2];
          puVar9[3] = uVar8;
          *(undefined1 *)puVar12 = 0;
          puVar12[2] = 0;
          puVar12[3] = 0xf;
          puVar9[4] = puVar12[4];
          puVar9 = puVar9 + 5;
        }
      }
      else {
        for (; puVar12 != param_2; puVar12 = puVar12 + 5) {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar8 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar8;
          uVar8 = puVar12[3];
          puVar9[2] = puVar12[2];
          puVar9[3] = uVar8;
          *(undefined1 *)puVar12 = 0;
          puVar12[2] = 0;
          puVar12[3] = 0xf;
          puVar9[4] = puVar12[4];
          puVar9 = puVar9 + 5;
        }
        puVar5 = (undefined8 *)param_1[1];
        for (; param_2 != puVar5; param_2 = param_2 + 5) {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[3] = 0;
          uVar8 = param_2[1];
          *puVar10 = *param_2;
          puVar10[1] = uVar8;
          uVar8 = param_2[3];
          puVar10[2] = param_2[2];
          puVar10[3] = uVar8;
          *(undefined1 *)param_2 = 0;
          param_2[2] = 0;
          param_2[3] = 0xf;
          puVar10[4] = param_2[4];
          puVar10 = puVar10 + 5;
        }
      }
      plVar13 = (longlong *)*param_1;
      if (plVar13 != (longlong *)0x0) {
        plVar6 = (longlong *)param_1[1];
        for (; plVar13 != plVar6; plVar13 = plVar13 + 5) {
          FUN_140003190(plVar13);
        }
        lVar4 = *param_1;
        if ((0xfff < (ulonglong)(((param_1[2] - lVar4) / 0x28) * 0x28)) &&
           (0x1f < (lVar4 - *(longlong *)(lVar4 + -8)) - 8U)) {
          pcVar7 = (code *)swi(0x29);
          (*pcVar7)(5);
          puVar14 = auStack_90;
          goto LAB_14004adc9;
        }
        FUN_1400aa6c0();
      }
      *param_1 = (longlong)puVar15;
      param_1[1] = (longlong)(puVar15 + uVar1 * 5);
      param_1[2] = (longlong)(puVar15 + uVar16 * 5);
      return puVar3;
    }
  }
LAB_14004adc9:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar14 + -8) = &UNK_14004adce;
  FUN_1400070a0();
}


