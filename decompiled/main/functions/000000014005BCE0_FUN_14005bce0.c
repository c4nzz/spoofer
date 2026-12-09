// FUN_14005bce0 @ 14005bce0  size=0x4b0

void FUN_14005bce0(longlong param_1,float *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  float fVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  longlong lVar10;
  char *pcVar11;
  uint uVar12;
  
  pfVar7 = DAT_14014c000;
  lVar10 = *(longlong *)(DAT_14014c000 + 0x8ca);
  while ((lVar10 != 0 && (*(longlong *)(lVar10 + 0x188) == *(longlong *)(pfVar7 + 0x530)))) {
    pcVar11 = "Missing EndTable()";
    FUN_14005bb00((undefined1 (*) [32])"Missing EndTable()",param_2,(undefined1 (*) [32])param_3,
                  param_4);
    FUN_14008d120(pcVar11,param_2,param_3,param_4);
    lVar10 = *(longlong *)(pfVar7 + 0x8ca);
  }
  lVar10 = *(longlong *)(pfVar7 + 0x530);
  plVar4 = *(longlong **)(pfVar7 + 0x8e4);
  while ((plVar4 != (longlong *)0x0 && (*plVar4 == lVar10))) {
    FUN_14005bb00((undefined1 (*) [32])"Missing EndTabBar()",param_2,(undefined1 (*) [32])param_3,
                  param_4);
    FUN_140097f10();
    plVar4 = *(longlong **)(pfVar7 + 0x8e4);
  }
  lVar5 = *(longlong *)(pfVar7 + 0x91a);
  while ((lVar5 != 0 && (**(longlong **)(lVar5 + 0x28) == lVar10))) {
    pcVar11 = "Missing EndMultiSelect()";
    FUN_14005bb00((undefined1 (*) [32])"Missing EndMultiSelect()",param_2,
                  (undefined1 (*) [32])param_3,param_4);
    FUN_1400977a0(pcVar11,param_2,param_3,param_4);
    lVar5 = *(longlong *)(pfVar7 + 0x91a);
  }
  if (*(char *)(lVar10 + 0x17b) != '\0') {
    pcVar11 = "Missing EndMenuBar()";
    FUN_14005bb00((undefined1 (*) [32])"Missing EndMenuBar()",param_2,(undefined1 (*) [32])param_3,
                  param_4);
    FUN_1400975d0(pcVar11,param_2,param_3,(ulonglong)param_4);
  }
  if ((int)*(short *)(param_1 + 4) < *(int *)(lVar10 + 0x1a0)) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing TreePop()",param_2,(undefined1 (*) [32])param_3,
                    param_4);
      FUN_1400a1460();
    } while ((int)*(short *)(param_1 + 4) < *(int *)(lVar10 + 0x1a0));
  }
  if ((int)*(short *)(param_1 + 0xe) < (int)pfVar7[0x7f6]) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing EndGroup()",param_2,(undefined1 (*) [32])param_3,
                    param_4);
      FUN_14005b660();
    } while ((int)*(short *)(param_1 + 0xe) < (int)pfVar7[0x7f6]);
  }
  if ((int)*(short *)(param_1 + 2) < *(int *)(lVar10 + 0x108)) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing PopID()",param_2,(undefined1 (*) [32])param_3,
                    param_4);
      iVar2 = *(int *)(*(longlong *)(DAT_14014c000 + 0x530) + 0x108);
      if (iVar2 < 2) {
        FUN_14005bb00((undefined1 (*) [32])"Calling PopID() too many times!",param_2,
                      (undefined1 (*) [32])param_3,param_4);
      }
      else {
        *(int *)(*(longlong *)(DAT_14014c000 + 0x530) + 0x108) = iVar2 + -1;
      }
    } while ((int)*(short *)(param_1 + 2) < *(int *)(lVar10 + 0x108));
  }
  if (*(short *)(param_1 + 0x14) < *(short *)(pfVar7 + 0x9a6)) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing EndDisabled()",param_2,
                    (undefined1 (*) [32])param_3,param_4);
      param_2 = DAT_14014c000;
      if (((uint)pfVar7[0x79c] & 0x40) == 0) {
        *(short *)(DAT_14014c000 + 0x9a6) = *(short *)(DAT_14014c000 + 0x9a6) + -1;
        fVar9 = param_2[0x7f2];
        param_2[0x7f2] = (float)((int)fVar9 + -1);
        param_2[0x79c] =
             *(float *)(*(longlong *)(param_2 + 0x7f4) + (longlong)((int)fVar9 + -2) * 4);
        param_2[0x321] =
             *(float *)((longlong)(int)param_2[0x524] * 0x88 + -0x18 +
                       *(longlong *)(param_2 + 0x526));
        *(undefined1 *)((longlong)(int)pfVar7[0x524] * 0x88 + -0x1a + *(longlong *)(pfVar7 + 0x526))
             = 0;
      }
      else if (*(short *)(DAT_14014c000 + 0x9a6) < 1) {
        FUN_14005bb00((undefined1 (*) [32])"Calling EndDisabled() too many times!",DAT_14014c000,
                      (undefined1 (*) [32])param_3,param_4);
      }
      else {
        fVar9 = DAT_14014c000[0x7f2];
        fVar3 = DAT_14014c000[0x79c];
        *(short *)(DAT_14014c000 + 0x9a6) = *(short *)(DAT_14014c000 + 0x9a6) + -1;
        param_2[0x7f2] = (float)((int)fVar9 + -1);
        fVar9 = *(float *)(*(longlong *)(param_2 + 0x7f4) + (longlong)((int)fVar9 + -2) * 4);
        param_3 = (float *)(ulonglong)(uint)fVar9;
        param_2[0x79c] = fVar9;
        if ((((uint)fVar3 & 0x40) != 0) && (((uint)fVar9 & 0x40) == 0)) {
          param_2[0x321] = param_2[0x9a5];
        }
      }
    } while (*(short *)(param_1 + 0x14) < *(short *)(pfVar7 + 0x9a6));
  }
  if ((int)*(short *)(param_1 + 6) < (int)pfVar7[0x7e2]) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing PopStyleColor()",param_2,
                    (undefined1 (*) [32])param_3,param_4);
      pfVar8 = DAT_14014c000;
      fVar9 = DAT_14014c000[0x7e2];
      if ((int)fVar9 < 1) {
        FUN_14005bb00((undefined1 (*) [32])"Calling PopStyleColor() too many times!",param_2,
                      (undefined1 (*) [32])param_3,param_4);
        fVar9 = pfVar8[0x7e2];
        param_3 = (float *)(ulonglong)(uint)fVar9;
        if (0 < (int)fVar9) goto LAB_14005bff0;
      }
      else {
        param_3 = (float *)0x1;
LAB_14005bff0:
        do {
          lVar10 = (longlong)(int)fVar9;
          uVar12 = (int)param_3 - 1;
          param_3 = (float *)(ulonglong)uVar12;
          param_2 = (float *)(lVar10 * 5);
          iVar2 = *(int *)(*(longlong *)(pfVar8 + 0x7e4) + -0x14 + lVar10 * 0x14);
          puVar1 = (undefined8 *)(*(longlong *)(pfVar8 + 0x7e4) + -0x10 + lVar10 * 0x14);
          uVar6 = puVar1[1];
          *(undefined8 *)(pfVar8 + (longlong)iVar2 * 4 + 0x36f) = *puVar1;
          *(undefined8 *)(pfVar8 + (longlong)iVar2 * 4 + 0x36f + 2) = uVar6;
          fVar9 = (float)((int)pfVar8[0x7e2] - 1);
          pfVar8[0x7e2] = fVar9;
        } while (0 < (int)uVar12);
      }
    } while ((int)*(short *)(param_1 + 6) < (int)pfVar7[0x7e2]);
  }
  if ((int)*(short *)(param_1 + 0x10) < (int)pfVar7[0x7f2]) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing PopItemFlag()",param_2,
                    (undefined1 (*) [32])param_3,param_4);
      param_2 = DAT_14014c000;
      fVar9 = DAT_14014c000[0x7f2];
      if ((int)fVar9 < 2) {
        FUN_14005bb00((undefined1 (*) [32])"Calling PopItemFlag() too many times!",DAT_14014c000,
                      (undefined1 (*) [32])param_3,param_4);
      }
      else {
        DAT_14014c000[0x7f2] = (float)((int)fVar9 + -1);
        param_2[0x79c] =
             *(float *)(*(longlong *)(param_2 + 0x7f4) + (longlong)((int)fVar9 + -2) * 4);
      }
    } while ((int)*(short *)(param_1 + 0x10) < (int)pfVar7[0x7f2]);
  }
  if ((int)*(short *)(param_1 + 8) < (int)pfVar7[0x7e6]) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing PopStyleVar()",param_2,
                    (undefined1 (*) [32])param_3,param_4);
      FUN_140067940(1);
    } while ((int)*(short *)(param_1 + 8) < (int)pfVar7[0x7e6]);
  }
  if ((int)*(short *)(param_1 + 10) < (int)pfVar7[0x7ea]) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing PopFont()",param_2,(undefined1 (*) [32])param_3,
                    param_4);
      FUN_140067740();
    } while ((int)*(short *)(param_1 + 10) < (int)pfVar7[0x7ea]);
  }
  if ((int)*(short *)(param_1 + 0xc) < (int)pfVar7[0x7ee]) {
    do {
      FUN_14005bb00((undefined1 (*) [32])"Missing PopFocusScope()",param_2,
                    (undefined1 (*) [32])param_3,param_4);
      param_2 = DAT_14014c000;
      fVar9 = DAT_14014c000[0x7ee];
      param_3 = (float *)(ulonglong)(uint)fVar9;
      if ((int)*(short *)(*(longlong *)(DAT_14014c000 + 0xa2c) + 0xc) < (int)fVar9) {
        DAT_14014c000[0x7ee] = (float)((int)fVar9 - 1U);
        if ((float)((int)fVar9 - 1U) == 0.0) {
          param_3 = (float *)0x0;
        }
        else {
          param_3 = (float *)(ulonglong)
                             *(uint *)(*(longlong *)(param_2 + 0x7f0) +
                                      (longlong)(int)((int)fVar9 - 2) * 8);
        }
        param_2[0x79b] = SUB84(param_3,0);
      }
      else {
        FUN_14005bb00((undefined1 (*) [32])"Calling PopFocusScope() too many times!",DAT_14014c000,
                      (undefined1 (*) [32])param_3,param_4);
      }
    } while ((int)*(short *)(param_1 + 0xc) < (int)pfVar7[0x7ee]);
  }
  return;
}


