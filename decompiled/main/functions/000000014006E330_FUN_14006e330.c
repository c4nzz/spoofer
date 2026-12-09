// FUN_14006e330 @ 14006e330  size=0x724

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14006e330(char param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  longlong lVar14;
  char *pcVar15;
  char cVar16;
  ulonglong uVar17;
  undefined2 uVar18;
  int iVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  char cVar23;
  int *piVar24;
  int iVar25;
  bool bVar26;
  undefined1 auStack_78 [32];
  char local_58;
  byte local_57;
  char local_56;
  char local_55;
  char local_54;
  uint local_50;
  uint local_48 [6];
  ulonglong local_30;
  
  uVar9 = DAT_14014c000;
  local_30 = DAT_14013bd80 ^ (ulonglong)auStack_78;
  if ((param_1 == '\0') || (*(int *)(DAT_14014c000 + 0x2abc) != 1)) {
    cVar16 = '\0';
  }
  else {
    cVar16 = '\x01';
  }
  iVar25 = 0;
  piVar1 = (int *)(DAT_14014c000 + 0x1438);
  local_48[4] = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_55 = cVar16;
  if (0 < *piVar1) {
    param_4 = param_4 & 0xffffffffffffff00;
    local_54 = '\0';
    cVar23 = '\0';
    local_57 = 0;
    param_3 = param_3 & 0xffffffffffffff00;
    local_56 = '\0';
    cVar12 = '\0';
    local_50 = (uint)param_3;
    local_58 = '\0';
    uVar11 = 0;
    do {
      lVar6 = *(longlong *)(uVar9 + 0x1440);
      lVar20 = (longlong)iVar25 * 0x1c;
      iVar19 = *(int *)(lVar20 + lVar6);
      if (iVar19 == 1) {
        if (*(char *)(uVar9 + 0xe3) == '\0') {
          if (param_1 != '\0') {
            if ((uVar11 != 0 || cVar23 != '\0') || (local_54 != '\0' || cVar12 != '\0')) break;
            cVar12 = local_58;
          }
          uVar4 = *(undefined4 *)(lVar20 + 0xc + lVar6);
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          *(undefined4 *)(uVar9 + 0x114) = *(undefined4 *)(lVar20 + 0x10 + lVar6);
          *(undefined4 *)(uVar9 + 0x110) = uVar4;
          *(undefined4 *)(uVar9 + 0x128) = *(undefined4 *)(lVar20 + 0x14 + lVar6);
          local_57 = 1;
        }
      }
      else if (iVar19 == 3) {
        uVar5 = *(uint *)(lVar20 + 0xc + lVar6);
        param_3 = (ulonglong)(int)uVar5;
        if ((param_1 != '\0') &&
           (((1 << ((byte)uVar5 & 0x1f) & uVar11) != 0 || cVar23 != '\0' ||
            ((*(int *)(lVar20 + 0x14 + lVar6) == 1 && ((char)param_4 != '\0')))))) break;
        uVar11 = uVar11 | 1 << (uVar5 & 0x1f);
        *(undefined1 *)(uVar9 + 0x118 + param_3) = *(undefined1 *)(lVar20 + 0x10 + lVar6);
        param_3 = (ulonglong)local_50;
        *(undefined4 *)(uVar9 + 0x128) = *(undefined4 *)(lVar20 + 0x14 + lVar6);
        cVar12 = local_58;
      }
      else if (iVar19 == 2) {
        if ((param_1 != '\0') && ((param_4 & 0xff) != 0 || uVar11 != 0)) break;
        local_56 = '\x01';
        *(float *)(uVar9 + 0x124) = *(float *)(uVar9 + 0x124) + *(float *)(lVar20 + 0xc + lVar6);
        *(float *)(uVar9 + 0x120) = *(float *)(uVar9 + 0x120) + *(float *)(lVar20 + 0x10 + lVar6);
        *(undefined4 *)(uVar9 + 0x128) = *(undefined4 *)(lVar20 + 0x14 + lVar6);
        cVar23 = '\x01';
      }
      else if (iVar19 == 4) {
        if ((*(byte *)(uVar9 + 0x28) & 0x40) == 0) {
          uVar5 = *(uint *)(lVar20 + 0xc + lVar6);
          pcVar15 = (char *)FUN_14005d780(uVar5);
          param_3 = (longlong)(pcVar15 + (-0x134 - uVar9)) >> 4;
          uVar21 = (uint)param_3;
          if (((param_1 != '\0') && (*pcVar15 != *(char *)(lVar20 + 0x10 + lVar6))) &&
             ((1 << ((byte)param_3 & 0x1f) & local_48[(longlong)(int)uVar21 >> 5]) != 0 ||
              uVar11 != 0)) break;
          uVar13 = -(uint)(*(char *)(DAT_14014c000 + 0xaa4) != '\0') & 0x1000;
          if ((*(char *)(DAT_14014c000 + 0xab4) != '\0') &&
             (uVar13 = 0x3000, *(char *)(DAT_14014c000 + 0xaa4) == '\0')) {
            uVar13 = 0;
          }
          uVar10 = uVar13 | 0x4000;
          if (*(char *)(DAT_14014c000 + 0xac4) == '\0') {
            uVar10 = uVar13;
          }
          uVar13 = (uVar10 | uVar5) & 0x1000;
          if (((uVar13 == 0) || (((uVar10 | uVar5) >> 0xe & 1) != 0)) &&
             ((*(char *)(DAT_14014c000 + 0x78) == '\0' || (uVar13 == 0)))) {
            bVar26 = false;
            if ((uVar5 & 0xffff0fff) != 0) {
              bVar26 = (*(uint *)(DAT_14014c000 + 0x15b0 +
                                 ((longlong)(int)(uVar5 & 0xffff0fff) + -0x200 >> 5) * 4) >>
                        (uVar5 & 0x1f) & 1) != 0;
            }
          }
          else {
            bVar26 = false;
          }
          if (((local_55 != '\0') && (local_58 != '\0')) && (param_4 = DAT_14014c000, !bVar26))
          break;
          cVar16 = *(char *)(lVar20 + 0x10 + lVar6);
          if (*pcVar15 == cVar16) {
            param_3 = (ulonglong)local_50;
          }
          else {
            local_54 = '\x01';
            param_3 = (ulonglong)local_50;
            local_48[(longlong)(int)uVar21 >> 5] =
                 local_48[(longlong)(int)uVar21 >> 5] | 1 << (uVar21 & 0x1f);
            if (local_55 != '\0') {
              param_3 = (ulonglong)(byte)local_50;
              if (!bVar26) {
                param_3 = 1;
              }
              local_50 = (uint)param_3;
            }
          }
          *pcVar15 = cVar16;
          param_4 = (ulonglong)local_57;
          *(undefined4 *)(pcVar15 + 0xc) = *(undefined4 *)(lVar20 + 0x14 + lVar6);
          cVar16 = local_55;
          cVar12 = local_58;
          cVar23 = local_56;
        }
      }
      else if (iVar19 == 5) {
        if ((*(byte *)(uVar9 + 0x28) & 0x40) == 0) {
          if (((param_1 != '\0') && (uVar11 != 0 || ((char)param_4 != '\0' || cVar23 != '\0'))) ||
             ((cVar16 != '\0' && ((char)param_3 != '\0')))) break;
          uVar5 = *(uint *)(lVar20 + 0xc + lVar6);
          uVar18 = (undefined2)uVar5;
          iVar19 = *(int *)(uVar9 + 0xbe4);
          iVar22 = *(int *)(uVar9 + 0xbe0);
          if (0xffff < uVar5) {
            uVar18 = 0xfffd;
          }
          if (iVar22 == iVar19) {
            iVar22 = iVar22 + 1;
            if (iVar19 == 0) {
              iVar19 = 8;
            }
            else {
              iVar19 = iVar19 / 2 + iVar19;
            }
            if (iVar22 < iVar19) {
              iVar22 = iVar19;
            }
            FUN_1400726c0((int *)(uVar9 + 0xbe0),iVar22);
            param_4 = (ulonglong)local_57;
            cVar23 = local_56;
          }
          piVar24 = (int *)(uVar9 + 0xbe0);
          param_3 = (ulonglong)local_50;
          *(undefined2 *)(*(longlong *)(uVar9 + 0xbe8) + (longlong)*piVar24 * 2) = uVar18;
          *piVar24 = *piVar24 + 1;
          cVar12 = '\x01';
          if (cVar16 == '\0') {
            cVar12 = local_58;
          }
          local_58 = cVar12;
        }
      }
      else if (iVar19 == 6) {
        *(bool *)(uVar9 + 0xbdc) = *(char *)(lVar20 + 0xc + lVar6) == '\0';
      }
      iVar25 = iVar25 + 1;
    } while (iVar25 < *piVar1);
  }
  uVar17 = 0;
  if (iVar25 < 1) {
    if (iVar25 == 0) goto LAB_14006e859;
  }
  else {
    do {
      uVar11 = *(uint *)(uVar9 + 0x144c);
      uVar5 = *(uint *)(uVar9 + 0x1448);
      param_3 = (ulonglong)uVar5;
      lVar6 = *(longlong *)(uVar9 + 0x1440);
      lVar20 = uVar17 * 0x1c;
      if (uVar5 == uVar11) {
        if (uVar11 == 0) {
          uVar11 = 8;
        }
        else {
          uVar11 = (int)uVar11 / 2 + uVar11;
        }
        uVar21 = uVar5 + 1;
        if ((int)(uVar5 + 1) < (int)uVar11) {
          uVar21 = uVar11;
        }
        param_3 = (ulonglong)uVar21;
        FUN_140072940((int *)(uVar9 + 0x1448),uVar21);
      }
      uVar11 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar11;
      puVar2 = (undefined8 *)(lVar6 + lVar20);
      uVar8 = puVar2[1];
      lVar14 = (longlong)*(int *)(uVar9 + 0x1448) * 0x1c;
      lVar7 = *(longlong *)(uVar9 + 0x1450);
      puVar3 = (undefined8 *)(lVar14 + lVar7);
      *puVar3 = *puVar2;
      puVar3[1] = uVar8;
      puVar2 = (undefined8 *)(lVar6 + 0xc + lVar20);
      uVar8 = puVar2[1];
      puVar3 = (undefined8 *)(lVar14 + 0xc + lVar7);
      *puVar3 = *puVar2;
      puVar3[1] = uVar8;
      *(int *)(uVar9 + 0x1448) = *(int *)(uVar9 + 0x1448) + 1;
    } while ((int)uVar11 < iVar25);
  }
  if (((*(byte *)(uVar9 + 0x28bc) & 0x80) != 0) && (iVar19 = 0, 0 < *piVar1)) {
    do {
      pcVar15 = "Remaining";
      if (iVar19 < iVar25) {
        pcVar15 = "Processed";
      }
      FUN_14005a6a0(pcVar15,(int *)((longlong)iVar19 * 0x1c + *(longlong *)(uVar9 + 0x1440)),param_3
                    ,param_4);
      iVar19 = iVar19 + 1;
    } while (iVar19 < *piVar1);
  }
LAB_14006e859:
  if (iVar25 == *piVar1) {
    iVar25 = *(int *)(uVar9 + 0x143c);
    if (iVar25 < 0) {
      iVar25 = iVar25 / 2 + iVar25;
      iVar19 = 0;
      if (0 < iVar25) {
        iVar19 = iVar25;
      }
      FUN_140072940(piVar1,iVar19);
    }
    *piVar1 = 0;
  }
  else {
    FUN_1400d9b40(*(undefined8 **)(uVar9 + 0x1440),
                  (undefined8 *)
                  ((longlong)iVar25 * 0x1c + (longlong)*(undefined8 **)(uVar9 + 0x1440)),
                  ((longlong)*piVar1 - (longlong)iVar25) * 0x1c);
    *piVar1 = *piVar1 - iVar25;
  }
  if (*(char *)(uVar9 + 0xbdc) != '\0') {
    FUN_1400590a0(uVar9 + 0x28);
    *(undefined1 *)(uVar9 + 0xa34) = 0;
    *(undefined4 *)(uVar9 + 0xa38) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xa3c) = 0xbf800000;
    *(undefined1 *)(uVar9 + 0xa44) = 0;
    *(undefined4 *)(uVar9 + 0xa48) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xa4c) = 0xbf800000;
    *(undefined1 *)(uVar9 + 0xa54) = 0;
    *(undefined4 *)(uVar9 + 0xa58) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xa5c) = 0xbf800000;
    *(undefined1 *)(uVar9 + 0xa64) = 0;
    *(undefined4 *)(uVar9 + 0xa68) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xa6c) = 0xbf800000;
    *(undefined1 *)(uVar9 + 0xa74) = 0;
    *(undefined4 *)(uVar9 + 0xa78) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xa7c) = 0xbf800000;
    *(undefined1 *)(uVar9 + 0xa84) = 0;
    *(undefined4 *)(uVar9 + 0xa88) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xa8c) = 0xbf800000;
    *(undefined1 *)(uVar9 + 0xa94) = 0;
    *(undefined4 *)(uVar9 + 0xa98) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xa9c) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0x110) = 0xff7fffff;
    *(undefined4 *)(uVar9 + 0x114) = 0xff7fffff;
    *(undefined4 *)(uVar9 + 0x118) = 0;
    *(undefined4 *)(uVar9 + 0xbb0) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xb9c) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xbb4) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xba0) = 0xbf800000;
    *(undefined4 *)(uVar9 + 3000) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xba4) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xbbc) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xba8) = 0xbf800000;
    *(undefined1 *)(uVar9 + 0x11c) = 0;
    *(undefined4 *)(uVar9 + 0xbc0) = 0xbf800000;
    *(undefined4 *)(uVar9 + 0xbac) = 0xbf800000;
    *(undefined8 *)(uVar9 + 0x120) = 0;
  }
  return;
}


