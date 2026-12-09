// FUN_14008e7a0 @ 14008e7a0  size=0x817

void FUN_14008e7a0(longlong param_1,uint param_2,undefined8 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  short sVar7;
  longlong lVar8;
  float *pfVar9;
  bool bVar10;
  uint uVar11;
  char cVar12;
  byte bVar13;
  float *pfVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  uint uVar18;
  longlong lVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  undefined8 uVar23;
  byte bVar24;
  int iVar25;
  char *pcVar26;
  uint uVar27;
  uint7 uVar28;
  uint uVar29;
  longlong lVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  int local_114;
  int local_110;
  float local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  float *local_f8;
  longlong local_f0;
  undefined8 local_e8 [22];
  
  lVar8 = DAT_14014c000;
  local_f0 = DAT_14014c000;
  if (*(char *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xd1) != '\0') {
    return;
  }
  sVar6 = *(short *)(param_1 + 0x222);
  bVar10 = false;
  if ((sVar6 < 0) || (iVar17 = (int)sVar6, *(int *)(param_1 + 0x6c) <= iVar17)) {
    iVar17 = -1;
  }
  else if (iVar17 != -1) {
    pbVar22 = (byte *)((longlong)sVar6 * 0x78 + *(longlong *)(param_1 + 0x18));
    goto LAB_14008e80f;
  }
  pbVar22 = (byte *)0x0;
LAB_14008e80f:
  if ((param_2 & 1) != 0) {
    if (pbVar22 != (byte *)0x0) {
      uVar28 = (uint7)((ulonglong)param_4 >> 8);
      if (((*pbVar22 & 0x20) == 0) && (pbVar22[0x6a] != 0)) {
        param_4 = (float *)CONCAT71(uVar28,1);
      }
      else {
        param_4 = (float *)((ulonglong)uVar28 << 8);
      }
      pbVar22 = (byte *)"*Missing Text*";
      if (*(byte **)(DAT_14014c000 + 0x27d8) != (byte *)0x0) {
        pbVar22 = *(byte **)(DAT_14014c000 + 0x27d8);
      }
      cVar12 = FUN_14009bfa0(pbVar22,(byte *)0x0,0,(char)param_4);
      if ((cVar12 != '\0') &&
         (lVar19 = (longlong)iVar17 * 0x78 + *(longlong *)(param_1 + 0x18),
         *(char *)(lVar19 + 0x6a) != '\0')) {
        *(byte *)(lVar19 + 0x73) = *(byte *)(lVar19 + 0x73) & 0xf;
        *(byte *)(lVar19 + 0x73) = *(byte *)(lVar19 + 0x73) | 0x10;
        *(short *)(param_1 + 0x20c) = (short)iVar17;
      }
    }
    if ((*(short *)(param_1 + 0x200) == *(short *)(param_1 + 0x1fe)) &&
       ((*(uint *)(param_1 + 4) & 0xe000) != 0x4000)) {
      pbVar22 = *(byte **)(DAT_14014c000 + 0x27e0);
    }
    else {
      pbVar22 = *(byte **)(DAT_14014c000 + 0x27e8);
    }
    param_4 = (float *)CONCAT71((int7)((ulonglong)param_4 >> 8),1);
    pbVar20 = (byte *)"*Missing Text*";
    if (pbVar22 != (byte *)0x0) {
      pbVar20 = pbVar22;
    }
    param_3 = 0;
    pbVar22 = (byte *)0x0;
    cVar12 = FUN_14009bfa0(pbVar20,(byte *)0x0,0,'\x01');
    if ((cVar12 != '\0') && (iVar17 = 0, 0 < *(int *)(param_1 + 0x6c))) {
      do {
        pbVar22 = (byte *)((longlong)iVar17 * 0x78);
        lVar19 = *(longlong *)(param_1 + 0x18);
        if ((pbVar22[lVar19 + 0x6a] != 0) || ((pbVar22[lVar19] & 8) != 0)) {
          pbVar22[lVar19 + 0x73] = 0x12;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < *(int *)(param_1 + 0x6c));
    }
    bVar10 = true;
  }
  if ((param_2 & 6) != 0) {
    uVar23 = CONCAT71((int7)((ulonglong)pbVar22 >> 8),1);
    pbVar22 = (byte *)"*Missing Text*";
    if (*(byte **)(DAT_14014c000 + 0x27f0) != (byte *)0x0) {
      pbVar22 = *(byte **)(DAT_14014c000 + 0x27f0);
    }
    cVar12 = FUN_140095080(pbVar22,'\x01');
    if (cVar12 != '\0') {
      if ((param_2 & 2) != 0) {
        bVar31 = *(char *)(param_1 + 0x240) == '\0';
        param_4 = (float *)CONCAT71((int7)((ulonglong)param_4 >> 8),bVar31);
        pbVar22 = (byte *)"*Missing Text*";
        if (*(byte **)(DAT_14014c000 + 0x27f8) != (byte *)0x0) {
          pbVar22 = *(byte **)(DAT_14014c000 + 0x27f8);
        }
        param_3 = 0;
        uVar23 = 0;
        cVar12 = FUN_14009bfa0(pbVar22,(byte *)0x0,0,bVar31);
        if (cVar12 != '\0') {
          *(undefined1 *)(param_1 + 0x243) = 1;
        }
      }
      if ((param_2 & 4) != 0) {
        bVar31 = *(char *)(param_1 + 0x241) == '\0';
        param_4 = (float *)CONCAT71((int7)((ulonglong)param_4 >> 8),bVar31);
        pbVar22 = (byte *)"*Missing Text*";
        if (*(byte **)(DAT_14014c000 + 0x2800) != (byte *)0x0) {
          pbVar22 = *(byte **)(DAT_14014c000 + 0x2800);
        }
        param_3 = 0;
        uVar23 = 0;
        cVar12 = FUN_14009bfa0(pbVar22,(byte *)0x0,0,bVar31);
        if (cVar12 != '\0') {
          *(undefined1 *)(param_1 + 0x244) = 1;
        }
      }
      FUN_140097510(pbVar22,uVar23,param_3,(ulonglong)param_4);
    }
  }
  if ((param_2 & 4) != 0) {
    if (bVar10) {
      FUN_14009e840();
    }
    if ((((*(int *)(lVar8 + 0x1540) == 0) ||
         (*(longlong *)(lVar8 + 0x1568) != *(longlong *)(lVar8 + 0x14c0))) ||
        (*(short *)(param_1 + 0x216) == -1)) || (*(char *)(lVar8 + 0x1552) == '\0')) {
      uVar27 = 0;
      local_110 = *(int *)(param_1 + 0x6c) + -1;
      bVar10 = false;
    }
    else {
      uVar29 = *(int *)(param_1 + 0x6c) - 1;
      uVar27 = 0;
      if ((int)uVar29 < 0) {
        uVar27 = uVar29;
      }
      sVar6 = *(short *)((longlong)*(short *)(param_1 + 0x216) * 0x78 + 0x5a +
                        *(longlong *)(param_1 + 0x18));
      uVar21 = (uint)sVar6;
      param_4 = (float *)(ulonglong)uVar21;
      if (uVar21 != uVar27) {
        sVar7 = *(short *)(param_1 + 0x228);
        uVar18 = (uint)sVar7;
        if (0 < sVar7) {
          if (sVar6 < sVar7) {
            uVar11 = uVar18 - 1;
            if ((int)uVar27 < (int)(uVar18 - 1)) {
              uVar11 = uVar27;
            }
          }
          else {
            uVar11 = uVar18;
            if ((int)uVar18 <= (int)uVar27) {
              uVar11 = uVar27;
            }
          }
          uVar27 = uVar11;
        }
        iVar17 = -1;
        uVar18 = uVar21;
        if ((int)uVar21 < (int)uVar27) {
          iVar17 = 1;
        }
        while( true ) {
          if ((((int)uVar27 <= (int)uVar21) || ((int)uVar27 < (int)uVar18)) &&
             (((int)uVar21 <= (int)uVar27 || ((int)uVar18 < (int)uVar27)))) goto LAB_14008ea9a;
          if ((*(byte *)(*(longlong *)(param_1 + 0x18) +
                        (longlong)
                        *(short *)(*(longlong *)(param_1 + 0x28) + (longlong)(int)uVar18 * 2) * 0x78
                        ) & 0x40) != 0) break;
          uVar18 = uVar18 + iVar17;
        }
        uVar27 = uVar18 - iVar17;
        if (uVar18 == uVar21) {
          uVar27 = uVar21;
        }
      }
LAB_14008ea9a:
      local_110 = FUN_14008fc70(param_1,uVar21,uVar29);
      bVar10 = true;
    }
    FUN_140067d30(0x10,'\0');
    local_114 = 0;
    if (0 < *(int *)(param_1 + 0x6c)) {
      do {
        lVar19 = DAT_14014c000;
        lVar8 = *(longlong *)(param_1 + 0x18);
        sVar6 = *(short *)(*(longlong *)(param_1 + 0x28) + (longlong)local_114 * 2);
        lVar30 = (longlong)sVar6 * 0x78;
        if ((*(uint *)(lVar30 + lVar8) & 1) == 0) {
          if ((*(char *)(param_1 + 0x235) == '\0') && (*(short *)(param_1 + 0x202) <= sVar6)) {
            pcVar26 = &DAT_1400e37a0;
LAB_14008ebe1:
            if (*pcVar26 == 0) goto LAB_14008ebe6;
          }
          else {
            sVar7 = *(short *)(lVar30 + 0x58 + lVar8);
            if (sVar7 == -1) {
              pcVar26 = &DAT_1400e37a0;
              goto LAB_14008ebe1;
            }
            pcVar26 = (char *)((longlong)sVar7 + *(longlong *)(param_1 + 0x198));
            if ((byte *)pcVar26 != (byte *)0x0) goto LAB_14008ebe1;
LAB_14008ebe6:
            pcVar26 = "<Unknown>";
          }
          cVar12 = *(char *)(lVar30 + 0x6b + lVar8);
          bVar13 = ~(byte)(*(uint *)(lVar30 + lVar8) >> 7) & 1;
          if (cVar12 == '\0') {
            bVar24 = bVar13;
          }
          else {
            bVar24 = 0;
            if (1 < *(short *)(param_1 + 0x1fe)) {
              bVar24 = bVar13;
            }
          }
          if ((bVar10) &&
             ((iVar17 = (int)*(short *)(lVar30 + 0x5a + lVar8), iVar17 < (int)uVar27 ||
              (local_110 < iVar17)))) {
            bVar24 = 0;
          }
          pfVar9 = *(float **)(DAT_14014c000 + 0x14c0);
          local_f8 = pfVar9;
          FUN_1400584a0((undefined8 *)&local_108,(byte *)pcVar26,(byte *)0x0,
                        (byte *)CONCAT71((int7)((ulonglong)param_4 >> 8),1),-1.0);
          fVar32 = FUN_140097380((uint *)(pfVar9 + 0x61),0.0,local_108,0.0,
                                 (float)(int)(*(float *)(lVar19 + 0x11d0) * 1.2));
          pfVar14 = (float *)FUN_14005d2e0(local_e8);
          fVar1 = pfVar9[0x46];
          fVar2 = pfVar9[0x54];
          fVar3 = pfVar9[0x47];
          fVar4 = *pfVar14;
          uVar21 = FUN_14005d380((byte *)pcVar26);
          uVar29 = 0x1800020;
          if (*(uint *)(lVar19 + 0x1540) == uVar21) {
            if (*(char *)(lVar19 + 0x1552) == '\0') goto LAB_14008ed01;
            bVar31 = true;
          }
          else {
            uVar29 = 0x1800000;
LAB_14008ed01:
            bVar31 = false;
          }
          FUN_140057530(bVar24 == 0);
          param_4 = &local_100;
          local_fc = local_104;
          local_100 = fVar32;
          uVar15 = FUN_14009e100((byte *)pcVar26,'\0',uVar29,param_4);
          if (((char)uVar15 == '\0') || (bVar31)) {
            bVar31 = false;
          }
          else {
            bVar31 = true;
          }
          if (((*(uint *)(lVar19 + 0x1eb8) & 0x100) != 0) && (cVar12 != '\0')) {
            fVar5 = *(float *)(lVar19 + 0x11d0);
            uVar29 = FUN_14005d290(0,1.0);
            fVar33 = 0.0;
            if (0.0 <= fVar4 - fVar32) {
              fVar33 = fVar4 - fVar32;
            }
            param_4 = local_f8;
            FUN_140080400(*(int **)(local_f8 + 0xb2),
                          CONCAT44(*(float *)(lVar19 + 0x11d0) * 0.134 * 0.5 + fVar2 + fVar3,
                                   (float)*(ushort *)(local_f8 + 0x65) + fVar33 +
                                   *(float *)(lVar19 + 0x11d0) * 0.4 + fVar1),uVar29,fVar5 * 0.866);
          }
          FUN_14005afb0();
          if (bVar31) {
            *(bool *)(lVar30 + 0x6c + lVar8) = *(char *)(lVar30 + 0x6b + lVar8) == '\0';
          }
          lVar19 = FUN_14005f4b0();
          if (((((char)lVar19 != '\0') &&
               (lVar16 = FUN_14005fd70(0,-1.0), lVar19 = local_f0, (char)lVar16 != '\0')) &&
              (*(int *)(local_f0 + 0x1564) == 1)) && ((*(byte *)(param_1 + 4) & 2) != 0)) {
            *(undefined1 *)(local_f0 + 0x1552) = 1;
            *(short *)(param_1 + 0x216) = sVar6;
            uVar15 = FUN_14005f510(0);
            if ((char)uVar15 == '\0') {
              fVar1 = *(float *)(lVar19 + 0x1ec8);
              fVar2 = *(float *)(lVar19 + 0x1ec0);
              fVar3 = *(float *)(lVar19 + 0x114);
              uVar15 = FUN_1400b9170();
              sVar7 = *(short *)(lVar30 + 0x5a + lVar8);
              iVar17 = (int)(float)uVar15;
              if (fVar3 < (fVar1 + fVar2) * 0.5) {
                iVar17 = -(int)(float)uVar15;
              }
              iVar25 = (int)*(short *)(*(longlong *)(param_1 + 0x18) + 0x5a + lVar30);
              *(short *)(param_1 + 0x216) = sVar6;
              *(undefined2 *)(param_1 + 0x218) = 0xffff;
              iVar17 = FUN_14008fc70(param_1,iVar25,sVar7 + iVar17);
              if ((*(char *)(param_1 + 0x235) == '\0') || (iVar17 != iVar25)) {
                *(short *)(param_1 + 0x218) = (short)iVar17;
              }
            }
          }
        }
        local_114 = local_114 + 1;
      } while (local_114 < *(int *)(param_1 + 0x6c));
    }
    FUN_140067830();
  }
  return;
}


