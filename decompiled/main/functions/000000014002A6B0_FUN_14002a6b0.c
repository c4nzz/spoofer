// FUN_14002a6b0 @ 14002a6b0  size=0x200

undefined8 *
FUN_14002a6b0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
             longlong param_5,undefined8 *param_6,longlong param_7)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  lVar3 = param_1[2];
  if (0x7ffffffffffffffeU - lVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar9 = lVar3 + param_2 | 7;
  puVar10 = auStack_48;
  if (0x7ffffffffffffffe < uVar9) goto LAB_14002a8a6;
  uVar4 = param_1[3];
  puVar10 = auStack_48;
  if (0x7ffffffffffffffe - (uVar4 >> 1) < uVar4) goto LAB_14002a8a6;
  uVar7 = (uVar4 >> 1) + uVar4;
  if (uVar9 < uVar7) {
    uVar9 = uVar7;
  }
  puVar10 = auStack_48;
  if (0x7fffffffffffffff < uVar9 + 1) goto LAB_14002a8a6;
  uVar7 = uVar9 * 2 + 2;
  if (uVar7 == 0) {
    puVar11 = (undefined8 *)0x0;
LAB_14002a793:
    uVar7 = param_4 * 2;
    param_1[3] = uVar9;
    param_1[2] = lVar3 + param_2;
    puVar1 = (undefined8 *)((longlong)puVar11 + (param_4 + param_7) * 2);
    uVar9 = ((lVar3 - param_4) - param_5) * 2 + 2;
    if (uVar4 < 8) {
      FUN_1400d9b40(puVar11,param_1,uVar7);
      FUN_1400d9b40((undefined8 *)(uVar7 + (longlong)puVar11),param_6,param_7 * 2);
      FUN_1400d9b40(puVar1,(undefined8 *)((longlong)param_1 + (param_4 + param_5) * 2),uVar9);
LAB_14002a876:
      *param_1 = puVar11;
      return param_1;
    }
    puVar5 = (undefined8 *)*param_1;
    FUN_1400d9b40(puVar11,puVar5,uVar7);
    FUN_1400d9b40((undefined8 *)(uVar7 + (longlong)puVar11),param_6,param_7 * 2);
    FUN_1400d9b40(puVar1,(undefined8 *)((longlong)puVar5 + (param_4 + param_5) * 2),uVar9);
    if (uVar4 * 2 + 2 < 0x1000) {
      FUN_1400aa6c0();
      goto LAB_14002a876;
    }
    if ((ulonglong)((longlong)puVar5 + (-8 - puVar5[-1])) < 0x20) {
      FUN_1400aa6c0();
      goto LAB_14002a876;
    }
  }
  else {
    if (uVar7 < 0x1000) {
      puVar11 = (undefined8 *)FUN_1400aa670(uVar7);
      goto LAB_14002a793;
    }
    uVar2 = uVar9 * 2 + 0x29;
    puVar10 = auStack_48;
    if (uVar2 <= uVar7) goto LAB_14002a8a6;
    lVar8 = FUN_1400aa670(uVar2);
    if (lVar8 != 0) {
      puVar11 = (undefined8 *)(lVar8 + 0x27U & 0xffffffffffffffe0);
      puVar11[-1] = lVar8;
      goto LAB_14002a793;
    }
  }
  pcVar6 = (code *)swi(0x29);
  (*pcVar6)(5);
  puVar10 = auStack_40;
LAB_14002a8a6:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar10 + -8) = &UNK_14002a8ab;
  FUN_1400070a0();
}


