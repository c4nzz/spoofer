// FUN_140064800 @ 140064800  size=0xd26

void FUN_140064800(void)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  byte bVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined *puVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  char *pcVar17;
  undefined4 uVar18;
  ulonglong uVar19;
  uint *puVar20;
  undefined *puVar21;
  ulonglong in_R9;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_res8;
  float local_resc;
  uint local_res10;
  longlong local_res18;
  uint local_78 [16];
  
  uVar5 = DAT_14014c000;
  bVar8 = false;
  uVar16 = *(int *)(DAT_14014c000 + 0x1fe8) - 1;
  local_res18 = 0;
  local_res8 = 0.0;
  if (-1 < (int)uVar16) {
    do {
      lVar11 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x1ff0) + 8 + (ulonglong)uVar16 * 0x38);
      if ((lVar11 != 0) && ((*(uint *)(lVar11 + 0x14) & 0x8000000) != 0)) {
        *(undefined8 *)(DAT_14014c000 + 0x2218) = 0;
        lVar11 = 0;
        bVar9 = false;
        goto LAB_14006487c;
      }
      uVar16 = uVar16 - 1;
    } while (-1 < (int)uVar16);
  }
  lVar11 = *(longlong *)(DAT_14014c000 + 0x2218);
  bVar9 = true;
