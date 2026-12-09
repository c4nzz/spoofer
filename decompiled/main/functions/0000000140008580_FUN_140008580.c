// FUN_140008580 @ 140008580  size=0x19a

longlong * FUN_140008580(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [32];
  
  uVar3 = param_1[3];
  if (param_3 <= uVar3) {
    if (uVar3 < 8) {
      plVar9 = param_1;
    }
    else {
      plVar9 = (longlong *)*param_1;
    }
    param_1[2] = param_3;
    FUN_1400d9b40(plVar9,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)plVar9) = 0;
    return param_1;
  }
  if (0x7ffffffffffffffe < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar6 = param_3 | 7;
  puVar7 = auStack_58;
  if ((0x7ffffffffffffffe < uVar6) ||
     (puVar7 = auStack_58, 0x7ffffffffffffffe - (uVar3 >> 1) < uVar3)) goto LAB_140008710;
  uVar1 = uVar3 + (uVar3 >> 1);
  if (uVar6 < uVar1) {
    uVar6 = uVar1;
  }
  puVar7 = auStack_58;
  if (0x7fffffffffffffff < uVar6 + 1) goto LAB_140008710;
  uVar1 = uVar6 * 2 + 2;
  if (uVar1 == 0) {
    puVar8 = (undefined8 *)0x0;
LAB_14000868c:
    param_1[3] = uVar6;
    param_1[2] = param_3;
    FUN_1400d9b40(puVar8,param_2,param_3 * 2);
    *(undefined2 *)(param_3 * 2 + (longlong)puVar8) = 0;
    if (uVar3 < 8) {
LAB_1400086f0:
      *param_1 = (longlong)puVar8;
      return param_1;
    }
    if ((uVar3 * 2 + 2 < 0x1000) || ((*param_1 - *(longlong *)(*param_1 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_1400086f0;
    }
  }
  else {
    if (uVar1 < 0x1000) {
      puVar8 = (undefined8 *)FUN_1400aa670(uVar1);
      goto LAB_14000868c;
    }
    uVar2 = uVar6 * 2 + 0x29;
    puVar7 = auStack_58;
    if (uVar2 <= uVar1) goto LAB_140008710;
    lVar5 = FUN_1400aa670(uVar2);
    if (lVar5 != 0) {
      puVar8 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
      puVar8[-1] = lVar5;
      goto LAB_14000868c;
    }
  }
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  puVar7 = auStack_50;
LAB_140008710:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar7 + -8) = &UNK_140008715;
  FUN_1400070a0();
}


