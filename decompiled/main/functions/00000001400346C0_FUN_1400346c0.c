// FUN_1400346c0 @ 1400346c0  size=0x225

void FUN_1400346c0(undefined8 *param_1,ulonglong param_2,undefined8 *param_3,longlong *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  if (param_2 != 0) {
    if (0x7ffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_140007220();
    }
    uVar10 = param_2 * 0x20;
    if (uVar10 == 0) {
      puVar8 = (undefined8 *)0x0;
    }
    else if (uVar10 < 0x1000) {
      puVar8 = (undefined8 *)FUN_1400aa670(uVar10);
    }
    else {
      if (uVar10 + 0x27 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_1400070a0();
      }
      lVar7 = FUN_1400aa670(uVar10 + 0x27);
      if (lVar7 == 0) {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
LAB_1400348e1:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      puVar8 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      puVar8[-1] = lVar7;
    }
    *param_1 = puVar8;
    param_1[1] = puVar8;
    param_1[2] = puVar8 + param_2 * 4;
    puVar3 = (undefined8 *)*param_4;
    for (puVar11 = (undefined8 *)*param_3; puVar11 != puVar3; puVar11 = puVar11 + 4) {
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      uVar10 = puVar11[2];
      if ((ulonglong)puVar11[3] < 8) {
        puVar12 = puVar11;
      }
      else {
        puVar12 = (undefined8 *)*puVar11;
      }
      if (0x7ffffffffffffffe < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_140007200();
      }
      if (uVar10 < 8) {
        puVar8[2] = uVar10;
        puVar8[3] = 7;
        uVar5 = puVar12[1];
        *puVar8 = *puVar12;
        puVar8[1] = uVar5;
      }
      else {
        uVar9 = uVar10 | 7;
        if (0x7ffffffffffffffe < uVar9) {
LAB_1400348c2:
                    /* WARNING: Subroutine does not return */
          FUN_1400070a0();
        }
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        if (0x7fffffffffffffff < uVar9 + 1) goto LAB_1400348c2;
        uVar1 = uVar9 * 2 + 2;
        if (uVar1 == 0) {
          puVar6 = (undefined8 *)0x0;
        }
        else if (uVar1 < 0x1000) {
          puVar6 = (undefined8 *)FUN_1400aa670(uVar1);
        }
        else {
          uVar2 = uVar9 * 2 + 0x29;
          if (uVar2 <= uVar1) goto LAB_1400348c2;
          lVar7 = FUN_1400aa670(uVar2);
          if (lVar7 == 0) goto LAB_1400348e1;
          puVar6 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
          puVar6[-1] = lVar7;
        }
        *puVar8 = puVar6;
        puVar8[2] = uVar10;
        puVar8[3] = uVar9;
        FUN_1400d9b40(puVar6,puVar12,uVar10 * 2 + 2);
      }
      puVar8 = puVar8 + 4;
    }
    param_1[1] = puVar8;
  }
  return;
}


