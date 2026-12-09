// FUN_1400026f0 @ 1400026f0  size=0x1c3

undefined8 *
FUN_1400026f0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4,
             longlong param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  lVar2 = param_1[2];
  if (0x7ffffffffffffffeU - lVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar8 = lVar2 + param_2 | 7;
  puVar9 = auStack_48;
  if (0x7ffffffffffffffe < uVar8) goto LAB_1400028a9;
  uVar3 = param_1[3];
  puVar9 = auStack_48;
  if (0x7ffffffffffffffe - (uVar3 >> 1) < uVar3) goto LAB_1400028a9;
  uVar6 = (uVar3 >> 1) + uVar3;
  if (uVar8 < uVar6) {
    uVar8 = uVar6;
  }
  puVar9 = auStack_48;
  if (0x7fffffffffffffff < uVar8 + 1) goto LAB_1400028a9;
  uVar6 = uVar8 * 2 + 2;
  if (uVar6 == 0) {
    puVar10 = (undefined8 *)0x0;
LAB_1400027d3:
    uVar6 = lVar2 * 2;
    param_1[2] = lVar2 + param_2;
    param_1[3] = uVar8;
    if (uVar3 < 8) {
      FUN_1400d9b40(puVar10,param_1,uVar6);
      FUN_1400d9b40((undefined8 *)(uVar6 + (longlong)puVar10),param_4,param_5 * 2);
      *(undefined2 *)((longlong)puVar10 + (lVar2 + param_5) * 2) = 0;
LAB_140002879:
      *param_1 = puVar10;
      return param_1;
    }
    puVar4 = (undefined8 *)*param_1;
    FUN_1400d9b40(puVar10,puVar4,uVar6);
    FUN_1400d9b40((undefined8 *)(uVar6 + (longlong)puVar10),param_4,param_5 * 2);
    *(undefined2 *)((longlong)puVar10 + (lVar2 + param_5) * 2) = 0;
    if (uVar3 * 2 + 2 < 0x1000) {
      FUN_1400aa6c0();
      goto LAB_140002879;
    }
    if ((ulonglong)((longlong)puVar4 + (-8 - puVar4[-1])) < 0x20) {
      FUN_1400aa6c0();
      goto LAB_140002879;
    }
  }
  else {
    if (uVar6 < 0x1000) {
      puVar10 = (undefined8 *)FUN_1400aa670(uVar6);
      goto LAB_1400027d3;
    }
    uVar1 = uVar8 * 2 + 0x29;
    puVar9 = auStack_48;
    if (uVar1 <= uVar6) goto LAB_1400028a9;
    lVar7 = FUN_1400aa670(uVar1);
    if (lVar7 != 0) {
      puVar10 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      puVar10[-1] = lVar7;
      goto LAB_1400027d3;
    }
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar9 = auStack_40;
LAB_1400028a9:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar9 + -8) = &UNK_1400028ae;
  FUN_1400070a0();
}


