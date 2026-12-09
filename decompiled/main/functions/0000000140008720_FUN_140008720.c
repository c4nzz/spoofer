// FUN_140008720 @ 140008720  size=0x232

undefined8 * FUN_140008720(longlong *param_1,undefined8 *param_2,undefined8 *param_3,uint *param_4)

{
  ulonglong uVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [24];
  longlong *local_78;
  undefined8 *local_70;
  ulonglong local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  
  lVar3 = *param_1;
  lVar11 = param_1[1] - lVar3 >> 5;
  if (lVar11 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar10 = param_1[2] - lVar3 >> 5;
  puVar12 = auStack_98;
  if (uVar10 <= 0x7ffffffffffffff - (uVar10 >> 1)) {
    uVar1 = lVar11 + 1;
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar13 = uVar1;
    if (uVar1 <= uVar10) {
      uVar13 = uVar10;
    }
    puVar12 = auStack_98;
    if (uVar13 < 0x800000000000000) {
      uVar10 = uVar13 * 0x20;
      if (uVar10 == 0) {
        puVar14 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar10) {
          puVar12 = auStack_98;
          if (uVar10 < uVar10 + 0x27) {
            lVar11 = FUN_1400aa670(uVar10 + 0x27);
            if (lVar11 != 0) {
              puVar14 = (undefined8 *)(lVar11 + 0x27U & 0xffffffffffffffe0);
              puVar14[-1] = lVar11;
              goto LAB_1400087e7;
            }
            pcVar5 = (code *)swi(0x29);
            (*pcVar5)(5);
            puVar12 = auStack_90;
          }
          goto LAB_140008948;
        }
        puVar14 = (undefined8 *)FUN_1400aa670(uVar10);
      }
LAB_1400087e7:
      puVar15 = (undefined8 *)
                (((longlong)param_2 - lVar3 & 0xffffffffffffffe0U) + (longlong)puVar14);
      puVar7 = puVar15 + 4;
      uVar2 = *param_4;
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15[3] = 0;
      local_78 = param_1;
      local_70 = puVar14;
      local_68 = uVar13;
      local_60 = puVar7;
      local_58 = puVar7;
      FUN_140001c50(puVar15,param_3,(ulonglong)uVar2);
      puVar4 = (undefined8 *)param_1[1];
      puVar9 = (undefined8 *)*param_1;
      puVar8 = puVar14;
      if (param_2 == puVar4) {
        for (; puVar9 != puVar4; puVar9 = puVar9 + 4) {
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          uVar6 = puVar9[1];
          *puVar8 = *puVar9;
          puVar8[1] = uVar6;
          uVar6 = puVar9[3];
          puVar8[2] = puVar9[2];
          puVar8[3] = uVar6;
          *(undefined2 *)puVar9 = 0;
          puVar9[2] = 0;
          puVar9[3] = 7;
          puVar8 = puVar8 + 4;
        }
      }
      else {
        for (; puVar9 != param_2; puVar9 = puVar9 + 4) {
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          uVar6 = puVar9[1];
          *puVar8 = *puVar9;
          puVar8[1] = uVar6;
          uVar6 = puVar9[3];
          puVar8[2] = puVar9[2];
          puVar8[3] = uVar6;
          *(undefined2 *)puVar9 = 0;
          puVar9[2] = 0;
          puVar9[3] = 7;
          puVar8 = puVar8 + 4;
        }
        puVar4 = (undefined8 *)param_1[1];
        for (; param_2 != puVar4; param_2 = param_2 + 4) {
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          puVar7[3] = 0;
          uVar6 = param_2[1];
          *puVar7 = *param_2;
          puVar7[1] = uVar6;
          uVar6 = param_2[3];
          puVar7[2] = param_2[2];
          puVar7[3] = uVar6;
          *(undefined2 *)param_2 = 0;
          param_2[2] = 0;
          param_2[3] = 7;
          puVar7 = puVar7 + 4;
        }
      }
      FUN_14000b0b0(param_1,(longlong)puVar14,uVar1,uVar13);
      return puVar15;
    }
  }
LAB_140008948:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar12 + -8) = &UNK_14000894d;
  FUN_1400070a0();
}


