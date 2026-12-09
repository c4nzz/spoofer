// FUN_1400321d0 @ 1400321d0  size=0x244

void FUN_1400321d0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,ulonglong param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [24];
  longlong *local_68;
  longlong *local_60;
  
  if (param_4 == 0) {
    return;
  }
  puVar10 = auStack_88;
  plVar1 = param_1 + 1;
  puVar3 = (undefined8 *)*plVar1;
  if (param_4 <= (ulonglong)(param_1[2] - (longlong)puVar3)) {
    local_68 = param_1;
    local_60 = plVar1;
    if (param_4 < (ulonglong)((longlong)puVar3 - (longlong)param_2)) {
      puVar9 = (undefined8 *)((longlong)puVar3 - param_4);
      FUN_1400d9b40(puVar3,puVar9,param_4);
      *plVar1 = (longlong)puVar3 * 2 - (longlong)puVar9;
      FUN_1400d9b40((undefined8 *)((longlong)puVar3 - ((longlong)puVar9 - (longlong)param_2)),
                    param_2,(longlong)puVar9 - (longlong)param_2);
      FUN_1400d9b40(param_2,param_3,param_4);
    }
    else {
      FUN_1400d9b40((undefined8 *)((longlong)param_2 + param_4),param_2,
                    (longlong)puVar3 - (longlong)param_2);
      *plVar1 = param_4 + (longlong)puVar3;
      FUN_1400d9b40(param_2,param_3,param_4);
    }
    return;
  }
  puVar9 = (undefined8 *)*param_1;
  uVar11 = (longlong)puVar3 - (longlong)puVar9;
  uVar8 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff - uVar11 < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar2 = param_4 + uVar11;
  uVar7 = param_1[2] - (longlong)puVar9;
  if (0x7fffffffffffffff - (uVar7 >> 1) < uVar7) {
    uVar7 = 0x8000000000000026;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar8 = uVar2;
    if (uVar2 <= uVar7) {
      uVar8 = uVar7;
    }
    if (uVar8 == 0) {
      puVar12 = (undefined8 *)0x0;
      goto LAB_1400322c5;
    }
    if (uVar8 < 0x1000) {
      puVar12 = (undefined8 *)FUN_1400aa670(uVar8);
      goto LAB_1400322c5;
    }
    uVar7 = uVar8 + 0x27;
    if (uVar7 <= uVar8) goto LAB_140032410;
  }
  lVar5 = FUN_1400aa670(uVar7);
  if (lVar5 == 0) {
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar10 = auStack_80;
LAB_140032410:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar10 + -8) = &UNK_140032415;
    FUN_1400070a0();
  }
  puVar12 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
  puVar12[-1] = lVar5;
LAB_1400322c5:
  puVar6 = (undefined8 *)(((longlong)puVar12 - (longlong)puVar9) + (longlong)param_2);
  FUN_1400d9b40(puVar6,param_3,param_4);
  if ((param_4 == 1) && (param_2 == puVar3)) {
    puVar6 = puVar12;
    param_2 = puVar9;
  }
  else {
    FUN_1400d9b40(puVar12,puVar9,(longlong)param_2 - (longlong)puVar9);
    uVar11 = (longlong)puVar3 - (longlong)param_2;
    puVar6 = (undefined8 *)((longlong)puVar6 + param_4);
  }
  FUN_1400d9b40(puVar6,param_2,uVar11);
  FUN_14000af50(param_1,(longlong)puVar12,uVar2,uVar8);
  return;
}


