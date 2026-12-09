// FUN_140062b40 @ 140062b40  size=0xc90

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140062b40(undefined8 param_1,ulonglong param_2,char *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  longlong lVar7;
  char cVar8;
  char cVar9;
  undefined1 uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint uVar15;
  char *pcVar16;
  longlong lVar17;
  ulonglong uVar18;
  float *pfVar19;
  ulonglong uVar20;
  ulonglong *puVar21;
  uint *puVar22;
  uint unaff_R12D;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_b8 [32];
  char local_98;
  uint local_94;
  float local_90 [2];
  uint local_88 [8];
  ulonglong local_68 [8];
  
  lVar7 = DAT_14014c000;
  local_68[4] = DAT_14013bd80 ^ (ulonglong)auStack_b8;
  local_90[0] = *(float *)(DAT_14014c000 + 0x28);
  *(undefined1 *)(DAT_14014c000 + 0xe3) = 0;
  if ((((uint)local_90[0] & 2) == 0) || ((*(byte *)(lVar7 + 0x2c) & 1) == 0)) {
    local_98 = '\0';
  }
  else {
    local_68[0] = 0x27a0000027b;
    local_68[1] = 0x27d0000027c;
    local_98 = '\x01';
    local_68[2] = 0x27e0000027f;
    local_68[3] = 0x28100000280;
    if (*(int *)(lVar7 + 0x2080) != 3) {
      puVar21 = local_68;
      do {
        uVar15 = (uint)*puVar21;
        pcVar16 = (char *)FUN_14005d780(uVar15);
        if (*pcVar16 != '\0') {
          if ((((uVar15 - 0x200 < 0x9b) || (uVar15 == 0x1000)) || (uVar15 == 0x2000)) ||
             ((uVar15 == 0x4000 || (uVar15 == 0x8000)))) {
            param_2 = (ulonglong)uVar15;
            lVar17 = FUN_14005d860(DAT_14014c000,uVar15);
            if (*(char *)(lVar17 + 8) != '\0') goto LAB_140062c36;
          }
          *(int *)(lVar7 + 0x2080) = 3;
        }
LAB_140062c36:
        puVar21 = (ulonglong *)((longlong)puVar21 + 4);
      } while (puVar21 != local_68 + 4);
      local_98 = '\x01';
    }
  }
  cVar8 = local_98;
  uVar15 = (uint)local_90[0] & 1;
  local_90[0] = (float)((uint)local_90[0] & 0xffffff01);
  local_88[0] = 0x20c;
  local_88[1] = 0x20d;
  local_88[2] = 0x20e;
  local_88[3] = 0x202;
  local_88[4] = 0x201;
  local_88[5] = 0x203;
  local_88[6] = 0x204;
  if ((uVar15 != 0) && (*(int *)(lVar7 + 0x2080) != 2)) {
    puVar22 = local_88;
    do {
      uVar15 = *puVar22;
      pcVar16 = (char *)FUN_14005d780(uVar15);
      if (*pcVar16 != '\0') {
        if ((((uVar15 - 0x200 < 0x9b) || (uVar15 == 0x1000)) || (uVar15 == 0x2000)) ||
           ((uVar15 == 0x4000 || (uVar15 == 0x8000)))) {
          param_2 = (ulonglong)uVar15;
          lVar17 = FUN_14005d860(DAT_14014c000,uVar15);
          if (*(char *)(lVar17 + 8) != '\0') goto LAB_140062ced;
        }
        *(int *)(lVar7 + 0x2080) = 2;
      }
LAB_140062ced:
      puVar22 = puVar22 + 1;
    } while (puVar22 != local_88 + 7);
  }
  fVar27 = local_90[0];
  *(undefined8 *)(lVar7 + 0x21f8) = 0;
  *(undefined4 *)(lVar7 + 0x2200) = 0;
  lVar17 = DAT_14014c000;
  if (*(int *)(lVar7 + 0x20a0) != 0) {
    lVar4 = *(longlong *)(DAT_14014c000 + 0x2030);
    param_4 = (undefined8 *)0x0;
    if (lVar4 != 0) {
      uVar15 = *(uint *)(DAT_14014c000 + 0x20a0);
      if (*(uint *)(DAT_14014c000 + 0x202c) != uVar15) {
        *(undefined4 *)(DAT_14014c000 + 0x21f8) = *(undefined4 *)(DAT_14014c000 + 0x2038);
        *(uint *)(lVar17 + 0x21fc) = uVar15;
        *(undefined4 *)(lVar17 + 0x2200) = *(undefined4 *)(lVar17 + 0x20a4);
        *(undefined4 *)(lVar17 + 0x2204) = 0;
        *(undefined2 *)(lVar17 + 0x2208) = 0x100;
        *(byte *)(lVar17 + 0x220a) = (byte)(*(uint *)(lVar17 + 0x20b8) >> 0x15) & 1;
      }
      if ((*(byte *)(lVar17 + 0x28bc) & 0x10) != 0) {
        FUN_14005a440(0x1400faa00,(ulonglong)uVar15,(ulonglong)*(uint *)(lVar17 + 0x203c),
                      *(ulonglong *)(lVar4 + 8));
      }
      param_3 = (char *)(ulonglong)*(uint *)(lVar17 + 0x20a4);
      param_4 = (undefined8 *)(lVar17 + 0x20a8);
      param_2 = (ulonglong)*(uint *)(lVar17 + 0x203c);
      FUN_14006c680(*(undefined4 *)(lVar17 + 0x20a0),*(uint *)(lVar17 + 0x203c),
                    *(uint *)(lVar17 + 0x20a4),param_4);
      *(undefined1 *)(lVar17 + 0x202b) = 1;
      if (*(longlong *)(lVar17 + 0x20c8) != -1) {
        *(longlong *)(lVar17 + 0x2088) = *(longlong *)(lVar17 + 0x20c8);
      }
      if (*(char *)(lVar17 + 0x2093) != '\0') {
        FUN_14006c430();
      }
    }
  }
  *(undefined2 *)(lVar7 + 0x2092) = 0;
  *(undefined4 *)(lVar7 + 0x20a0) = 0;
  if (*(char *)(lVar7 + 0x20d0) != '\0') {
    FUN_140061650();
  }
  *(undefined4 *)(lVar7 + 0x2114) = 0;
  *(undefined2 *)(lVar7 + 0x20d0) = 0;
  if (('\0' < *(char *)(lVar7 + 0x2090)) &&
     (cVar9 = *(char *)(lVar7 + 0x2090) + -1, *(char *)(lVar7 + 0x2090) = cVar9, cVar9 == '\0')) {
    *(undefined1 *)(lVar7 + 0x2028) = 1;
  }
  local_94 = unaff_R12D & 0xffffff00;
  if ((((*(char *)(lVar7 + 0x202a) != '\0') && (*(char *)(lVar7 + 0x202b) != '\0')) &&
      (*(char *)(lVar7 + 0x2028) != '\0')) && (*(char *)(lVar7 + 0x2029) != '\0')) {
    local_94 = (uint)(*(longlong *)(lVar7 + 0x2030) != 0);
  }
  cVar9 = (char)local_94;
  uVar20 = *(ulonglong *)(lVar7 + 0x2030);
  *(undefined1 *)(lVar7 + 0x202a) = 0;
  if (uVar20 != 0) {
    uVar18 = uVar20;
    do {
      if (*(ulonglong *)(uVar18 + 0x3d8) == uVar18) {
LAB_140062eb5:
        if (uVar18 != uVar20) {
          *(ulonglong *)(uVar18 + 0x400) = uVar20;
        }
        break;
      }
      if ((*(uint *)(uVar18 + 0x14) & 0x14000000) != 0) {
        if (uVar18 != 0) goto LAB_140062eb5;
        break;
      }
      uVar18 = *(ulonglong *)(uVar18 + 0x3c8);
    } while (uVar18 != 0);
  }
  lVar17 = *(longlong *)(lVar7 + 0x2030);
  if (((lVar17 != 0) && (*(longlong *)(lVar17 + 0x400) != 0)) && (*(int *)(lVar7 + 0x203c) == 0)) {
    *(undefined8 *)(lVar17 + 0x400) = 0;
  }
  FUN_140064800();
  if (((SUB41(fVar27,0) == '\0') && (cVar8 == '\0')) ||
     ((*(longlong *)(lVar7 + 0x2030) == 0 ||
      ((*(uint *)(*(longlong *)(lVar7 + 0x2030) + 0x14) & 0x10000) != 0)))) {
    *(undefined1 *)(lVar7 + 0xe5) = 0;
LAB_140062fe4:
    if (*(longlong *)(lVar7 + 0x2218) != 0) goto LAB_140062f37;
    uVar10 = 0;
  }
  else {
    *(undefined1 *)(lVar7 + 0xe5) = 1;
    if ((*(int *)(lVar7 + 0x202c) == 0) || (*(char *)(lVar7 + 0x2028) == '\0')) goto LAB_140062fe4;
LAB_140062f37:
    uVar10 = 1;
  }
  *(undefined1 *)(lVar7 + 0xe6) = uVar10;
  FUN_140063800();
  lVar17 = DAT_14014c000;
  uVar15 = *(uint *)(DAT_14014c000 + 0x28);
  *(undefined8 *)(DAT_14014c000 + 0x2070) = 0;
  if ((((uVar15 & 1) != 0) || ((uVar15 & 2) != 0)) &&
     (plVar5 = *(longlong **)(lVar17 + 0x2030), plVar5 != (longlong *)0x0)) {
    if ((uVar15 & 1) == 0) {
LAB_140062ff8:
      bVar11 = false;
    }
    else {
      if ((((*(float *)(DAT_14014c000 + 0x2ac) <= 0.0 && *(float *)(DAT_14014c000 + 0x2ac) != 0.0)
           || (*(char *)(DAT_14014c000 + 0x2a4) != '\0')) ||
          ((*(char *)(DAT_14014c000 + 0x1e64) != '\0' && (*(int *)(DAT_14014c000 + 0x1540) != -1))))
         || (*(int *)(DAT_14014c000 + 0x16d8) != -1)) {
        param_2 = 0;
        uVar20 = 0x245;
        param_3 = (char *)0xffffffff;
        bVar11 = FUN_14005fa00(0x245,0,-1);
        if ((!bVar11) || (*(int *)(lVar17 + 0x130) != 0x2000)) goto LAB_140062ff8;
      }
      bVar11 = true;
    }
    if ((uVar15 & 2) == 0) {
LAB_14006301b:
      bVar12 = false;
    }
    else {
      param_2 = 0;
      uVar20 = 0x27c;
      param_3 = (char *)0xffffffff;
      bVar12 = FUN_14005fa00(0x27c,0,-1);
      if (!bVar12) goto LAB_14006301b;
      bVar12 = true;
    }
    if (bVar12 || bVar11) {
      *(undefined4 *)(lVar17 + 0x2070) = *(undefined4 *)(lVar17 + 0x202c);
      param_2 = 0;
      *(int *)(lVar17 + 0x2074) = (int)plVar5[2];
      uVar15 = *(uint *)(plVar5[0x22] + -4 + (longlong)(int)plVar5[0x21] * 4);
      param_3 = (char *)(ulonglong)uVar15;
      uVar15 = FUN_14005e740((byte *)"#CLOSE",0,uVar15);
      if (*(uint *)(*plVar5 + 0x1524) == uVar15) {
        param_4 = (undefined8 *)0x0;
        param_3 = "#CLOSE";
        param_2 = 0xb;
        FUN_140059f50(uVar15,0xb,"#CLOSE",0);
      }
      if (*(uint *)(lVar17 + 0x202c) == uVar15) {
LAB_1400630db:
        uVar15 = *(uint *)(*(longlong *)(lVar17 + 0x2030) + 0x8c);
        uVar20 = (ulonglong)uVar15;
        *(uint *)(lVar17 + 0x2070) = uVar15;
      }
      else {
        puVar21 = *(ulonglong **)(lVar17 + 0x2030);
        param_2 = 0;
        uVar15 = *(uint *)((puVar21[0x22] - 4) + (longlong)(int)puVar21[0x21] * 4);
        param_3 = (char *)(ulonglong)uVar15;
        uVar15 = FUN_14005e740((byte *)"#COLLAPSE",0,uVar15);
        uVar20 = *puVar21;
        if (*(uint *)(uVar20 + 0x1524) == uVar15) {
          param_4 = (undefined8 *)0x0;
          param_3 = "#COLLAPSE";
          param_2 = 0xb;
          uVar20 = (ulonglong)uVar15;
          FUN_140059f50(uVar15,0xb,"#COLLAPSE",0);
        }
        if (*(uint *)(lVar17 + 0x202c) == uVar15) goto LAB_1400630db;
      }
      *(undefined4 *)(lVar17 + 0x2080) = 2;
      FUN_14006c430();
    }
  }
  cVar8 = local_98;
  iVar2 = *(int *)(lVar7 + 0x202c);
  *(undefined8 *)(lVar7 + 0x2048) = 0;
  *(undefined4 *)(lVar7 + 0x2044) = 0;
  *(undefined4 *)(lVar7 + 0x2050) = 0;
  if ((((iVar2 != 0) && (*(char *)(lVar7 + 0x2028) != '\0')) && (*(longlong *)(lVar7 + 0x2218) == 0)
      ) && ((*(longlong *)(lVar7 + 0x2030) != 0 &&
            ((*(uint *)(*(longlong *)(lVar7 + 0x2030) + 0x14) & 0x10000) == 0)))) {
    cVar9 = SUB41(local_90[0],0);
    if (((cVar9 == '\0') || (*(char *)(DAT_14014c000 + 500) == '\0')) ||
       (((*(char *)(DAT_14014c000 + 0x1e64) != '\0' && (*(int *)(DAT_14014c000 + 0x1540) != -1)) ||
        (*(int *)(DAT_14014c000 + 0x1654) != -1)))) {
      if (local_98 != '\0') {
        param_2 = 0xffffffff;
        uVar20 = 0x27d;
        if (*(char *)(lVar7 + 0x71) != '\0') {
          uVar20 = 0x27b;
        }
        bVar11 = FUN_14005f9c0((uint)uVar20,-1);
        if (bVar11) goto LAB_140063207;
      }
      bVar11 = false;
LAB_1400631c5:
      bVar12 = false;
    }
    else {
LAB_140063207:
      if (cVar9 == '\0') {
LAB_140063222:
        if (cVar8 != '\0') {
          param_3 = (char *)0xffffffff;
          uVar20 = 0x27d;
          if (*(char *)(lVar7 + 0x71) != '\0') {
            uVar20 = 0x27b;
          }
          param_2 = 0;
          bVar11 = FUN_14005fa00((uint)uVar20,0,-1);
          if (bVar11) goto LAB_140063243;
        }
        bVar11 = true;
        goto LAB_1400631c5;
      }
      param_2 = 0;
      uVar20 = 0x20c;
      param_3 = (char *)0xffffffff;
      bVar11 = FUN_14005fa00(0x20c,0,-1);
      if (!bVar11) goto LAB_140063222;
LAB_140063243:
      bVar12 = true;
      bVar11 = true;
    }
    if (cVar9 == '\0') {
LAB_140063257:
      bVar13 = false;
    }
    else {
      param_2 = 0;
      uVar20 = 0x20d;
      param_3 = (char *)0xffffffff;
      bVar13 = FUN_14005fa00(0x20d,0,-1);
      if (!bVar13) {
        param_2 = 0;
        uVar20 = 0x273;
        param_3 = (char *)0xffffffff;
        bVar13 = FUN_14005fa00(0x273,0,-1);
        if (!bVar13) goto LAB_140063257;
      }
      bVar13 = true;
    }
    bVar6 = false;
    if ((bVar11) && (local_98 != '\0')) {
      param_2 = 0xffffffff;
      uVar15 = 0x27d;
      if (*(char *)(lVar7 + 0x71) != '\0') {
        uVar15 = 0x27b;
      }
      uVar20 = (ulonglong)uVar15;
      bVar14 = FUN_14005f9c0(uVar15,-1);
      if ((bVar14) && ((*(uint *)(lVar7 + 0x2040) & 0x100000) != 0)) {
        uVar20 = (ulonglong)uVar15;
        lVar17 = FUN_14005d780(uVar15);
        if (*(float *)(lVar17 + 8) <= 0.6 && *(float *)(lVar17 + 8) != 0.6) {
          bVar6 = 0.6 <= *(float *)(lVar17 + 4);
        }
      }
    }
    iVar3 = *(int *)(lVar7 + 0x1540);
    if (iVar3 == 0) {
      if (bVar12) {
        *(int *)(lVar7 + 0x2044) = iVar2;
        *(undefined4 *)(lVar7 + 0x2050) = 2;
      }
LAB_1400632e7:
      if ((bVar13) || (bVar6)) {
        *(int *)(lVar7 + 0x2044) = iVar2;
        *(undefined4 *)(lVar7 + 0x2050) = 1;
      }
      if ((iVar3 == 0) || (iVar3 == iVar2)) {
        if ((bVar11 || bVar13) || (bVar6)) {
          *(int *)(lVar7 + 0x2048) = iVar2;
        }
        if (((iVar3 == 0) || (iVar3 == iVar2)) && ((bVar12 || bVar13 || (bVar6)))) {
          *(int *)(lVar7 + 0x204c) = iVar2;
          lVar17 = DAT_14014c000;
          *(int *)(DAT_14014c000 + 0x2068) = iVar2;
          *(undefined4 *)(lVar17 + 0x206c) = 0x3dcccccd;
        }
      }
    }
    else if (iVar3 == iVar2) goto LAB_1400632e7;
    cVar9 = (char)local_94;
  }
  if ((*(longlong *)(lVar7 + 0x2030) == 0) ||
     ((*(uint *)(*(longlong *)(lVar7 + 0x2030) + 0x14) & 0x10000) == 0)) {
    if ((*(char *)(lVar7 + 0x77) != '\0') && (*(char *)(lVar7 + 0x2090) == '\0')) {
      *(undefined1 *)(lVar7 + 0x2028) = 1;
    }
  }
  else {
    *(undefined1 *)(lVar7 + 0x2028) = 0;
  }
  fVar27 = *(float *)(lVar7 + 0x206c);
  if (0.0 < fVar27) {
    fVar24 = fVar27 - *(float *)(lVar7 + 0x40);
    fVar27 = 0.0;
    if (0.0 <= fVar24) {
      fVar27 = fVar24;
    }
    *(float *)(lVar7 + 0x206c) = fVar27;
  }
  if (fVar27 == 0.0) {
    *(undefined4 *)(lVar7 + 0x2068) = 0;
  }
  iVar2 = *(int *)(lVar7 + 0x2078);
  if (iVar2 != 0) {
    *(int *)(lVar7 + 0x204c) = iVar2;
    *(int *)(lVar7 + 0x2048) = iVar2;
    *(int *)(lVar7 + 0x2044) = iVar2;
    *(undefined4 *)(lVar7 + 0x2050) = *(undefined4 *)(lVar7 + 0x207c);
  }
  *(undefined4 *)(lVar7 + 0x2078) = 0;
  FUN_140063a20(uVar20,param_2,param_3,(ulonglong)param_4);
  lVar17 = DAT_14014c000;
  if ((((((*(int *)(lVar7 + 0x20e0) == -1) &&
         (lVar4 = *(longlong *)(DAT_14014c000 + 0x2030), lVar4 != 0)) &&
        (*(longlong *)(DAT_14014c000 + 0x2218) == 0)) &&
       (((*(uint *)(lVar4 + 0x14) & 0x10000) == 0 && (*(char *)(DAT_14014c000 + 0x220b) != '\0'))))
      && (bVar11 = FUN_14005fa00(0x200,1,-1), bVar11)) &&
     ((*(char *)(lVar17 + 300) == '\0' && (*(char *)(lVar17 + 0x12e) == '\0')))) {
    if ((*(byte *)(lVar17 + 0x28) & 1) == 0) {
      if (*(char *)(lVar17 + 0x12d) == '\0') {
        uVar15 = (uint)(*(int *)(lVar17 + 0x1540) != 0);
      }
      else {
        uVar15 = 0xffffffff;
      }
    }
    else if (*(char *)(lVar17 + 0x12d) == '\0') {
      if ((*(char *)(lVar17 + 0x2028) == '\0') && (*(int *)(lVar17 + 0x1540) == 0)) {
        uVar15 = 0;
      }
      else {
        uVar15 = 1;
      }
    }
    else {
      uVar15 = 0xffffffff;
    }
    *(uint *)(lVar17 + 0x2110) = uVar15;
    uVar23 = 3;
    if (*(char *)(lVar4 + 0xd3) != '\0') {
      uVar23 = 0x21;
    }
    FUN_140061cf0(0xffffffff,((int)uVar15 >> 0x1f) + 3,0x1400,uVar23);
    *(undefined4 *)(lVar17 + 0x2114) = 0xffffffff;
  }
  if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')) {
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
  }
  *(undefined1 *)(DAT_14014c000 + 0x2091) = uVar10;
  lVar17 = *(longlong *)(lVar7 + 0x2030);
  *(undefined1 *)(lVar7 + 0x202b) = 0;
  if (((lVar17 == 0) || ((*(uint *)(lVar17 + 0x14) & 0x10000) != 0)) ||
     (*(longlong *)(lVar7 + 0x2218) != 0)) goto LAB_140063738;
  fVar27 = 1.0;
  fVar24 = (float)(int)(*(float *)(lVar17 + 0x2c0) * 100.0 * *(float *)(lVar7 + 0x40) + 0.5);
  if (((*(short *)(lVar17 + 0x174) == 0) && (*(char *)(lVar17 + 0x17a) != '\0')) &&
     (iVar2 = *(int *)(lVar7 + 0x20e0), iVar2 != -1)) {
    fVar25 = -1.0;
    if (iVar2 == 0) {
      fVar26 = -1.0;
LAB_1400635e9:
      *(undefined4 *)(lVar17 + 0xb0) = 0;
      *(undefined4 *)(lVar17 + 0xb8) = 0;
      *(float *)(lVar17 + 0xa8) = (float)(int)(fVar26 * fVar24 + *(float *)(lVar17 + 0x98));
    }
    else if (iVar2 == 1) {
      fVar26 = 1.0;
      goto LAB_1400635e9;
    }
    if (iVar2 != 2) {
      if (iVar2 != 3) goto LAB_140063650;
      fVar25 = 1.0;
    }
    *(undefined4 *)(lVar17 + 0xb4) = 0;
    *(undefined4 *)(lVar17 + 0xbc) = 0;
    *(float *)(lVar17 + 0xac) = (float)(int)(fVar25 * fVar24 + *(float *)(lVar17 + 0x9c));
  }
