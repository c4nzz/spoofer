// FUN_14001dd50 @ 14001dd50  size=0x14d

undefined8 * FUN_14001dd50(undefined8 *param_1,ulonglong param_2,undefined2 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined2 *puVar9;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (0x7ffffffffffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (param_2 < 8) {
    param_1[2] = param_2;
    param_1[3] = 7;
    if (param_2 != 0) {
      puVar8 = param_1;
      for (uVar5 = param_2 & 0x7fffffffffffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined2 *)puVar8 = param_3;
        puVar8 = (undefined8 *)((longlong)puVar8 + 2);
      }
    }
    *(undefined2 *)(param_2 * 2 + (longlong)param_1) = 0;
    return param_1;
  }
  uVar5 = param_2 | 7;
  puVar7 = auStack_28;
  if (uVar5 < 0x7fffffffffffffff) {
    if (uVar5 < 10) {
      uVar5 = 10;
    }
    puVar7 = auStack_28;
    if (uVar5 + 1 < 0x8000000000000000) {
      uVar1 = uVar5 * 2 + 2;
      if (uVar1 == 0) {
        puVar9 = (undefined2 *)0x0;
      }
      else {
        if (0xfff < uVar1) {
          uVar2 = uVar5 * 2 + 0x29;
          puVar7 = auStack_28;
          if (uVar1 < uVar2) {
            lVar4 = FUN_1400aa670(uVar2);
            if (lVar4 != 0) {
              puVar9 = (undefined2 *)(lVar4 + 0x27U & 0xffffffffffffffe0);
              *(longlong *)(puVar9 + -4) = lVar4;
              goto LAB_14001de48;
            }
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar7 = auStack_20;
          }
          goto LAB_14001de93;
        }
        puVar9 = (undefined2 *)FUN_1400aa670(uVar1);
      }
LAB_14001de48:
      *param_1 = puVar9;
      param_1[2] = param_2;
      param_1[3] = uVar5;
      puVar6 = puVar9;
      uVar5 = param_2;
      do {
        *puVar6 = param_3;
        puVar6 = puVar6 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      puVar9[param_2] = 0;
      return param_1;
    }
  }
LAB_14001de93:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar7 + -8) = &UNK_14001de98;
  FUN_1400070a0();
}


