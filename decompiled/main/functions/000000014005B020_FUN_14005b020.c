// FUN_14005b020 @ 14005b020  size=0x638

void FUN_14005b020(undefined *param_1,char *param_2,undefined1 (*param_3) [32],float *param_4)

{
  int *piVar1;
  longlong *plVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar13;
  longlong *plVar14;
  float *pfVar15;
  longlong lVar16;
  float *pfVar17;
  longlong lVar18;
  undefined1 auVar19 [12];
  undefined1 auVar20 [16];
  uint uVar21;
  undefined1 auVar22 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  puVar5 = DAT_14014c000;
  if (*(int *)(DAT_14014c000 + 8) == *(int *)(DAT_14014c000 + 4)) {
    return;
  }
  if (DAT_14014c000[1] == '\0') {
    FUN_14005bb00((undefined1 (*) [32])"Forgot to call ImGui::NewFrame()?",(float *)param_2,param_3,
                  param_4);
    return;
  }
  pfVar17 = *(float **)(DAT_14014c000 + 0x27b8);
  pfVar15 = pfVar17 + (longlong)*(int *)(DAT_14014c000 + 0x27b0) * 8;
  if (*(int *)(DAT_14014c000 + 0x27b0) != 0) {
    do {
      if (pfVar17[1] == 2.8026e-45) {
        param_1 = puVar5;
        param_2 = (char *)pfVar17;
        (**(code **)(pfVar17 + 4))();
      }
      pfVar17 = pfVar17 + 8;
    } while (pfVar17 != pfVar15);
  }
  puVar6 = DAT_14014c000;
  if (puVar5[0xac] != '\0') {
    uVar10 = (uint)*(short *)(puVar5 + 0x2898);
    param_2 = (char *)(ulonglong)*(uint *)(DAT_14014c000 + 0x1490);
    if ((int)uVar10 < (int)*(uint *)(DAT_14014c000 + 0x1490)) {
      do {
        if ((*(uint *)(*(longlong *)(puVar6 + 0x14c0) + 0x14) & 0x1000000) == 0) {
          pcVar11 = "Missing End()";
          FUN_14005bb00((undefined1 (*) [32])"Missing End()",(float *)param_2,param_3,param_4);
          FUN_14005a9b0(pcVar11,(float *)param_2,(float *)param_3,param_4);
        }
        else if ((*(longlong *)(puVar6 + 9000) == 0) ||
                (*(longlong *)(*(longlong *)(puVar6 + 9000) + 0x188) !=
                 *(longlong *)(puVar6 + 0x14c0))) {
          FUN_14005bb00((undefined1 (*) [32])"Missing EndChild()",(float *)param_2,param_3,param_4);
          FUN_14005ad60();
        }
        else {
          pcVar11 = "Missing EndTable()";
          FUN_14005bb00((undefined1 (*) [32])"Missing EndTable()",(float *)param_2,param_3,param_4);
          FUN_14008d120(pcVar11,param_2,param_3,param_4);
        }
        uVar10 = (uint)*(short *)(puVar5 + 0x2898);
        param_2 = (char *)(ulonglong)*(uint *)(puVar6 + 0x1490);
      } while ((int)uVar10 < (int)*(uint *)(puVar6 + 0x1490));
    }
    param_1 = (undefined *)(ulonglong)uVar10;
    if ((int)param_2 == (int)(short)uVar10) {
      param_1 = puVar5 + 0x2898;
      FUN_14005bce0((longlong)param_1,(float *)param_2,(float *)param_3,param_4);
    }
  }
  puVar6 = DAT_14014c000;
  if (*(int *)(DAT_14014c000 + 0x1520) != 0) {
    if (DAT_14014c000[300] == '\0') {
      *(undefined4 *)(DAT_14014c000 + 0x28b8) = *(undefined4 *)(DAT_14014c000 + 0x1530);
    }
    if ((puVar6[0x28f9] == '\0') && (cVar7 = FUN_1400575f0(), cVar7 != '\0')) {
      uVar13 = (ulonglong)*(uint *)(puVar6 + 0x28b8);
      FUN_1400a09b0("Programmer error: %d visible items with conflicting ID!",uVar13,param_3,param_4
                   );
      FUN_140095d60("Code should use PushID()/PopID() in loops, or append \"##xx\" to same-label identifiers!"
                    ,uVar13,param_3,param_4);
      FUN_140095d60("Empty label e.g. Button(\"\") == same ID as parent widget/node. Use Button(\"##xx\") instead!"
                    ,uVar13,param_3,param_4);
      FUN_140095d60("Set io.ConfigDebugHighlightIdConflicts=false to disable this warning in non-programmers builds."
                    ,uVar13,param_3,param_4);
      FUN_14009e840();
      if (puVar6[0xb2] == '\0') {
        pcVar11 = "(Hold Ctrl to: ";
      }
      else {
        FUN_1400a09b0("(Hold Ctrl to: use ",uVar13,param_3,param_4);
        FUN_14006b500(0.0,0.0);
        cVar7 = FUN_14009f350((byte *)"Item Picker");
        if (cVar7 != '\0') {
          DAT_14014c000[0x28f9] = 1;
        }
        FUN_14006b500(0.0,0.0);
        pcVar11 = " to break in item call-stack, or ";
      }
      FUN_1400a09b0(pcVar11,uVar13,param_3,param_4);
      FUN_14006b500(0.0,0.0);
      param_2 = "https://github.com/ocornut/imgui/blob/master/docs/FAQ.md#qa-usage";
      FUN_1400a1270((byte *)"read FAQ \"About ID Stack System\"",
                    (byte *)"https://github.com/ocornut/imgui/blob/master/docs/FAQ.md#qa-usage",
                    (float *)param_3,param_4);
      FUN_14006b500(0.0,0.0);
      param_1 = &DAT_1400fa70c;
      FUN_1400a09b0(")",(longlong)param_2,param_3,param_4);
      FUN_14005a9b0(param_1,(float *)param_2,(float *)param_3,param_4);
    }
  }
  if ((0 < *(int *)(puVar6 + 0x2894)) && (cVar7 = FUN_1400575f0(), cVar7 != '\0')) {
    FUN_14009e840();
    FUN_1400a09b0("(Hold Ctrl to: ",(longlong)param_2,param_3,param_4);
    FUN_14006b500(0.0,0.0);
    cVar7 = FUN_14009f350((byte *)"Enable Asserts");
    if (cVar7 != '\0') {
      puVar6[0xad] = 1;
    }
    FUN_14006b500(0.0,0.0);
    param_1 = &DAT_1400fa70c;
    FUN_1400a09b0(")",(longlong)param_2,param_3,param_4);
    FUN_14005a9b0(param_1,(float *)param_2,(float *)param_3,param_4);
  }
  if (*(longlong *)(puVar5 + 0xc20) != 0) {
    auVar20 = *(undefined1 (*) [16])(puVar5 + 0x2744);
    uVar21 = CONCAT13(-(puVar5[0x2733] == auVar20[3]),
                      CONCAT12(-(puVar5[0x2732] == auVar20[2]),
                               CONCAT11(-(puVar5[0x2731] == auVar20[1]),
                                        -(puVar5[0x2730] == auVar20[0]))));
    auVar22._0_8_ =
         CONCAT17(-(puVar5[0x2737] == auVar20[7]),
                  CONCAT16(-(puVar5[0x2736] == auVar20[6]),
                           CONCAT15(-(puVar5[0x2735] == auVar20[5]),
                                    CONCAT14(-(puVar5[0x2734] == auVar20[4]),uVar21))));
    auVar22[8] = -(puVar5[0x2738] == auVar20[8]);
    auVar22[9] = -(puVar5[0x2739] == auVar20[9]);
    auVar22[10] = -(puVar5[0x273a] == auVar20[10]);
    auVar22[0xb] = -(puVar5[0x273b] == auVar20[0xb]);
    auVar23[0xc] = -(puVar5[0x273c] == auVar20[0xc]);
    auVar23._0_12_ = auVar22;
    auVar23[0xd] = -(puVar5[0x273d] == auVar20[0xd]);
    auVar23[0xe] = -(puVar5[0x273e] == auVar20[0xe]);
    auVar23[0xf] = -(puVar5[0x273f] == auVar20[0xf]);
    uVar10 = CONCAT13(-(puVar5[0x2737] == puVar5[0x274b]),
                      CONCAT12(-(puVar5[0x2736] == puVar5[0x274a]),
                               CONCAT11(-(puVar5[0x2735] == puVar5[0x2749]),
                                        -(puVar5[0x2734] == puVar5[0x2748]))));
    auVar19._0_8_ =
         CONCAT17(-(puVar5[0x273b] == puVar5[0x274f]),
                  CONCAT16(-(puVar5[0x273a] == puVar5[0x274e]),
                           CONCAT15(-(puVar5[0x2739] == puVar5[0x274d]),
                                    CONCAT14(-(puVar5[0x2738] == puVar5[0x274c]),uVar10))));
    auVar19[8] = -(puVar5[0x273c] == puVar5[0x2750]);
    auVar19[9] = -(puVar5[0x273d] == puVar5[0x2751]);
    auVar19[10] = -(puVar5[0x273e] == puVar5[0x2752]);
    auVar19[0xb] = -(puVar5[0x273f] == puVar5[0x2753]);
    auVar20[0xc] = -(puVar5[0x2740] == puVar5[0x2754]);
    auVar20._0_12_ = auVar19;
    auVar20[0xd] = -(puVar5[0x2741] == puVar5[0x2755]);
    auVar20[0xe] = -(puVar5[0x2742] == puVar5[0x2756]);
    auVar20[0xf] = -(puVar5[0x2743] == puVar5[0x2757]);
    auVar24._0_4_ = uVar21 & uVar10;
    auVar24._4_4_ =
         (uint)((ulonglong)auVar22._0_8_ >> 0x20) & (uint)((ulonglong)auVar19._0_8_ >> 0x20);
    auVar24._8_4_ = auVar22._8_4_ & auVar19._8_4_;
    auVar24._12_4_ = auVar23._12_4_ & auVar20._12_4_;
    if ((ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                 (ushort)((byte)(auVar24._12_4_ >> 7) & 1) << 0xc |
                 (ushort)((byte)(auVar24._12_4_ >> 0xf) & 1) << 0xd |
                 (ushort)((byte)(auVar24._12_4_ >> 0x17) & 1) << 0xe |
                (ushort)(byte)(auVar24._12_4_ >> 0x1f) << 0xf) != 0xffff) {
      param_2 = (char *)**(undefined8 **)(DAT_14014c000 + 0x2020);
      if ((puVar5[0x28bc] & 0x80) != 0) {
        param_4 = (float *)(double)*(float *)(puVar5 + 0x2738);
        FUN_14005a440(0x1400f9d40,(ulonglong)(byte)puVar5[0x2730],
                      (double)*(float *)(puVar5 + 0x2734),(ulonglong)param_4);
      }
      param_3 = (undefined1 (*) [32])(puVar5 + 0x2730);
      param_1 = puVar5;
      (**(code **)(puVar5 + 0xc20))();
    }
  }
  puVar5[2] = 0;
  *(uint *)(puVar5 + 0x2abc) = (uint)(puVar5[0x2731] != '\0');
  lVar18 = *(longlong *)(puVar5 + 0x14c0);
  if (((lVar18 != 0) && (*(char *)(lVar18 + 0xd5) != '\0')) && (*(char *)(lVar18 + 0xce) == '\0')) {
    *(undefined1 *)(lVar18 + 0xcc) = 0;
    param_1 = *(undefined **)(puVar5 + 0x2030);
    if ((param_1 != (undefined *)0x0) &&
       (*(longlong *)(param_1 + 0x3d8) == *(longlong *)(puVar5 + 0x14c0))) {
      param_2 = (char *)0x0;
      param_1 = (undefined *)0x0;
      FUN_14005cf50(0,0,param_3,(ulonglong)param_4);
    }
  }
  FUN_14005a9b0(param_1,(float *)param_2,(float *)param_3,param_4);
  puVar6 = DAT_14014c000;
  if (*(longlong *)(DAT_14014c000 + 0x2218) != 0) {
    FUN_140065530();
  }
  if (((*(longlong *)(puVar6 + 0x2030) != 0) && (DAT_14014c000[0x20d1] != '\0')) &&
     ((*(int *)(DAT_14014c000 + 0x2120) == 0 &&
      (((*(int *)(DAT_14014c000 + 0x2190) == 0 &&
        (uVar10 = *(uint *)(puVar6 + 0x20d4), (uVar10 & 0xf) != 0)) && (-1 < (char)uVar10)))))) {
    FUN_140064250();
  }
  if (puVar5[0x2258] == '\0') goto LAB_14005b4a4;
  if (*(int *)(puVar5 + 0x2260) + 1 < *(int *)(puVar5 + 4)) {
    if ((puVar5[0x225c] & 0x20) == 0) {
      uVar10 = *(uint *)(puVar5 + 0x2264);
      param_1 = (undefined *)(ulonglong)uVar10;
      if ((uVar10 != 0xffffffff) && (uVar9 = FUN_14005fc90(uVar10), (char)uVar9 != '\0'))
      goto LAB_14005b457;
    }
    bVar4 = true;
  }
  else {
LAB_14005b457:
    bVar4 = false;
  }
  if ((puVar5[0x22a2] != '\0') || (bVar4)) {
    FUN_140058fd0(param_1,param_2,param_3,(ulonglong)param_4);
  }
  if (((puVar5[0x2258] != '\0') && (*(int *)(puVar5 + 0x2260) + 1 < *(int *)(puVar5 + 4))) &&
     ((puVar5[0x225c] & 1) == 0)) {
    param_1 = &DAT_1400f9da4;
    puVar5[0x2259] = 1;
    FUN_14006cc70("...",param_2,(float *)param_3,param_4);
    puVar5[0x2259] = 0;
  }
LAB_14005b4a4:
  *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(puVar5 + 4);
  puVar5[1] = 0;
  FUN_140067740();
  FUN_14006f4d0(param_1,(longlong)param_2,(ulonglong)param_3,(ulonglong)param_4);
  iVar8 = *(int *)(puVar5 + 0x1484);
  piVar1 = (int *)(puVar5 + 0x1480);
  if (iVar8 < 0) {
    iVar8 = iVar8 / 2 + iVar8;
    iVar12 = 0;
    if (0 < iVar8) {
      iVar12 = iVar8;
    }
    FUN_140072800(piVar1,iVar12);
  }
  *piVar1 = 0;
  FUN_140072800(piVar1,*(int *)(puVar5 + 0x1460));
  plVar14 = *(longlong **)(puVar5 + 0x1468);
  plVar2 = plVar14 + *(int *)(puVar5 + 0x1460);
  if (*(int *)(puVar5 + 0x1460) != 0) {
    do {
      lVar18 = *plVar14;
      if ((*(char *)(lVar18 + 0xcc) == '\0') || ((*(uint *)(lVar18 + 0x14) & 0x1000000) == 0)) {
        FUN_140054790(piVar1,lVar18);
      }
      plVar14 = plVar14 + 1;
    } while (plVar14 != plVar2);
  }
  iVar8 = *piVar1;
  *piVar1 = *(int *)(puVar5 + 0x1460);
  *(int *)(puVar5 + 0x1460) = iVar8;
  uVar3 = *(undefined4 *)(puVar5 + 0x1484);
  *(undefined4 *)(puVar5 + 0x1484) = *(undefined4 *)(puVar5 + 0x1464);
  *(undefined4 *)(puVar5 + 0x1464) = uVar3;
  uVar9 = *(undefined8 *)(puVar5 + 0x1488);
  *(undefined8 *)(puVar5 + 0x1488) = *(undefined8 *)(puVar5 + 0x1468);
  *(undefined4 *)(puVar5 + 0xf8) = *(undefined4 *)(puVar5 + 0x14b0);
  *(undefined8 *)(puVar5 + 0x1468) = uVar9;
  FUN_1400703b0();
  plVar14 = *(longlong **)(puVar5 + 0x11b8);
  plVar2 = plVar14 + *(int *)(puVar5 + 0x11b0);
  if (*(int *)(puVar5 + 0x11b0) != 0) {
    do {
      lVar18 = *plVar14;
      plVar14 = plVar14 + 1;
      *(undefined1 *)(lVar18 + 0x50) = 0;
    } while (plVar14 != plVar2);
  }
  iVar8 = *(int *)(puVar5 + 0xbe4);
  *(undefined8 *)(puVar5 + 0xae8) = *(undefined8 *)(puVar5 + 0x110);
  puVar5[0xbdc] = 0;
  *(undefined8 *)(puVar5 + 0x120) = 0;
  if (iVar8 < 0) {
    iVar8 = iVar8 / 2 + iVar8;
    iVar12 = 0;
    if (0 < iVar8) {
      iVar12 = iVar8;
    }
    FUN_1400726c0((int *)(puVar5 + 0xbe0),iVar12);
  }
  *(undefined4 *)(puVar5 + 0xbe0) = 0;
  lVar18 = *(longlong *)(puVar5 + 0x27b8);
  lVar16 = (longlong)*(int *)(puVar5 + 0x27b0) * 0x20 + lVar18;
  if (*(int *)(puVar5 + 0x27b0) != 0) {
    do {
      if (*(int *)(lVar18 + 4) == 3) {
        (**(code **)(lVar18 + 0x10))(puVar5,lVar18);
      }
      lVar18 = lVar18 + 0x20;
    } while (lVar18 != lVar16);
  }
  return;
}


