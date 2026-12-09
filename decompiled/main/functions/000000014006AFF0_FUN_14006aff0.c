// FUN_14006aff0 @ 14006aff0  size=0x505

void FUN_14006aff0(longlong *param_1,float *param_2,byte *param_3,undefined1 *param_4)

{
  float *pfVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  byte *pbVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_res8;
  float local_res10 [2];
  undefined8 local_res18;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  
  lVar4 = DAT_14014c000;
  uVar10 = *(uint *)((longlong)param_1 + 0x14);
  if (((uVar10 & 0x20) == 0) && (*(int *)(DAT_14014c000 + 0xcb0) != -1)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  uVar2 = *(uint *)(DAT_14014c000 + 0x1e70);
  *(uint *)(DAT_14014c000 + 0x1e70) = uVar2 | 4;
  *(undefined4 *)(param_1 + 0x2e) = 1;
  fVar14 = *(float *)(lVar4 + 0xcc4);
  fVar17 = *(float *)(lVar4 + 0x11d0);
  local_res10[0] = 0.0;
  local_res10[1] = 0.0;
  local_res8 = 0;
  fVar15 = fVar14;
  if (param_4 != (undefined1 *)0x0) {
    local_res10[1] = *(float *)(lVar4 + 0xcc8) + param_2[1];
    local_res10[0] = (param_2[2] - fVar14) - fVar17;
    fVar15 = fVar17 + *(float *)(lVar4 + 0xcdc) + fVar14;
  }
  puVar9 = param_4;
  local_res18 = param_3;
  if (bVar3) {
    if (*(int *)(lVar4 + 0xcb0) == 1) {
      local_res8 = CONCAT44(param_2[1] + *(float *)(lVar4 + 0xcc8),(param_2[2] - fVar15) - fVar17);
      fVar15 = fVar17 + *(float *)(lVar4 + 0xcdc) + fVar15;
    }
    if (*(int *)(lVar4 + 0xcb0) == 0) {
      local_res8 = CONCAT44(param_2[1] + *(float *)(lVar4 + 0xcc8),fVar14 + *param_2);
      fVar14 = fVar17 + *(float *)(lVar4 + 0xcdc) + fVar14;
    }
    uVar7 = FUN_14005e740((byte *)"#COLLAPSE",0,
                          *(uint *)(param_1[0x22] + -4 + (longlong)(int)param_1[0x21] * 4));
    if (*(uint *)(*param_1 + 0x1524) == uVar7) {
      puVar9 = (undefined1 *)0x0;
      FUN_140059f50(uVar7,0xb,"#COLLAPSE",0);
    }
    cVar6 = FUN_1400971e0(uVar7,&local_res8);
    if (cVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x1a) = 1;
    }
  }
  if (param_4 != (undefined1 *)0x0) {
    *(uint *)(lVar4 + 0x1e70) = *(uint *)(lVar4 + 0x1e70) | 0x20000;
    uVar7 = FUN_14005e740((byte *)"#CLOSE",0,
                          *(uint *)(param_1[0x22] + -4 + (longlong)(int)param_1[0x21] * 4));
    if (*(uint *)(*param_1 + 0x1524) == uVar7) {
      puVar9 = (undefined1 *)0x0;
      FUN_140059f50(uVar7,0xb,"#CLOSE",0);
    }
    cVar6 = FUN_140096ee0(uVar7,local_res10);
    if (cVar6 != '\0') {
      *param_4 = 0;
    }
  }
  pbVar5 = local_res18;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(uint *)(lVar4 + 0x1e70) = uVar2;
  uVar10 = uVar10 & 0x40000;
  if (uVar10 == 0) {
    fVar17 = 0.0;
  }
  else {
    fVar17 = fVar17 * 0.8;
  }
  pbVar8 = local_res18;
  if (local_res18 != (byte *)0xffffffffffffffff) {
    while (*pbVar8 != 0) {
      if (((*pbVar8 == 0x23) && (pbVar8[1] == 0x23)) ||
         (pbVar8 = pbVar8 + 1, pbVar8 == (byte *)0xffffffffffffffff)) break;
    }
  }
  if (local_res18 == pbVar8) {
    fVar12 = 0.0;
    local_res18._4_4_ = *(float *)(DAT_14014c000 + 0x11d0);
  }
  else {
    FUN_1400776b0(*(longlong **)(DAT_14014c000 + 0x11c0),(float *)&local_res18,
                  *(float *)(DAT_14014c000 + 0x11d0),(ulonglong)puVar9,-1.0,local_res18,pbVar8,
                  (longlong *)0x0);
    fVar12 = (float)(int)((uint)((float)(int)(float)local_res18 < (float)local_res18) +
                         (int)(float)local_res18);
  }
  fVar12 = fVar12 + fVar17;
  local_res18 = (byte *)CONCAT44(local_res18._4_4_ + 0.0,fVar12);
  if (*(float *)(lVar4 + 0xcc4) < fVar14) {
    fVar14 = fVar14 + *(float *)(lVar4 + 0xcdc);
  }
  if (*(float *)(lVar4 + 0xcc4) < fVar15) {
    fVar15 = fVar15 + *(float *)(lVar4 + 0xcdc);
  }
  pfVar1 = (float *)(lVar4 + 0xca8);
  fVar16 = *pfVar1;
  if ((0.0 < fVar16) && (fVar16 < 1.0)) {
    fVar13 = 1.0 - (ABS(fVar16 - 0.5) + ABS(fVar16 - 0.5));
    fVar16 = 0.0;
    if ((0.0 <= fVar13) && (fVar16 = 1.0, fVar13 <= 1.0)) {
      fVar16 = fVar13;
    }
    fVar13 = fVar14;
    if (fVar14 <= fVar15) {
      fVar13 = fVar15;
    }
    fVar11 = (((param_2[2] - *param_2) - fVar14) - fVar15) - fVar12;
    if (fVar11 <= fVar13) {
      fVar13 = fVar11;
    }
    fVar13 = fVar13 * fVar16;
    if (fVar14 <= fVar13) {
      fVar14 = fVar13;
    }
    if (fVar15 <= fVar13) {
      fVar15 = fVar13;
    }
  }
  fVar16 = param_2[2];
  local_b4 = param_2[1];
  local_ac = param_2[3];
  local_a0 = fVar16 - fVar15;
  local_b8 = fVar14 + *param_2;
  fVar14 = local_a0 + *(float *)(lVar4 + 0xcdc);
  if (fVar16 <= fVar14) {
    fVar14 = fVar16;
  }
  local_b0 = fVar14;
  local_a8 = local_b8;
  local_a4 = local_b4;
  local_9c = local_ac;
  if (uVar10 != 0) {
    fVar12 = ((local_a0 - local_b8) - fVar12) * *pfVar1 + local_b8 + fVar12;
    if (local_b8 <= fVar12) {
      fVar15 = local_a0;
      if (fVar12 <= local_a0) {
        fVar15 = fVar12;
      }
    }
    else {
      fVar15 = local_b8;
    }
    if (local_b8 < fVar15) {
      local_98 = *(float *)(DAT_14014c000 + 0x113c);
      uStack_94 = *(undefined4 *)(DAT_14014c000 + 0x1140);
      uStack_90 = *(undefined4 *)(DAT_14014c000 + 0x1144);
      fVar12 = local_ac + local_b4;
      fStack_8c = *(float *)(DAT_14014c000 + 0x1148) * *(float *)(DAT_14014c000 + 0xc84);
      uVar10 = FUN_1400595e0(&local_98);
      FUN_140080080((int *)param_1[0x59],CONCAT44(fVar12 * 0.5,fVar15),uVar10);
      fVar15 = fVar15 - (float)(int)(fVar17 * 0.5);
      local_b0 = fVar14;
      if (fVar15 <= fVar14) {
        local_b0 = fVar15;
      }
    }
  }
  FUN_1400698c0(&local_a8,&local_a0,pbVar5,(byte *)0x0,&local_res18,pfVar1,&local_b8);
  return;
}


