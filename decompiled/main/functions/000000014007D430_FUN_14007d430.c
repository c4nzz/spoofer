// FUN_14007d430 @ 14007d430  size=0x29a

byte * FUN_14007d430(longlong *param_1,float param_2,byte *param_3,byte *param_4,float param_5,
                    float param_6)

{
  int iVar1;
  float *pfVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  pfVar2 = (float *)FUN_140077cc0(param_1,param_2,-1.0,(ulonglong)param_4);
  uVar6 = 2;
  uVar8 = (uint)param_6 & 2;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = param_5 / (param_2 / pfVar2[5]);
  fVar11 = 0.0;
  pbVar4 = param_3;
  pbVar5 = param_3;
  if (param_3 < param_4) {
    do {
      param_5 = (float)(int)(char)*pbVar4;
      if ((uint)param_5 < 0x80) {
        lVar9 = 1;
      }
      else {
        iVar1 = FUN_14005e8f0((uint *)&param_5,pbVar4,param_4);
        lVar9 = (longlong)iVar1;
      }
      if ((uint)param_5 < 0x20) {
        if (param_5 == 1.4013e-44) {
          return pbVar4;
        }
        if (param_5 != 1.82169e-44) goto LAB_14007d52e;
      }
      else {
LAB_14007d52e:
        if ((uint)param_5 < (uint)*pfVar2) {
          fVar10 = *(float *)(*(longlong *)(pfVar2 + 2) + (ulonglong)(uint)param_5 * 4);
        }
        else {
          fVar10 = -1.0;
        }
        if (fVar10 < 0.0) {
          if ((128.0 <= pfVar2[5]) || (((uint)pfVar2[0x13] & 0x10000000) != 0)) {
            param_6 = 0.0;
            puVar3 = FUN_14007ccd0((int *)pfVar2,SUB42(param_5,0),&param_6);
            fVar10 = param_6;
            if (puVar3 != (uint *)0x0) {
              fVar10 = (float)puVar3[1];
            }
          }
          else {
            puVar3 = FUN_14007ccd0((int *)pfVar2,SUB42(param_5,0),(float *)0x0);
            if (puVar3 == (uint *)0x0) {
              fVar10 = pfVar2[4];
            }
            else {
              fVar10 = (float)puVar3[1];
            }
          }
        }
        if ((uint)param_5 < 0x80) {
          uVar7 = (&DAT_14014c080)[(uint)param_5 >> 4];
LAB_14007d5df:
          uVar7 = uVar7 >> (SUB41(param_5,0) & 0xf) * '\x02' & 3;
          if (uVar7 != 0) goto LAB_14007d612;
          if ((uVar6 != 0) && (uVar8 == 0)) {
            fVar12 = fVar12 + fVar11;
            fVar11 = 0.0;
            pbVar5 = pbVar4;
          }
          fVar13 = fVar13 + fVar10;
          uVar6 = uVar7;
        }
        else {
          if ((int)param_5 - 0x3000U < 0x10) {
            uVar7 = DAT_14014c0a0;
            goto LAB_14007d5df;
          }
          uVar7 = 2;
LAB_14007d612:
          if (uVar6 == 1) {
            if ((uVar7 != 1) && (9 < (int)param_5 - 0x30U)) goto LAB_14007d62f;
          }
          else if ((uVar6 == 0) && (uVar8 != 0)) {
LAB_14007d62f:
            fVar11 = fVar11 + fVar13;
            fVar13 = 0.0;
            fVar12 = fVar12 + fVar11;
            fVar11 = 0.0;
            pbVar5 = pbVar4;
          }
          fVar11 = fVar11 + fVar10;
          uVar6 = uVar7;
        }
        if (fVar14 < fVar11 + fVar13 + fVar12) {
          if (fVar11 + fVar13 <= fVar14) {
            return pbVar5;
          }
          break;
        }
      }
      pbVar4 = pbVar4 + lVar9;
    } while (pbVar4 < param_4);
    if (pbVar4 == param_3) {
      iVar1 = FUN_14005eb40(pbVar4,param_4);
      return pbVar4 + iVar1;
    }
  }
  return pbVar4;
}


