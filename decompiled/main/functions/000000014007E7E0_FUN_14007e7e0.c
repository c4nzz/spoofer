// FUN_14007e7e0 @ 14007e7e0  size=0x4cd

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_14007e7e0(float param_1,float param_2,float param_3,float param_4,longlong param_5,
                 longlong param_6)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_118 [32];
  undefined8 local_f8;
  float local_f0 [30];
  ulonglong local_78;
  
  local_78 = DAT_14013bd80 ^ (ulonglong)auStack_118;
  if (param_3 <= param_4) {
    param_4 = param_3;
  }
  FUN_1400c08b0(1.0 - param_4 / param_3);
  uVar5 = FUN_1400b9170();
  iVar4 = 1;
  iVar3 = (((int)(float)uVar5 + 1) / 2) * 2;
  if (iVar3 < 4) {
    iVar3 = 1;
  }
  else {
    if (0x200 < iVar3) {
      iVar3 = 0x200;
    }
    iVar3 = (int)(0x30 / (longlong)iVar3);
    if (iVar3 < 1) {
      iVar3 = 0xc;
    }
    else {
      if (0xc < iVar3) {
        iVar3 = 0xc;
      }
      iVar3 = (int)(0xc / (longlong)iVar3);
    }
  }
  local_f0[2] = 0.0;
  local_f0[3] = 0.0;
  local_f0[4] = 0.0;
  local_f0[5] = 0.0;
  iVar3 = iVar3 + 1;
  local_f0[0] = 0.0;
  local_f0[1] = 0.0;
  local_f0[0x1a] = 0.0;
  local_f0[0x1b] = 0.0;
  local_f0[10] = 0.0;
  local_f0[0xb] = 0.0;
  local_f0[0xc] = 0.0;
  local_f0[0xd] = 0.0;
  local_f0[0x12] = 0.0;
  local_f0[0x13] = 0.0;
  local_f0[0x14] = 0.0;
  local_f0[0x15] = 0.0;
  local_f0[6] = 0.0;
  local_f0[7] = 0.0;
  local_f0[8] = 0.0;
  local_f0[9] = 0.0;
  local_f0[0xe] = 0.0;
  local_f0[0xf] = 0.0;
  local_f0[0x10] = 0.0;
  local_f0[0x11] = 0.0;
  local_f0[0x16] = 0.0;
  local_f0[0x17] = 0.0;
  local_f0[0x18] = 0.0;
  local_f0[0x19] = 0.0;
  local_f8 = CONCAT44(param_2 + 1.0,param_1 - param_3);
  if (0 < iVar3) {
    do {
      lVar2 = (longlong)iVar4;
      uVar6 = FUN_1400c0290();
      *(float *)(auStack_118 + lVar2 * 8 + 0x20) = (float)uVar6 * param_3 + param_1;
      uVar6 = FUN_1400c0e60();
      iVar4 = iVar4 + 1;
      local_f0[lVar2 * 2 + -1] = (float)uVar6 * param_3 + param_2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = 0;
  *(float *)(auStack_118 + (longlong)iVar4 * 8 + 0x20) = param_1 + 1.0;
  local_f0[(longlong)iVar4 * 2 + -1] = param_2 - param_3;
  if (3 < iVar4) {
    do {
      lVar2 = (longlong)iVar3;
      fVar1 = *(float *)(auStack_118 + lVar2 * 8 + 0x20);
      fVar9 = local_f0[lVar2 * 2 + -1];
      fVar12 = local_f0[lVar2 * 2] - fVar1;
      fVar11 = local_f0[lVar2 * 2 + 1] - fVar9;
      fVar10 = fVar12 * fVar12 + fVar11 * fVar11;
      auVar7 = rsqrtss(ZEXT416((uint)(fVar11 * fVar11)),ZEXT416((uint)fVar10));
      fVar8 = auVar7._0_4_;
      fVar8 = (1.5 - fVar10 * 0.5 * fVar8 * fVar8) * fVar8;
      fVar13 = -fVar12 * fVar8;
      fVar11 = fVar11 * fVar8;
      *(float *)(param_5 + 4 + lVar2 * 8) = fVar13;
      fVar8 = local_f0[lVar2 * 2 + 2];
      *(float *)(param_5 + lVar2 * 8) = fVar11;
      fVar10 = local_f0[lVar2 * 2];
      fVar12 = local_f0[lVar2 * 2 + 3];
      fVar8 = fVar8 - fVar10;
      *(float *)(param_6 + lVar2 * 4) = -(fVar9 * fVar13 + fVar1 * fVar11);
      fVar1 = local_f0[lVar2 * 2 + 1];
      fVar12 = fVar12 - fVar1;
      fVar11 = fVar8 * fVar8 + fVar12 * fVar12;
      auVar7 = rsqrtss(ZEXT416((uint)(fVar12 * fVar12)),ZEXT416((uint)fVar11));
      fVar9 = auVar7._0_4_;
      fVar9 = (1.5 - fVar11 * 0.5 * fVar9 * fVar9) * fVar9;
      fVar13 = -fVar8 * fVar9;
      fVar12 = fVar12 * fVar9;
      *(float *)(param_5 + 0xc + lVar2 * 8) = fVar13;
      fVar9 = local_f0[lVar2 * 2 + 4];
      *(float *)(param_5 + 8 + lVar2 * 8) = fVar12;
      fVar8 = local_f0[lVar2 * 2 + 5];
      fVar11 = local_f0[lVar2 * 2 + 2];
      fVar9 = fVar9 - fVar11;
      *(float *)(param_6 + 4 + lVar2 * 4) = -(fVar1 * fVar13 + fVar10 * fVar12);
      fVar1 = local_f0[lVar2 * 2 + 3];
      fVar8 = fVar8 - fVar1;
      fVar12 = fVar9 * fVar9 + fVar8 * fVar8;
      auVar7 = rsqrtss(ZEXT416((uint)(fVar8 * fVar8)),ZEXT416((uint)fVar12));
      fVar10 = auVar7._0_4_;
      fVar10 = (1.5 - fVar12 * 0.5 * fVar10 * fVar10) * fVar10;
      fVar12 = -fVar9 * fVar10;
      fVar8 = fVar8 * fVar10;
      *(float *)(param_5 + 0x14 + lVar2 * 8) = fVar12;
      *(float *)(param_5 + 0x10 + lVar2 * 8) = fVar8;
      iVar3 = iVar3 + 4;
      fVar9 = local_f0[lVar2 * 2 + 7];
      fVar10 = local_f0[lVar2 * 2 + 4];
      fVar13 = local_f0[lVar2 * 2 + 6] - fVar10;
      *(float *)(param_6 + 8 + lVar2 * 4) = -(fVar1 * fVar12 + fVar11 * fVar8);
      fVar1 = local_f0[lVar2 * 2 + 5];
      fVar9 = fVar9 - fVar1;
      fVar12 = fVar13 * fVar13 + fVar9 * fVar9;
      auVar7 = rsqrtss(ZEXT416((uint)(fVar9 * fVar9)),ZEXT416((uint)fVar12));
      fVar8 = auVar7._0_4_;
      fVar8 = (1.5 - fVar12 * 0.5 * fVar8 * fVar8) * fVar8;
      fVar9 = fVar9 * fVar8;
      fVar8 = -fVar13 * fVar8;
      *(float *)(param_5 + 0x18 + lVar2 * 8) = fVar9;
      *(float *)(param_5 + 0x1c + lVar2 * 8) = fVar8;
      *(float *)(param_6 + 0xc + lVar2 * 4) = -(fVar1 * fVar8 + fVar10 * fVar9);
    } while (iVar3 < iVar4 + -3);
  }
  while (iVar3 < iVar4) {
    lVar2 = (longlong)iVar3;
    iVar3 = iVar3 + 1;
    fVar1 = *(float *)(auStack_118 + lVar2 * 8 + 0x20);
    fVar9 = local_f0[lVar2 * 2 + -1];
    fVar11 = local_f0[lVar2 * 2] - fVar1;
    fVar12 = local_f0[lVar2 * 2 + 1] - fVar9;
    fVar10 = fVar11 * fVar11 + fVar12 * fVar12;
    auVar7 = rsqrtss(ZEXT416((uint)(fVar12 * fVar12)),ZEXT416((uint)fVar10));
    fVar8 = auVar7._0_4_;
    fVar8 = (1.5 - fVar10 * 0.5 * fVar8 * fVar8) * fVar8;
    fVar12 = fVar12 * fVar8;
    fVar8 = -fVar11 * fVar8;
    *(float *)(param_5 + lVar2 * 8) = fVar12;
    *(float *)(param_5 + 4 + lVar2 * 8) = fVar8;
    *(float *)(param_6 + lVar2 * 4) = -(fVar9 * fVar8 + fVar1 * fVar12);
  }
  return iVar4;
}


