// FUN_140009540 @ 140009540  size=0x17c

void FUN_140009540(longlong *param_1,ulonglong param_2)

{
  undefined1 (*pauVar1) [32];
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  puVar6 = auStack_48;
  pauVar1 = (undefined1 (*) [32])param_1[1];
  lVar3 = *param_1;
  uVar7 = (longlong)pauVar1 - lVar3;
  if (param_2 < uVar7) {
    param_1[1] = lVar3 + param_2;
    return;
  }
  if (param_2 <= uVar7) {
    return;
  }
  uVar4 = param_1[2] - lVar3;
  if (param_2 <= uVar4) {
    FUN_1400da1f0(pauVar1,0,param_2 - uVar7);
    param_1[1] = (longlong)pauVar1 + (param_2 - uVar7);
    return;
  }
  uVar5 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  if (0x7fffffffffffffff - (uVar4 >> 1) < uVar4) {
    uVar4 = 0x8000000000000026;
LAB_1400095ba:
    lVar3 = FUN_1400aa670(uVar4);
    if (lVar3 != 0) {
      puVar8 = (undefined8 *)(lVar3 + 0x27U & 0xffffffffffffffe0);
      puVar8[-1] = lVar3;
      goto LAB_14000960f;
    }
  }
  else {
    uVar5 = (uVar4 >> 1) + uVar4;
    if (uVar5 < param_2) {
      uVar5 = param_2;
LAB_1400095e2:
      if (0xfff < uVar5) {
        uVar4 = uVar5 + 0x27;
        if (uVar4 <= uVar5) goto LAB_1400096b2;
        goto LAB_1400095ba;
      }
      puVar8 = (undefined8 *)FUN_1400aa670(uVar5);
    }
    else {
      if (uVar5 != 0) goto LAB_1400095e2;
      puVar8 = (undefined8 *)0x0;
    }
LAB_14000960f:
    FUN_1400da1f0((undefined1 (*) [32])((longlong)puVar8 + uVar7),0,param_2 - uVar7);
    FUN_1400d9b40(puVar8,(undefined8 *)*param_1,param_1[1] - *param_1);
    lVar3 = *param_1;
    if (lVar3 == 0) {
LAB_140009669:
      *param_1 = (longlong)puVar8;
      param_1[1] = (longlong)puVar8 + param_2;
      param_1[2] = (longlong)puVar8 + uVar5;
      return;
    }
    if (((ulonglong)(param_1[2] - lVar3) < 0x1000) ||
       ((lVar3 - *(longlong *)(lVar3 + -8)) - 8U < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140009669;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  puVar6 = auStack_40;
LAB_1400096b2:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar6 + -8) = &UNK_1400096b7;
  FUN_1400070a0();
}


