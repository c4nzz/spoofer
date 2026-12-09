// FUN_14006a530 @ 14006a530  size=0x8ae

void FUN_14006a530(longlong param_1,float *param_2,byte param_3,char param_4,int param_5,
                  longlong param_6,float param_7)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  longlong lVar14;
  ulonglong uVar15;
  char cVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_res8;
  float local_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  undefined1 local_d8;
  undefined2 local_d7;
  undefined1 local_d5;
  undefined1 local_d4;
  undefined2 local_d3;
  undefined1 local_d1;
  undefined1 local_d0;
  undefined2 local_cf;
  undefined1 local_cd;
  undefined1 local_cc;
  undefined2 uStack_cb;
  undefined1 uStack_c9;
  undefined1 local_c8;
  undefined2 local_c7;
  undefined1 local_c5;
  undefined1 local_c4;
  undefined2 local_c3;
  undefined1 local_c1;
  undefined1 local_c0;
  undefined2 local_bf;
  undefined1 local_bd;
  undefined1 local_bc;
  undefined2 uStack_bb;
  undefined1 uStack_b9;
  float local_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  uint local_a8;
  uint local_a4;
  float local_a0;
  float local_9c;
  
  lVar5 = DAT_14014c000;
  fVar1 = *(float *)(param_1 + 100);
  fVar21 = *(float *)(param_1 + 0x60);
  *(undefined1 *)(param_1 + 0xd1) = 0;
  *(undefined4 *)(param_1 + 0x170) = 1;
  if (*(char *)(param_1 + 0xcf) != '\0') {
    uVar2 = *(undefined4 *)(lVar5 + 0xcd0);
    *(float *)(lVar5 + 0xcd0) = fVar1;
    if ((param_3 == 0) || (lVar14 = 500, *(char *)(lVar5 + 0x2028) == '\0')) {
      lVar14 = 0x204;
    }
    pfVar13 = (float *)(lVar14 + 0xc78 + DAT_14014c000);
    local_e8 = *pfVar13;
    fStack_e4 = pfVar13[1];
    uStack_e0 = CONCAT44(pfVar13[3] * *(float *)(DAT_14014c000 + 0xc84),pfVar13[2]);
    uVar10 = FUN_1400595e0(&local_e8);
    FUN_140068ae0(*(undefined8 *)param_2,*(undefined8 *)(param_2 + 2),uVar10,'\x01',fVar21);
    *(undefined4 *)(lVar5 + 0xcd0) = uVar2;
    *(undefined4 *)(param_1 + 0x170) = 0;
    return;
  }
  uVar10 = *(uint *)(param_1 + 0x14);
  if (-1 < (char)uVar10) {
    uVar15 = ((ulonglong)(uVar10 & 0x1000000) | 0x16400000) >> 0x14;
    if ((uVar10 & 0x6000000) != 0) {
      uVar15 = 0x184;
    }
    pfVar13 = (float *)(uVar15 + 0xc78 + DAT_14014c000);
    local_e8 = *pfVar13;
    fStack_e4 = pfVar13[1];
    uStack_e0 = CONCAT44(pfVar13[3] * *(float *)(DAT_14014c000 + 0xc84),pfVar13[2]);
    uVar11 = FUN_1400595e0(&local_e8);
    if ((*(byte *)(lVar5 + 0x1f00) & 0x40) != 0) {
      fVar20 = *(float *)(lVar5 + 0x1f70);
      if (0.0 <= fVar20) {
        fVar19 = 1.0;
        if (fVar20 <= 1.0) {
          fVar19 = fVar20;
        }
      }
      else {
        fVar19 = 0.0;
      }
      uVar11 = (int)(fVar19 * 255.0 + 0.5) << 0x18 | uVar11 & 0xffffff;
    }
    if ((uVar11 & 0xff000000) != 0) {
      fVar20 = (float)*(undefined8 *)(param_1 + 0x28);
      fVar19 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
      local_e8 = fVar20 + 0.0;
      fStack_e4 = fVar19 + *(float *)(param_1 + 0x68);
      uVar12 = 0xc0;
      if ((uVar10 & 1) != 0) {
        uVar12 = 0xf0;
      }
      uStack_e0 = CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) + fVar19,
                           (float)*(undefined8 *)(param_1 + 0x30) + fVar20);
      FUN_140077070(*(int **)(param_1 + 0x2c8),&local_e8,(float *)&uStack_e0,uVar11,fVar21,uVar12);
    }
  }
  if ((uVar10 & 1) == 0) {
    pfVar13 = (float *)(DAT_14014c000 + 0xdbc + ((ulonglong)param_3 + 10) * 0x10);
    local_e8 = *pfVar13;
    fStack_e4 = pfVar13[1];
    uStack_e0 = CONCAT44(pfVar13[3] * *(float *)(DAT_14014c000 + 0xc84),pfVar13[2]);
    uVar11 = FUN_1400595e0(&local_e8);
    FUN_140077070(*(int **)(param_1 + 0x2c8),param_2,param_2 + 2,uVar11,fVar21,0x30);
  }
  if ((uVar10 >> 10 & 1) != 0) {
    fVar20 = *(float *)(param_1 + 0x2c);
    local_e8 = *(float *)(param_1 + 0x28);
    fVar19 = fVar20 + *(float *)(param_1 + 0x68);
    fStack_e4 = fVar19;
    if (fVar19 <= fVar20) {
      fStack_e4 = fVar20;
    }
    fVar17 = local_e8 + *(float *)(param_1 + 0x30);
    fVar20 = fVar20 + *(float *)(param_1 + 0x34);
    fVar18 = local_e8 + *(float *)(param_1 + 0x38);
    fVar19 = fVar19 + *(float *)(param_1 + 0x6c);
    if (fVar17 <= fVar18) {
      fVar18 = fVar17;
    }
    if (fVar20 <= fVar19) {
      fVar19 = fVar20;
    }
    uStack_e0 = CONCAT44(fVar19,fVar18);
    if ((uVar10 & 1) == 0) {
      fVar20 = 0.0;
    }
    else {
      fVar20 = fVar21;
    }
    local_b8 = *(float *)(DAT_14014c000 + 0xe8c);
    fStack_b4 = *(float *)(DAT_14014c000 + 0xe90);
    uStack_b0 = *(undefined4 *)(DAT_14014c000 + 0xe94);
    fStack_ac = *(float *)(DAT_14014c000 + 0xe98) * *(float *)(DAT_14014c000 + 0xc84);
    uVar11 = FUN_1400595e0(&local_b8);
    FUN_140077070(*(int **)(param_1 + 0x2c8),&local_e8,(float *)&uStack_e0,uVar11,fVar20,0x30);
    fVar20 = *(float *)(lVar5 + 0xcd0);
    if ((0.0 < fVar20) &&
       (fVar19 = uStack_e0._4_4_,
       uStack_e0._4_4_ < *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x2c))) {
      local_b8 = *(float *)(DAT_14014c000 + 0xe0c);
      fStack_b4 = *(float *)(DAT_14014c000 + 0xe10);
      uStack_b0 = *(undefined4 *)(DAT_14014c000 + 0xe14);
      fStack_ac = *(float *)(DAT_14014c000 + 0xe18) * *(float *)(DAT_14014c000 + 0xc84);
      uVar11 = FUN_1400595e0(&local_b8);
      FUN_1400761a0(*(int **)(param_1 + 0x2c8),local_e8 + fVar1,(float)uStack_e0 - fVar1,fVar19,
                    uVar11,fVar20,0x60000);
    }
  }
  if (*(char *)(param_1 + 200) != '\0') {
    FUN_14009d840(0);
  }
  if (*(char *)(param_1 + 0xc9) != '\0') {
    FUN_14009d840(1);
  }
  if (param_4 == '\0') {
    *(undefined4 *)(param_1 + 0x170) = 0;
    return;
  }
  uVar11 = 0;
  if (((uVar10 & 2) == 0) && (0 < param_5)) {
    do {
      uVar15 = (ulonglong)uVar11;
      local_a4 = *(uint *)(param_6 + uVar15 * 4);
      if ((local_a4 & 0xff000000) != 0) {
        fVar20 = *(float *)(param_1 + 0x28);
        fVar19 = *(float *)(param_1 + 0x2c);
        local_a8 = uVar11 & 1;
        fVar18 = (float)(int)(fVar1 * 0.5 + 0.5);
        fVar20 = ((fVar20 + *(float *)(param_1 + 0x30)) - fVar20) *
                 (float)(&DAT_1400f9490)[uVar15 * 6] + fVar20;
        local_res8 = CONCAT44(local_res8._4_4_,fVar18);
        uVar7 = local_res8;
        local_res8._0_1_ = SUB41(fVar18,0);
        uVar6 = (undefined1)local_res8;
        local_res8._1_2_ = (undefined2)((uint)fVar18 >> 8);
        uVar8 = local_res8._1_2_;
        fVar19 = ((fVar19 + *(float *)(param_1 + 0x34)) - fVar19) *
                 (float)(&DAT_1400f9494)[uVar15 * 6] + fVar19;
        local_res8._3_1_ = (undefined1)((uint)fVar18 >> 0x18);
        uVar9 = local_res8._3_1_;
        if (local_a8 == 0) {
          local_d7 = param_7._1_2_;
          local_d5 = param_7._3_1_;
          local_d8 = param_7._0_1_;
          local_d4 = (undefined1)local_res8;
          local_d3 = local_res8._1_2_;
          local_d1 = local_res8._3_1_;
          fVar17 = param_7;
        }
        else {
          uStack_cb = param_7._1_2_;
          uStack_c9 = param_7._3_1_;
          local_d0 = (undefined1)local_res8;
          local_cf = local_res8._1_2_;
          local_cd = local_res8._3_1_;
          local_cc = param_7._0_1_;
          fVar17 = fVar18;
        }
        pfVar13 = (float *)&local_d4;
        if (local_a8 != 0) {
          pfVar13 = (float *)&local_cc;
        }
        local_a0 = fVar17 * (float)(&DAT_1400f9498)[uVar15 * 6] + fVar20;
        local_9c = (float)(&DAT_1400f949c)[uVar15 * 6] * *pfVar13 + fVar19;
        local_res8 = uVar7;
        FUN_1400670e0(*(longlong *)(param_1 + 0x2c8),(undefined8 *)&local_a0);
        if (local_a8 == 0) {
          local_c3 = param_7._1_2_;
          local_c1 = param_7._3_1_;
          local_c8 = uVar6;
          local_c7 = uVar8;
          local_c5 = uVar9;
          local_c4 = param_7._0_1_;
          fVar17 = fVar18;
        }
        else {
          local_bf = param_7._1_2_;
          local_bd = param_7._3_1_;
          local_c0 = param_7._0_1_;
          local_bc = uVar6;
          uStack_bb = uVar8;
          uStack_b9 = uVar9;
          fVar17 = param_7;
        }
        pfVar13 = (float *)&local_c4;
        if (local_a8 != 0) {
          pfVar13 = (float *)&local_bc;
        }
        local_b8 = fVar17 * (float)(&DAT_1400f9498)[uVar15 * 6] + fVar20;
        fStack_b4 = (float)(&DAT_1400f949c)[uVar15 * 6] * *pfVar13 + fVar19;
        FUN_1400670e0(*(longlong *)(param_1 + 0x2c8),(undefined8 *)&local_b8);
        fStack_e4 = (fVar18 + fVar21) * (float)(&DAT_1400f949c)[uVar15 * 6] + fVar19;
        local_e8 = (fVar18 + fVar21) * (float)(&DAT_1400f9498)[uVar15 * 6] + fVar20;
        FUN_14007f5c0(*(longlong *)(param_1 + 0x2c8),&local_e8,fVar21,
                      *(int *)(&DAT_1400f94a0 + uVar15 * 0x18),
                      *(int *)(&DAT_1400f94a4 + uVar15 * 0x18));
        piVar4 = *(int **)(param_1 + 0x2c8);
        FUN_1400744f0(piVar4,*(longlong *)(piVar4 + 0x16),piVar4[0x14],local_a4,0);
        piVar4[0x14] = 0;
      }
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < param_5);
  }
  lVar5 = DAT_14014c000;
  fVar1 = *(float *)(param_1 + 100);
  local_e8 = *(float *)(DAT_14014c000 + 0xe0c);
  fStack_e4 = *(float *)(DAT_14014c000 + 0xe10);
  uStack_e0 = CONCAT44(*(float *)(DAT_14014c000 + 0xe18) * *(float *)(DAT_14014c000 + 0xc84),
                       *(undefined4 *)(DAT_14014c000 + 0xe14));
  uVar10 = FUN_1400595e0(&local_e8);
  if (0.0 < fVar1) {
    if ((*(byte *)(param_1 + 0x14) & 0x80) == 0) {
      local_res8 = CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) +
                            (float)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20),
                            (float)*(undefined8 *)(param_1 + 0x30) +
                            (float)*(undefined8 *)(param_1 + 0x28));
      FUN_1400766c0(*(int **)(param_1 + 0x2c8),(float *)(param_1 + 0x28),(float *)&local_res8,uVar10
                    ,*(float *)(param_1 + 0x60),fVar1,0);
    }
    else if (0.0 < fVar1) {
      if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
        FUN_14006ade0(param_1,1,uVar10,fVar1);
      }
      if ((*(byte *)(param_1 + 0x18) & 8) != 0) {
        FUN_14006ade0(param_1,3,uVar10,fVar1);
      }
    }
  }
  cVar16 = *(char *)(param_1 + 0xd8);
  cVar3 = *(char *)(param_1 + 0xd9);
  if (cVar16 == -1) {
    if (cVar3 == -1) goto LAB_14006ad20;
LAB_14006acbc:
    cVar16 = cVar3;
  }
  else if (cVar3 != -1) goto LAB_14006acbc;
  fVar21 = 2.0;
  if (2.0 <= *(float *)(param_1 + 100)) {
    fVar21 = *(float *)(param_1 + 100);
  }
  lVar14 = 0x314;
  if (cVar3 != -1) {
    lVar14 = 0x324;
  }
  pfVar13 = (float *)(lVar14 + 0xc78 + DAT_14014c000);
  local_e8 = *pfVar13;
  fStack_e4 = pfVar13[1];
  uStack_e0 = CONCAT44(pfVar13[3] * *(float *)(DAT_14014c000 + 0xc84),pfVar13[2]);
  uVar11 = FUN_1400595e0(&local_e8);
  FUN_14006ade0(param_1,(int)cVar16,uVar11,fVar21);
LAB_14006ad20:
  if ((0.0 < *(float *)(lVar5 + 0xcd0)) && ((*(byte *)(param_1 + 0x14) & 1) == 0)) {
    FUN_1400761a0(*(int **)(param_1 + 0x2c8),*(float *)(param_1 + 0x28) + fVar1,
                  (*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30)) - fVar1,
                  (*(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x68)) - 1.0,uVar10,
                  *(float *)(lVar5 + 0xcd0),0x60000);
  }
  *(undefined4 *)(param_1 + 0x170) = 0;
  return;
}


