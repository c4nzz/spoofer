// FUN_140095f60 @ 140095f60  size=0x6e1

char FUN_140095f60(float *param_1,uint param_2,char *param_3,undefined1 *param_4,uint param_5)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  char cVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar19;
  undefined1 uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  float *pfVar24;
  float *pfVar25;
  char cVar26;
  undefined1 uVar27;
  uint uVar28;
  float fVar29;
  uint local_54;
  
  lVar1 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  uVar23 = *(ulonglong *)(lVar1 + 0x14c0);
  lVar9 = 0x1eb4;
  if (*(uint *)(lVar1 + 0x1eb0) != param_2) {
    lVar9 = 0x1e70;
  }
  uVar7 = *(uint *)(lVar9 + lVar1);
  pfVar25 = (float *)(ulonglong)uVar7;
  uVar19 = uVar7 | 0x4000;
  if ((param_5 >> 0xc & 1) == 0) {
    uVar19 = uVar7;
  }
  uVar7 = param_5 | 0x440000;
  if ((uVar19 >> 0x11 & 1) == 0) {
    uVar7 = param_5;
  }
  uVar21 = uVar7 | 1;
  if ((uVar7 & 7) != 0) {
    uVar21 = uVar7;
  }
  if ((uVar21 & 0x3f0) == 0) {
    uVar7 = 0x20;
    if ((uVar19 & 8) != 0) {
      uVar7 = 0x10;
    }
    uVar21 = uVar7 | uVar21;
  }
  lVar9 = *(longlong *)(lVar1 + 0x14c8);
  if ((((uVar21 >> 0xb & 1) == 0) || (lVar9 == 0)) ||
     (*(longlong *)(lVar9 + 0x3d8) != *(longlong *)(uVar23 + 0x3d8))) {
    bVar4 = false;
  }
  else {
    *(ulonglong *)(lVar1 + 0x14c8) = uVar23;
    bVar4 = true;
  }
  pfVar24 = (float *)(ulonglong)uVar19;
  cVar26 = '\0';
  bVar3 = FUN_140060560(param_1,param_2,pfVar24,pfVar25);
  uVar10 = (ulonglong)bVar3;
  param_5 = (uint)bVar3;
  if (*(char *)(lVar1 + 0x2258) != '\0') {
    if (((uVar21 >> 9 & 1) != 0) && ((*(byte *)(lVar1 + 0x225c) & 4) == 0)) {
      uVar10 = FUN_14005f510(0x80);
      if ((char)uVar10 != '\0') {
        param_5 = 1;
        FUN_14006c1a0(param_2);
        if ((*(float *)(lVar1 + 0x1534) - *(float *)(lVar1 + 0x40) <= 0.7) &&
           (0.7 <= *(float *)(lVar1 + 0x1534))) {
          *(uint *)(lVar1 + 0x22e8) = param_2;
          cVar26 = '\x01';
          FUN_14005cf50(uVar23,0,pfVar24,(ulonglong)pfVar25);
        }
      }
      uVar10 = (ulonglong)param_5;
    }
    if (*(uint *)(lVar1 + 0x22e0) == param_2) {
      if ((*(uint *)(lVar1 + 0x22d4) & 0x2000) != 0) {
        uVar10 = 1;
      }
      param_5 = (uint)uVar10;
    }
  }
  uVar17 = 1;
  if (bVar4) {
    *(longlong *)(lVar1 + 0x14c8) = lVar9;
  }
  uVar7 = param_2;
  if ((uVar21 >> 0x15 & 1) != 0) {
    uVar7 = 0;
  }
  if ((char)uVar10 != '\0') {
    uVar16 = 0xffffffff;
    local_54 = 0xffffffff;
    uVar22 = 0;
    uVar28 = 1;
    do {
      if ((uVar21 & uVar28) != 0) {
        pfVar24 = (float *)(ulonglong)uVar7;
        bVar4 = FUN_14005fb80(uVar22,0,uVar7);
        if (bVar4) {
          uVar2 = uVar22;
          if (uVar16 != 0xffffffff) {
            uVar2 = uVar16;
          }
          uVar16 = uVar2;
        }
        uVar10 = (ulonglong)uVar7;
        uVar17 = (ulonglong)uVar22;
        uVar11 = FUN_14005fed0(uVar22,uVar7);
        if (((char)uVar11 != '\0') && (local_54 == 0xffffffff)) {
          local_54 = uVar22;
        }
      }
      uVar22 = uVar22 + 1;
      uVar28 = uVar28 << 1 | (uint)((int)uVar28 < 0);
    } while (uVar22 < 3);
    if (((uVar21 >> 0x10 & 1) == 0) ||
       (((*(char *)(lVar1 + 300) == '\0' && (*(char *)(lVar1 + 0x12d) == '\0')) &&
        (*(char *)(lVar1 + 0x12e) == '\0')))) {
      if ((uVar16 == 0xffffffff) || (*(uint *)(lVar1 + 0x1540) == param_2)) {
        if ((char)uVar21 < '\0') goto LAB_1400962a6;
      }
      else {
        if ((uVar21 >> 0x14 & 1) == 0) {
          uVar17 = (ulonglong)(uVar16 + 0x290);
          pfVar24 = (float *)0x0;
          uVar10 = (ulonglong)param_2;
          FUN_14006c240(uVar16 + 0x290,param_2,0);
        }
        uVar20 = (undefined1)uVar16;
        if ((uVar21 & 0x60) != 0) {
          uVar17 = (ulonglong)param_2;
          uVar10 = uVar23;
          FUN_14006bc20(param_2,uVar23,pfVar24,(ulonglong)pfVar25);
          *(undefined1 *)(lVar1 + 0x1555) = uVar20;
          if ((uVar21 >> 0x12 & 1) == 0) {
            FUN_14006c070(param_2,uVar23,pfVar24,(ulonglong)pfVar25);
            uVar10 = 0;
          }
          else {
            if ((uVar21 >> 0x16 & 1) != 0) goto LAB_140096220;
            uVar10 = 1;
          }
          uVar17 = uVar23;
          FUN_14005cf50(uVar23,uVar10,pfVar24,(ulonglong)pfVar25);
        }
LAB_140096220:
        if (((uVar21 & 0x10) != 0) ||
           (((uVar21 >> 8 & 1) != 0 && (*(short *)(lVar1 + 0xb4a + (longlong)(int)uVar16 * 2) == 2))
           )) {
          cVar26 = '\x01';
          if ((uVar21 >> 0x11 & 1) == 0) {
            uVar17 = (ulonglong)param_2;
            uVar10 = uVar23;
            FUN_14006bc20(param_2,uVar23,pfVar24,(ulonglong)pfVar25);
          }
          else {
            FUN_140058fc0(uVar17,uVar10,pfVar24,(ulonglong)pfVar25);
          }
          *(undefined1 *)(lVar1 + 0x1555) = uVar20;
          if ((uVar21 >> 0x12 & 1) == 0) {
            FUN_14006c070(param_2,uVar23,pfVar24,(ulonglong)pfVar25);
            uVar10 = 0;
          }
          else {
            if ((uVar21 >> 0x16 & 1) != 0) goto LAB_140096283;
            uVar10 = 1;
          }
          uVar17 = uVar23;
          FUN_14005cf50(uVar23,uVar10,pfVar24,(ulonglong)pfVar25);
        }
LAB_140096283:
        if ((char)uVar21 < '\0') {
          if ((uVar21 >> 0x11 & 1) == 0) {
            uVar17 = (ulonglong)param_2;
            uVar10 = uVar23;
            FUN_14006bc20(param_2,uVar23,pfVar24,(ulonglong)pfVar25);
          }
          *(undefined1 *)(lVar1 + 0x1555) = uVar20;
LAB_1400962a6:
          if (local_54 != 0xffffffff) {
            if (((uVar19 & 8) == 0) ||
               (*(float *)(lVar1 + 0xbb0 + (longlong)(int)local_54 * 4) < *(float *)(lVar1 + 0xa4)))
            {
              cVar26 = '\x01';
            }
            if ((uVar21 >> 0x12 & 1) == 0) {
              uVar17 = (ulonglong)param_2;
              uVar10 = uVar23;
              FUN_14006c070(param_2,uVar23,pfVar24,(ulonglong)pfVar25);
            }
            FUN_140058fc0(uVar17,uVar10,pfVar24,(ulonglong)pfVar25);
          }
        }
      }
      if ((*(uint *)(lVar1 + 0x1540) != param_2) || ((uVar19 & 8) == 0)) goto LAB_14009633f;
      uVar17 = (ulonglong)*(char *)(lVar1 + 0x1555);
      if ((*(float *)(lVar1 + 0xb9c + uVar17 * 4) <= 0.0) ||
         (bVar4 = FUN_14005fb80((int)*(char *)(lVar1 + 0x1555),1,uVar7), !bVar4))
      goto LAB_14009633f;
      cVar26 = '\x01';
    }
    else {
LAB_14009633f:
      if (cVar26 == '\0') {
        uVar10 = (ulonglong)param_5;
        goto LAB_140096368;
      }
    }
    uVar10 = (ulonglong)param_5;
    if (*(char *)(lVar1 + 0x76) != '\0') {
      *(undefined1 *)(lVar1 + 0x2028) = 0;
    }
  }
