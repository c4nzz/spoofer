// FUN_140009d70 @ 140009d70  size=0x143

undefined8 * FUN_140009d70(undefined8 *param_1,longlong *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  puVar7 = auStack_58;
  puVar6 = (undefined8 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = (undefined8 *)param_2[1];
  puVar8 = (undefined8 *)*param_2;
  uVar4 = ((longlong)puVar2 - (longlong)puVar8) / 0x48;
  if (uVar4 != 0) {
    if (0x38e38e38e38e38e < uVar4) {
LAB_140009ea9:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar7 + -8) = &UNK_140009eae;
      FUN_140007220();
    }
    uVar1 = uVar4 * 0x48;
    if (uVar1 != 0) {
      if (uVar1 < 0x1000) {
        puVar6 = (undefined8 *)FUN_1400aa670(uVar1);
      }
      else {
        if (uVar1 + 0x27 <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_1400070a0();
        }
        lVar5 = FUN_1400aa670(uVar1 + 0x27);
        if (lVar5 == 0) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar7 = auStack_50;
          goto LAB_140009ea9;
        }
        puVar6 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
        puVar6[-1] = lVar5;
      }
    }
    *param_1 = puVar6;
    param_1[1] = puVar6;
    param_1[2] = puVar6 + uVar4 * 9;
    local_28 = param_1;
    local_38 = puVar6;
    for (; puVar8 != puVar2; puVar8 = puVar8 + 9) {
      local_30 = puVar6;
      FUN_140002b70(puVar6,puVar8);
      FUN_140002b70(puVar6 + 4,puVar8 + 4);
      puVar6[8] = puVar8[8];
      puVar6 = puVar6 + 9;
    }
    param_1[1] = puVar6;
  }
  return param_1;
}


