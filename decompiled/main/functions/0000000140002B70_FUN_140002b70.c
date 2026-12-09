// FUN_140002b70 @ 140002b70  size=0x109

undefined8 * FUN_140002b70(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  puVar9 = auStack_48;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (uVar2 < 0x10) {
    param_1[2] = uVar2;
    param_1[3] = 0xf;
    uVar4 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar4;
    return param_1;
  }
  uVar5 = uVar2 | 0xf;
  if (uVar5 < 0x8000000000000000) {
    if (uVar5 < 0x16) {
      uVar5 = 0x16;
    }
    uVar1 = uVar5 + 1;
    if (uVar1 == 0) {
      puVar8 = (undefined8 *)0x0;
      goto LAB_140002c41;
    }
    if (uVar1 < 0x1000) {
      puVar8 = (undefined8 *)FUN_1400aa670(uVar1);
      goto LAB_140002c41;
    }
    uVar6 = uVar5 + 0x28;
    if (uVar6 <= uVar1) goto LAB_140002c6f;
  }
  else {
    uVar6 = 0x8000000000000027;
    uVar5 = 0x7fffffffffffffff;
  }
  lVar7 = FUN_1400aa670(uVar6);
  if (lVar7 == 0) {
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
    puVar9 = auStack_40;
LAB_140002c6f:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar9 + -8) = &UNK_140002c74;
    FUN_1400070a0();
  }
  puVar8 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
  puVar8[-1] = lVar7;
LAB_140002c41:
  *param_1 = puVar8;
  param_1[2] = uVar2;
  param_1[3] = uVar5;
  FUN_1400d9b40(puVar8,param_2,uVar2 + 1);
  return param_1;
}


