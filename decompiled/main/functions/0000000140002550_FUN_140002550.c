// FUN_140002550 @ 140002550  size=0x196

undefined8 *
FUN_140002550(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4,
             ulonglong param_5)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  puVar10 = auStack_48;
  uVar3 = param_1[2];
  uVar9 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff - uVar3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar4 = param_1[3];
  uVar8 = uVar3 + param_2 | 0xf;
  if ((uVar8 < 0x8000000000000000) && (uVar4 <= 0x7fffffffffffffff - (uVar4 >> 1))) {
    uVar1 = uVar4 + (uVar4 >> 1);
    uVar9 = uVar8;
    if (uVar8 < uVar1) {
      uVar9 = uVar1;
    }
    uVar1 = uVar9 + 1;
    if (uVar1 == 0) {
      puVar11 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar1) {
        uVar8 = uVar9 + 0x28;
        if (uVar8 <= uVar1) goto LAB_1400026dc;
        goto LAB_1400025f3;
      }
      puVar11 = (undefined8 *)FUN_1400aa670(uVar1);
    }
LAB_14000261a:
    param_1[2] = uVar3 + param_2;
    puVar2 = (undefined8 *)((longlong)puVar11 + uVar3);
    param_1[3] = uVar9;
    if (uVar4 < 0x10) {
      FUN_1400d9b40(puVar11,param_1,uVar3);
      FUN_1400d9b40(puVar2,param_4,param_5);
      *(undefined1 *)((longlong)puVar2 + param_5) = 0;
LAB_1400026b0:
      *param_1 = puVar11;
      return param_1;
    }
    puVar5 = (undefined8 *)*param_1;
    FUN_1400d9b40(puVar11,puVar5,uVar3);
    FUN_1400d9b40(puVar2,param_4,param_5);
    *(undefined1 *)((longlong)puVar2 + param_5) = 0;
    if (uVar4 + 1 < 0x1000) {
      FUN_1400aa6c0();
      goto LAB_1400026b0;
    }
    if ((ulonglong)((longlong)puVar5 + (-8 - puVar5[-1])) < 0x20) {
      FUN_1400aa6c0();
      goto LAB_1400026b0;
    }
  }
  else {
    uVar8 = 0x8000000000000027;
LAB_1400025f3:
    lVar7 = FUN_1400aa670(uVar8);
    if (lVar7 != 0) {
      puVar11 = (undefined8 *)(lVar7 + 0x27U & 0xffffffffffffffe0);
      puVar11[-1] = lVar7;
      goto LAB_14000261a;
    }
  }
  pcVar6 = (code *)swi(0x29);
  (*pcVar6)(5);
  puVar10 = auStack_40;
LAB_1400026dc:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar10 + -8) = &UNK_1400026e1;
  FUN_1400070a0();
}


