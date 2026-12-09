// FUN_14006fa90 @ 14006fa90  size=0x912

void FUN_14006fa90(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  char cVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  char local_res8 [8];
  
  uVar5 = DAT_14014c000;
  if (*(longlong *)(DAT_14014c000 + 0x14e8) != 0) {
    fVar14 = *(float *)(DAT_14014c000 + 0x1500) - *(float *)(DAT_14014c000 + 0x40);
    *(float *)(DAT_14014c000 + 0x1500) = fVar14;
    if (((-256000.0 <= *(float *)(DAT_14014c000 + 0x110)) &&
        (-256000.0 <= *(float *)(DAT_14014c000 + 0x114))) &&
       (fVar10 = *(float *)(uVar5 + 0x114) - *(float *)(uVar5 + 0x14f4),
       fVar11 = *(float *)(uVar5 + 0x110) - *(float *)(uVar5 + 0x14f0),
       *(float *)(uVar5 + 0xa0) * *(float *)(uVar5 + 0xa0) < fVar11 * fVar11 + fVar10 * fVar10)) {
      *(undefined4 *)(uVar5 + 0x1500) = 0;
      fVar14 = 0.0;
    }
    uVar1 = DAT_14014c000;
    if ((fVar14 <= 0.0) &&
       (*(undefined4 *)(DAT_14014c000 + 0x1500) = 0, *(longlong *)(uVar1 + 0x14e8) != 0)) {
      if ((*(byte *)(uVar1 + 0x28bc) & 0x80) != 0) {
        FUN_14005a440(0x1400fa0d0,&DAT_1400fa0c4,param_3,param_4);
      }
      *(undefined8 *)(uVar1 + 0x14f0) = *(undefined8 *)(uVar1 + 0x110);
      *(undefined4 *)(uVar1 + 0x150c) = 0;
      *(undefined4 *)(uVar1 + 0x1510) = 0;
      *(undefined8 *)(uVar1 + 0x14e8) = 0;
      *(undefined4 *)(uVar1 + 0x14f8) = 0xffffffff;
    }
  }
  uVar1 = DAT_14014c000;
  lVar8 = *(longlong *)(uVar5 + 0x14e8);
  if (lVar8 == 0) {
    lVar7 = *(longlong *)(uVar5 + 0x14c8);
    if (lVar7 == 0) {
      return;
    }
  }
  else {
    lVar7 = lVar8;
  }
  if (*(char *)(lVar7 + 0xcf) != '\0') {
    return;
  }
  uVar3 = *(uint *)(lVar7 + 0x10);
  if (uVar3 == 0) {
    if (*(char *)(DAT_14014c000 + 0x1cc8) != '\0') goto LAB_14006fefa;
LAB_14006fbfe:
    fVar14 = *(float *)(uVar5 + 0x124);
  }
  else {
    uVar4 = *(uint *)(DAT_14014c000 + 0x1cc0);
    param_3 = (ulonglong)uVar4;
    if ((uVar4 == uVar3) || ((*(char *)(DAT_14014c000 + 0x1cc8) == '\0' && (uVar4 == 0xffffffff))))
    goto LAB_14006fbfe;
LAB_14006fefa:
    fVar14 = 0.0;
  }
  if (uVar3 == 0) {
    if (*(char *)(DAT_14014c000 + 0x1cd4) != '\0') goto LAB_14006ff26;
LAB_14006fc1c:
    fVar10 = *(float *)(uVar5 + 0x120);
  }
  else {
    uVar4 = *(uint *)(DAT_14014c000 + 0x1ccc);
    param_3 = (ulonglong)uVar4;
    if ((uVar4 == uVar3) || ((*(char *)(DAT_14014c000 + 0x1cd4) == '\0' && (uVar4 == 0xffffffff))))
    goto LAB_14006fc1c;
LAB_14006ff26:
    fVar10 = 0.0;
  }
  if (lVar8 != 0) {
    *(uint *)(DAT_14014c000 + 0x1cc4) = uVar3;
    *(uint *)(uVar1 + 0x1cc0) = uVar3;
    *(undefined2 *)(uVar1 + 0x1cc8) = 0;
    uVar1 = DAT_14014c000;
    *(uint *)(DAT_14014c000 + 0x1cd0) = uVar3;
    *(uint *)(uVar1 + 0x1ccc) = uVar3;
    *(undefined2 *)(uVar1 + 0x1cd4) = 0;
  }
  uVar1 = DAT_14014c000;
  if (fVar10 == 0.0) {
LAB_14006ff2e:
    if (*(char *)(uVar5 + 300) != '\0') {
      return;
    }
  }
  else if (*(char *)(uVar5 + 300) != '\0') {
    if (*(char *)(uVar5 + 0x70) != '\0') {
      fVar14 = ABS(fVar10) * 0.7 + *(float *)(DAT_14014c000 + 0x1500);
      if (0.7 <= fVar14) {
        fVar14 = 0.7;
      }
      *(float *)(DAT_14014c000 + 0x1500) = fVar14;
      if (*(longlong *)(uVar1 + 0x14e8) != lVar7) {
        if ((*(byte *)(uVar1 + 0x28bc) & 0x80) != 0) {
          FUN_14005a440(0x1400fa0d0,*(undefined8 *)(lVar7 + 8),param_3,param_4);
        }
        *(undefined8 *)(uVar1 + 0x14f0) = *(undefined8 *)(uVar1 + 0x110);
        *(longlong *)(uVar1 + 0x14e8) = lVar7;
      }
      fVar14 = *(float *)(lVar7 + 0x2b8);
      fVar11 = *(float *)(uVar5 + 0x120) * 0.1 + fVar14;
      fVar10 = 0.5;
      if ((0.5 <= fVar11) && (fVar10 = 2.5, fVar11 <= 2.5)) {
        fVar10 = fVar11;
      }
      *(float *)(lVar7 + 0x2b8) = fVar10;
      if (lVar7 != *(longlong *)(lVar7 + 0x3d8)) {
        return;
      }
      uVar1 = *(ulonglong *)(lVar7 + 0x30);
      uVar2 = *(undefined8 *)(uVar5 + 0x110);
      fVar11 = (float)*(undefined8 *)(lVar7 + 0x28);
      fVar15 = (float)((ulonglong)*(undefined8 *)(lVar7 + 0x28) >> 0x20);
      fVar10 = fVar10 / fVar14;
      *(uint *)(lVar7 + 0xf0) =
           (*(byte *)(lVar7 + 0xf1) & 0xf1) << 8 | *(uint *)(lVar7 + 0xf0) & 0xffff00ff;
      *(undefined4 *)(lVar7 + 0xf4) = 0x7f7fffff;
      *(undefined4 *)(lVar7 + 0xf8) = 0x7f7fffff;
      fVar14 = 1.0 - fVar10;
      auVar12._0_4_ = (float)uVar1 * fVar14 * ((float)uVar2 - fVar11);
      auVar12._4_4_ = (float)(uVar1 >> 0x20) * fVar14 * ((float)((ulonglong)uVar2 >> 0x20) - fVar15)
      ;
      auVar12._8_4_ = fVar14 * 0.0 * 0.0;
      auVar12._12_4_ = fVar14 * 0.0 * 0.0;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar1;
      auVar13 = divps(auVar12,auVar13);
      fVar14 = (float)(int)(fVar11 + auVar13._0_4_);
      fVar11 = (float)(int)(fVar15 + auVar13._4_4_);
      fVar15 = fVar14 - *(float *)(lVar7 + 0x28);
      *(ulonglong *)(lVar7 + 0x28) = CONCAT44(fVar11,fVar14);
      fVar11 = fVar11 - *(float *)(lVar7 + 0x2c);
      if ((fVar15 != 0.0) || (fVar11 != 0.0)) {
        if (((*(uint *)(lVar7 + 0x14) & 0x100) == 0) && (*(float *)(DAT_14014c000 + 0x276c) <= 0.0))
        {
          *(undefined4 *)(DAT_14014c000 + 0x276c) = *(undefined4 *)(DAT_14014c000 + 0x44);
        }
        *(float *)(lVar7 + 0x118) = fVar15 + *(float *)(lVar7 + 0x118);
        *(float *)(lVar7 + 0x11c) = fVar11 + *(float *)(lVar7 + 0x11c);
        *(float *)(lVar7 + 0x130) = fVar15 + *(float *)(lVar7 + 0x130);
        *(float *)(lVar7 + 0x134) = fVar11 + *(float *)(lVar7 + 0x134);
        *(float *)(lVar7 + 0x138) = fVar15 + *(float *)(lVar7 + 0x138);
        *(float *)(lVar7 + 0x128) = fVar15 + *(float *)(lVar7 + 0x128);
        *(float *)(lVar7 + 0x13c) = fVar11 + *(float *)(lVar7 + 0x13c);
        *(float *)(lVar7 + 300) = fVar11 + *(float *)(lVar7 + 300);
      }
      *(ulonglong *)(lVar7 + 0x30) =
           CONCAT44((float)(int)((float)((ulonglong)*(undefined8 *)(lVar7 + 0x30) >> 0x20) * fVar10)
                    ,(float)(int)((float)*(undefined8 *)(lVar7 + 0x30) * fVar10));
      *(ulonglong *)(lVar7 + 0x38) =
           CONCAT44((float)(int)((float)((ulonglong)*(undefined8 *)(lVar7 + 0x38) >> 0x20) * fVar10)
                    ,(float)(int)((float)*(undefined8 *)(lVar7 + 0x38) * fVar10));
      FUN_1400610c0(lVar7);
      return;
    }
    goto LAB_14006ff2e;
  }
  fVar11 = fVar10;
  if (*(char *)(uVar5 + 0xb9a) != '\0') {
    fVar11 = 0.0;
    fVar14 = fVar10;
  }
  *(float *)(uVar5 + 0x150c) =
       ABS(fVar14) / 30.0 + (*(float *)(uVar5 + 0x150c) - *(float *)(uVar5 + 0x150c) / 30.0);
  *(float *)(uVar5 + 0x1510) =
       ABS(fVar11) / 30.0 + (*(float *)(uVar5 + 0x1510) - *(float *)(uVar5 + 0x1510) / 30.0);
  fVar14 = fVar14 + *(float *)(uVar5 + 0x1504);
  fVar11 = fVar11 + *(float *)(uVar5 + 0x1508);
  *(undefined4 *)(uVar5 + 0x1504) = 0;
  *(undefined4 *)(uVar5 + 0x1508) = 0;
  uVar1 = DAT_14014c000;
  if ((fVar14 == 0.0) && (fVar11 == 0.0)) {
    return;
  }
  lVar8 = *(longlong *)(uVar5 + 0x14e8);
  if (*(longlong *)(uVar5 + 0x14e8) == 0) {
    lVar7 = 0;
    lVar8 = 0;
    if (fVar14 != 0.0) {
      lVar7 = *(longlong *)(DAT_14014c000 + 0x14c8);
      uVar3 = *(uint *)(lVar7 + 0x14);
      while (((uVar3 & 0x1000000) != 0 &&
             ((*(float *)(lVar7 + 0xa0) == 0.0 || ((*(uint *)(lVar7 + 0x14) & 0x210) == 0x10))))) {
        lVar7 = *(longlong *)(lVar7 + 0x3c8);
        uVar3 = *(uint *)(lVar7 + 0x14);
      }
    }
    if (fVar11 != 0.0) {
      lVar8 = *(longlong *)(DAT_14014c000 + 0x14c8);
      uVar3 = *(uint *)(lVar8 + 0x14);
      while (((uVar3 & 0x1000000) != 0 &&
             ((*(float *)(lVar8 + 0xa4) == 0.0 || ((*(uint *)(lVar8 + 0x14) & 0x210) == 0x10))))) {
        lVar8 = *(longlong *)(lVar8 + 0x3c8);
        uVar3 = *(uint *)(lVar8 + 0x14);
      }
    }
    param_3 = uVar1;
    if (lVar7 == 0) {
      if (lVar8 == 0) {
        return;
      }
    }
    else if ((lVar7 != lVar8) && (lVar8 != 0)) {
      if (*(int *)(DAT_14014c000 + 0x14f8) == -1) {
        lVar6 = 4;
        *(undefined4 *)(DAT_14014c000 + 0x14f8) = *(undefined4 *)(DAT_14014c000 + 4);
      }
      else {
        lVar6 = 0x14f8;
      }
      if (((*(int *)(lVar6 + uVar1) != *(int *)(uVar1 + 4)) || (fVar14 == 0.0)) || (fVar11 == 0.0))
      {
        if (*(float *)(uVar1 + 0x150c) != *(float *)(uVar1 + 0x1510)) {
          if (*(float *)(uVar1 + 0x1510) < *(float *)(uVar1 + 0x150c)) {
            lVar8 = lVar7;
          }
          goto LAB_14007014e;
        }
      }
      *(float *)(uVar1 + 0x1504) = fVar14;
      *(float *)(uVar1 + 0x1508) = fVar11;
      return;
    }
    if (lVar8 == 0) {
      lVar8 = lVar7;
    }
    if (lVar8 == 0) {
      return;
    }
  }
LAB_14007014e:
  uVar1 = DAT_14014c000;
  if ((*(uint *)(lVar8 + 0x14) & 0x210) == 0) {
    if ((fVar14 == 0.0) || (*(float *)(lVar8 + 0xa0) == 0.0)) {
      local_res8[0] = '\0';
    }
    else {
      local_res8[0] = '\x01';
    }
    if ((fVar11 == 0.0) || (*(float *)(lVar8 + 0xa4) == 0.0)) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    local_res8[1] = cVar9;
    if (local_res8[0] != '\0') {
      if (cVar9 != '\0') {
        local_res8
        [*(float *)(uVar5 + 0x1510) <= *(float *)(uVar5 + 0x150c) &&
         *(float *)(uVar5 + 0x150c) != *(float *)(uVar5 + 0x1510)] = '\0';
      }
      cVar9 = local_res8[1];
      if (local_res8[0] != '\0') {
        fVar10 = ABS(fVar14) * 0.7 + *(float *)(DAT_14014c000 + 0x1500);
        if (0.7 <= fVar10) {
          fVar10 = 0.7;
        }
        *(float *)(DAT_14014c000 + 0x1500) = fVar10;
        if (*(longlong *)(uVar1 + 0x14e8) != lVar8) {
          if ((*(byte *)(uVar1 + 0x28bc) & 0x80) != 0) {
            FUN_14005a440(0x1400fa0d0,*(undefined8 *)(lVar8 + 8),param_3,param_4);
          }
          *(undefined8 *)(uVar1 + 0x14f0) = *(undefined8 *)(uVar1 + 0x110);
          *(longlong *)(uVar1 + 0x14e8) = lVar8;
        }
        fVar10 = *(float *)(lVar8 + 0x2c0) + *(float *)(lVar8 + 0x2c0);
        *(undefined4 *)(lVar8 + 0xb0) = 0;
        *(undefined4 *)(lVar8 + 0xb8) = 0;
        fVar15 = (*(float *)(lVar8 + 0x230) - *(float *)(lVar8 + 0x228)) * 0.67;
        if (fVar15 <= fVar10) {
          fVar10 = fVar15;
        }
        *(float *)(lVar8 + 0xa8) = *(float *)(lVar8 + 0x98) - (float)(int)fVar10 * fVar14;
        *(undefined4 *)(uVar5 + 0x14fc) = *(undefined4 *)(uVar5 + 4);
      }
    }
    uVar1 = DAT_14014c000;
    if (cVar9 != '\0') {
      fVar14 = ABS(fVar11) * 0.7 + *(float *)(DAT_14014c000 + 0x1500);
      if (0.7 <= fVar14) {
        fVar14 = 0.7;
      }
      *(float *)(DAT_14014c000 + 0x1500) = fVar14;
      if (*(longlong *)(uVar1 + 0x14e8) != lVar8) {
        if ((*(byte *)(uVar1 + 0x28bc) & 0x80) != 0) {
          FUN_14005a440(0x1400fa0d0,*(undefined8 *)(lVar8 + 8),param_3,param_4);
        }
        *(undefined8 *)(uVar1 + 0x14f0) = *(undefined8 *)(uVar1 + 0x110);
        *(longlong *)(uVar1 + 0x14e8) = lVar8;
      }
      fVar14 = *(float *)(lVar8 + 0x2c0) * 5.0;
      *(undefined4 *)(lVar8 + 0xb4) = 0;
      *(undefined4 *)(lVar8 + 0xbc) = 0;
      fVar10 = (*(float *)(lVar8 + 0x234) - *(float *)(lVar8 + 0x22c)) * 0.67;
      if (fVar10 <= fVar14) {
        fVar14 = fVar10;
      }
      *(float *)(lVar8 + 0xac) = *(float *)(lVar8 + 0x9c) - (float)(int)fVar14 * fVar11;
      *(undefined4 *)(uVar5 + 0x14fc) = *(undefined4 *)(uVar5 + 4);
    }
  }
  return;
}