LAB_14006487c:
  if ((*(longlong *)(uVar5 + 0x2220) != 0) && (lVar11 == 0)) {
    fVar26 = *(float *)(uVar5 + 0x2234) - *(float *)(uVar5 + 0x40) * 10.0;
    if (fVar26 <= 0.0) {
      fVar26 = 0.0;
    }
    *(float *)(uVar5 + 0x2234) = fVar26;
    if ((*(float *)(uVar5 + 0x2254) <= 0.0) && (fVar26 <= 0.0)) {
      *(undefined8 *)(uVar5 + 0x2220) = 0;
    }
  }
  uVar19 = 0xffffffff;
  pcVar17 = "##NavUpdateWindowing";
  bVar6 = 0x23;
  puVar21 = &DAT_1400f8f20;
  do {
    pcVar17 = pcVar17 + 1;
    if (((bVar6 == 0x23) && (*pcVar17 == 0x23)) && (pcVar17[1] == 0x23)) {
      uVar19 = 0xffffffff;
      pcVar17 = pcVar17 + 2;
    }
    else {
      uVar19 = (ulonglong)
               ((uint)(uVar19 >> 8) ^
               *(uint *)(&DAT_1400f8f20 + (uVar19 & 0xff ^ (ulonglong)bVar6) * 4));
    }
    bVar6 = *pcVar17;
  } while (bVar6 != 0);
  local_res10 = *(uint *)(uVar5 + 0x28);
  uVar16 = ~(uint)uVar19;
  if (((local_res10 & 2) != 0) && ((*(byte *)(uVar5 + 0x2c) & 1) != 0)) {
    bVar8 = true;
  }
  if ((!bVar9) || (*(uint *)(uVar5 + 0x2210) == 0)) {
LAB_140064977:
    bVar2 = false;
    iVar23 = 1;
    if (bVar9) goto LAB_140064985;
LAB_1400649a5:
    bVar4 = false;
  }
  else {
    puVar21 = (undefined *)(ulonglong)uVar16;
    uVar12 = FUN_14006d280(*(uint *)(uVar5 + 0x2210),0x2001,uVar16,in_R9);
    if ((char)uVar12 == '\0') goto LAB_140064977;
    bVar2 = true;
    iVar23 = -1;
LAB_140064985:
    if (*(uint *)(uVar5 + 0x2214) == 0) goto LAB_1400649a5;
    puVar21 = (undefined *)(ulonglong)uVar16;
    uVar12 = FUN_14006d280(*(uint *)(uVar5 + 0x2214),0x2001,uVar16,in_R9);
    if ((char)uVar12 == '\0') goto LAB_1400649a5;
    bVar4 = true;
  }
  if ((!bVar8) || (*(longlong *)(uVar5 + 0x2218) != 0)) {
LAB_140064a13:
    bVar8 = false;
  }
  else {
    uVar14 = uVar16;
    if (0xfffffffd < (uint)uVar19 - 1) {
      uVar14 = *(uint *)(DAT_14014c000 + 0x1e6c);
    }
    if ((*(byte *)(DAT_14014c000 + 0x1e70) & 0x40) != 0) goto LAB_140064a13;
    puVar21 = (undefined *)(ulonglong)uVar14;
    cVar7 = FUN_14006c9c0(0x27a,0x2000,(ulonglong)puVar21,in_R9);
    if (cVar7 == '\0') goto LAB_140064a13;
    puVar21 = (undefined *)(ulonglong)uVar14;
    bVar8 = FUN_14005f8a0(0x27a,0,uVar14);
    if (!bVar8) goto LAB_140064a13;
    puVar21 = (undefined *)0x0;
    FUN_14006c2d0(0,uVar14,0);
    bVar8 = true;
  }
  if ((!bVar9) || (!bVar8)) {
    bVar3 = false;
    if (bVar9) goto LAB_140064a29;
LAB_140064a47:
    bVar9 = false;
    uVar18 = 3;
  }
  else {
    bVar3 = true;
LAB_140064a29:
    if ((*(longlong *)(uVar5 + 0x2218) != 0) || ((!bVar2 && (!bVar4)))) goto LAB_140064a47;
    bVar9 = true;
    uVar18 = 2;
  }
  bVar25 = false;
  if (bVar8) {
    *(undefined1 *)(uVar5 + 0x223c) = 1;
    *(undefined4 *)(uVar5 + 0x2240) = 0x27a;
    *(undefined4 *)(uVar5 + 0x2080) = 3;
    *(undefined4 *)(uVar5 + 0x2238) = 3;
  }
  if ((bVar3) || (bVar9)) {
    puVar21 = *(undefined **)(uVar5 + 0x2030);
    if ((puVar21 == (undefined *)0x0) ||
       (((puVar21[0xcd] == '\0' || (puVar21 != *(undefined **)(puVar21 + 0x3d8))) ||
        ((*(uint *)(puVar21 + 0x14) & 0x20000) != 0)))) {
      uVar14 = *(int *)(uVar5 + 0x1470) - 1;
      if (-1 < (int)uVar14) {
        do {
          in_R9 = DAT_14014c000;
          if (*(int *)(DAT_14014c000 + 0x1470) <= (int)uVar14) break;
          puVar13 = *(undefined **)(*(longlong *)(DAT_14014c000 + 0x1478) + (ulonglong)uVar14 * 8);
          if (((puVar13[0xcd] != '\0') && (puVar13 == *(undefined **)(puVar13 + 0x3d8))) &&
             ((*(uint *)(puVar13 + 0x14) & 0x20000) == 0)) {
            if (puVar13 != (undefined *)0x0) goto LAB_140064b14;
            break;
          }
          uVar14 = uVar14 - 1;
        } while (-1 < (int)uVar14);
      }
    }
    else {
      puVar13 = puVar21;
LAB_140064b14:
      if ((bVar9) || (*(char *)(uVar5 + 0x220c) != '\0')) {
        uVar12 = *(undefined8 *)(puVar13 + 0x3d8);
        *(undefined8 *)(uVar5 + 0x2220) = uVar12;
        *(undefined8 *)(uVar5 + 0x2218) = uVar12;
      }
      bVar25 = puVar21 == (undefined *)0x0;
      *(undefined8 *)(uVar5 + 0x2230) = 0;
      *(undefined8 *)(uVar5 + 0x2244) = 0;
      *(undefined8 *)(uVar5 + 0x224c) = 0;
      *(undefined4 *)(uVar5 + 0x2080) = uVar18;
      *(undefined4 *)(uVar5 + 0x2238) = uVar18;
      uVar19 = DAT_14014c000;
      if ((bVar2) || (bVar4)) {
        uVar14 = *(uint *)(uVar5 + 0x2214) | *(uint *)(uVar5 + 0x2210);
        if ((uVar14 >> 0xc & 1) != 0) {
          *(uint *)(DAT_14014c000 + 0x1cdc) = uVar16;
          *(uint *)(uVar19 + 0x1cd8) = uVar16;
          *(undefined2 *)(uVar19 + 0x1ce0) = 0;
        }
        uVar19 = DAT_14014c000;
        if ((uVar14 >> 0xd & 1) != 0) {
          *(uint *)(DAT_14014c000 + 0x1ce8) = uVar16;
          *(uint *)(uVar19 + 0x1ce4) = uVar16;
          *(undefined2 *)(uVar19 + 0x1cec) = 0;
        }
        uVar19 = DAT_14014c000;
        if ((uVar14 >> 0xe & 1) != 0) {
          *(uint *)(DAT_14014c000 + 0x1cf4) = uVar16;
          *(uint *)(uVar19 + 0x1cf0) = uVar16;
          *(undefined2 *)(uVar19 + 0x1cf8) = 0;
        }
        uVar19 = DAT_14014c000;
        if ((uVar14 >> 0xf & 1) != 0) {
          *(uint *)(DAT_14014c000 + 0x1d00) = uVar16;
          *(uint *)(uVar19 + 0x1cfc) = uVar16;
          *(undefined2 *)(uVar19 + 0x1d04) = 0;
        }
      }
    }
  }
  lVar11 = *(longlong *)(uVar5 + 0x2218);
  if ((lVar11 == 0) && (*(char *)(uVar5 + 0x223c) == '\0')) {
LAB_140064d4b:
    lVar24 = local_res18;
    fVar26 = local_res8;
  }
  else {
    if (*(int *)(uVar5 + 0x2238) == 3) {
      if (lVar11 != 0) {
        fVar26 = *(float *)(uVar5 + 0x40) + *(float *)(uVar5 + 0x2230);
        *(float *)(uVar5 + 0x2230) = fVar26;
        fVar26 = (fVar26 - 0.2) / 0.05;
        if (0.0 <= fVar26) {
          fVar28 = 1.0;
          if (fVar26 <= 1.0) {
            fVar28 = fVar26;
          }
        }
        else {
          fVar28 = 0.0;
        }
        fVar26 = *(float *)(uVar5 + 0x2234);
        if (*(float *)(uVar5 + 0x2234) <= fVar28) {
          fVar26 = fVar28;
        }
        *(float *)(uVar5 + 0x2234) = fVar26;
        bVar8 = FUN_14005fa00(0x282,1,0);
        puVar21 = (undefined *)0x0;
        bVar9 = FUN_14005fa00(0x283,1,0);
        if (((uint)bVar8 - (uint)bVar9 != 0) && (!bVar25)) {
          FUN_1400657a0((uint)bVar8 - (uint)bVar9);
          lVar11 = *(longlong *)(uVar5 + 0x2218);
          *(undefined4 *)(uVar5 + 0x2234) = 0x3f800000;
        }
      }
      if ((*(char *)(DAT_14014c000 + 0x8d4) == '\0') || (*(char *)(DAT_14014c000 + 0x1b84) != '\0'))
      {
        if ((*(byte *)(uVar5 + 0x223c) &
            (*(float *)(uVar5 + 0x2234) <= 1.0 && *(float *)(uVar5 + 0x2234) != 1.0)) == 0) {
          local_res18 = *(longlong *)(uVar5 + 0x2218);
        }
        else if (*(longlong *)(uVar5 + 0x2030) != 0) {
          local_res8 = (float)CONCAT71((int7)(DAT_14014c000 >> 8),1);
        }
        *(undefined8 *)(uVar5 + 0x2218) = 0;
        *(undefined1 *)(uVar5 + 0x223c) = 0;
        goto LAB_140064d4b;
      }
    }
    if ((lVar11 == 0) || (*(int *)(uVar5 + 0x2238) != 2)) {
      fVar26 = 0.0;
      lVar24 = 0;
    }
    else {
      fVar26 = *(float *)(uVar5 + 0x40) + *(float *)(uVar5 + 0x2230);
      uVar16 = *(uint *)(uVar5 + 0x2210);
      uVar14 = *(uint *)(uVar5 + 0x2214);
      if (uVar16 == 0) {
        uVar16 = 0xf000;
      }
      *(float *)(uVar5 + 0x2230) = fVar26;
      if (uVar14 == 0) {
        uVar14 = 0xf000;
      }
      fVar26 = (fVar26 - 0.2) / 0.05;
      if (0.0 <= fVar26) {
        fVar28 = 1.0;
        if (fVar26 <= 1.0) {
          fVar28 = fVar26;
        }
      }
      else {
        fVar28 = 0.0;
      }
      fVar26 = *(float *)(uVar5 + 0x2234);
      if (*(float *)(uVar5 + 0x2234) <= fVar28) {
        fVar26 = fVar28;
      }
      *(float *)(uVar5 + 0x2234) = fVar26;
      if (((!bVar2) && (!bVar4)) || (bVar25)) {
        fVar26 = 0.0;
        lVar24 = 0;
        if ((~*(uint *)(uVar5 + 0x130) & uVar14 & uVar16 & 0xf000) != 0) {
          lVar24 = lVar11;
        }
      }
      else {
        FUN_1400657a0(iVar23);
        fVar26 = 0.0;
        lVar24 = 0;
      }
    }
  }
  cVar7 = SUB41(fVar26,0);
  bVar8 = false;
  local_78[0] = 0x211;
  local_78[1] = 0x215;
  if (((*(longlong *)(uVar5 + 0x2030) != 0) &&
      ((*(uint *)(*(longlong *)(uVar5 + 0x2030) + 0x14) & 0x10000) == 0)) &&
     ((local_res10 & 1) != 0)) {
    puVar20 = local_78;
    do {
      uVar16 = *puVar20;
      puVar21 = (undefined *)0xffffffff;
      bVar9 = FUN_14005fa00(uVar16,0,-1);
      if (bVar9) {
        bVar8 = true;
        *(uint *)(uVar5 + 0x2240) = uVar16;
        *(undefined1 *)(uVar5 + 0x223c) = 1;
        *(undefined4 *)(uVar5 + 0x2080) = 2;
        *(undefined4 *)(uVar5 + 0x2238) = 2;
        break;
      }
      puVar20 = puVar20 + 1;
    } while (puVar20 != local_78 + 2);
  }
  if ((*(char *)(uVar5 + 0x223c) == '\0') || (*(int *)(uVar5 + 0x2238) != 2)) goto LAB_140065257;
  puVar21 = (undefined *)0x297;
  if ((0 < *(int *)(uVar5 + 0xbe0)) ||
     ((((*(char *)(uVar5 + 300) != '\0' || (*(char *)(uVar5 + 0x12d) != '\0')) ||
       (*(char *)(uVar5 + 0x12f) != '\0')) ||
      ((!bVar8 && (*(double *)(uVar5 + 0x15a8) == *(double *)(uVar5 + 0x10))))))) {
LAB_140064ff0:
    *(undefined1 *)(uVar5 + 0x223c) = 0;
  }
  else {
    uVar16 = *(uint *)(uVar5 + 0x2240);
    if (((uVar16 - 0x200 < 0x9b) || ((uVar16 == 0x1000 || (uVar16 == 0x2000)))) ||
       ((uVar16 == 0x4000 || (uVar16 == 0x8000)))) {
      if (((*(char *)(DAT_14014c000 + 0x1e64) == '\0') || (*(int *)(DAT_14014c000 + 0x1540) == -1))
         || (0x277 < (int)uVar16)) {
        if ((uVar16 & 0xf000) != 0) {
          if (uVar16 == 0x1000) {
            uVar16 = 0x297;
          }
          else if (uVar16 == 0x2000) {
            uVar16 = 0x298;
          }
          else if (uVar16 == 0x4000) {
            uVar16 = 0x299;
          }
          else if (uVar16 == 0x8000) {
            uVar16 = 0x29a;
          }
        }
        if (*(int *)(DAT_14014c000 + 0x15c4 + ((longlong)(int)uVar16 + -0x200) * 0xc) == -1)
        goto LAB_140064fe0;
      }
      goto LAB_140064ff0;
    }
LAB_140064fe0:
    if (*(int *)(DAT_14014c000 + 0x1cf0) != -1) goto LAB_140064ff0;
  }
  in_R9 = DAT_14014c000;
  uVar16 = *(uint *)(uVar5 + 0x2240);
  uVar22 = uVar16 & 0xf000;
  uVar14 = uVar16;
  if (uVar22 != 0) {
    if (uVar16 == 0x1000) {
      uVar14 = 0x297;
    }
    else if (uVar16 == 0x2000) {
      uVar14 = 0x298;
    }
    else if (uVar16 == 0x4000) {
      uVar14 = 0x299;
    }
    else if (uVar16 == 0x8000) {
      uVar14 = 0x29a;
    }
  }
  pfVar1 = (float *)(DAT_14014c000 + 0x13c + ((longlong)(int)uVar14 + -0x200) * 0x10);
  if ((0.0 < *pfVar1 || *pfVar1 == 0.0) &&
     (*(char *)(DAT_14014c000 + 0x134 + ((longlong)(int)uVar14 + -0x200) * 0x10) == '\0')) {
    if ((((uVar16 - 0x200 < 0x9b) || ((uVar16 == 0x1000 || (uVar16 == 0x2000)))) ||
        (uVar16 == 0x4000)) || (uVar16 == 0x8000)) {
      uVar14 = uVar16;
      if (uVar22 != 0) {
        if (uVar16 == 0x1000) {
          uVar14 = 0x297;
        }
        else if (uVar16 == 0x2000) {
          uVar14 = 0x298;
        }
        else if (uVar16 == 0x4000) {
          uVar14 = 0x299;
        }
        else if (uVar16 == 0x8000) {
          uVar14 = 0x29a;
        }
      }
      if (*(char *)(DAT_14014c000 + ((longlong)(int)uVar14 + -0x2f) * 0xc) != '\0')
      goto LAB_14006516c;
    }
    if ((*(char *)(uVar5 + 0x223c) != '\0') &&
       ((*(int *)(uVar5 + 0x1540) == 0 || (*(char *)(uVar5 + 0x154f) != '\0')))) {
      if ((*(float *)(uVar5 + 0xae8) < -256000.0) || (*(float *)(uVar5 + 0xaec) < -256000.0)) {
        cVar15 = '\0';
      }
      else {
        cVar15 = '\x01';
      }
      if ((*(float *)(uVar5 + 0x110) < -256000.0) || (*(float *)(uVar5 + 0x114) < -256000.0)) {
        cVar10 = '\0';
      }
      else {
        cVar10 = '\x01';
      }
      if (cVar10 == cVar15) {
        cVar7 = '\x01';
      }
    }
  }
