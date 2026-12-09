// FUN_1400372b0 @ 1400372b0  size=0x25f

undefined8 * FUN_1400372b0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong *plVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [24];
  longlong *local_78;
  undefined8 *local_70;
  ulonglong local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  
  lVar2 = *param_1;
  lVar8 = (param_1[1] - lVar2) / 0x60;
  uVar11 = 0x2aaaaaaaaaaaaaa;
  if (lVar8 == 0x2aaaaaaaaaaaaaa) {
    FUN_140039eb0();
    pcVar7 = (code *)swi(3);
    puVar17 = (undefined8 *)(*pcVar7)();
    return puVar17;
  }
  uVar1 = lVar8 + 1;
  puVar17 = (undefined8 *)((param_1[2] - lVar2) / 0x60);
  if ((undefined8 *)(0x2aaaaaaaaaaaaaa - ((ulonglong)puVar17 >> 1)) < puVar17) {
    uVar15 = 0xffffffffffffffc0;
    uVar9 = 0xffffffffffffffe7;
LAB_140037388:
    puVar14 = param_3;
    lVar8 = FUN_1400aa670(uVar9);
    if (lVar8 == 0) {
      puVar10 = (undefined8 *)&DAT_00000005;
      pcVar7 = (code *)swi(0x29);
      (*pcVar7)();
      for (; puVar10 != puVar17; puVar10 = puVar10 + 0xc) {
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0;
        uVar4 = puVar10[1];
        *puVar14 = *puVar10;
        puVar14[1] = uVar4;
        uVar4 = puVar10[3];
        puVar14[2] = puVar10[2];
        puVar14[3] = uVar4;
        *(undefined2 *)puVar10 = 0;
        puVar10[2] = 0;
        puVar10[3] = 7;
        puVar14[4] = 0;
        puVar14[5] = 0;
        puVar14[6] = 0;
        puVar14[7] = 0;
        uVar4 = puVar10[5];
        puVar14[4] = puVar10[4];
        puVar14[5] = uVar4;
        uVar4 = puVar10[7];
        puVar14[6] = puVar10[6];
        puVar14[7] = uVar4;
        *(undefined2 *)(puVar10 + 4) = 0;
        puVar10[6] = 0;
        puVar10[7] = 7;
        *(undefined4 *)(puVar14 + 8) = *(undefined4 *)(puVar10 + 8);
        *(undefined1 *)((longlong)puVar14 + 0x44) = *(undefined1 *)((longlong)puVar10 + 0x44);
        uVar4 = puVar10[0xb];
        uVar5 = puVar10[10];
        uVar6 = puVar10[9];
        puVar10[0xb] = 0;
        puVar10[10] = 0;
        puVar10[9] = 0;
        puVar14[9] = uVar6;
        puVar14[10] = uVar5;
        puVar14[0xb] = uVar4;
        puVar14 = puVar14 + 0xc;
      }
      return puVar14;
    }
    puVar17 = (undefined8 *)(lVar8 + 0x27U & 0xffffffffffffffe0);
    puVar17[-1] = lVar8;
  }
  else {
    uVar15 = ((ulonglong)puVar17 >> 1) + (longlong)puVar17;
    uVar11 = uVar1;
    if (uVar1 <= uVar15) {
      uVar11 = uVar15;
    }
    puVar13 = auStack_98;
    if (0x2aaaaaaaaaaaaaa < uVar11) goto LAB_1400374fd;
    uVar15 = uVar11 * 0x60;
    if (uVar15 == 0) {
      puVar17 = (undefined8 *)0x0;
    }
    else {
      if (0xfff < uVar15) {
        uVar9 = uVar15 + 0x27;
        puVar13 = auStack_98;
        if (uVar9 <= uVar15) goto LAB_1400374fd;
        goto LAB_140037388;
      }
      puVar17 = (undefined8 *)FUN_1400aa670(uVar15);
    }
  }
  puVar16 = puVar17 + (((longlong)param_2 - lVar2) / 0x60) * 0xc;
  puVar14 = puVar16 + 0xc;
  local_78 = param_1;
  local_70 = puVar17;
  local_68 = uVar11;
  local_60 = puVar14;
  local_58 = puVar14;
  FUN_1400375e0(param_1,puVar16,param_3);
  puVar10 = (undefined8 *)param_1[1];
  if (param_2 == puVar10) {
    param_2 = (undefined8 *)*param_1;
    puVar14 = puVar17;
  }
  else {
    FUN_140037510((undefined8 *)*param_1,param_2,puVar17);
    puVar10 = (undefined8 *)param_1[1];
  }
  FUN_140037510(param_2,puVar10,puVar14);
  plVar12 = (longlong *)*param_1;
  if (plVar12 != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[1];
    for (; plVar12 != plVar3; plVar12 = plVar12 + 0xc) {
      FUN_14000bc40(plVar12 + 9);
      FUN_140003200(plVar12 + 4);
      FUN_140003200(plVar12);
    }
    lVar2 = *param_1;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar2) / 0x60) * 0x60)) &&
       (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
      pcVar7 = (code *)swi(0x29);
      (*pcVar7)(5);
      puVar13 = auStack_90;
LAB_1400374fd:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar13 + -8) = &UNK_140037502;
      FUN_1400070a0();
    }
    FUN_1400aa6c0();
  }
  *param_1 = (longlong)puVar17;
  param_1[1] = (longlong)(puVar17 + uVar1 * 0xc);
  param_1[2] = uVar15 + (longlong)puVar17;
  return puVar16;
}


