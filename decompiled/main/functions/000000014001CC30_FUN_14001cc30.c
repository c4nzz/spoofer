// FUN_14001cc30 @ 14001cc30  size=0x1c8

void FUN_14001cc30(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  if (0x666666666666666 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  lVar2 = *param_1;
  uVar4 = (param_1[2] - lVar2) / 0x28;
  puVar7 = auStack_38;
  if (0x666666666666666 - (uVar4 >> 1) < uVar4) goto LAB_14001cdee;
  uVar4 = (uVar4 >> 1) + uVar4;
  if (uVar4 < param_2) {
    uVar4 = param_2;
  }
  else {
    puVar7 = auStack_38;
    if (0x666666666666666 < uVar4) goto LAB_14001cdee;
  }
  lVar8 = param_1[1];
  uVar1 = uVar4 * 0x28;
  if (uVar1 == 0) {
    puVar6 = (undefined8 *)0x0;
LAB_14001cd14:
    lVar2 = (lVar8 - lVar2) / 0x28;
    lVar8 = param_2 - lVar2;
    if (lVar8 != 0) {
      FUN_1400da1f0((undefined1 (*) [32])(puVar6 + lVar2 * 5),0,lVar8 * 0x28);
    }
    FUN_1400d9b40(puVar6,(undefined8 *)*param_1,param_1[1] - *param_1);
    lVar2 = *param_1;
    if (lVar2 == 0) {
LAB_14001cdaf:
      *param_1 = (longlong)puVar6;
      param_1[2] = (longlong)(puVar6 + uVar4 * 5);
      param_1[1] = (longlong)(puVar6 + param_2 * 5);
      return;
    }
    if (((ulonglong)(((param_1[2] - lVar2) / 0x28) * 0x28) < 0x1000) ||
       ((lVar2 - *(longlong *)(lVar2 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14001cdaf;
    }
  }
  else {
    if (uVar1 < 0x1000) {
      puVar6 = (undefined8 *)FUN_1400aa670(uVar1);
      goto LAB_14001cd14;
    }
    puVar7 = auStack_38;
    if (uVar1 + 0x27 <= uVar1) goto LAB_14001cdee;
    lVar5 = FUN_1400aa670(uVar1 + 0x27);
    if (lVar5 != 0) {
      puVar6 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
      puVar6[-1] = lVar5;
      goto LAB_14001cd14;
    }
  }
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
  puVar7 = auStack_30;
LAB_14001cdee:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar7 + -8) = &UNK_14001cdf3;
  FUN_1400070a0();
}


