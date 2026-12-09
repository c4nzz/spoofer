// FUN_140001210 @ 140001210  size=0x127

undefined8 * FUN_140001210(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  puVar6 = auStack_48;
  puVar8 = (undefined8 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 == param_3) {
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  uVar7 = (longlong)param_3 - (longlong)param_2;
  if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (uVar7 < 0x10) {
    param_1[2] = uVar7;
    param_1[3] = 0xf;
    FUN_1400d9b40(param_1,param_2,uVar7);
    *(undefined1 *)(uVar7 + (longlong)param_1) = 0;
    return param_1;
  }
  uVar3 = uVar7 | 0xf;
  if (uVar3 < 0x8000000000000000) {
    if (uVar3 < 0x16) {
      uVar3 = 0x16;
    }
    uVar1 = uVar3 + 1;
    if (uVar1 == 0) goto LAB_1400012fa;
    if (uVar1 < 0x1000) {
      puVar8 = (undefined8 *)FUN_1400aa670(uVar1);
      goto LAB_1400012fa;
    }
    uVar4 = uVar3 + 0x28;
    if (uVar4 <= uVar1) goto LAB_14000132d;
  }
  else {
    uVar4 = 0x8000000000000027;
    uVar3 = 0x7fffffffffffffff;
  }
  lVar5 = FUN_1400aa670(uVar4);
  if (lVar5 == 0) {
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar6 = auStack_40;
LAB_14000132d:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar6 + -8) = &UNK_140001332;
    FUN_1400070a0();
  }
  puVar8 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
  puVar8[-1] = lVar5;
LAB_1400012fa:
  *param_1 = puVar8;
  param_1[2] = uVar7;
  param_1[3] = uVar3;
  FUN_1400d9b40(puVar8,param_2,uVar7);
  *(undefined1 *)((longlong)puVar8 + uVar7) = 0;
  return param_1;
}


