// FUN_1400093a0 @ 1400093a0  size=0x19c

undefined8 *
FUN_1400093a0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined2 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  lVar2 = param_1[2];
  if (0x7ffffffffffffffeU - lVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar10 = lVar2 + param_2 | 7;
  puVar9 = auStack_38;
  if (0x7ffffffffffffffe < uVar10) goto LAB_140009532;
  uVar3 = param_1[3];
  puVar9 = auStack_38;
  if (0x7ffffffffffffffe - (uVar3 >> 1) < uVar3) goto LAB_140009532;
  uVar6 = (uVar3 >> 1) + uVar3;
  if (uVar10 < uVar6) {
    uVar10 = uVar6;
  }
  puVar9 = auStack_38;
  if (0x7fffffffffffffff < uVar10 + 1) goto LAB_140009532;
  uVar6 = uVar10 * 2 + 2;
  if (uVar6 == 0) {
    puVar8 = (undefined8 *)0x0;
LAB_14000947f:
    uVar6 = lVar2 * 2;
    param_1[2] = lVar2 + param_2;
    param_1[3] = uVar10;
    if (uVar3 < 8) {
      FUN_1400d9b40(puVar8,param_1,uVar6);
      *(undefined2 *)(uVar6 + (longlong)puVar8) = param_4;
      *(undefined2 *)(uVar6 + 2 + (longlong)puVar8) = 0;
LAB_140009507:
      *param_1 = puVar8;
      return param_1;
    }
    puVar4 = (undefined8 *)*param_1;
    FUN_1400d9b40(puVar8,puVar4,uVar6);
    *(undefined2 *)(uVar6 + (longlong)puVar8) = param_4;
    *(undefined2 *)(uVar6 + 2 + (longlong)puVar8) = 0;
    if (uVar3 * 2 + 2 < 0x1000) {
      FUN_1400aa6c0();
      goto LAB_140009507;
    }
    if ((ulonglong)((longlong)puVar4 + (-8 - puVar4[-1])) < 0x20) {
      FUN_1400aa6c0();
      goto LAB_140009507;
    }
  }
  else {
    if (uVar6 < 0x1000) {
      puVar8 = (undefined8 *)FUN_1400aa670(uVar6);
      goto LAB_14000947f;
    }
    uVar1 = uVar10 * 2 + 0x29;
    puVar9 = auStack_38;
    if (uVar1 <= uVar6) goto LAB_140009532;
    lVar7 = FUN_1400aa670(uVar1);
    if (lVar7 != 0) {
      puVar8 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      puVar8[-1] = lVar7;
      goto LAB_14000947f;
    }
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar9 = auStack_30;
LAB_140009532:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar9 + -8) = &UNK_140009537;
  FUN_1400070a0();
}


