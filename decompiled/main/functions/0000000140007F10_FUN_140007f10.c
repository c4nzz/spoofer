// FUN_140007f10 @ 140007f10  size=0x152

undefined8 * FUN_140007f10(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == param_3) {
    param_1[3] = 7;
    *(undefined2 *)param_1 = 0;
    return param_1;
  }
  uVar5 = (longlong)param_3 - (longlong)param_2 >> 1;
  if (0x7ffffffffffffffe < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (uVar5 < 8) {
    param_1[2] = uVar5;
    param_1[3] = 7;
    FUN_1400d9b40(param_1,param_2,uVar5 * 2);
    *(undefined2 *)(uVar5 * 2 + (longlong)param_1) = 0;
    return param_1;
  }
  uVar8 = uVar5 | 7;
  puVar6 = auStack_48;
  if (uVar8 < 0x7fffffffffffffff) {
    if (uVar8 < 10) {
      uVar8 = 10;
    }
    puVar6 = auStack_48;
    if (uVar8 + 1 < 0x8000000000000000) {
      uVar1 = uVar8 * 2 + 2;
      if (uVar1 == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar1) {
          uVar2 = uVar8 * 2 + 0x29;
          puVar6 = auStack_48;
          if (uVar1 < uVar2) {
            lVar4 = FUN_1400aa670(uVar2);
            if (lVar4 != 0) {
              puVar7 = (undefined8 *)(lVar4 + 0x27U & 0xffffffffffffffe0);
              puVar7[-1] = lVar4;
              goto LAB_140008021;
            }
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar6 = auStack_40;
          }
          goto LAB_140008058;
        }
        puVar7 = (undefined8 *)FUN_1400aa670(uVar1);
      }
LAB_140008021:
      param_1[2] = uVar5;
      *param_1 = puVar7;
      param_1[3] = uVar8;
      FUN_1400d9b40(puVar7,param_2,uVar5 * 2);
      *(undefined2 *)(uVar5 * 2 + (longlong)puVar7) = 0;
      return param_1;
    }
  }
LAB_140008058:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar6 + -8) = &UNK_14000805d;
  FUN_1400070a0();
}


