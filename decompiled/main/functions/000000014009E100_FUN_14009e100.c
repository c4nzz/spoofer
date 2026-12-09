// FUN_14009e100 @ 14009e100  size=0x735

ulonglong FUN_14009e100(byte *param_1,char param_2,uint param_3,float *param_4)

{
  longlong *plVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char local_res10 [8];
  char local_e8;
  byte local_e6;
  char local_e5;
  char local_e4;
  char local_e3 [3];
  uint local_e0 [2];
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  uint local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint local_a0;
  uint local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  byte *local_88;
  
  lVar11 = DAT_14014c000;
  uVar12 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(uVar12 + 0xce) = 1;
  lVar5 = DAT_14014c000;
  plVar1 = *(longlong **)(lVar11 + 0x14c0);
  if (*(char *)((longlong)plVar1 + 0xd1) != '\0') {
LAB_14009e818:
    return uVar12 & 0xffffffffffffff00;
  }
  local_res10[0] = param_2;
  uVar9 = FUN_14005d490(plVar1,param_1,0);
  local_c8 = uVar9;
  local_88 = (byte *)FUN_14005cb10((char *)param_1,(char *)0x0);
  FUN_1400584a0((undefined8 *)&local_a8,param_1,local_88,(byte *)0x0,-1.0);
  fVar18 = 0.0;
  local_bc = param_4[1];
  if (param_4[1] == 0.0) {
    local_bc = local_a4;
  }
  local_c0 = *param_4;
  if (*param_4 == 0.0) {
    local_c0 = local_a8;
  }
  fStack_b4 = (float)((ulonglong)plVar1[0x23] >> 0x20) + *(float *)(plVar1 + 0x2a);
  local_b8 = (float)plVar1[0x23];
  FUN_140060860(&local_c0,0.0);
  fVar16 = (float)(param_3 & 2);
  if (fVar16 == 0.0) {
    local_d8 = local_b8;
  }
  else {
    local_d8 = *(float *)(plVar1 + 0x4b);
  }
  lVar11 = 0x260;
  if (fVar16 == 0.0) {
    lVar11 = 0x250;
  }
  if ((*param_4 == 0.0) || ((param_3 >> 0x18 & 1) != 0)) {
    fVar17 = *(float *)((longlong)plVar1 + lVar11) - local_d8;
    local_c0 = local_a8;
    if (local_a8 <= fVar17) {
      local_c0 = fVar17;
    }
  }
  local_d0 = local_c0 + local_d8;
  fStack_cc = local_bc + fStack_b4;
  fStack_d4 = fStack_b4;
  if ((param_3 >> 0x1a & 1) == 0) {
    if (fVar16 == 0.0) {
      fVar18 = *(float *)(lVar5 + 0xcd4);
    }
    local_d8 = local_d8 - (float)(int)(fVar18 * 0.5);
    fVar17 = (float)(int)(*(float *)(lVar5 + 0xcd8) * 0.5);
    local_d0 = (fVar18 - (float)(int)(fVar18 * 0.5)) + local_d0;
    fStack_d4 = fStack_b4 - fVar17;
    fStack_cc = (*(float *)(lVar5 + 0xcd8) - fVar17) + fStack_cc;
  }
  uVar15 = param_3 & 8;
  uVar12 = (ulonglong)(-(uint)(uVar15 != 0) & 0x40);
  local_b0 = fVar16;
  local_a0 = uVar15;
  if (fVar16 == 0.0) {
    uVar12 = FUN_1400602f0(&local_d8,(float *)(ulonglong)uVar9,(float *)0x0,uVar12);
  }
  else {
    lVar11 = plVar1[0x4d];
    lVar4 = plVar1[0x4e];
    *(int *)(plVar1 + 0x4d) = (int)plVar1[0x4b];
    *(int *)(plVar1 + 0x4e) = (int)plVar1[0x4c];
    uVar12 = FUN_1400602f0(&local_d8,(float *)(ulonglong)uVar9,(float *)0x0,uVar12);
    *(int *)(plVar1 + 0x4d) = (int)lVar11;
    *(int *)(plVar1 + 0x4e) = (int)lVar4;
  }
  uVar14 = *(uint *)(lVar5 + 0x1eb4) & 0x400000;
  local_e4 = (char)uVar12;
  if ((local_e4 == '\0') &&
     (((((uVar14 == 0 || (*(char *)(lVar5 + 0x2410) == '\0')) ||
        (*(float *)(lVar5 + 0x2420) <= fStack_d4)) ||
       ((fStack_cc < *(float *)(lVar5 + 0x2418) || fStack_cc == *(float *)(lVar5 + 0x2418) ||
        (*(float *)(lVar5 + 0x241c) <= local_d8)))) ||
      (local_d0 < *(float *)(lVar5 + 0x2414) || local_d0 == *(float *)(lVar5 + 0x2414)))))
  goto LAB_14009e818;
  local_9c = *(uint *)(lVar5 + 0x1e70) & 0x40;
  if ((uVar15 != 0) && (local_9c == 0)) {
    FUN_140057530('\x01');
  }
  if (fVar16 != 0.0) {
    if (*(longlong *)(lVar5 + 9000) == 0) {
      if (plVar1[0x39] != 0) {
        FUN_14008dea0();
      }
    }
    else {
      FUN_140090b40();
    }
    *(uint *)(lVar5 + 0x1eb8) = *(uint *)(lVar5 + 0x1eb8) | 0x200;
    lVar11 = plVar1[0x4e];
    *(longlong *)(lVar5 + 0x1eec) = plVar1[0x4d];
    *(longlong *)(lVar5 + 0x1ef4) = lVar11;
  }
  uVar15 = 0;
  uVar10 = 0;
  local_e0[0] = 0;
  if ((param_3 >> 0x14 & 1) != 0) {
    uVar15 = 0x20000;
    local_e0[0] = 0x20000;
    uVar10 = 0x20000;
  }
  if ((param_3 >> 0x1b & 1) != 0) {
    uVar10 = uVar10 | 0x100000;
    uVar15 = uVar10;
    local_e0[0] = uVar10;
  }
  if ((param_3 >> 0x16 & 1) != 0) {
    uVar10 = uVar10 | 0x10;
    uVar15 = uVar10;
    local_e0[0] = uVar10;
  }
  if ((param_3 >> 0x17 & 1) != 0) {
    uVar10 = uVar10 | 0x80;
    uVar15 = uVar10;
    local_e0[0] = uVar10;
  }
  if ((param_3 & 4) != 0) {
    uVar10 = uVar10 | 0x120;
    uVar15 = uVar10;
    local_e0[0] = uVar10;
  }
  if (((param_3 & 0x10) != 0) || ((*(uint *)(lVar5 + 0x1eb4) & 0x4000) != 0)) {
    uVar15 = uVar10 | 0x1000;
    local_e0[0] = uVar15;
  }
  if (uVar14 == 0) {
    bVar7 = FUN_140095f60(&local_d8,uVar9,&local_e5,local_e3,uVar15);
    bVar3 = false;
    local_e8 = param_2;
    if (((((param_3 & 0x40) != 0) && (*(uint *)(lVar5 + 0x21fc) != 0)) &&
        (*(int *)(lVar5 + 0x2200) == *(int *)(lVar5 + 0x1e6c))) &&
       (((*(char *)(lVar5 + 0x2209) == '\0' && (*(uint *)(lVar5 + 0x21fc) == uVar9)) &&
        ((*(uint *)(lVar5 + 0x2204) & 0x1000) == 0)))) {
      bVar7 = 1;
      bVar3 = true;
      local_e8 = '\x01';
    }
  }
  else {
    FUN_14009ccc0(uVar9,local_res10,local_e0);
    local_e6 = FUN_140095f60(&local_d8,uVar9,&local_e5,local_e3,local_e0[0]);
    FUN_14009c680(uVar9,local_res10,(char *)&local_e6,0);
    local_e8 = local_res10[0];
    bVar3 = false;
    bVar7 = local_e6;
  }
  if ((((bVar7 != 0) || ((local_e5 != '\0' && ((param_3 >> 0x19 & 1) != 0)))) &&
      (*(char *)(lVar5 + 0x2029) == '\0')) &&
     ((*(longlong **)(lVar5 + 0x2030) == plVar1 && (*(int *)(lVar5 + 0x203c) == (int)plVar1[0x2e])))
     ) {
    local_98 = local_d8 - *(float *)(plVar1 + 0x25);
    local_94 = fStack_d4 - *(float *)((longlong)plVar1 + 300);
    local_90 = local_d0 - *(float *)(plVar1 + 0x25);
    local_8c = fStack_cc - *(float *)((longlong)plVar1 + 300);
    FUN_14006c680(local_c8,(int)plVar1[0x2e],*(int *)(lVar5 + 0x1e6c),(undefined8 *)&local_98);
    if (*(char *)(lVar5 + 0x76) != '\0') {
      *(undefined1 *)(lVar5 + 0x2028) = 0;
    }
  }
  if (bVar7 != 0) {
    FUN_140061110(local_c8);
  }
  cVar6 = local_e4;
  if (local_e8 != param_2) {
    *(uint *)(lVar5 + 0x1eb8) = *(uint *)(lVar5 + 0x1eb8) | 8;
  }
  if ((*(uint *)(lVar5 + 0x1540) == local_c8) && (*(char *)(lVar5 + 0x154c) != '\0')) {
    *(char *)(lVar5 + 0x154d) = param_2;
    if ((param_2 == '\0') ||
       ((uVar14 != 0 && (*(char *)(*(longlong *)(lVar5 + 0x2468) + 0x57) == '\0')))) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    *(undefined1 *)(lVar5 + 0x154e) = uVar8;
  }
  if (local_e4 == '\0') goto LAB_14009e754;
  if (local_e5 == '\0' && (param_3 & 0x20) == 0) {
    if (local_e8 != '\0') {
      bVar2 = false;
      iVar13 = 0x19;
      goto LAB_14009e6e6;
    }
  }
  else {
    bVar2 = true;
    iVar13 = 0x1a;
LAB_14009e6e6:
    if ((local_e3[0] != '\0') && (bVar2)) {
      iVar13 = 0x1b;
    }
    uVar9 = FUN_14005d290(iVar13,1.0);
    FUN_140068ae0(CONCAT44(fStack_d4,local_d8),CONCAT44(fStack_cc,local_d0),uVar9,'\0',
                  *(float *)(lVar5 + 0xd58));
  }
  if (*(uint *)(lVar5 + 0x202c) == local_c8) {
    uVar12 = 6;
    if (uVar14 == 0) {
      uVar12 = 2;
    }
    FUN_140069330(&local_d8,local_c8,uVar12,*(float *)(lVar5 + 0xd58));
  }
LAB_14009e754:
  if (local_b0 != 0.0) {
    if (*(longlong *)(lVar5 + 9000) == 0) {
      if (plVar1[0x39] != 0) {
        FUN_14008ddf0();
      }
    }
    else {
      FUN_1400909b0();
    }
  }
  if (cVar6 != '\0') {
    local_b0 = local_c0 + local_b8;
    if (*(float *)(plVar1 + 0x4a) <= local_c0 + local_b8) {
      local_b0 = *(float *)(plVar1 + 0x4a);
    }
    local_ac = local_bc + fStack_b4;
    FUN_1400698c0(&local_b8,&local_b0,param_1,local_88,(undefined8 *)&local_a8,
                  (float *)(lVar5 + 0xd78),&local_d8);
  }
  if ((((bVar7 != 0) && (!bVar3)) && ((*(uint *)((longlong)plVar1 + 0x14) & 0x4000000) != 0)) &&
     (((param_3 & 1) == 0 && ((*(byte *)(lVar5 + 0x1eb4) & 0x10) != 0)))) {
    FUN_140059250();
  }
  if ((local_a0 != 0) && (local_9c == 0)) {
    FUN_14005afb0();
  }
  return (ulonglong)bVar7;
}