LAB_140063650:
  if (local_98 != '\0') {
    fVar25 = *(float *)(DAT_14014c000 + 0x9d0) - *(float *)(DAT_14014c000 + 0x9c0);
    fVar26 = *(float *)(DAT_14014c000 + 0x9f0) - *(float *)(DAT_14014c000 + 0x9e0);
    if ((*(char *)(DAT_14014c000 + 0x954) == '\0') || (*(char *)(DAT_14014c000 + 0x1be4) != '\0')) {
      if ((*(char *)(DAT_14014c000 + 0x964) != '\0') && (*(char *)(DAT_14014c000 + 0x1bf0) == '\0'))
      {
        fVar27 = 10.0;
      }
    }
    else {
      fVar27 = 0.1;
    }
    if ((fVar25 != 0.0) && (*(char *)(lVar17 + 200) != '\0')) {
      *(undefined4 *)(lVar17 + 0xb0) = 0;
      *(undefined4 *)(lVar17 + 0xb8) = 0;
      *(float *)(lVar17 + 0xa8) = (float)(int)(fVar25 * fVar24 * fVar27 + *(float *)(lVar17 + 0x98))
      ;
    }
    if (fVar26 != 0.0) {
      *(undefined4 *)(lVar17 + 0xb4) = 0;
      *(undefined4 *)(lVar17 + 0xbc) = 0;
      *(float *)(lVar17 + 0xac) = (float)(int)(fVar26 * fVar24 * fVar27 + *(float *)(lVar17 + 0x9c))
      ;
    }
  }
LAB_140063738:
  if ((local_90[0]._0_1_ == '\0') && (local_98 == '\0')) {
    *(undefined2 *)(lVar7 + 0x2028) = 0;
    cVar9 = '\0';
  }
  if (((cVar9 != '\0') && (*(char *)(lVar7 + 0x72) != '\0')) && ((*(byte *)(lVar7 + 0x2c) & 4) != 0)
     ) {
    pfVar19 = FUN_140061260(local_90,0x4000000);
    lVar17 = DAT_14014c000;
    uVar1 = *(undefined8 *)pfVar19;
    *(undefined4 *)(DAT_14014c000 + 0xfc) = 0;
    *(undefined4 *)(lVar17 + 0x100) = 0;
    *(undefined8 *)(lVar17 + 0xae8) = uVar1;
    *(undefined8 *)(lVar17 + 0x110) = uVar1;
    *(undefined1 *)(lVar17 + 0xe3) = 1;
  }
  *(undefined4 *)(lVar7 + 0x210c) = 0;
  return;
}


