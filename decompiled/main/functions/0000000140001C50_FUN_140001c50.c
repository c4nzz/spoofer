// FUN_140001c50 @ 140001c50  size=0x129

void FUN_140001c50(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  if (0x7ffffffffffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (param_3 < 8) {
    param_1[2] = param_3;
    param_1[3] = 7;
    FUN_1400d9b40(param_1,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)param_1) = 0;
    return;
  }
  uVar5 = param_3 | 7;
  puVar6 = auStack_38;
  if (uVar5 < 0x7fffffffffffffff) {
    if (uVar5 < 10) {
      uVar5 = 10;
    }
    puVar6 = auStack_38;
    if (uVar5 + 1 < 0x8000000000000000) {
      uVar1 = uVar5 * 2 + 2;
      if (uVar1 == 0) {
        puVar7 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar1) {
          uVar2 = uVar5 * 2 + 0x29;
          puVar6 = auStack_38;
          if (uVar1 < uVar2) {
            lVar4 = FUN_1400aa670(uVar2);
            if (lVar4 != 0) {
              puVar7 = (undefined8 *)(lVar4 + 0x27U & 0xffffffffffffffe0);
              puVar7[-1] = lVar4;
              goto LAB_140001d2e;
            }
            pcVar3 = (code *)swi(0x29);
            (*pcVar3)(5);
            puVar6 = auStack_30;
          }
          goto LAB_140001d6f;
        }
        puVar7 = (undefined8 *)FUN_1400aa670(uVar1);
      }
LAB_140001d2e:
      param_1[3] = uVar5;
      *param_1 = puVar7;
      param_1[2] = param_3;
      FUN_1400d9b40(puVar7,param_2,param_3 * 2);
      *(undefined2 *)(param_3 * 2 + (longlong)puVar7) = 0;
      return;
    }
  }
LAB_140001d6f:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar6 + -8) = &UNK_140001d74;
  FUN_1400070a0();
}