LAB_140096368:
  uVar11 = (ulonglong)uVar19;
  if ((uVar19 & 0x40) == 0) {
    if (((*(uint *)(lVar1 + 0x202c) == param_2) && (*(char *)(lVar1 + 0x2028) != '\0')) &&
       (*(char *)(lVar1 + 0x2029) != '\0')) {
      bVar5 = (byte)uVar10;
      if ((uVar21 >> 0x13 & 1) == 0) {
        bVar5 = 1;
      }
      param_5 = (uint)bVar5;
    }
    if (*(uint *)(lVar1 + 0x2048) == param_2) {
      bVar4 = *(uint *)(lVar1 + 0x204c) == param_2;
      uVar16 = *(uint *)(lVar1 + 0x2044);
      uVar17 = CONCAT71((int7)(uVar17 >> 8),bVar4);
      if ((!bVar4) && ((uVar19 & 8) != 0)) {
        lVar9 = FUN_14005d720(DAT_14014c000,0x20c);
        lVar12 = FUN_14005d720(DAT_14014c000,0x20d);
        uVar22 = 0x27d;
        if (*(char *)(lVar1 + 0x71) != '\0') {
          uVar22 = 0x27b;
        }
        lVar18 = DAT_14014c000;
        lVar13 = FUN_14005d720(DAT_14014c000,uVar22);
        fVar29 = *(float *)(lVar9 + 4);
        if (*(float *)(lVar9 + 4) <= *(float *)(lVar12 + 4)) {
          fVar29 = *(float *)(lVar12 + 4);
        }
        if (fVar29 <= *(float *)(lVar13 + 4)) {
          fVar29 = *(float *)(lVar13 + 4);
        }
        iVar8 = FUN_140058590(fVar29 - *(float *)(lVar1 + 0x40),fVar29,*(float *)(lVar1 + 0xa4),
                              *(float *)(lVar1 + 0xa8));
        uVar17 = CONCAT71((int7)((ulonglong)lVar18 >> 8),0 < iVar8);
      }
      uVar10 = (ulonglong)uVar16;
      if ((uVar16 == param_2) || ((char)uVar17 != '\0')) {
        uVar17 = (ulonglong)param_2;
        cVar26 = '\x01';
        uVar10 = uVar23;
        FUN_14006bc20(param_2,uVar23,uVar11,(ulonglong)pfVar25);
        *(undefined4 *)(lVar1 + 0x1564) = *(undefined4 *)(lVar1 + 0x2080);
        if ((uVar21 >> 0x12 & 1) == 0) {
          if ((*(byte *)(lVar1 + 0x2050) & 0x10) == 0) {
            uVar17 = (ulonglong)param_2;
            FUN_14006c070(param_2,uVar23,uVar11,(ulonglong)pfVar25);
            uVar10 = uVar23;
            goto LAB_140096493;
          }
        }
        else {
LAB_140096493:
          if ((*(byte *)(lVar1 + 0x2050) & 0x10) == 0) goto LAB_1400964a3;
        }
        *(undefined1 *)(lVar1 + 0x1554) = 1;
      }
    }
  }
