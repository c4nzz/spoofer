// FUN_14009c680 @ 14009c680  size=0x635

void FUN_14009c680(int param_1,char *param_2,char *param_3,ulonglong param_4)

{
  float fVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  longlong lVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 uVar16;
  char cVar17;
  char *pcVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  char local_65;
  
  lVar8 = DAT_14014c000;
  uVar10 = (uint)param_4;
  cVar25 = *param_2;
  cVar17 = *param_3;
  puVar3 = *(uint **)(DAT_14014c000 + 0x2468);
  uVar4 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  lVar5 = *(longlong *)(puVar3 + 10);
  if (cVar17 != '\0') {
    *(undefined1 *)((longlong)puVar3 + 0x52) = 1;
  }
  local_65 = '\0';
  pcVar18 = param_3;
  if ((*(byte *)(lVar8 + 0x1eb8) & 1) != 0) {
    uVar12 = FUN_14005f510(0x20);
    local_65 = (char)uVar12;
  }
  if ((*(char *)((longlong)puVar3 + 0x52) == '\0') && (local_65 == '\0')) {
    return;
  }
  uVar10 = uVar10 | puVar3[0xd];
  lVar6 = *(longlong *)(lVar8 + 0x1e88);
  uVar20 = puVar3[0x13] & 0x1000;
  bVar22 = uVar20 != 0;
  bVar24 = false;
  uVar21 = puVar3[0x13] & 0x2000;
  bVar23 = uVar21 != 0;
  if (*(int *)(lVar8 + 0x202c) == param_1) {
    bVar24 = *(longlong *)(lVar5 + 0x18) == -1;
  }
  if (*(char *)((longlong)puVar3 + 0x51) == '\0') {
    uVar2 = puVar3[1];
    if ((int)uVar2 < 0) {
      iVar11 = (int)uVar2 / 2 + uVar2;
      iVar15 = 0;
      if (0 < iVar11) {
        iVar15 = iVar11;
      }
      FUN_1400a1920((int *)puVar3,iVar15);
    }
    *puVar3 = 0;
    *(undefined1 *)((longlong)puVar3 + 0x51) = 1;
  }
  if (*(int *)(lVar8 + 0x21fc) == param_1) {
    if ((uVar10 & 8) == 0) {
      if (uVar20 == 0) {
        cVar25 = '\x01';
        cVar17 = '\x01';
      }
      else if (uVar21 != 0) {
        cVar17 = '\x01';
      }
      goto LAB_14009c7db;
    }
    if (uVar21 != 0) {
      cVar17 = '\x01';
      goto LAB_14009c7db;
    }
    if (uVar20 != 0) goto LAB_14009c7db;
LAB_14009c7e2:
    *(longlong *)(lVar5 + 0x18) = lVar6;
    *(char *)(lVar5 + 0x14) = cVar25;
  }
  else {
LAB_14009c7db:
    if (bVar24) goto LAB_14009c7e2;
  }
  if (((puVar3[0x12] != 0) && (*(uint *)(DAT_14014c000 + 0x23e0) == puVar3[0x12])) &&
     (*(char *)(DAT_14014c000 + 0x23e4) != '\0')) {
    fVar27 = *(float *)(lVar8 + 0x1ebc);
    fVar28 = *(float *)(lVar8 + 0x1ec4);
    fVar1 = *(float *)(lVar8 + 0x1ec8);
    if (((*(char *)(uVar4 + 0x178) == '\0') && (lVar19 = *(longlong *)(lVar8 + 9000), lVar19 != 0))
       && (*(int *)(lVar19 + 0x74) != -1)) {
      pcVar18 = (char *)((longlong)*(int *)(lVar19 + 0x74) * 0x78 + *(longlong *)(lVar19 + 0x18));
      if ((*(uint *)(lVar8 + 0x1eb4) & 0x200) == 0) {
        fVar26 = *(float *)(uVar4 + 0x270);
        fVar29 = *(float *)(uVar4 + 0x268);
      }
      else {
        fVar26 = *(float *)(lVar8 + 0x1ef4);
        fVar29 = *(float *)(lVar8 + 0x1eec);
      }
      fVar30 = *(float *)(pcVar18 + 8);
      fVar31 = *(float *)(pcVar18 + 0xc);
      if (fVar29 != fVar26) {
        if (fVar29 <= fVar30) {
          fVar30 = fVar29;
        }
        if (fVar31 <= fVar26) {
          fVar31 = fVar26;
        }
      }
      if (fVar31 <= fVar28) {
        fVar28 = fVar31;
      }
      if (fVar27 <= fVar30) {
        fVar27 = fVar30;
      }
    }
    if (((*(float *)(DAT_14014c000 + 0x2460) < *(float *)(lVar8 + 0x1ec0) ||
          *(float *)(DAT_14014c000 + 0x2460) == *(float *)(lVar8 + 0x1ec0)) ||
        (fVar1 < *(float *)(DAT_14014c000 + 0x2458) || fVar1 == *(float *)(DAT_14014c000 + 0x2458)))
       || ((*(float *)(DAT_14014c000 + 0x245c) <= fVar27 ||
           (fVar28 < *(float *)(DAT_14014c000 + 0x2454) ||
            fVar28 == *(float *)(DAT_14014c000 + 0x2454))))) {
      bVar24 = false;
    }
    else {
      bVar24 = true;
    }
    if ((((*(float *)(DAT_14014c000 + 0x2450) < *(float *)(lVar8 + 0x1ec0) ||
           *(float *)(DAT_14014c000 + 0x2450) == *(float *)(lVar8 + 0x1ec0)) ||
         (fVar1 < *(float *)(DAT_14014c000 + 0x2448) || fVar1 == *(float *)(DAT_14014c000 + 0x2448))
         ) || (*(float *)(DAT_14014c000 + 0x244c) <= fVar27)) ||
       (fVar28 < *(float *)(DAT_14014c000 + 0x2444) || fVar28 == *(float *)(DAT_14014c000 + 0x2444))
       ) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    param_4 = uVar4;
    if (bVar24) {
      if (!bVar7) {
        if (cVar25 != '\0') goto LAB_14009c940;
        goto LAB_14009c954;
      }
    }
    else {
LAB_14009c940:
      if ((bVar7) && (!bVar24)) {
LAB_14009c954:
        if ((*(int *)(lVar5 + 0x10) < 1) && (*(char *)(DAT_14014c000 + 0x23e7) != '\0')) {
          cVar17 = '\x01';
          *(undefined1 *)(DAT_14014c000 + 0x23e7) = 0;
        }
        else {
          uVar20 = puVar3[1];
          cVar25 = cVar25 == '\0';
          uVar21 = *puVar3;
          pcVar18 = (char *)(ulonglong)uVar21;
          if (uVar21 == uVar20) {
            if (uVar20 == 0) {
              uVar20 = 8;
            }
            else {
              uVar20 = (int)uVar20 / 2 + uVar20;
            }
            uVar2 = uVar21 + 1;
            if ((int)(uVar21 + 1) < (int)uVar20) {
              uVar2 = uVar20;
            }
            pcVar18 = (char *)(ulonglong)uVar2;
            FUN_1400a1920((int *)puVar3,uVar2);
          }
          lVar13 = (longlong)(int)*puVar3;
          lVar19 = *(longlong *)(puVar3 + 2);
          *(undefined4 *)(lVar19 + lVar13 * 0x18) = 2;
          *(char *)(lVar19 + 4 + lVar13 * 0x18) = cVar25;
          *(undefined1 *)(lVar19 + 5 + lVar13 * 0x18) = 1;
          *(longlong *)(lVar19 + 8 + lVar13 * 0x18) = lVar6;
          *(longlong *)(lVar19 + 0x10 + lVar13 * 0x18) = lVar6;
          *puVar3 = *puVar3 + 1;
        }
        iVar11 = *(int *)(lVar5 + 0x10) + 1;
        iVar15 = 1;
        if (0 < iVar11) {
          iVar15 = iVar11;
        }
        *(int *)(lVar5 + 0x10) = iVar15;
      }
    }
  }
  if (local_65 == '\0') {
LAB_14009ca66:
    if (cVar17 == '\0') goto LAB_14009cc59;
  }
  else {
    uVar16 = 0;
    uVar14 = 1;
    cVar9 = FUN_14005fc10(1,0);
    if ((cVar9 == '\0') || ((uVar10 & 0x20008) != 0)) goto LAB_14009ca66;
    if ((*(int *)(lVar8 + 0x1540) != 0) && (*(int *)(lVar8 + 0x1540) != param_1)) {
      FUN_140058fc0(uVar14,uVar16,pcVar18,param_4);
    }
    FUN_14006c070(param_1,uVar4,pcVar18,param_4);
    if (cVar17 == '\0') {
      if (cVar25 != '\0') goto LAB_14009cc59;
      cVar17 = '\x01';
      bVar23 = false;
      bVar22 = false;
    }
  }
  lVar19 = DAT_14014c000;
  if ((*(int *)(lVar8 + 0x2044) == param_1) && ((*(byte *)(lVar8 + 0x2050) & 1) != 0)) {
    if (cVar25 != '\0') goto LAB_14009cc59;
  }
  else if (cVar17 == '\0') goto LAB_14009cc59;
  if ((*(int *)(lVar8 + 0x21fc) == param_1) || (iVar15 = 1, *(int *)(lVar8 + 0x2044) == param_1)) {
    iVar15 = *(int *)(lVar8 + 0x2080);
  }
  if (((((uVar10 & 0xc0) != 0) && (*(char *)(lVar8 + 0x23e4) == '\0')) &&
      (*(char *)(lVar8 + 0x23e5) == '\0')) && ((iVar15 == 1 && (*(short *)(lVar8 + 0xb4a) == 1)))) {
    *(uint *)(DAT_14014c000 + 0x23e0) = puVar3[0x12];
    *(bool *)(lVar19 + 0x23e6) = lVar6 == -1;
    *(bool *)(lVar19 + 0x23e7) = lVar6 == -1;
    *(undefined1 *)(lVar19 + 0x23e5) = 1;
    *(undefined2 *)(lVar19 + 0x23ec) = *(undefined2 *)(lVar19 + 0x130);
    uVar14 = *(undefined8 *)(*(longlong *)(lVar19 + 0x14c0) + 0x128);
    fVar27 = (float)*(undefined8 *)(lVar19 + 0x110) - (float)uVar14;
    fVar28 = (float)((ulonglong)*(undefined8 *)(lVar19 + 0x110) >> 0x20) -
             (float)((ulonglong)uVar14 >> 0x20);
    *(float *)(lVar19 + 0x23f0) = fVar27;
    *(float *)(lVar19 + 0x23f4) = fVar28;
    *(float *)(lVar19 + 0x23f8) = fVar27;
    *(float *)(lVar19 + 0x23fc) = fVar28;
    *(undefined4 *)(lVar19 + 0x2400) = 0;
    *(undefined4 *)(lVar19 + 0x2404) = 0;
  }
  if ((uVar10 & 0x10) != 0) goto LAB_14009cbba;
  if ((uVar10 & 1) == 0) {
    if (((iVar15 == 1) || (*(int *)(lVar8 + 0x2044) == param_1)) && (!bVar22)) {
      if (((uVar10 & 0x20) == 0) || (cVar25 == '\0')) goto LAB_14009cbb0;
      goto LAB_14009cbba;
    }
    if (1 < iVar15 - 2U) goto LAB_14009cbba;
    if (!bVar23) goto LAB_14009cc1e;
    if (!bVar22) goto LAB_14009cbb0;
LAB_14009cbcc:
    lVar19 = *(longlong *)(lVar5 + 0x18);
    if (*(longlong *)(lVar5 + 0x18) == -1) {
      *(longlong *)(lVar5 + 0x18) = lVar6;
      lVar19 = lVar6;
    }
    if ((uVar10 >> 0x14 & 1) == 0) {
      if (bVar22) {
LAB_14009cbe9:
        if (*(char *)(lVar5 + 0x14) != -1) {
          bVar24 = *(char *)(lVar5 + 0x14) != '\0';
          goto LAB_14009cc04;
        }
      }
      bVar24 = true;
    }
    else {
      if (*(char *)((longlong)puVar3 + 0x53) != '\0') goto LAB_14009cbe9;
      bVar24 = cVar25 == '\0';
    }
LAB_14009cc04:
    iVar15 = -1;
    if (*(char *)((longlong)puVar3 + 0x55) != '\0') {
      iVar15 = 1;
    }
  }
  else {
LAB_14009cbb0:
    FUN_14009c550((int *)puVar3,0);
LAB_14009cbba:
    if ((bVar23) && ((uVar10 & 1) == 0)) goto LAB_14009cbcc;
LAB_14009cc1e:
    if (((uVar10 >> 0x14 & 1) != 0) || (bVar22)) {
      cVar25 = cVar25 == '\0';
    }
    else {
      cVar25 = true;
    }
    *(longlong *)(lVar5 + 0x18) = lVar6;
    iVar15 = 1;
    lVar19 = lVar6;
    bVar24 = (bool)cVar25;
  }
  FUN_14009c5e0((int *)puVar3,bVar24,iVar15,lVar19,lVar6);
LAB_14009cc59:
  if (*(longlong *)(lVar5 + 0x18) == lVar6) {
    *(bool *)(lVar5 + 0x14) = cVar25 != '\0';
  }
  if (*(int *)(lVar8 + 0x202c) == param_1) {
    *(longlong *)(lVar5 + 0x20) = lVar6;
    *(bool *)(lVar5 + 0x15) = cVar25 != '\0';
  }
  if (*(longlong *)(lVar5 + 0x20) == lVar6) {
    *(undefined1 *)(puVar3 + 0x15) = 1;
  }
  *param_2 = cVar25;
  *param_3 = cVar17;
  return;
}


