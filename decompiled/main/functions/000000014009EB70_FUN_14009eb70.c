// FUN_14009eb70 @ 14009eb70  size=0x38f

void FUN_14009eb70(uint param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  uint uVar6;
  undefined8 uVar7;
  float *pfVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  
  lVar4 = DAT_14014c000;
  lVar3 = *(longlong *)(DAT_14014c000 + 0x14c0);
  FUN_1400584a0((undefined8 *)&local_f8,(byte *)param_2,(byte *)param_3,(byte *)0x0,-1.0);
  local_ec = *(float *)(lVar3 + 0x11c);
  fVar12 = *(float *)(lVar4 + 0xd94);
  fVar1 = *(float *)(lVar4 + 0xd88);
  fVar2 = *(float *)(lVar3 + 0x118);
  local_e4 = *(float *)(lVar4 + 0xd98) + *(float *)(lVar4 + 0xd98) + local_f4;
  if (local_e4 <= fVar1) {
    local_e4 = fVar1;
  }
  local_e8 = local_f8 + param_4 + fVar12 + fVar12;
  local_cc = local_e4 + local_ec;
  local_d0 = *(float *)(lVar3 + 0x250);
  fVar13 = (float)(int)(((local_cc - local_ec) - local_f4) * *(float *)(lVar4 + 0xd90) + 0.999);
  local_d8 = fVar2;
  local_d4 = local_ec;
  FUN_140060860(&local_e8,fVar13);
  uVar10 = 0;
  uVar9 = 0;
  pfVar8 = (float *)(ulonglong)param_1;
  uVar7 = FUN_1400602f0(&local_d8,pfVar8,(float *)0x0,0);
  fVar5 = local_d0;
  if ((char)uVar7 != '\0') {
    local_ec = fVar13 + local_ec;
    fVar11 = (local_d0 - fVar2) - (fVar12 + fVar12);
    fVar14 = (float)(int)((local_cc + local_d4) * 0.5) + 1.0;
    fVar13 = 0.0;
    if (0.0 <= fVar11) {
      fVar13 = fVar11;
    }
    fVar13 = ((fVar13 - local_f8) - param_4) * *(float *)(lVar4 + 0xd8c);
    local_f0 = 0.0;
    if (0.0 <= fVar13) {
      local_f0 = fVar13;
    }
    local_f0 = fVar2 + fVar12 + local_f0;
    *(float *)(lVar3 + 0x120) = local_f0 + local_f8;
    uVar6 = FUN_14005d290(0x1c,1.0);
    if (local_f8 <= 0.0) {
      if (*(char *)(lVar4 + 0x2830) != '\0') {
        FUN_140060fc0(0x1401025cc,pfVar8,uVar9,uVar10);
      }
      if (0.0 < fVar1) {
        FUN_1400761a0(*(int **)(lVar3 + 0x2c8),fVar2,fVar5,fVar14,uVar6,fVar1,0x60000);
      }
    }
    else {
      fVar12 = local_f0 - *(float *)(lVar4 + 0xcd4);
      fVar13 = local_f0 + local_f8 + param_4 + *(float *)(lVar4 + 0xcd4);
      if ((fVar2 < fVar12) && (0.0 < fVar1)) {
        FUN_1400761a0(*(int **)(lVar3 + 0x2c8),fVar2,fVar12,fVar14,uVar6,fVar1,0x60000);
      }
      if ((fVar13 < fVar5) && (0.0 < fVar1)) {
        FUN_1400761a0(*(int **)(lVar3 + 0x2c8),fVar13,fVar5,fVar14,uVar6,fVar1,0x60000);
      }
      if (*(char *)(lVar4 + 0x2830) != '\0') {
        FUN_140060fa0(&DAT_1401025cc,0);
      }
      local_dc = local_cc + *(float *)(lVar4 + 0xcd8);
      local_e0 = local_d0;
      FUN_140069dc0(*(float **)(lVar3 + 0x2c8),&local_f0,&local_e0,uVar10,param_2,param_3,
                    (byte *)&local_f8);
    }
  }
  return;
}


