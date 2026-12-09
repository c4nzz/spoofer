// FUN_140001fa0 @ 140001fa0  size=0x23d

undefined8 * FUN_140001fa0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  lVar3 = *param_1;
  lVar10 = param_1[1] - lVar3 >> 5;
  if (lVar10 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar8 = param_1[2] - lVar3 >> 5;
  puVar11 = auStack_38;
  if (uVar8 <= 0x7ffffffffffffff - (uVar8 >> 1)) {
    uVar1 = lVar10 + 1;
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar12 = uVar1;
    if (uVar1 <= uVar8) {
      uVar12 = uVar8;
    }
    puVar11 = auStack_38;
    if (uVar12 < 0x800000000000000) {
      uVar8 = uVar12 * 0x20;
      if (uVar8 == 0) {
        puVar13 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar8) {
          puVar11 = auStack_38;
          if (uVar8 < uVar8 + 0x27) {
            lVar10 = FUN_1400aa670(uVar8 + 0x27);
            if (lVar10 != 0) {
              puVar13 = (undefined8 *)(lVar10 + 0x27U & 0xffffffffffffffe0);
              puVar13[-1] = lVar10;
              goto LAB_140002072;
            }
            pcVar5 = (code *)swi(0x29);
            (*pcVar5)(5);
            puVar11 = auStack_30;
          }
          goto LAB_1400021d3;
        }
        puVar13 = (undefined8 *)FUN_1400aa670(uVar8);
      }
LAB_140002072:
      uVar8 = (longlong)param_2 - lVar3 & 0xffffffffffffffe0;
      *(undefined8 *)(uVar8 + (longlong)puVar13) = 0;
      ((undefined8 *)(uVar8 + (longlong)puVar13))[1] = 0;
      *(undefined8 *)(uVar8 + 0x10 + (longlong)puVar13) = 0;
      puVar2 = (undefined8 *)(uVar8 + (longlong)puVar13);
      puVar2[3] = 0;
      uVar6 = param_3[1];
      *puVar2 = *param_3;
      puVar2[1] = uVar6;
      uVar6 = param_3[3];
      puVar2[2] = param_3[2];
      puVar2[3] = uVar6;
      *(undefined1 *)param_3 = 0;
      param_3[2] = 0;
      param_3[3] = 0xf;
      puVar4 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)*param_1;
      puVar9 = puVar13;
      if (param_2 == puVar4) {
        for (; puVar7 != puVar4; puVar7 = puVar7 + 4) {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar6 = puVar7[1];
          *puVar9 = *puVar7;
          puVar9[1] = uVar6;
          uVar6 = puVar7[3];
          puVar9[2] = puVar7[2];
          puVar9[3] = uVar6;
          *(undefined1 *)puVar7 = 0;
          puVar7[2] = 0;
          puVar7[3] = 0xf;
          puVar9 = puVar9 + 4;
        }
      }
      else {
        for (; puVar7 != param_2; puVar7 = puVar7 + 4) {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9[3] = 0;
          uVar6 = puVar7[1];
          *puVar9 = *puVar7;
          puVar9[1] = uVar6;
          uVar6 = puVar7[3];
          puVar9[2] = puVar7[2];
          puVar9[3] = uVar6;
          *(undefined1 *)puVar7 = 0;
          puVar7[2] = 0;
          puVar7[3] = 0xf;
          puVar9 = puVar9 + 4;
        }
        puVar4 = (undefined8 *)param_1[1];
        puVar7 = puVar2;
        for (; param_2 != puVar4; param_2 = param_2 + 4) {
          puVar9 = puVar7 + 4;
          *puVar9 = 0;
          puVar7[5] = 0;
          puVar7[6] = 0;
          puVar7[7] = 0;
          uVar6 = param_2[1];
          *puVar9 = *param_2;
          puVar7[5] = uVar6;
          uVar6 = param_2[3];
          puVar7[6] = param_2[2];
          puVar7[7] = uVar6;
          *(undefined1 *)param_2 = 0;
          param_2[2] = 0;
          param_2[3] = 0xf;
          puVar7 = puVar9;
        }
      }
      FUN_140006d40(param_1,(longlong)puVar13,uVar1,uVar12);
      return puVar2;
    }
  }
LAB_1400021d3:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar11 + -8) = &UNK_1400021d8;
  FUN_1400070a0();
}


