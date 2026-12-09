// FUN_14001c880 @ 14001c880  size=0x15a

undefined4 * FUN_14001c880(longlong *param_1,undefined8 *param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  lVar3 = *param_1;
  lVar11 = param_1[1] - lVar3 >> 2;
  if (lVar11 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar6 = param_1[2] - lVar3 >> 2;
  puVar9 = auStack_38;
  if (uVar6 <= 0x3fffffffffffffff - (uVar6 >> 1)) {
    uVar1 = lVar11 + 1;
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar10 = uVar1;
    if (uVar1 <= uVar6) {
      uVar10 = uVar6;
    }
    puVar9 = auStack_38;
    if (uVar10 < 0x4000000000000000) {
      uVar6 = uVar10 * 4;
      if (uVar6 == 0) {
        puVar8 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar6) {
          puVar9 = auStack_38;
          if (uVar6 < uVar6 + 0x27) {
            lVar11 = FUN_1400aa670(uVar6 + 0x27);
            if (lVar11 != 0) {
              puVar8 = (undefined8 *)(lVar11 + 0x27U & 0xffffffffffffffe0);
              puVar8[-1] = lVar11;
              goto LAB_14001c950;
            }
            pcVar5 = (code *)swi(0x29);
            (*pcVar5)(5);
            puVar9 = auStack_30;
          }
          goto LAB_14001c9d0;
        }
        puVar8 = (undefined8 *)FUN_1400aa670(uVar6);
      }
LAB_14001c950:
      puVar2 = (undefined4 *)(((longlong)param_2 - lVar3 & 0xfffffffffffffffcU) + (longlong)puVar8);
      *puVar2 = *param_3;
      puVar4 = (undefined8 *)*param_1;
      if (param_2 == (undefined8 *)param_1[1]) {
        uVar6 = param_1[1] - (longlong)puVar4;
        puVar7 = puVar8;
        param_2 = puVar4;
      }
      else {
        FUN_1400d9b40(puVar8,puVar4,(longlong)param_2 - (longlong)puVar4);
        puVar7 = (undefined8 *)(puVar2 + 1);
        uVar6 = param_1[1] - (longlong)param_2;
      }
      FUN_1400d9b40(puVar7,param_2,uVar6);
      FUN_14001ee90(param_1,(longlong)puVar8,uVar1,uVar10);
      return puVar2;
    }
  }
LAB_14001c9d0:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar9 + -8) = &UNK_14001c9d5;
  FUN_1400070a0();
}


