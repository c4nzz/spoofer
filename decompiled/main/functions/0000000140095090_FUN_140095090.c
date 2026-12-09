// FUN_140095090 @ 140095090  size=0x9ea

ulonglong FUN_140095090(byte *param_1,byte *param_2,char param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  longlong lVar19;
  char cVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  ulonglong uVar24;
  float *pfVar25;
  undefined8 uVar26;
  float *pfVar27;
  longlong lVar28;
  uint *puVar29;
  byte *pbVar30;
  byte bVar31;
  int iVar32;
  ulonglong uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float local_res20 [2];
  undefined8 local_110;
  uint local_108;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  
  lVar28 = DAT_14014c000;
  uVar24 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(uVar24 + 0xce) = 1;
  lVar19 = DAT_14014c000;
  plVar5 = *(longlong **)(lVar28 + 0x14c0);
  if (*(char *)((longlong)plVar5 + 0xd1) != '\0') {
    return uVar24 & 0xffffffffffffff00;
  }
  uVar21 = FUN_14005d490(plVar5,param_1,0);
  uVar24 = FUN_14005ff10(uVar21,0);
  puVar29 = *(uint **)(lVar19 + 0x26c0);
  bVar31 = (byte)uVar24;
  iVar4 = *(int *)(lVar19 + 0x26b8);
  local_108 = 0x11020145;
  if ((*(uint *)((longlong)plVar5 + 0x14) & 0x10000000) == 0) {
    local_108 = 0x10020145;
  }
  puVar1 = puVar29 + iVar4;
  for (; puVar29 < puVar1; puVar29 = puVar29 + 1) {
    if (*puVar29 == uVar21) {
      if (bVar31 == 0) {
        *(undefined4 *)(lVar19 + 0x1f00) = 0;
      }
      else {
        uVar24 = FUN_140057ad0(uVar21,param_1,local_108);
        bVar31 = (byte)uVar24;
      }
      goto LAB_140095945;
    }
  }
  iVar22 = *(int *)(lVar19 + 0x26bc);
  if (iVar4 == iVar22) {
    if (iVar22 == 0) {
      iVar22 = 8;
    }
    else {
      iVar22 = iVar22 / 2 + iVar22;
    }
    iVar32 = iVar4 + 1;
    if (iVar4 + 1 < iVar22) {
      iVar32 = iVar22;
    }
    FUN_140072760((int *)(lVar19 + 0x26b8),iVar32);
  }
  *(uint *)(*(longlong *)(lVar19 + 0x26c0) + (longlong)*(int *)(lVar19 + 0x26b8) * 4) = uVar21;
  *(int *)(lVar19 + 0x26b8) = *(int *)(lVar19 + 0x26b8) + 1;
  pfVar25 = (float *)FUN_14005cb10((char *)param_1,(char *)0x0);
  FUN_1400584a0((undefined8 *)&local_100,param_1,(byte *)pfVar25,(byte *)0x0,-1.0);
  uVar26 = FUN_14009bf30();
  cVar20 = (char)uVar26;
  if (cVar20 != '\0') {
    *(uint *)(lVar19 + 0x1e7c) = *(uint *)(lVar19 + 0x1e7c) | 0x2000;
  }
  local_110 = 0;
  fVar38 = *(float *)(plVar5 + 0x23);
  fVar36 = *(float *)((longlong)plVar5 + 0x11c);
  FUN_140067c80(param_1);
  if (param_3 == '\0') {
    FUN_140057530('\x01');
  }
  uVar2 = *(undefined4 *)(lVar19 + 0xd58);
  *(undefined4 *)(lVar19 + 0xd58) = *(undefined4 *)(lVar19 + 0xd54);
  if (*(int *)((longlong)plVar5 + 0x1d4) == 0) {
    *(float *)(plVar5 + 0x23) =
         (float)(int)(*(float *)(lVar19 + 0xcd4) * 0.5) + *(float *)(plVar5 + 0x23);
    FUN_140068030(0xe,*(float *)(lVar19 + 0xcd4) + *(float *)(lVar19 + 0xcd4));
    uVar3 = *(ushort *)(plVar5 + 0x32);
    fVar36 = fVar36 + *(float *)(plVar5 + 0x2a);
    fVar37 = *(float *)(plVar5 + 0x23);
    uVar24 = FUN_14009e100(&DAT_1400e37a0,bVar31,0x400001,&local_100);
    local_res20[0]._0_1_ = (char)uVar24;
    FUN_140060fa0(&DAT_14010263c,&DAT_140102638);
    pfVar27 = (float *)0x0;
    pbVar30 = param_1;
    FUN_1400695e0(CONCAT44(fVar36,(float)uVar3 + fVar37),param_1,(byte *)pfVar25,'\0');
    FUN_140067940(1);
    *(float *)(plVar5 + 0x23) =
         *(float *)(plVar5 + 0x23) - (float)(int)(*(float *)(lVar19 + 0xcd4) * 0.5);
    fVar36 = (fVar36 - *(float *)(lVar19 + 0xcc8)) + *(float *)((longlong)plVar5 + 0x6c);
    fVar38 = (fVar38 - 1.0) - (float)(int)(*(float *)(lVar19 + 0xcd4) * 0.5);
  }
  else {
    if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
      fVar37 = 0.0;
    }
    else {
      pfVar27 = (float *)FUN_1400584a0((undefined8 *)local_res20,param_2,(byte *)0x0,(byte *)0x0,
                                       -1.0);
      fVar37 = *pfVar27;
    }
    fVar34 = FUN_140097380((uint *)((longlong)plVar5 + 0x184),fVar37,local_100,0.0,
                           (float)(int)(*(float *)(lVar19 + 0x11d0) * 1.2));
    pfVar27 = (float *)FUN_14005d2e0((undefined8 *)local_res20);
    fVar35 = *(float *)(plVar5 + 0x23);
    fVar36 = fVar36 + *(float *)(plVar5 + 0x2a);
    local_res20[1] = (float)local_fc;
    local_res20[0] = fVar34;
    fVar39 = 0.0;
    if (0.0 <= *pfVar27 - fVar34) {
      fVar39 = *pfVar27 - fVar34;
    }
    uVar24 = FUN_14009e100(&DAT_1400e37a0,bVar31,0x1400001,local_res20);
    local_res20[0]._0_1_ = (char)uVar24;
    FUN_140060fa0(&DAT_1400e37a0,&DAT_1400fad10);
    FUN_1400695e0(CONCAT44(fVar36,(float)*(ushort *)(plVar5 + 0x32) + fVar35),param_1,
                  (byte *)pfVar25,'\0');
    if (0.0 < fVar37) {
      FUN_1400695e0(CONCAT44(fVar36,(float)*(ushort *)((longlong)plVar5 + 0x18e) + fVar35),param_2,
                    (byte *)0x0,'\x01');
    }
    uVar23 = FUN_14005d290(0,1.0);
    pfVar27 = (float *)0x1;
    pfVar25 = (float *)(ulonglong)uVar23;
    pbVar30 = (byte *)CONCAT44(fVar36,(float)*(ushort *)((longlong)plVar5 + 0x194) + fVar35 + fVar39
                                      + *(float *)(lVar19 + 0x11d0) * 0.3);
    FUN_14007fee0((int *)plVar5[0x59],pbVar30,uVar23,1,1.0);
    fVar36 = fVar36 - *(float *)(lVar19 + 0xc90);
  }
  fVar37 = 1.0;
  local_110 = CONCAT44(fVar36,fVar38);
  *(undefined4 *)(lVar19 + 0xd58) = uVar2;
  if (param_3 == '\0') {
    FUN_14005afb0();
  }
  if (*(uint *)(lVar19 + 0x1540) == uVar21) {
    if (*(uint *)(lVar19 + 0x1528) != uVar21) {
      if (*(int *)(lVar19 + 0x1564) == 1) {
        uVar26 = 0;
        lVar28 = FUN_14005fd70(0,-1.0);
        if ((char)lVar28 != '\0') {
          FUN_140058fc0(uVar26,pbVar30,pfVar25,(ulonglong)pfVar27);
          pfVar25 = (float *)0x0;
          FUN_14006c240(0x290,0xffffffff,0);
        }
      }
      goto LAB_140095615;
    }
LAB_14009561e:
    if ((param_3 == '\0') || (*(char *)(lVar19 + 0x2029) != '\0')) goto LAB_140095630;
    bVar15 = true;
  }
  else {
LAB_140095615:
    if (*(uint *)(lVar19 + 0x1528) == uVar21) goto LAB_14009561e;
LAB_140095630:
    bVar15 = false;
  }
  bVar17 = false;
  bVar16 = false;
  bVar18 = false;
  if (*(int *)((longlong)plVar5 + 0x1d4) == 1) {
    cVar20 = '\0';
    if (((*(int *)(lVar19 + 0x1fe8) <= *(int *)(lVar19 + 0x1ff8)) ||
        (lVar28 = (longlong)*(int *)(lVar19 + 0x1ff8) * 0x38 + *(longlong *)(lVar19 + 0x1ff0),
        lVar28 == 0)) ||
       ((lVar28 = *(longlong *)(lVar28 + 8), lVar28 == 0 ||
        (*(longlong **)(lVar28 + 0x3c8) != plVar5)))) {
      lVar28 = 0;
    }
    if ((*(longlong **)(lVar19 + 0x14c8) == plVar5) && (lVar28 != 0)) {
      fVar38 = *(float *)(lVar28 + 0x28);
      fVar36 = *(float *)(lVar19 + 0x11d0);
      if (fVar38 < *(float *)(plVar5 + 5) || fVar38 == *(float *)(plVar5 + 5)) {
        fVar37 = -1.0;
      }
      pfVar27 = (float *)(lVar19 + 0x110);
      local_e4 = *(float *)(lVar19 + 0x114) - *(float *)(lVar19 + 0x100);
      local_f0 = fVar38 + *(float *)(lVar28 + 0x30);
      local_e8 = *pfVar27 - *(float *)(lVar19 + 0xfc);
      if (0.0 < fVar37) {
        local_f0 = fVar38;
      }
      fVar35 = ABS(local_e8 - local_f0) * 0.3;
      fVar38 = fVar36 * 0.5;
      if ((fVar36 * 0.5 <= fVar35) && (fVar38 = fVar36 * 2.5, fVar35 <= fVar36 * 2.5)) {
        fVar38 = fVar35;
      }
      pfVar25 = &local_f8;
      local_e8 = local_e8 - fVar37 * 0.5;
      local_f4 = (fVar38 + *(float *)(lVar28 + 0x2c) + *(float *)(lVar28 + 0x34)) - local_e4;
      local_f8 = local_f0 + fVar37 * fVar36;
      local_f0 = fVar37 * fVar36 + local_f0;
      local_ec = (*(float *)(lVar28 + 0x2c) - fVar38) - local_e4;
      if (local_ec <= -fVar36 * 8.0) {
        local_ec = -fVar36 * 8.0;
      }
      if (fVar36 * 8.0 <= local_f4) {
        local_f4 = fVar36 * 8.0;
      }
      local_ec = local_e4 + local_ec;
      local_f4 = local_f4 + local_e4;
      cVar20 = FUN_14005ec10(&local_e8,&local_f0,pfVar25,pfVar27);
    }
    if (bVar31 == 0) {
      if ((local_res20[0]._0_1_ != '\0') ||
         ((bVar15 &&
          ((cVar20 == '\0' ||
           ((0.3 <= *(float *)(lVar19 + 0x1534) && (0.3 <= *(float *)(lVar19 + 0x24cc))))))))) {
        bVar17 = true;
      }
    }
    else if ((((!bVar15) && (*(longlong **)(lVar19 + 0x14c8) == plVar5)) && (cVar20 == '\0')) &&
            ((*(char *)(lVar19 + 0x2029) == '\0' && (*(int *)(lVar19 + 0x1540) == 0)))) {
      bVar16 = true;
    }
    if ((*(uint *)(lVar19 + 0x202c) == uVar21) && (*(int *)(lVar19 + 0x20e0) == 1)) {
      FUN_140061aa0();
      FUN_14006c430();
      bVar17 = true;
      bVar18 = true;
    }
LAB_140095894:
    bVar15 = true;
    if (param_3 != '\0') {
      bVar15 = bVar16;
    }
    if (bVar15) goto LAB_1400958a8;
  }
  else {
    if (bVar31 == 0) {
      if (local_res20[0]._0_1_ == '\0') goto LAB_140095865;
LAB_140095891:
      bVar17 = true;
      goto LAB_140095894;
    }
    if (local_res20[0]._0_1_ == '\0') {
LAB_140095865:
      if (((!bVar15) || (cVar20 == '\0')) || (bVar31 != 0)) {
        if ((*(uint *)(lVar19 + 0x202c) == uVar21) && (*(int *)(lVar19 + 0x20e0) == 3)) {
          bVar17 = true;
          FUN_140061aa0();
        }
        goto LAB_140095894;
      }
      goto LAB_140095891;
    }
    if (cVar20 == '\0') goto LAB_140095891;
    bVar31 = 0;
LAB_1400958a8:
    uVar24 = FUN_14005ff10(uVar21,0);
    if ((char)uVar24 != '\0') {
      FUN_140059330(*(uint *)(lVar19 + 0x1ff8),1,pfVar25,(ulonglong)pfVar27);
    }
  }
  FUN_140067800();
  if (bVar17) {
    if (*(uint *)(lVar19 + 0x1540) == uVar21) {
      *(undefined1 *)(lVar19 + 0x1550) = 1;
    }
    if ((bVar31 != 0) || (*(int *)(lVar19 + 0x1fe8) <= *(int *)(lVar19 + 0x1ff8))) {
      FUN_140066e00(param_1,0x20,pfVar25,(ulonglong)pfVar27);
LAB_14009598b:
      uVar26 = *(undefined8 *)(lVar19 + 0x1eb0);
      uVar6 = *(undefined8 *)(lVar19 + 0x1eb8);
      uVar7 = *(undefined8 *)(lVar19 + 0x1ec0);
      uVar8 = *(undefined8 *)(lVar19 + 0x1ec8);
      local_res20[0] = 0.0;
      local_res20[1] = 0.0;
      uVar9 = *(undefined8 *)(lVar19 + 0x1ed0);
      uVar10 = *(undefined8 *)(lVar19 + 0x1ed8);
      uVar11 = *(undefined8 *)(lVar19 + 0x1ee0);
      uVar12 = *(undefined8 *)(lVar19 + 0x1ee8);
      uVar13 = *(undefined8 *)(lVar19 + 0x1ef0);
      uVar14 = *(undefined8 *)(lVar19 + 0x1ef8);
      FUN_14006c800(&local_110,1,(undefined8 *)local_res20);
      FUN_140067fa0(7,*(undefined4 *)(lVar19 + 0xcbc));
      uVar33 = (ulonglong)local_108;
      uVar24 = FUN_140057ad0(uVar21,param_1,local_108);
      bVar31 = (byte)uVar24;
      FUN_140067940(1);
      if (bVar31 != 0) {
        if (((bVar17) && (bVar18)) && (*(char *)(lVar19 + 0x2092) == '\0')) {
          FUN_14005cf50(*(longlong *)(lVar19 + 0x14c0),2,uVar33,(ulonglong)pfVar27);
          FUN_140061520(*(longlong *)(lVar19 + 0x14c0),'\0');
        }
        *(undefined8 *)(lVar19 + 0x1eb0) = uVar26;
        *(undefined8 *)(lVar19 + 0x1eb8) = uVar6;
        *(undefined8 *)(lVar19 + 0x1ec0) = uVar7;
        *(undefined8 *)(lVar19 + 0x1ec8) = uVar8;
        *(undefined8 *)(lVar19 + 0x1ed0) = uVar9;
        *(undefined8 *)(lVar19 + 0x1ed8) = uVar10;
        *(undefined8 *)(lVar19 + 0x1ee0) = uVar11;
        *(undefined8 *)(lVar19 + 0x1ee8) = uVar12;
        *(undefined8 *)(lVar19 + 0x1ef0) = uVar13;
        *(undefined8 *)(lVar19 + 0x1ef8) = uVar14;
        if (*(longlong **)(lVar19 + 0x14c8) == plVar5) {
          *(uint *)(lVar19 + 0x1eb8) = *(uint *)(lVar19 + 0x1eb8) | 0x80;
        }
      }
      goto LAB_140095945;
    }
    FUN_140066e00(param_1,0,pfVar25,(ulonglong)pfVar27);
  }
  else if (bVar31 != 0) goto LAB_14009598b;
  *(undefined4 *)(lVar19 + 0x1f00) = 0;
LAB_140095945:
  return (ulonglong)bVar31;
}