LAB_14006516c:
  uVar14 = uVar16;
  if (uVar22 != 0) {
    if (uVar16 == 0x1000) {
      uVar14 = 0x297;
    }
    else if (uVar16 == 0x2000) {
      uVar14 = 0x298;
    }
    else if (uVar16 == 0x4000) {
      uVar14 = 0x299;
    }
    else if (uVar16 == 0x8000) {
      uVar14 = 0x29a;
    }
  }
  if (*(char *)(DAT_14014c000 + 0x134 + ((longlong)(int)uVar14 + -0x200) * 0x10) != '\0') {
    if ((((0x9a < uVar16 - 0x200) && (uVar16 != 0x1000)) && (uVar16 != 0x2000)) &&
       ((uVar16 != 0x4000 && (uVar16 != 0x8000)))) goto LAB_140065257;
    if (uVar22 == 0) {
      puVar21 = (undefined *)(ulonglong)uVar16;
    }
    else if (uVar16 != 0x1000) {
      if (uVar16 == 0x2000) {
        puVar21 = (undefined *)0x298;
      }
      else if (uVar16 == 0x4000) {
        puVar21 = (undefined *)0x299;
      }
      else {
        puVar21 = (undefined *)(ulonglong)uVar16;
        if (uVar16 == 0x8000) {
          puVar21 = (undefined *)0x29a;
        }
      }
    }
    if (*(char *)(DAT_14014c000 + ((longlong)(int)puVar21 + -0x2f) * 0xc) == '\0')
    goto LAB_140065257;
  }
  *(undefined1 *)(uVar5 + 0x223c) = 0;
