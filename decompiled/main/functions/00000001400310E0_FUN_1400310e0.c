// FUN_1400310e0 @ 1400310e0  size=0x166

void FUN_1400310e0(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  puVar9 = auStack_38;
  uVar1 = param_1[3];
  if (param_2 <= uVar1) {
    return;
  }
  uVar8 = 0x7fffffffffffffff;
  lVar2 = param_1[2];
  if (0x7fffffffffffffffU - lVar2 < param_2 - lVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  uVar6 = param_2 | 0xf;
  if ((uVar6 < 0x8000000000000000) && (uVar1 <= 0x7fffffffffffffff - (uVar1 >> 1))) {
    uVar7 = uVar1 + (uVar1 >> 1);
    uVar8 = uVar6;
    if (uVar6 < uVar7) {
      uVar8 = uVar7;
    }
    uVar6 = uVar8 + 1;
    if (uVar6 == 0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar6) {
        uVar7 = uVar8 + 0x28;
        if (uVar7 <= uVar6) goto LAB_14003123c;
        goto LAB_140031187;
      }
      puVar10 = (undefined8 *)FUN_1400aa670(uVar6);
    }
LAB_1400311ae:
    param_1[2] = param_2;
    param_1[3] = uVar8;
    if (uVar1 < 0x10) {
      FUN_1400d9b40(puVar10,param_1,lVar2 + 1U);
LAB_140031216:
      *param_1 = puVar10;
      param_1[2] = lVar2;
      return;
    }
    puVar3 = (undefined8 *)*param_1;
    FUN_1400d9b40(puVar10,puVar3,lVar2 + 1U);
    if (uVar1 + 1 < 0x1000) {
      FUN_1400aa6c0();
      goto LAB_140031216;
    }
    if ((ulonglong)((longlong)puVar3 + (-8 - puVar3[-1])) < 0x20) {
      FUN_1400aa6c0();
      goto LAB_140031216;
    }
  }
  else {
    uVar7 = 0x8000000000000027;
LAB_140031187:
    lVar5 = FUN_1400aa670(uVar7);
    if (lVar5 != 0) {
      puVar10 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
      puVar10[-1] = lVar5;
      goto LAB_1400311ae;
    }
  }
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  puVar9 = auStack_30;
LAB_14003123c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar9 + -8) = &UNK_140031241;
  FUN_1400070a0();
}


