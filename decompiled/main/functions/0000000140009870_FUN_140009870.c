// FUN_140009870 @ 140009870  size=0x130

undefined8 * FUN_140009870(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = param_2[2];
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0x7ffffffffffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (uVar3 < 8) {
    param_1[2] = uVar3;
    param_1[3] = 7;
    uVar5 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar5;
    return param_1;
  }
  uVar9 = uVar3 | 7;
  puVar8 = auStack_28;
  if (uVar9 < 0x7fffffffffffffff) {
    if (uVar9 < 10) {
      uVar9 = 10;
    }
    puVar8 = auStack_28;
    if (uVar9 + 1 < 0x8000000000000000) {
      uVar1 = uVar9 * 2 + 2;
      if (uVar1 == 0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar1) {
          uVar2 = uVar9 * 2 + 0x29;
          puVar8 = auStack_28;
          if (uVar1 < uVar2) {
            lVar7 = FUN_1400aa670(uVar2);
            if (lVar7 != 0) {
              puVar6 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
              puVar6[-1] = lVar7;
              goto LAB_140009958;
            }
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar8 = auStack_20;
          }
          goto LAB_140009996;
        }
        puVar6 = (undefined8 *)FUN_1400aa670(uVar1);
      }
LAB_140009958:
      *param_1 = puVar6;
      param_1[2] = uVar3;
      param_1[3] = uVar9;
      FUN_1400d9b40(puVar6,param_2,uVar3 * 2 + 2);
      return param_1;
    }
  }
LAB_140009996:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar8 + -8) = &UNK_14000999b;
  FUN_1400070a0();
}


