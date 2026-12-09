// FUN_14006dec0 @ 14006dec0  size=0x469

void FUN_14006dec0(float *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  double dVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  longlong lVar16;
  undefined1 uVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  longlong lVar21;
  bool bVar22;
  float fVar23;
  
  lVar16 = DAT_14014c000;
  bVar12 = false;
  plVar1 = (longlong *)(DAT_14014c000 + 0x14d0);
  fVar23 = *(float *)(DAT_14014c000 + 0xcec);
  if (*(float *)(DAT_14014c000 + 0xcec) <= *(float *)(DAT_14014c000 + 0xcf0)) {
    fVar23 = *(float *)(DAT_14014c000 + 0xcf0);
  }
  plVar2 = (longlong *)(DAT_14014c000 + 0x14c8);
  if (fVar23 <= *(float *)(DAT_14014c000 + 0xc9c)) {
    fVar23 = *(float *)(DAT_14014c000 + 0xc9c);
  }
  *(float *)(DAT_14014c000 + 0x14b4) = fVar23;
  FUN_14005c8e0(param_1,'\0',plVar2,plVar1);
  lVar10 = *(longlong *)(lVar16 + 0x14c8);
  *(longlong *)(lVar16 + 0x14d8) = lVar10;
  uVar19 = *(int *)(DAT_14014c000 + 0x1fe8) - 1;
  if (-1 < (int)uVar19) {
    do {
      lVar21 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x1ff0) + 8 + (ulonglong)uVar19 * 0x38);
      if ((lVar21 != 0) && ((*(uint *)(lVar21 + 0x14) & 0x8000000) != 0)) {
        if ((lVar10 == 0) ||
           (lVar18 = *(longlong *)(lVar10 + 0x3d8), *(longlong *)(lVar18 + 0x3d8) == lVar21)) {
          bVar11 = true;
          goto LAB_14006df64;
        }
        if (lVar18 == 0) goto LAB_14006dfc9;
        bVar11 = true;
        goto LAB_14006dfb8;
      }
      uVar19 = uVar19 - 1;
    } while (-1 < (int)uVar19);
  }
  bVar11 = false;
  lVar21 = 0;
  goto LAB_14006df64;
  while (lVar18 = *(longlong *)(lVar18 + 0x3d0), lVar18 != 0) {
LAB_14006dfb8:
    if (lVar18 == lVar21) goto LAB_14006df64;
  }
LAB_14006dfc9:
  bVar12 = true;
  bVar11 = true;
LAB_14006df64:
  bVar22 = true;
  iVar9 = *(int *)(lVar16 + 0x1fe8);
  bVar13 = true;
  if ((*(byte *)(lVar16 + 0x28) & 0x10) == 0) {
    bVar13 = bVar12;
  }
  if (*(char *)(lVar16 + 0xb40) != '\0') {
    if ((lVar10 == 0) && (iVar9 < 1)) {
      uVar17 = 0;
    }
    else {
      uVar17 = 1;
    }
    *(undefined1 *)(lVar16 + 0xb90) = uVar17;
    *(bool *)(lVar16 + 0xb95) = lVar10 != 0 || bVar11;
  }
  cVar4 = *(char *)(lVar16 + 0x118);
  if ((cVar4 != '\0') || (iVar20 = -1, *(char *)(lVar16 + 0xb5e) != '\0')) {
    iVar20 = 0;
  }
  if (*(char *)(lVar16 + 0xb41) != '\0') {
    if ((lVar10 == 0) && (iVar9 < 1)) {
      *(undefined1 *)(lVar16 + 0xb91) = 0;
LAB_14006e034:
      if (bVar11) goto LAB_14006e03d;
      uVar17 = 0;
    }
    else {
      *(undefined1 *)(lVar16 + 0xb91) = 1;
      if (lVar10 == 0) goto LAB_14006e034;
LAB_14006e03d:
      uVar17 = 1;
    }
    *(undefined1 *)(lVar16 + 0xb96) = uVar17;
  }
  cVar5 = *(char *)(lVar16 + 0x119);
  if (((cVar5 != '\0') || (*(char *)(lVar16 + 0xb5f) != '\0')) &&
     ((iVar20 == -1 ||
      (dVar3 = *(double *)(lVar16 + 0xb18 + (longlong)iVar20 * 8),
      *(double *)(lVar16 + 0xb20) <= dVar3 && dVar3 != *(double *)(lVar16 + 0xb20))))) {
    iVar20 = 1;
  }
  if (*(char *)(lVar16 + 0xb42) != '\0') {
    if ((lVar10 == 0) && (iVar9 < 1)) {
      *(undefined1 *)(lVar16 + 0xb92) = 0;
LAB_14006e0a2:
      if (bVar11) goto LAB_14006e0ab;
      uVar17 = 0;
    }
    else {
      *(undefined1 *)(lVar16 + 0xb92) = 1;
      if (lVar10 == 0) goto LAB_14006e0a2;
LAB_14006e0ab:
      uVar17 = 1;
    }
    *(undefined1 *)(lVar16 + 0xb97) = uVar17;
  }
  cVar6 = *(char *)(lVar16 + 0x11a);
  if (((cVar6 != '\0') || (*(char *)(lVar16 + 0xb60) != '\0')) &&
     ((iVar20 == -1 ||
      (dVar3 = *(double *)(lVar16 + 0xb18 + (longlong)iVar20 * 8),
      *(double *)(lVar16 + 0xb28) <= dVar3 && dVar3 != *(double *)(lVar16 + 0xb28))))) {
    iVar20 = 2;
  }
  if (*(char *)(lVar16 + 0xb43) != '\0') {
    if ((lVar10 == 0) && (iVar9 < 1)) {
      uVar17 = 0;
    }
    else {
      uVar17 = 1;
    }
    *(undefined1 *)(lVar16 + 0xb93) = uVar17;
    *(bool *)(lVar16 + 0xb98) = lVar10 != 0 || bVar11;
  }
  cVar7 = *(char *)(lVar16 + 0x11b);
  if (((cVar7 != '\0') || (*(char *)(lVar16 + 0xb61) != '\0')) &&
     ((iVar20 == -1 ||
      (dVar3 = *(double *)(lVar16 + 0xb18 + (longlong)iVar20 * 8),
      *(double *)(lVar16 + 0xb30) <= dVar3 && dVar3 != *(double *)(lVar16 + 0xb30))))) {
    iVar20 = 3;
  }
  if (*(char *)(lVar16 + 0xb44) != '\0') {
    if ((lVar10 == 0) && (iVar9 < 1)) {
      uVar17 = 0;
    }
    else {
      uVar17 = 1;
    }
    *(undefined1 *)(lVar16 + 0xb94) = uVar17;
    *(bool *)(lVar16 + 0xb99) = lVar10 != 0 || bVar11;
  }
  cVar8 = *(char *)(lVar16 + 0x11c);
  if ((cVar8 == '\0') && (*(char *)(lVar16 + 0xb62) == '\0')) {
    if (iVar20 != -1) goto LAB_14006e22e;
    bVar12 = true;
  }
  else {
    if ((iVar20 == -1) ||
       (dVar3 = *(double *)(lVar16 + 0xb18 + (longlong)iVar20 * 8),
       *(double *)(lVar16 + 0xb38) <= dVar3 && dVar3 != *(double *)(lVar16 + 0xb38))) {
      iVar20 = 4;
    }
LAB_14006e22e:
    if (*(char *)((longlong)iVar20 + 0xb90 + lVar16) == '\0') {
      bVar12 = false;
    }
    else {
      bVar12 = true;
      if (iVar20 == -1) goto LAB_14006e1a8;
    }
    if (*(char *)((longlong)iVar20 + 0xb95 + lVar16) == '\0') {
      bVar15 = false;
      goto LAB_14006e1ac;
    }
  }
