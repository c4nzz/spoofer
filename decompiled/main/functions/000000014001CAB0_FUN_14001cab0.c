// FUN_14001cab0 @ 14001cab0  size=0x179

undefined8 *
FUN_14001cab0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined1 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  puVar9 = auStack_38;
  uVar2 = param_1[2];
  uVar10 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff - uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar3 = param_1[3];
  uVar7 = uVar2 + param_2 | 0xf;
  if ((uVar7 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) {
    uVar1 = uVar3 + (uVar3 >> 1);
    uVar10 = uVar7;
    if (uVar7 < uVar1) {
      uVar10 = uVar1;
    }
    uVar1 = uVar10 + 1;
    if (uVar1 == 0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar1) {
        uVar7 = uVar10 + 0x28;
        if (uVar7 <= uVar1) goto LAB_14001cc1f;
        goto LAB_14001cb52;
      }
      puVar8 = (undefined8 *)FUN_1400aa670(uVar1);
    }
LAB_14001cb79:
    param_1[2] = uVar2 + param_2;
    param_1[3] = uVar10;
    if (uVar3 < 0x10) {
      FUN_1400d9b40(puVar8,param_1,uVar2);
      *(undefined1 *)((longlong)puVar8 + uVar2) = param_4;
      *(undefined1 *)((longlong)puVar8 + uVar2 + 1) = 0;
LAB_14001cbf4:
      *param_1 = puVar8;
      return param_1;
    }
    puVar4 = (undefined8 *)*param_1;
    FUN_1400d9b40(puVar8,puVar4,uVar2);
    *(undefined1 *)((longlong)puVar8 + uVar2) = param_4;
    *(undefined1 *)((longlong)puVar8 + uVar2 + 1) = 0;
    if (uVar3 + 1 < 0x1000) {
      FUN_1400aa6c0();
      goto LAB_14001cbf4;
    }
    if ((ulonglong)((longlong)puVar4 + (-8 - puVar4[-1])) < 0x20) {
      FUN_1400aa6c0();
      goto LAB_14001cbf4;
    }
  }
  else {
    uVar7 = 0x8000000000000027;
LAB_14001cb52:
    lVar6 = FUN_1400aa670(uVar7);
    if (lVar6 != 0) {
      puVar8 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
      puVar8[-1] = lVar6;
      goto LAB_14001cb79;
    }
  }
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  puVar9 = auStack_30;
LAB_14001cc1f:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar9 + -8) = &UNK_14001cc24;
  FUN_1400070a0();
}


