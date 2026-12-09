// FUN_140001d80 @ 140001d80  size=0x210

undefined8 * FUN_140001d80(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [24];
  longlong *local_78;
  undefined8 *local_70;
  ulonglong local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  
  lVar2 = *param_1;
  lVar10 = param_1[1] - lVar2 >> 5;
  if (lVar10 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar9 = param_1[2] - lVar2 >> 5;
  puVar11 = auStack_98;
  if (uVar9 <= 0x7ffffffffffffff - (uVar9 >> 1)) {
    uVar1 = lVar10 + 1;
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar12 = uVar1;
    if (uVar1 <= uVar9) {
      uVar12 = uVar9;
    }
    puVar11 = auStack_98;
    if (uVar12 < 0x800000000000000) {
      uVar9 = uVar12 * 0x20;
      if (uVar9 == 0) {
        puVar13 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar9) {
          puVar11 = auStack_98;
          if (uVar9 < uVar9 + 0x27) {
            lVar10 = FUN_1400aa670(uVar9 + 0x27);
            if (lVar10 != 0) {
              puVar13 = (undefined8 *)(lVar10 + 0x27U & 0xffffffffffffffe0);
              puVar13[-1] = lVar10;
              goto LAB_140001e43;
            }
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar11 = auStack_90;
          }
          goto LAB_140001f86;
        }
        puVar13 = (undefined8 *)FUN_1400aa670(uVar9);
      }
LAB_140001e43:
      puVar14 = (undefined8 *)
                (((longlong)param_2 - lVar2 & 0xffffffffffffffe0U) + (longlong)puVar13);
      puVar7 = puVar14 + 4;
      local_78 = param_1;
      local_70 = puVar13;
      local_68 = uVar12;
      local_60 = puVar7;
      local_58 = puVar7;
      FUN_140002b70(puVar14,param_3);
      puVar3 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)*param_1;
      puVar6 = puVar13;
      if (param_2 == puVar3) {
        for (; puVar8 != puVar3; puVar8 = puVar8 + 4) {
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          uVar5 = puVar8[1];
          *puVar6 = *puVar8;
          puVar6[1] = uVar5;
          uVar5 = puVar8[3];
          puVar6[2] = puVar8[2];
          puVar6[3] = uVar5;
          *(undefined1 *)puVar8 = 0;
          puVar8[2] = 0;
          puVar8[3] = 0xf;
          puVar6 = puVar6 + 4;
        }
      }
      else {
        for (; puVar8 != param_2; puVar8 = puVar8 + 4) {
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          uVar5 = puVar8[1];
          *puVar6 = *puVar8;
          puVar6[1] = uVar5;
          uVar5 = puVar8[3];
          puVar6[2] = puVar8[2];
          puVar6[3] = uVar5;
          *(undefined1 *)puVar8 = 0;
          puVar8[2] = 0;
          puVar8[3] = 0xf;
          puVar6 = puVar6 + 4;
        }
        puVar3 = (undefined8 *)param_1[1];
        for (; param_2 != puVar3; param_2 = param_2 + 4) {
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          puVar7[3] = 0;
          uVar5 = param_2[1];
          *puVar7 = *param_2;
          puVar7[1] = uVar5;
          uVar5 = param_2[3];
          puVar7[2] = param_2[2];
          puVar7[3] = uVar5;
          *(undefined1 *)param_2 = 0;
          param_2[2] = 0;
          param_2[3] = 0xf;
          puVar7 = puVar7 + 4;
        }
      }
      FUN_140006d40(param_1,(longlong)puVar13,uVar1,uVar12);
      return puVar14;
    }
  }
LAB_140001f86:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar11 + -8) = &UNK_140001f8b;
  FUN_1400070a0();
}


