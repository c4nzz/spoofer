// FUN_1400099b0 @ 1400099b0  size=0x207

undefined8 *
FUN_1400099b0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [32];
  
  puVar11 = (undefined8 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar4 = param_3[2];
  uVar5 = param_4[2];
  uVar1 = uVar4 + uVar5;
  if ((param_3[3] - uVar4 < uVar5) || ((ulonglong)param_3[3] < (ulonglong)param_4[3])) {
    if (param_4[3] - uVar5 < uVar4) {
      if (0x7ffffffffffffffe - uVar4 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_140007200();
      }
      uVar10 = uVar1 | 7;
      puVar9 = auStack_68;
      if (uVar10 < 0x7fffffffffffffff) {
        if (uVar10 < 10) {
          uVar10 = 10;
        }
        puVar9 = auStack_68;
        if (uVar10 + 1 < 0x8000000000000000) {
          uVar2 = uVar10 * 2 + 2;
          if (uVar2 != 0) {
            if (0xfff < uVar2) {
              uVar3 = uVar10 * 2 + 0x29;
              puVar9 = auStack_68;
              if (uVar2 < uVar3) {
                lVar8 = FUN_1400aa670(uVar3);
                if (lVar8 != 0) {
                  puVar11 = (undefined8 *)(lVar8 + 0x27U & 0xffffffffffffffe0);
                  puVar11[-1] = lVar8;
                  goto LAB_140009b4e;
                }
                pcVar6 = (code *)swi(0x29);
                (*pcVar6)(5);
                puVar9 = auStack_60;
              }
              goto LAB_140009bad;
            }
            puVar11 = (undefined8 *)FUN_1400aa670(uVar2);
          }
LAB_140009b4e:
          *param_1 = puVar11;
          param_1[2] = uVar1;
          param_1[3] = uVar10;
          if (7 < (ulonglong)param_3[3]) {
            param_3 = (undefined8 *)*param_3;
          }
          FUN_1400d9b40(puVar11,param_3,uVar4 * 2);
          if (7 < (ulonglong)param_4[3]) {
            param_4 = (undefined8 *)*param_4;
          }
          FUN_1400d9b40((undefined8 *)(uVar4 * 2 + (longlong)puVar11),param_4,uVar5 * 2 + 2);
          return param_1;
        }
      }
LAB_140009bad:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar9 + -8) = &UNK_140009bb2;
      FUN_1400070a0();
    }
    uVar7 = param_4[1];
    *param_1 = *param_4;
    param_1[1] = uVar7;
    uVar7 = param_4[3];
    param_1[2] = param_4[2];
    param_1[3] = uVar7;
    *(undefined2 *)param_4 = 0;
    param_4[2] = 0;
    param_4[3] = 7;
    puVar11 = (undefined8 *)*param_1;
    FUN_1400d9b40((undefined8 *)(uVar4 * 2 + (longlong)puVar11),puVar11,uVar5 * 2 + 2);
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_1400d9b40(puVar11,param_3,uVar4 * 2);
    param_1[2] = uVar1;
  }
  else {
    uVar7 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar7;
    uVar7 = param_3[3];
    param_1[2] = param_3[2];
    param_1[3] = uVar7;
    *(undefined2 *)param_3 = 0;
    param_3[2] = 0;
    param_3[3] = 7;
    if ((ulonglong)param_1[3] < 8) {
      puVar11 = param_1;
    }
    else {
      puVar11 = (undefined8 *)*param_1;
    }
    if (7 < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    FUN_1400d9b40((undefined8 *)((longlong)puVar11 + uVar4 * 2),param_4,uVar5 * 2 + 2);
    param_1[2] = uVar1;
  }
  return param_1;
}


