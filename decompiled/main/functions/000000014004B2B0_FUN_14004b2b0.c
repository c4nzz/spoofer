// FUN_14004b2b0 @ 14004b2b0  size=0x141

void FUN_14004b2b0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  FUN_140002b70(param_2,param_3);
  puVar8 = auStack_58;
  puVar1 = param_2 + 4;
  puVar7 = (undefined8 *)0x0;
  *puVar1 = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  uVar5 = (longlong)(param_3[5] - param_3[4]) / 0x28;
  if (uVar5 != 0) {
    if (0x666666666666666 < uVar5) {
LAB_14004b3e7:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar8 + -8) = &UNK_14004b3ec;
      FUN_140007220();
    }
    uVar2 = uVar5 * 0x28;
    if (uVar2 != 0) {
      if (uVar2 < 0x1000) {
        puVar7 = (undefined8 *)FUN_1400aa670(uVar2);
      }
      else {
        if (uVar2 + 0x27 <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_1400070a0();
        }
        lVar6 = FUN_1400aa670(uVar2 + 0x27);
        if (lVar6 == 0) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar8 = auStack_50;
          goto LAB_14004b3e7;
        }
        puVar7 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
        puVar7[-1] = lVar6;
      }
    }
    *puVar1 = puVar7;
    param_2[5] = puVar7;
    param_2[6] = puVar7 + uVar5 * 5;
    puVar3 = (undefined8 *)param_3[5];
    local_28 = puVar1;
    local_38 = puVar7;
    for (puVar9 = (undefined8 *)param_3[4]; puVar9 != puVar3; puVar9 = puVar9 + 5) {
      local_30 = puVar7;
      FUN_140002b70(puVar7,puVar9);
      puVar7[4] = puVar9[4];
      puVar7 = puVar7 + 5;
    }
    param_2[5] = puVar7;
  }
  return;
}


