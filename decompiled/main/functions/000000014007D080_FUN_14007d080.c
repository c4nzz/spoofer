// FUN_14007d080 @ 14007d080  size=0x3ad

float * FUN_14007d080(float *param_1,longlong *param_2,float param_3,ulonglong param_4,float param_5
                     ,byte *param_6,byte *param_7,byte *param_8,longlong *param_9,float *param_10,
                     float param_11)

{
  float fVar1;
  byte *pbVar2;
  int iVar3;
  size_t sVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  longlong lVar8;
  uint *puVar9;
  byte bVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  float in_XMM3_Da;
  float fVar15;
  float fVar16;
  uint local_res18 [4];
  
  pbVar7 = param_6;
  pbVar14 = param_8;
  if (param_8 == (byte *)0x0) {
    sVar4 = strlen((char *)param_6);
    pbVar14 = pbVar7 + sVar4;
  }
  pbVar13 = param_7;
  if (param_7 == (byte *)0x0) {
    pbVar13 = pbVar14;
  }
  puVar5 = (uint *)FUN_140077cc0(param_2,param_3,-1.0,param_4);
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  fVar16 = 0.0;
  if (pbVar7 < pbVar13) {
    param_8._0_4_ = (uint)param_11 & 2;
    pbVar6 = (byte *)0x0;
    fVar1 = (float)puVar5[5];
    uVar12 = (uint)param_11 & 4;
    do {
      if (param_5 <= 0.0) {
LAB_14007d22c:
        local_res18[0] = (uint)(char)*pbVar7;
        if (local_res18[0] < 0x80) {
          lVar8 = 1;
          pbVar2 = param_6;
        }
        else {
          iVar3 = FUN_14005e8f0(local_res18,pbVar7,pbVar14);
          lVar8 = (longlong)iVar3;
          pbVar2 = param_6;
        }
        param_6._4_4_ = (undefined4)((ulonglong)pbVar2 >> 0x20);
        pbVar11 = pbVar7 + lVar8;
        if (local_res18[0] == 10) {
          fVar15 = *param_1;
          if (*param_1 <= fVar16) {
            fVar15 = fVar16;
          }
          fVar16 = 0.0;
          *param_1 = fVar15;
          param_1[1] = param_3 + param_1[1];
          pbVar7 = pbVar11;
          fVar15 = fVar16;
          if (uVar12 != 0) break;
        }
        else {
          fVar15 = fVar16;
          if (local_res18[0] != 0xd) {
            if (local_res18[0] < *puVar5) {
              fVar15 = *(float *)(*(longlong *)(puVar5 + 2) + (ulonglong)local_res18[0] * 4);
            }
            else {
              fVar15 = -1.0;
            }
            if (fVar15 < 0.0) {
              if ((128.0 <= (float)puVar5[5]) || ((puVar5[0x13] & 0x10000000) != 0)) {
                param_6._0_4_ = 0.0;
                puVar9 = FUN_14007ccd0((int *)puVar5,(ushort)local_res18[0],(float *)&param_6);
                pbVar2 = (byte *)CONCAT44(param_6._4_4_,param_6._0_4_);
                if (puVar9 == (uint *)0x0) {
                  fVar15 = param_6._0_4_;
                }
                else {
                  fVar15 = (float)puVar9[1];
                  pbVar2 = (byte *)CONCAT44(param_6._4_4_,param_6._0_4_);
                }
              }
              else {
                param_6 = pbVar2;
                puVar9 = FUN_14007ccd0((int *)puVar5,(ushort)local_res18[0],(float *)0x0);
                pbVar2 = param_6;
                if (puVar9 == (uint *)0x0) {
                  fVar15 = (float)puVar5[4];
                }
                else {
                  fVar15 = (float)puVar9[1];
                }
              }
            }
            fVar15 = fVar15 * (param_3 / fVar1) + fVar16;
            if (in_XMM3_Da <= fVar15) break;
          }
        }
        param_6 = pbVar2;
      }
      else {
        if (pbVar6 == (byte *)0x0) {
          pbVar6 = FUN_14007d430(param_2,param_3,pbVar7,pbVar14,param_5 - fVar16,param_11);
        }
        if (pbVar7 < pbVar6) goto LAB_14007d22c;
        if (*param_1 <= fVar16 && fVar16 != *param_1) {
          *param_1 = fVar16;
        }
        fVar15 = 0.0;
        param_1[1] = param_3 + param_1[1];
        if (pbVar7 < pbVar14) {
          if ((uint)param_8 == 0) {
            do {
              bVar10 = *pbVar7;
              if ((bVar10 != 0x20) && (bVar10 != 9)) goto LAB_14007d21f;
              pbVar7 = pbVar7 + 1;
            } while (pbVar7 < pbVar14);
            goto LAB_14007d209;
          }
          bVar10 = *pbVar7;
LAB_14007d21f:
          pbVar11 = pbVar7 + 1;
          if (bVar10 != 10) {
            pbVar11 = pbVar7;
          }
        }
        else {
LAB_14007d209:
          pbVar11 = pbVar7;
        }
        pbVar7 = pbVar11;
        fVar16 = fVar15;
        if (uVar12 != 0) break;
        pbVar6 = (byte *)0x0;
      }
      pbVar7 = pbVar11;
      fVar16 = fVar15;
    } while (pbVar11 < pbVar13);
  }
  if (*param_1 <= fVar16 && fVar16 != *param_1) {
    *param_1 = fVar16;
  }
  if (param_10 != (float *)0x0) {
    *param_10 = fVar16;
    param_10[1] = param_3 + param_1[1];
  }
  if ((0.0 < fVar16) || (param_1[1] == 0.0)) {
    param_1[1] = param_3 + param_1[1];
  }
  if (param_9 != (longlong *)0x0) {
    *param_9 = (longlong)pbVar7;
  }
  return param_1;
}


