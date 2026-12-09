// FUN_1400014f0 @ 1400014f0  size=0x144

ulonglong * FUN_1400014f0(ulonglong *param_1,char *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  size_t sVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  ulonglong *puVar9;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  sVar4 = strlen(param_2);
  puVar8 = auStack_48;
  uVar2 = param_3[2];
  if (0x7fffffffffffffff - uVar2 < sVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  puVar9 = (ulonglong *)0x0;
  uVar1 = uVar2 + sVar4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (uVar1 < 0x10) {
    uVar5 = 0xf;
    puVar9 = param_1;
    goto LAB_1400015da;
  }
  uVar5 = uVar1 | 0xf;
  if (uVar5 < 0x8000000000000000) {
    if (uVar5 < 0x16) {
      uVar5 = 0x16;
    }
    uVar7 = uVar5 + 1;
    if (uVar7 != 0) {
      if (0xfff < uVar7) {
        uVar6 = uVar5 + 0x28;
        if (uVar6 <= uVar7) goto LAB_14000162a;
        goto LAB_140001577;
      }
      puVar9 = (ulonglong *)FUN_1400aa670(uVar7);
    }
    *param_1 = (ulonglong)puVar9;
  }
  else {
    uVar6 = 0x8000000000000027;
    uVar5 = 0x7fffffffffffffff;
LAB_140001577:
    uVar7 = FUN_1400aa670(uVar6);
    if (uVar7 == 0) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      puVar8 = auStack_40;
LAB_14000162a:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar8 + -8) = &UNK_14000162f;
      FUN_1400070a0();
    }
    puVar9 = (ulonglong *)(uVar7 + 0x27 & 0xffffffffffffffe0);
    puVar9[-1] = uVar7;
    *param_1 = (ulonglong)puVar9;
  }
LAB_1400015da:
  param_1[2] = uVar1;
  param_1[3] = uVar5;
  FUN_1400d9b40(puVar9,(undefined8 *)param_2,sVar4);
  FUN_1400d9b40((undefined8 *)((longlong)puVar9 + sVar4),param_3,uVar2);
  *(undefined1 *)((longlong)puVar9 + uVar1) = 0;
  return param_1;
}


