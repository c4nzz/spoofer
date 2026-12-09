// FUN_140077070 @ 140077070  size=0x41e

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140077070(int *param_1,float *param_2,float *param_3,uint param_4,float param_5,
                  uint param_6)

{
  float fVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStackY_f8 [32];
  undefined8 local_b8;
  float local_b0;
  float local_ac;
  undefined8 local_a8;
  float local_a0;
  float local_9c;
  ulonglong local_98;
  
  if ((param_4 & 0xff000000) == 0) {
    return;
  }
  local_98 = DAT_14013bd80 ^ (ulonglong)auStackY_f8;
  uVar6 = param_6 | param_1[0xc];
  if (((uVar6 & 0xe0000) != 0xe0000) || (0.5 <= param_5)) {
    local_b0 = *param_3;
    local_a0 = *param_2;
    local_9c = param_3[1];
    fVar11 = local_b0 - local_a0;
    local_ac = param_2[1];
    fVar1 = (float)param_1[0x38];
    fVar10 = local_9c - local_ac;
    fVar12 = fVar11;
    if (fVar10 <= fVar11) {
      fVar12 = fVar10;
    }
    if (fVar1 <= fVar12) {
      if (((uVar6 & 0x1f0) == 0x100) || (param_5 < fVar1 * 0.25)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      auVar9._4_4_ = -(uint)((float)(int)local_b0 == local_b0);
      auVar9._0_4_ = -(uint)((float)(int)local_9c == local_9c);
      auVar9._8_4_ = -(uint)((float)(int)local_ac == local_ac);
      auVar9._12_4_ = -(uint)((float)(int)local_a0 == local_a0);
      iVar5 = movmskps(uVar6 & 0xe0000,auVar9);
      if ((iVar5 == 0xf) && ((float)(int)param_5 == param_5)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (((char)param_1[0x3a] != '\0') && (bVar3)) {
        if (bVar4) {
          uVar7 = uVar6 | 0xf0;
          if ((uVar6 & 0x1f0) != 0) {
            uVar7 = uVar6;
          }
          bVar2 = (byte)uVar7;
          if ((bVar2 & 0xc0) == 0xc0 || (bVar2 & 0x30) == 0x30) {
            fVar8 = 0.5;
          }
          else {
            fVar8 = 1.0;
          }
          fVar11 = ABS(fVar11) * fVar8 - 1.0;
          if (fVar11 <= param_5) {
            param_5 = fVar11;
          }
          fVar11 = 0.5;
          if ((bVar2 & 0xa0) != 0xa0 && (bVar2 & 0x50) != 0x50) {
            fVar11 = 1.0;
          }
          fVar10 = ABS(fVar10) * fVar11 - 1.0;
          if (fVar10 <= param_5) {
            param_5 = fVar10;
          }
          iVar5 = (int)(param_5 * (float)param_1[0x39]);
          if (0 < iVar5) {
            uVar6 = uVar7;
            if ((((uVar7 & 0xa01000) == 0xa01000) && (iVar5 < 0x11)) &&
               (fVar10 = (float)(iVar5 + 1), (fVar10 + fVar10) * fVar1 < fVar12)) {
              FUN_140084630(param_1,param_2,param_3,param_4,fVar1 * fVar10,
                            (undefined4 *)
                            ((longlong)(iVar5 + -1) * 0x10 +
                            *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10)),bVar2);
              return;
            }
            goto LAB_1400773fd;
          }
        }
        goto LAB_140077381;
      }
      if (bVar4) {
LAB_1400773fd:
        FUN_14007f680((longlong)param_1,param_2,param_3,param_5,uVar6);
        FUN_1400744f0(param_1,*(longlong *)(param_1 + 0x16),param_1[0x14],param_4,0x400);
        param_1[0x14] = 0;
        return;
      }
      local_b8 = *(undefined8 *)param_2;
      local_a8 = *(undefined8 *)param_3;
    }
    else {
      if (fVar12 < fVar1 * 0.003921569) {
        return;
      }
      if (fVar11 < fVar1) {
        param_4 = (int)(longlong)(fVar11 * (float)param_1[0x39] * (float)(param_4 >> 0x18)) << 0x18
                  | param_4 & 0xffffff;
        fVar11 = fVar1;
      }
      if (fVar10 < fVar1) {
        param_4 = (int)(longlong)(fVar10 * (float)param_1[0x39] * (float)(param_4 >> 0x18)) << 0x18
                  | param_4 & 0xffffff;
        fVar10 = fVar1;
      }
      local_b8 = *(undefined8 *)param_2;
      local_b0 = local_a0 + fVar11;
      local_9c = local_ac + fVar10;
      local_a8 = CONCAT44(local_9c,local_b0);
    }
    FUN_1400744f0(param_1,(longlong)&local_b8,4,param_4,0x400);
  }
  else {
LAB_140077381:
    FUN_14007fc60(param_1,6,4);
    FUN_14007fa00((longlong)param_1,(undefined8 *)param_2,(undefined8 *)param_3,param_4);
  }
  return;
}


