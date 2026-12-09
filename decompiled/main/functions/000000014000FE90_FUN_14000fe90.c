// FUN_14000fe90 @ 14000fe90  size=0x138

void FUN_14000fe90(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  puVar8 = auStack_38;
  lVar1 = *param_1;
  if ((ulonglong)((param_1[2] - lVar1) / 0x68) < param_2) {
    if (0x276276276276276 < param_2) {
LAB_14000ffbe:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar8 + -8) = &UNK_14000ffc3;
      FUN_140007220();
    }
    lVar2 = param_1[1];
    uVar6 = param_2 * 0x68;
    if (uVar6 == 0) {
      puVar9 = (undefined8 *)0x0;
    }
    else if (uVar6 < 0x1000) {
      puVar9 = (undefined8 *)FUN_1400aa670(uVar6);
    }
    else {
      if (uVar6 + 0x27 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_1400070a0();
      }
      lVar5 = FUN_1400aa670(uVar6 + 0x27);
      if (lVar5 == 0) {
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        puVar8 = auStack_30;
        goto LAB_14000ffbe;
      }
      puVar9 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
      puVar9[-1] = lVar5;
    }
    puVar3 = (undefined8 *)param_1[1];
    puVar10 = puVar9;
    for (puVar7 = (undefined8 *)*param_1; puVar7 != puVar3; puVar7 = puVar7 + 0xd) {
      FUN_14000a000(puVar10,puVar7);
      puVar10 = puVar10 + 0xd;
    }
    FUN_14000afc0(param_1,(longlong)puVar9,(lVar2 - lVar1) / 0x68,param_2);
  }
  return;
}