LAB_1400964a3:
  uVar27 = 0;
  uVar20 = 0;
  if (*(uint *)(lVar1 + 0x1540) != param_2) goto LAB_1400965e5;
  if (*(int *)(lVar1 + 0x1564) == 1) {
    if (*(char *)(lVar1 + 0x154c) != '\0') {
      *(ulonglong *)(lVar1 + 0x155c) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(lVar1 + 0x110) >> 0x20) -
                    (float)((ulonglong)*(undefined8 *)param_1 >> 0x20),
                    (float)*(undefined8 *)(lVar1 + 0x110) - (float)*(undefined8 *)param_1);
    }
    cVar15 = *(char *)(lVar1 + 0x1555);
    uVar23 = (ulonglong)cVar15;
    if (cVar15 == -1) {
LAB_1400965a4:
      FUN_140058fc0(uVar17,uVar10,uVar11,(ulonglong)pfVar25);
    }
    else {
      uVar10 = (ulonglong)uVar7;
      uVar17 = uVar23 & 0xffffffff;
      uVar14 = FUN_14005fd00((int)cVar15,uVar7);
      if ((char)uVar14 == '\0') {
        if (((((char)param_5 != '\0') && ((uVar21 & 0x20) != 0)) || ((uVar21 & 0x40) != 0)) &&
           (*(char *)(lVar1 + 0x2258) == '\0')) {
          if ((((uVar21 >> 8 & 1) == 0) || (*(char *)(uVar23 + 0xb5e + lVar1) == '\0')) ||
             (*(short *)(lVar1 + 0xb54 + uVar23 * 2) != 2)) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          if (((uVar19 & 8) == 0) ||
             (*(float *)(lVar1 + 0xbb0 + uVar23 * 4) < *(float *)(lVar1 + 0xa4))) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          uVar10 = (ulonglong)uVar7;
          uVar16 = (int)cVar15 + 0x290;
          uVar17 = (ulonglong)uVar16;
          bVar6 = FUN_14006dc50(uVar16,uVar7);
          if (!bVar4 && !bVar3) {
            if (bVar6) {
              cVar26 = '\x01';
            }
          }
        }
        goto LAB_1400965a4;
      }
      uVar27 = 1;
    }
    uVar20 = uVar27;
    if (((uVar21 >> 0x12 & 1) == 0) && (*(char *)(lVar1 + 0x76) != '\0')) {
      *(undefined1 *)(lVar1 + 0x2028) = 0;
    }
  }
  else {
    uVar20 = uVar27;
    if (*(int *)(lVar1 + 0x1564) - 2U < 2) {
      if (*(uint *)(lVar1 + 0x2048) == param_2) {
        uVar20 = 1;
      }
      else {
        FUN_140058fc0(uVar17,uVar10,uVar11,(ulonglong)pfVar25);
      }
    }
  }
  if (cVar26 != '\0') {
    *(undefined1 *)(lVar1 + 0x1551) = 1;
  }
LAB_1400965e5:
  if (*(uint *)(lVar1 + 0x2068) == param_2) {
    cVar15 = '\x01';
    if ((uVar19 & 0x40) != 0) {
      cVar15 = (char)param_5;
    }
  }
  else {
    cVar15 = (char)param_5;
  }
  if (param_3 != (char *)0x0) {
    *param_3 = cVar15;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar20;
  }
  return cVar26;
}