LAB_14006e1a8:
  bVar15 = true;
LAB_14006e1ac:
  if ((*(char *)(lVar16 + 0x2258) == '\0') ||
     (bVar14 = bVar13, (*(byte *)(lVar16 + 0x225c) & 0x10) == 0)) {
    bVar14 = true;
  }
  if (!bVar12) {
    bVar13 = bVar14;
  }
  if (bVar13) {
    *(undefined8 *)(lVar16 + 0x14d0) = 0;
    *(undefined8 *)(lVar16 + 0x14c8) = 0;
  }
  iVar20 = *(int *)(lVar16 + 0x2ab4);
  if (iVar20 == -1) {
    if (((bVar12) &&
        ((cVar8 != '\0' || (cVar7 != '\0' || (cVar6 != '\0' || (cVar5 != '\0' || cVar4 != '\0'))))
         || *(longlong *)(lVar16 + 0x14c8) != 0)) || (0 < iVar9)) {
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
    *(undefined1 *)(lVar16 + 0xe0) = uVar17;
    if (((!bVar15) ||
        ((cVar8 == '\0' && (cVar7 == '\0' && (cVar6 == '\0' && (cVar5 == '\0' && cVar4 == '\0'))))
         && *(longlong *)(lVar16 + 0x14c8) == 0)) && (!bVar11)) {
      bVar22 = false;
    }
  }
  else {
    bVar22 = iVar20 != 0;
    *(bool *)(lVar16 + 0xe0) = iVar20 != 0;
  }
  *(bool *)(lVar16 + 0xae4) = bVar22;
  *(undefined1 *)(lVar16 + 0xe1) = 0;
  if (((*(uint *)(lVar16 + 0x28) & 0x40) == 0) &&
     ((*(int *)(lVar16 + 0x1540) != 0 || lVar21 != 0 ||
      (((*(char *)(lVar16 + 0xe5) != '\0' && ((*(uint *)(lVar16 + 0x28) & 1) != 0)) &&
       (*(char *)(lVar16 + 0x73) != '\0')))))) {
    *(undefined1 *)(lVar16 + 0xe1) = 1;
  }
  if (*(int *)(lVar16 + 0x2ab8) != -1) {
    *(bool *)(lVar16 + 0xe1) = *(int *)(lVar16 + 0x2ab8) != 0;
  }
  if (*(int *)(lVar16 + 0x2abc) == -1) {
    *(undefined1 *)(lVar16 + 0xe2) = 0;
  }
  else {
    *(bool *)(lVar16 + 0xe2) = *(int *)(lVar16 + 0x2abc) != 0;
  }
  return;
}


