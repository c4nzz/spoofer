// FUN_14000fd00 @ 14000fd00  size=0x184

void FUN_14000fd00(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  uVar2 = param_1[3];
  if (param_2 <= uVar2) {
    return;
  }
  lVar3 = param_1[2];
  if (0x7ffffffffffffffeU - lVar3 < param_2 - lVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar10 = param_2 | 7;
  puVar8 = auStack_38;
  if ((0x7ffffffffffffffe < uVar10) ||
     (puVar8 = auStack_38, 0x7ffffffffffffffe - (uVar2 >> 1) < uVar2)) goto LAB_14000fe7a;
  uVar6 = (uVar2 >> 1) + uVar2;
  if (uVar10 < uVar6) {
    uVar10 = uVar6;
  }
  puVar8 = auStack_38;
  if (0x7fffffffffffffff < uVar10 + 1) goto LAB_14000fe7a;
  uVar6 = uVar10 * 2 + 2;
  if (uVar6 == 0) {
    puVar9 = (undefined8 *)0x0;
LAB_14000fde3:
    param_1[2] = param_2;
    uVar6 = lVar3 * 2 + 2;
    param_1[3] = uVar10;
    if (uVar2 < 8) {
      FUN_1400d9b40(puVar9,param_1,uVar6);
LAB_14000fe54:
      *param_1 = puVar9;
      param_1[2] = lVar3;
      return;
    }
    puVar4 = (undefined8 *)*param_1;
    FUN_1400d9b40(puVar9,puVar4,uVar6);
    if (uVar2 * 2 + 2 < 0x1000) {
      FUN_1400aa6c0();
      goto LAB_14000fe54;
    }
    if ((ulonglong)((longlong)puVar4 + (-8 - puVar4[-1])) < 0x20) {
      FUN_1400aa6c0();
      goto LAB_14000fe54;
    }
  }
  else {
    if (uVar6 < 0x1000) {
      puVar9 = (undefined8 *)FUN_1400aa670(uVar6);
      goto LAB_14000fde3;
    }
    uVar1 = uVar10 * 2 + 0x29;
    puVar8 = auStack_38;
    if (uVar1 <= uVar6) goto LAB_14000fe7a;
    lVar7 = FUN_1400aa670(uVar1);
    if (lVar7 != 0) {
      puVar9 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      puVar9[-1] = lVar7;
      goto LAB_14000fde3;
    }
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar8 = auStack_30;
LAB_14000fe7a:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar8 + -8) = &UNK_14000fe7f;
  FUN_1400070a0();
}


