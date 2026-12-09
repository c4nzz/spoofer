// FUN_14005ed30 @ 14005ed30  size=0x6d8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14005ed30(void)

{
  int *piVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  short sVar11;
  ulonglong uVar12;
  tm *ptVar13;
  int *piVar14;
  longlong lVar15;
  longlong *plVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  undefined1 auStack_108 [32];
  undefined1 local_e8 [8];
  longlong local_e0;
  char *local_d8;
  uint uStack_d0;
  undefined4 uStack_cc;
  code *local_c8;
  undefined8 uStack_c0;
  code *local_b8;
  code *pcStack_b0;
  code *local_a8;
  code *pcStack_a0;
  code *local_98;
  undefined8 uStack_90;
  undefined8 *local_88;
  undefined1 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  tm local_68;
  ulonglong local_40;
  
  puVar3 = DAT_14014c000;
  local_40 = DAT_14013bd80 ^ (ulonglong)auStack_108;
  uStack_cc = 0;
  uStack_c0 = 0;
  uStack_90 = 0;
  local_d8 = "Window";
  uVar12 = 0xffffffff;
  pcVar18 = "Window";
  bVar5 = 0x57;
  do {
    pcVar18 = pcVar18 + 1;
    if (((bVar5 == 0x23) && (*pcVar18 == 0x23)) && (pcVar18[1] == 0x23)) {
      uVar12 = 0xffffffff;
      pcVar18 = pcVar18 + 2;
    }
    else {
      uVar12 = (ulonglong)
               ((uint)(uVar12 >> 8) ^
               *(uint *)(&DAT_1400f8f20 + (uVar12 & 0xff ^ (ulonglong)bVar5) * 4));
    }
    bVar5 = *pcVar18;
  } while (bVar5 != 0);
  uStack_d0 = ~(uint)uVar12;
  local_c8 = FUN_140071720;
  local_98 = FUN_1400715f0;
  local_b8 = FUN_140071910;
  pcStack_b0 = FUN_140071790;
  local_a8 = FUN_140071570;
  pcStack_a0 = FUN_1400719e0;
  iVar7 = *(int *)(DAT_14014c000 + 0x2784);
  iVar19 = 8;
  if (*(int *)(DAT_14014c000 + 0x2780) == iVar7) {
    iVar17 = *(int *)(DAT_14014c000 + 0x2780) + 1;
    if (iVar7 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar7 / 2 + iVar7;
    }
    if (iVar17 < iVar6) {
      iVar17 = iVar6;
    }
    if (iVar7 < iVar17) {
      puVar8 = (undefined8 *)
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar17 * 0x50,DAT_14014c010);
      if (DAT_14014c000 != (undefined1 *)0x0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar8,
                      (longlong)iVar17 * 0x50);
      }
      if (*(undefined8 **)(puVar3 + 0x2788) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar8,*(undefined8 **)(puVar3 + 0x2788),
                      (longlong)*(int *)(puVar3 + 0x2780) * 0x50);
        FUN_1400611d0(*(longlong *)(puVar3 + 0x2788));
      }
      *(undefined8 **)(puVar3 + 0x2788) = puVar8;
      *(int *)(puVar3 + 0x2784) = iVar17;
    }
  }
  lVar9 = (longlong)*(int *)(puVar3 + 0x2780);
  lVar15 = *(longlong *)(puVar3 + 0x2788);
  puVar8 = (undefined8 *)(lVar15 + lVar9 * 0x50);
  *puVar8 = local_d8;
  puVar8[1] = CONCAT44(uStack_cc,uStack_d0);
  puVar8 = (undefined8 *)(lVar15 + 0x10 + lVar9 * 0x50);
  *puVar8 = local_c8;
  puVar8[1] = uStack_c0;
  puVar8 = (undefined8 *)(lVar15 + 0x20 + lVar9 * 0x50);
  *puVar8 = local_b8;
  puVar8[1] = pcStack_b0;
  puVar8 = (undefined8 *)(lVar15 + 0x30 + lVar9 * 0x50);
  *puVar8 = local_a8;
  puVar8[1] = pcStack_a0;
  puVar8 = (undefined8 *)(lVar15 + 0x40 + lVar9 * 0x50);
  *puVar8 = local_98;
  puVar8[1] = uStack_90;
  *(int *)(puVar3 + 0x2780) = *(int *)(puVar3 + 0x2780) + 1;
  FUN_1400914f0();
  puVar4 = DAT_14014c000;
  *(char **)(DAT_14014c000 + 0x27d0) = "Dear ImGui 1.93.1 WIP (19301)";
  *(char **)(puVar4 + 0x27d8) = "Size column to fit###SizeOne";
  *(char **)(puVar4 + 0x27e0) = "Size all columns to fit###SizeAll";
  *(char **)(puVar4 + 0x27e8) = "Size all columns to default###SizeAll";
  *(char **)(puVar4 + 0x27f0) = "Reset";
  *(char **)(puVar4 + 0x27f8) = "Reset order###ResetOrder";
  *(char **)(puVar4 + 0x2800) = "Reset visibility###ResetVisibility";
  *(char **)(puVar4 + 0x2808) = "(Main menu bar)";
  *(char **)(puVar4 + 0x2810) = "(Popup)";
  *(char **)(puVar4 + 0x2818) = "(Untitled)";
  *(char **)(puVar4 + 0x2820) = "Open \'%s\'";
  *(char **)(puVar4 + 0x2828) = "Copy Link###CopyLink";
  *(code **)(puVar3 + 0xbf8) = FUN_1400671d0;
  *(code **)(puVar3 + 0xc00) = FUN_1400674a0;
  *(code **)(puVar3 + 0xc10) = FUN_140067330;
  *(code **)(puVar3 + 0xc20) = FUN_140067570;
  local_e0 = FUN_1400b9d28((longlong *)0x0);
  local_68.tm_sec = 0;
  local_68.tm_min = 0;
  local_68.tm_hour = 0;
  local_68.tm_mday = 0;
  local_68.tm_mon = 0;
  local_68.tm_year = 0;
  local_68.tm_wday = 0;
  local_68.tm_yday = 0;
  local_68.tm_isdst = 0;
  iVar7 = thunk_FUN_1400bfce8(&local_68,&local_e0);
  ptVar13 = &local_68;
  if (iVar7 != 0) {
    ptVar13 = (tm *)0x0;
  }
  if (ptVar13 != (tm *)0x0) {
    *(int *)(puVar3 + 0xc34) =
         (local_68.tm_year * 100 + local_68.tm_mon) * 100 + local_68.tm_mday + 0x121eb24;
  }
  puVar8 = (undefined8 *)(*(code *)PTR__malloc_base_14013bc40)(0xf0,DAT_14014c010);
  puVar4 = DAT_14014c000;
  if (DAT_14014c000 != (undefined1 *)0x0) {
    piVar1 = (int *)(DAT_14014c000 + 4);
    piVar14 = (int *)(DAT_14014c000 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8 + 0x2988);
    if (*piVar14 != *piVar1) {
      iVar7 = *(short *)(DAT_14014c000 + 0x2984) + 1;
      sVar11 = (short)iVar7 + (short)(iVar7 / 6) * -6;
      *(short *)(DAT_14014c000 + 0x2984) = sVar11;
      piVar14 = (int *)(puVar4 + (longlong)sVar11 * 8 + 0x2988);
      *piVar14 = *piVar1;
      *(undefined4 *)(puVar4 + (longlong)sVar11 * 8 + 0x298c) = 0;
    }
    *(short *)(piVar14 + 1) = (short)piVar14[1] + 1;
    *(int *)(puVar4 + 0x297c) = *(int *)(puVar4 + 0x297c) + 1;
  }
  local_80 = local_e8;
  local_88 = puVar8;
  local_78 = puVar8;
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)0x0;
  }
  else {
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    local_70 = puVar8 + 0xc;
    puVar8[0xe] = 0;
    puVar8[0xf] = 0;
    puVar8[0x10] = 0;
    puVar8[0x11] = 0;
    puVar8[0x12] = 0;
    FUN_140077720((undefined1 *)local_70);
    puVar8[0x16] = 0;
    puVar8[0x17] = 0;
    puVar8[0x18] = 0;
    puVar8[0x19] = 0;
    puVar8[0x1a] = 0;
    puVar8[0x1b] = 0;
    puVar8[0x1c] = 0;
    puVar8[0x1d] = 0;
    puVar8[9] = 0;
    puVar8[8] = 0;
    puVar8[10] = 0xffffffffffffffff;
    *(undefined4 *)((longlong)puVar8 + 0x5c) = 0xbf800000;
    *(undefined4 *)(puVar8 + 0xb) = 0xbf800000;
  }
  *(undefined4 *)puVar8 = 0x11111111;
  iVar7 = *(int *)(puVar3 + 0x201c);
  if (*(int *)(puVar3 + 0x2018) == iVar7) {
    iVar17 = *(int *)(puVar3 + 0x2018) + 1;
    if (iVar7 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar7 / 2 + iVar7;
    }
    if (iVar17 < iVar6) {
      iVar17 = iVar6;
    }
    if (iVar7 < iVar17) {
      puVar10 = (undefined8 *)
                (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar17 * 8,DAT_14014c010);
      if (DAT_14014c000 != (undefined1 *)0x0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar10,
                      (longlong)iVar17 * 8);
      }
      if (*(undefined8 **)(puVar3 + 0x2020) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar10,*(undefined8 **)(puVar3 + 0x2020),
                      (longlong)*(int *)(puVar3 + 0x2018) << 3);
        FUN_1400611d0(*(longlong *)(puVar3 + 0x2020));
      }
      *(undefined8 **)(puVar3 + 0x2020) = puVar10;
      *(int *)(puVar3 + 0x201c) = iVar17;
    }
  }
  *(undefined8 **)(*(longlong *)(puVar3 + 0x2020) + (longlong)*(int *)(puVar3 + 0x2018) * 8) =
       puVar8;
  *(int *)(puVar3 + 0x2018) = *(int *)(puVar3 + 0x2018) + 1;
  local_e8[0] = 0;
  FUN_140072c10((int *)(puVar3 + 0x2ac0),0xc01,(undefined1 (*) [32])local_e8);
  uVar12 = 0x200;
  do {
    iVar7 = (int)uVar12;
    if (((iVar7 - 0x200U < 0x3c) &&
        ((0xfffffffff001001U >> ((ulonglong)(iVar7 - 0x200U) & 0x3f) & 1) != 0)) ||
       ((iVar7 - 0x254U < 0x21 && ((0x17fff06ffU >> ((ulonglong)(iVar7 - 0x254U) & 0x3f) & 1) != 0))
       )) {
      lVar15 = (longlong)(uVar12 - 0x200) >> 5;
      *(uint *)(puVar3 + lVar15 * 4 + 0x15b0) =
           *(uint *)(puVar3 + lVar15 * 4 + 0x15b0) | 1 << (iVar7 - 0x200U & 0x1f);
    }
    uVar12 = (ulonglong)(iVar7 + 1U);
  } while (iVar7 + 1U < 0x29b);
  *(undefined1 **)(puVar3 + 0x1258) = puVar3;
  puVar4 = DAT_14014c000;
  lVar15 = *(longlong *)(puVar3 + 0x60);
  *(int *)(lVar15 + 0xc4) = *(int *)(lVar15 + 0xc4) + 1;
  iVar7 = *(int *)(puVar4 + 0x11b4);
  if (*(int *)(puVar4 + 0x11b0) == iVar7) {
    iVar17 = *(int *)(puVar4 + 0x11b0) + 1;
    if (iVar7 != 0) {
      iVar19 = iVar7 + iVar7 / 2;
    }
    if (iVar17 < iVar19) {
      iVar17 = iVar19;
    }
    if (iVar7 < iVar17) {
      puVar8 = (undefined8 *)
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar17 * 8,DAT_14014c010);
      if (DAT_14014c000 != (undefined1 *)0x0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar8,
                      (longlong)iVar17 * 8);
      }
      if (*(undefined8 **)(puVar4 + 0x11b8) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar8,*(undefined8 **)(puVar4 + 0x11b8),
                      (longlong)*(int *)(puVar4 + 0x11b0) << 3);
        FUN_1400611d0(*(longlong *)(puVar4 + 0x11b8));
      }
      *(undefined8 **)(puVar4 + 0x11b8) = puVar8;
      *(int *)(puVar4 + 0x11b4) = iVar17;
    }
  }
  *(longlong *)(*(longlong *)(puVar4 + 0x11b8) + (longlong)*(int *)(puVar4 + 0x11b0) * 8) = lVar15;
  *(int *)(puVar4 + 0x11b0) = *(int *)(puVar4 + 0x11b0) + 1;
  FUN_140077e30(lVar15,puVar4 + 0x11e8);
  plVar16 = *(longlong **)(lVar15 + 0x48);
  plVar2 = plVar16 + *(int *)(lVar15 + 0x40);
  if (*(int *)(lVar15 + 0x40) != 0) {
    do {
      *(undefined2 *)(*plVar16 + 0x5c) = *(undefined2 *)(lVar15 + 0xc4);
      plVar16 = plVar16 + 1;
    } while (plVar16 != plVar2);
  }
  *puVar3 = 1;
  return;
}


