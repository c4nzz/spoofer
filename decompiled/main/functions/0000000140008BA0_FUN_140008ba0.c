// FUN_140008ba0 @ 140008ba0  size=0x1eb

undefined8 * FUN_140008ba0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  lVar2 = *param_1;
  lVar6 = (param_1[1] - lVar2) / 0x68;
  if (lVar6 == 0x276276276276276) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  uVar8 = (param_1[2] - lVar2) / 0x68;
  puVar10 = auStack_48;
  if (uVar8 <= 0x276276276276276 - (uVar8 >> 1)) {
    uVar1 = lVar6 + 1;
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar12 = uVar1;
    if (uVar1 <= uVar8) {
      uVar12 = uVar8;
    }
    puVar10 = auStack_48;
    if (uVar12 < 0x276276276276277) {
      uVar8 = uVar12 * 0x68;
      if (uVar8 == 0) {
        puVar11 = (undefined8 *)0x0;
      }
      else {
        if (0xfff < uVar8) {
          puVar10 = auStack_48;
          if (uVar8 < uVar8 + 0x27) {
            lVar6 = FUN_1400aa670(uVar8 + 0x27);
            if (lVar6 != 0) {
              puVar11 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
              puVar11[-1] = lVar6;
              goto LAB_140008c97;
            }
            pcVar4 = (code *)swi(0x29);
            (*pcVar4)(5);
            puVar10 = auStack_40;
          }
          goto LAB_140008d81;
        }
        puVar11 = (undefined8 *)FUN_1400aa670(uVar8);
      }
LAB_140008c97:
      puVar7 = puVar11 + (((longlong)param_2 - lVar2) / 0x68) * 0xd;
      FUN_14000a000(puVar7,param_3);
      puVar3 = (undefined8 *)param_1[1];
      puVar9 = (undefined8 *)*param_1;
      puVar5 = puVar11;
      if (param_2 == puVar3) {
        for (; puVar9 != puVar3; puVar9 = puVar9 + 0xd) {
          FUN_14000a000(puVar5,puVar9);
          puVar5 = puVar5 + 0xd;
        }
      }
      else {
        for (; puVar9 != param_2; puVar9 = puVar9 + 0xd) {
          FUN_14000a000(puVar5,puVar9);
          puVar5 = puVar5 + 0xd;
        }
        puVar3 = (undefined8 *)param_1[1];
        puVar9 = puVar7;
        for (; param_2 != puVar3; param_2 = param_2 + 0xd) {
          puVar9 = puVar9 + 0xd;
          FUN_14000a000(puVar9,param_2);
        }
      }
      FUN_14000afc0(param_1,(longlong)puVar11,uVar1,uVar12);
      return puVar7;
    }
  }
LAB_140008d81:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar10 + -8) = &UNK_140008d86;
  FUN_1400070a0();
}


