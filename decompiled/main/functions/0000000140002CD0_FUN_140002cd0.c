// FUN_140002cd0 @ 140002cd0  size=0x1de

undefined8 *
FUN_140002cd0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [32];
  
  puVar10 = auStack_68;
  puVar11 = (undefined8 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = param_3[2];
  uVar4 = param_4[2];
  uVar2 = uVar3 + uVar4;
  if ((uVar4 <= param_3[3] - uVar3) && ((ulonglong)param_4[3] <= (ulonglong)param_3[3])) {
    uVar6 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar6;
    uVar6 = param_3[3];
    param_1[2] = param_3[2];
    param_1[3] = uVar6;
    *(undefined1 *)param_3 = 0;
    param_3[2] = 0;
    param_3[3] = 0xf;
    if ((ulonglong)param_1[3] < 0x10) {
      puVar11 = param_1;
    }
    else {
      puVar11 = (undefined8 *)*param_1;
    }
    if (0xf < (ulonglong)param_4[3]) {
      param_4 = (undefined8 *)*param_4;
    }
    FUN_1400d9b40((undefined8 *)(uVar3 + (longlong)puVar11),param_4,uVar4 + 1);
    param_1[2] = uVar2;
    return param_1;
  }
  if (uVar3 <= param_4[3] - uVar4) {
    uVar6 = param_4[1];
    *param_1 = *param_4;
    param_1[1] = uVar6;
    uVar6 = param_4[3];
    param_1[2] = param_4[2];
    param_1[3] = uVar6;
    *(undefined1 *)param_4 = 0;
    param_4[2] = 0;
    param_4[3] = 0xf;
    puVar11 = (undefined8 *)*param_1;
    FUN_1400d9b40((undefined8 *)(uVar3 + (longlong)puVar11),puVar11,uVar4 + 1);
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_1400d9b40(puVar11,param_3,uVar3);
    param_1[2] = uVar2;
    return param_1;
  }
  if (0x7fffffffffffffff - uVar3 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar7 = uVar2 | 0xf;
  if (uVar7 < 0x8000000000000000) {
    if (uVar7 < 0x16) {
      uVar7 = 0x16;
    }
    uVar1 = uVar7 + 1;
    if (uVar1 == 0) goto LAB_140002e4c;
    if (uVar1 < 0x1000) {
      puVar11 = (undefined8 *)FUN_1400aa670(uVar1);
      goto LAB_140002e4c;
    }
    uVar8 = uVar7 + 0x28;
    if (uVar8 <= uVar1) goto LAB_140002ea4;
  }
  else {
    uVar8 = 0x8000000000000027;
    uVar7 = 0x7fffffffffffffff;
  }
  lVar9 = FUN_1400aa670(uVar8);
  if (lVar9 == 0) {
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar10 = auStack_60;
LAB_140002ea4:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar10 + -8) = &UNK_140002ea9;
    FUN_1400070a0();
  }
  puVar11 = (undefined8 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
  puVar11[-1] = lVar9;
LAB_140002e4c:
  *param_1 = puVar11;
  param_1[2] = uVar2;
  param_1[3] = uVar7;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  FUN_1400d9b40(puVar11,param_3,uVar3);
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  FUN_1400d9b40((undefined8 *)(uVar3 + (longlong)puVar11),param_4,uVar4 + 1);
  return param_1;
}