LAB_140065257:
  lVar11 = *(longlong *)(uVar5 + 0x2218);
  if ((lVar11 != 0) && ((*(byte *)(lVar11 + 0x14) & 4) == 0)) {
    fVar26 = 0.0;
    fVar28 = 0.0;
    if (*(int *)(uVar5 + 0x2080) == 2) {
      if (*(char *)(uVar5 + 0x12d) == '\0') {
        fVar26 = *(float *)(DAT_14014c000 + 0x160) - *(float *)(DAT_14014c000 + 0x150);
        fVar28 = *(float *)(DAT_14014c000 + 0x180) - *(float *)(DAT_14014c000 + 0x170);
      }
    }
    else if (*(int *)(uVar5 + 0x2080) == 3) {
      fVar26 = *(float *)(DAT_14014c000 + 0x9d0) - *(float *)(DAT_14014c000 + 0x9c0);
      fVar28 = *(float *)(DAT_14014c000 + 0x9f0) - *(float *)(DAT_14014c000 + 0x9e0);
    }
    if ((fVar26 != 0.0) || (fVar28 != 0.0)) {
      fVar27 = *(float *)(uVar5 + 0x40) * 800.0 * *(float *)(DAT_14014c000 + 0x11a0);
      *(undefined1 *)(uVar5 + 0x2029) = 1;
      fVar28 = fVar27 * fVar28 + *(float *)(uVar5 + 0x2248);
      fVar26 = fVar27 * fVar26 + *(float *)(uVar5 + 0x2244);
      *(float *)(uVar5 + 0x2248) = fVar28;
      *(float *)(uVar5 + 0x2244) = fVar26;
      fVar27 = (float)(int)fVar26;
      fVar26 = (float)(int)fVar28;
      if ((fVar27 != 0.0) || (fVar26 != 0.0)) {
        lVar11 = *(longlong *)(lVar11 + 0x3d8);
        puVar21 = (undefined *)0x1;
        local_res8 = fVar27 + *(float *)(lVar11 + 0x28);
        local_resc = fVar26 + *(float *)(lVar11 + 0x2c);
        FUN_14006cdd0(lVar11,(undefined8 *)&local_res8,1);
        *(float *)(uVar5 + 0x2244) = *(float *)(uVar5 + 0x2244) - fVar27;
        *(float *)(uVar5 + 0x2248) = *(float *)(uVar5 + 0x2248) - fVar26;
      }
    }
  }
  uVar19 = DAT_14014c000;
  if (lVar24 != 0) {
    if ((*(longlong *)(DAT_14014c000 + 0x2030) == 0) ||
       (lVar24 != *(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3d8))) {
      FUN_14006bc20(0,0,puVar21,in_R9);
      FUN_14006c430();
      FUN_1400594d0(lVar24,0,(ulonglong)puVar21);
      FUN_14005cf50(lVar24,1,puVar21,in_R9);
      lVar11 = *(longlong *)(uVar19 + 0x2030);
      if (*(int *)(lVar11 + 0x408) == 0) {
        FUN_140061520(lVar11,'\0');
      }
      if (*(short *)(lVar11 + 0x176) == 2) {
        *(undefined4 *)(uVar19 + 0x203c) = 1;
      }
    }
    *(undefined8 *)(uVar19 + 0x2218) = 0;
  }
  if ((cVar7 != '\0') && (*(longlong *)(uVar5 + 0x2030) != 0)) {
    FUN_14006bc20(0,0,puVar21,in_R9);
    lVar11 = *(longlong *)(uVar5 + 0x2030);
    lVar24 = lVar11;
    if (*(longlong *)(lVar11 + 0x3c8) != 0) {
      do {
        if (((*(byte *)(lVar24 + 0x174) & 2) != 0) ||
           ((*(uint *)(lVar24 + 0x14) & 0x15000000) != 0x1000000)) break;
        lVar24 = *(longlong *)(lVar24 + 0x3c8);
      } while (*(longlong *)(lVar24 + 0x3c8) != 0);
      if (lVar24 != lVar11) {
        FUN_14005cf50(lVar24,0,puVar21,in_R9);
        *(longlong *)(lVar24 + 0x400) = lVar11;
      }
    }
    lVar11 = *(longlong *)(uVar5 + 0x2030);
    if ((*(byte *)(lVar11 + 0x174) & 2) == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = *(uint *)(uVar5 + 0x203c) ^ 1;
    }
    if (uVar16 != *(uint *)(uVar5 + 0x203c)) {
      if (uVar16 == 1) {
        *(undefined4 *)(lVar11 + 0x40c) = 0;
      }
      FUN_140062690(uVar16,lVar11,puVar21,in_R9);
      FUN_14006c430();
    }
  }
  return;
}


