// FUN_140080570 @ 140080570  size=0x81b

void FUN_140080570(longlong *param_1,float *param_2,float param_3,float *param_4,float param_5,
                  float *param_6,byte *param_7,byte *param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  float fVar8;
  size_t sVar9;
  int *piVar10;
  byte *pbVar11;
  char *pcVar12;
  ulonglong uVar13;
  uint *puVar14;
  byte bVar15;
  byte *pbVar16;
  float *pfVar17;
  byte *pbVar18;
  byte *pbVar19;
  float fVar20;
  short *psVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint local_114;
  uint local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_100;
  float local_fc;
  int local_f8;
  int local_f4;
  
  fVar32 = param_4[1];
  if (fVar32 < param_6[3] || fVar32 == param_6[3]) {
    local_10c = (float)((uint)param_5 | 0xffffff);
    fVar33 = *param_4;
    bVar5 = param_9 <= 0.0;
    pfVar17 = param_4;
    do {
      param_10 = (float)((uint)param_10 | (uint)param_2[0xc]);
      if (((uint)param_10 >> 0x14 & 1) == 0) {
        fVar33 = (float)(int)fVar33;
        fVar32 = (float)(int)fVar32;
      }
      pbVar18 = param_8;
      if (param_8 == (byte *)0x0) {
        sVar9 = strlen((char *)param_7);
        pbVar18 = param_7 + sVar9;
      }
      piVar10 = FUN_140077cc0(param_1,param_3,-1.0,(ulonglong)pfVar17);
      fVar1 = (float)piVar10[5];
      pbVar16 = param_7;
      if (param_3 + fVar32 < param_6[1]) {
        do {
          if (pbVar18 <= pbVar16) break;
          pbVar11 = (byte *)FUN_1400d9a80((char *)pbVar16,10,(char *)(pbVar18 + -(longlong)pbVar16))
          ;
          if (bVar5) {
            pbVar16 = pbVar11 + 1;
            if (pbVar11 == (byte *)0x0) {
              pbVar16 = pbVar18;
            }
          }
          else {
            pbVar19 = pbVar18;
            if (pbVar11 != (byte *)0x0) {
              pbVar19 = pbVar11;
            }
            pbVar11 = FUN_14007d430(param_1,param_3,pbVar16,pbVar19,param_9,param_10);
            if (pbVar11 < pbVar18) {
              if (((uint)param_10 & 2) != 0) {
                bVar15 = *pbVar11;
LAB_140080741:
                pbVar16 = pbVar11 + 1;
                if (bVar15 != 10) {
                  pbVar16 = pbVar11;
                }
                goto LAB_14008075a;
              }
              do {
                bVar15 = *pbVar11;
                if ((bVar15 != 0x20) && (bVar15 != 9)) goto LAB_140080741;
                pbVar11 = pbVar11 + 1;
              } while (pbVar11 < pbVar18);
            }
            pbVar16 = pbVar11;
          }
LAB_14008075a:
          fVar32 = fVar32 + param_3;
        } while (param_3 + fVar32 < param_6[1]);
      }
      param_8 = pbVar18;
      if ((10000 < (longlong)pbVar18 - (longlong)pbVar16) && (bVar5)) {
        fVar20 = param_6[3];
        param_8 = pbVar16;
        fVar28 = fVar32;
        while ((fVar28 < fVar20 && (param_8 < pbVar18))) {
          pcVar12 = FUN_1400d9a80((char *)param_8,10,(char *)(pbVar18 + -(longlong)param_8));
          if (pcVar12 == (char *)0x0) {
            param_8 = pbVar18;
          }
          else {
            param_8 = (byte *)(pcVar12 + 1);
          }
          fVar28 = fVar28 + param_3;
        }
      }
      if (pbVar16 == param_8) {
        return;
      }
      iVar7 = (int)param_8 - (int)pbVar16;
      local_f8 = iVar7 * 4;
      iVar7 = iVar7 * 6;
      local_f4 = (int)param_2[4] + iVar7;
      local_100 = iVar7;
      FUN_14007fc60((int *)param_2,iVar7,local_f8);
      pfVar17 = *(float **)(param_2 + 0x10);
      psVar21 = *(short **)(param_2 + 0x12);
      fVar20 = param_2[0xd];
      local_fc = *param_2;
      if (pbVar16 < param_8) {
        pbVar18 = (byte *)0x0;
        local_108 = param_3 / fVar1;
        local_110 = (uint)param_10 & 2;
        local_104 = fVar33;
        do {
          fVar28 = local_104;
          fVar1 = local_108;
          if (bVar5) {
LAB_140080924:
            local_114 = (uint)(char)*pbVar16;
            if (local_114 < 0x80) {
              pbVar16 = pbVar16 + 1;
            }
            else {
              iVar7 = FUN_14005e8f0(&local_114,pbVar16,param_8);
              pbVar16 = pbVar16 + iVar7;
            }
            if (local_114 < 0x20) {
              if (local_114 == 10) {
                fVar32 = fVar32 + param_3;
                if (param_6[3] <= fVar32 && fVar32 != param_6[3]) break;
              }
              else {
                fVar28 = fVar33;
                if (local_114 != 0xd) goto LAB_14008097e;
              }
            }
            else {
LAB_14008097e:
              if ((ulonglong)(local_114 & 0xffff) < (ulonglong)(longlong)piVar10[8]) {
                uVar3 = *(ushort *)
                         (*(longlong *)(piVar10 + 10) + (ulonglong)(local_114 & 0xffff) * 2);
                uVar13 = (ulonglong)uVar3;
                if (uVar3 == 0xfffe) goto LAB_1400809b6;
                if (uVar3 == 0xffff) goto LAB_1400809a6;
LAB_1400809be:
                puVar14 = (uint *)(uVar13 * 0x2c + *(longlong *)(piVar10 + 0xe));
              }
              else {
LAB_1400809a6:
                puVar14 = FUN_14007ccd0(piVar10,(ushort)local_114,(float *)0x0);
                if (puVar14 == (uint *)0x0) {
LAB_1400809b6:
                  uVar13 = (ulonglong)piVar10[0x10];
                  goto LAB_1400809be;
                }
              }
              uVar4 = *puVar14;
              fVar28 = (float)puVar14[1];
              if ((uVar4 & 2) != 0) {
                fVar8 = param_6[2];
                fVar26 = fVar1 * (float)puVar14[2] + fVar33;
                if (fVar26 <= fVar8) {
                  fVar2 = *param_6;
                  fVar25 = fVar1 * (float)puVar14[4] + fVar33;
                  if (fVar2 <= fVar25) {
                    fVar23 = (float)puVar14[6];
                    fVar29 = fVar1 * (float)puVar14[3] + fVar32;
                    fVar24 = (float)puVar14[7];
                    fVar31 = (float)puVar14[8];
                    fVar27 = fVar1 * (float)puVar14[5] + fVar32;
                    fVar30 = (float)puVar14[9];
                    if (((uint)param_10 & 1) != 0) {
                      if (fVar26 < fVar2) {
                        fVar23 = (1.0 - (fVar25 - fVar2) / (fVar25 - fVar26)) * (fVar31 - fVar23) +
                                 fVar23;
                        fVar26 = fVar2;
                      }
                      fVar2 = param_6[1];
                      if (fVar29 < fVar2) {
                        fVar24 = (1.0 - (fVar27 - fVar2) / (fVar27 - fVar29)) * (fVar30 - fVar24) +
                                 fVar24;
                        fVar29 = fVar2;
                      }
                      if (fVar8 < fVar25) {
                        fVar31 = ((fVar8 - fVar26) / (fVar25 - fVar26)) * (fVar31 - fVar23) + fVar23
                        ;
                        fVar25 = fVar8;
                      }
                      fVar8 = param_6[3];
                      if (fVar8 < fVar27) {
                        fVar30 = ((fVar8 - fVar29) / (fVar27 - fVar29)) * (fVar30 - fVar24) + fVar24
                        ;
                        fVar27 = fVar8;
                      }
                      if (fVar27 <= fVar29) goto LAB_140080be7;
                    }
                    *pfVar17 = fVar26;
                    fVar8 = param_5;
                    if ((uVar4 & 1) != 0) {
                      fVar8 = local_10c;
                    }
                    pfVar17[4] = fVar8;
                    pfVar17[9] = fVar8;
                    pfVar17[0xe] = fVar8;
                    pfVar17[0x13] = fVar8;
                    sVar6 = SUB42(fVar20,0);
                    pfVar17[1] = fVar29;
                    pfVar17[2] = fVar23;
                    pfVar17[3] = fVar24;
                    pfVar17[5] = fVar25;
                    pfVar17[6] = fVar29;
                    pfVar17[7] = fVar31;
                    pfVar17[8] = fVar24;
                    pfVar17[10] = fVar25;
                    pfVar17[0xb] = fVar27;
                    pfVar17[0xc] = fVar31;
                    pfVar17[0xd] = fVar30;
                    pfVar17[0xf] = fVar26;
                    pfVar17[0x10] = fVar27;
                    pfVar17[0x11] = fVar23;
                    pfVar17[0x12] = fVar30;
                    pfVar17 = pfVar17 + 0x14;
                    psVar21[1] = sVar6 + 1;
                    psVar21[2] = sVar6 + 2;
                    psVar21[4] = sVar6 + 2;
                    *psVar21 = sVar6;
                    psVar21[3] = sVar6;
                    fVar20 = (float)((int)fVar20 + 4);
                    psVar21[5] = sVar6 + 3;
                    psVar21 = psVar21 + 6;
                  }
                }
              }
LAB_140080be7:
              fVar28 = fVar33 + fVar1 * fVar28;
            }
LAB_140080bec:
            bVar22 = pbVar16 < param_8;
            fVar33 = fVar28;
          }
          else {
            if (pbVar18 == (byte *)0x0) {
              pbVar18 = FUN_14007d430(param_1,param_3,pbVar16,param_8,param_9 - (fVar33 - local_104)
                                      ,param_10);
            }
            if (pbVar16 < pbVar18) goto LAB_140080924;
            fVar32 = fVar32 + param_3;
            if (param_6[3] <= fVar32 && fVar32 != param_6[3]) break;
            pbVar18 = (byte *)0x0;
            fVar33 = fVar28;
            if (local_110 != 0) {
LAB_14008090a:
              bVar22 = pbVar16 < param_8;
              if (!bVar22) goto LAB_140080bef;
              if (*pbVar16 == 10) {
                pbVar16 = pbVar16 + 1;
              }
              goto LAB_140080bec;
            }
            bVar22 = false;
            if (pbVar16 < param_8) {
              do {
                if ((*pbVar16 != 0x20) && (*pbVar16 != 9)) goto LAB_14008090a;
                pbVar16 = pbVar16 + 1;
              } while (pbVar16 < param_8);
              goto LAB_140080bec;
            }
          }
LAB_140080bef:
        } while (bVar22);
        iVar7 = local_100;
      }
      fVar32 = *param_2;
      if (local_fc == fVar32) {
        param_2[8] = (float)(((longlong)pfVar17 - *(longlong *)(param_2 + 10)) / 0x14);
        fVar33 = (float)((longlong)psVar21 - *(longlong *)(param_2 + 6) >> 1);
        param_2[4] = fVar33;
        piVar10 = (int *)(*(longlong *)(param_2 + 2) + 0x28 + ((longlong)(int)fVar32 + -1) * 0x48);
        *piVar10 = *piVar10 + ((int)fVar33 - local_f4);
        *(float **)(param_2 + 0x10) = pfVar17;
        *(short **)(param_2 + 0x12) = psVar21;
        param_2[0xd] = fVar20;
        return;
      }
      *param_2 = (float)((int)fVar32 + -1);
      piVar10 = (int *)(*(longlong *)(param_2 + 2) + 0x28 + (longlong)((int)fVar32 + -2) * 0x48);
      *piVar10 = *piVar10 - iVar7;
      param_2[8] = (float)((int)param_2[8] - local_f8);
      param_2[4] = (float)((int)param_2[4] - iVar7);
      pfVar17 = param_2;
      FUN_140075140((int *)param_2);
      fVar32 = param_4[1];
      fVar33 = *param_4;
    } while (fVar32 < param_6[3] || fVar32 == param_6[3]);
  }
  return;
}


