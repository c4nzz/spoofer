// FUN_1400878e0 @ 1400878e0  size=0xb93

int FUN_1400878e0(longlong param_1,int param_2,longlong *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined8 *puVar14;
  byte bVar15;
  ushort uVar16;
  char *pcVar17;
  short sVar18;
  undefined8 *puVar19;
  int iVar20;
  longlong lVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  byte *pbVar25;
  int iVar26;
  byte bVar27;
  uint uVar28;
  int iVar29;
  undefined2 uVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  undefined2 uVar34;
  int iVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined8 *local_res8;
  int local_f8;
  int local_f4;
  int local_f0;
  
  lVar13 = *(longlong *)(param_1 + 8);
  iVar10 = FUN_140087740(param_1,param_2);
  *param_3 = 0;
  if (-1 < iVar10) {
    pcVar17 = (char *)(iVar10 + lVar13);
    sVar18 = CONCAT11(*pcVar17,pcVar17[1]);
    if (sVar18 < 1) {
      if (-1 < *pcVar17) {
        *param_3 = 0;
        return 0;
      }
      pcVar17 = pcVar17 + 10;
      iVar10 = 0;
      puVar19 = (undefined8 *)0x0;
      do {
        bVar15 = pcVar17[1];
        cVar5 = pcVar17[3];
        cVar6 = pcVar17[2];
        local_res8 = (undefined8 *)0x0;
        if ((bVar15 & 2) == 0) {
          fVar44 = 0.0;
          fVar45 = 0.0;
          lVar13 = 4;
        }
        else {
          if ((bVar15 & 1) == 0) {
            iVar11 = (int)pcVar17[5];
            lVar13 = 6;
            iVar26 = (int)pcVar17[4];
          }
          else {
            lVar13 = 8;
            iVar11 = (int)CONCAT11(pcVar17[6],pcVar17[7]);
            iVar26 = (int)CONCAT11(pcVar17[4],pcVar17[5]);
          }
          fVar45 = (float)iVar11;
          fVar44 = (float)iVar26;
        }
        pcVar17 = pcVar17 + lVar13;
        fVar43 = 0.0;
        fVar42 = 0.0;
        if ((bVar15 & 8) == 0) {
          if ((bVar15 & 0x40) == 0) {
            fVar41 = 1.0;
            fVar40 = 1.0;
            if (-1 < (char)bVar15) goto LAB_140087ebc;
            sVar18 = CONCAT11(*pcVar17,pcVar17[1]);
            pcVar1 = pcVar17 + 2;
            pcVar2 = pcVar17 + 3;
            pcVar3 = pcVar17 + 4;
            pcVar4 = pcVar17 + 5;
            sVar9 = CONCAT11(pcVar17[6],pcVar17[7]);
            pcVar17 = pcVar17 + 8;
            fVar42 = (float)(int)CONCAT11(*pcVar1,*pcVar2) * 6.1035156e-05;
            fVar43 = (float)(int)CONCAT11(*pcVar3,*pcVar4) * 6.1035156e-05;
          }
          else {
            sVar18 = CONCAT11(*pcVar17,pcVar17[1]);
            sVar9 = CONCAT11(pcVar17[2],pcVar17[3]);
            pcVar17 = pcVar17 + 4;
          }
          fVar41 = (float)(int)sVar18 * 6.1035156e-05;
          fVar40 = (float)(int)sVar9 * 6.1035156e-05;
        }
        else {
          pcVar1 = pcVar17 + 1;
          cVar7 = *pcVar17;
          pcVar17 = pcVar17 + 2;
          fVar40 = (float)(int)CONCAT11(cVar7,*pcVar1) * 6.1035156e-05;
          fVar41 = fVar40;
        }
LAB_140087ebc:
        fVar37 = fVar42 * fVar42 + fVar41 * fVar41;
        if (fVar37 < 0.0) {
          fVar37 = FUN_1400c0810(fVar37);
        }
        else {
          fVar37 = SQRT(fVar37);
        }
        fVar36 = fVar40 * fVar40 + fVar43 * fVar43;
        if (fVar36 < 0.0) {
          fVar36 = FUN_1400c0810(fVar36);
        }
        else {
          fVar36 = SQRT(fVar36);
        }
        if (*(int *)(param_1 + 0x4c) == 0) {
          iVar26 = FUN_1400878e0(param_1,(uint)CONCAT11(cVar6,cVar5),(longlong *)&local_res8);
        }
        else {
          iVar26 = FUN_140087820(param_1,(uint)CONCAT11(cVar6,cVar5),&local_res8);
        }
        puVar14 = puVar19;
        if (0 < iVar26) {
          iVar11 = 0;
          if (iVar26 < 4) goto LAB_14008828b;
          do {
            lVar13 = (longlong)iVar11 * 0xe;
            sVar18 = *(short *)(lVar13 + (longlong)local_res8);
            fVar38 = (float)(int)*(short *)(lVar13 + 2 + (longlong)local_res8);
            *(short *)(lVar13 + (longlong)local_res8) =
                 (short)(int)((fVar38 * fVar43 + (float)(int)sVar18 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 2 + (longlong)local_res8) =
                 (short)(int)((fVar38 * fVar40 + (float)(int)sVar18 * fVar42 + fVar45) * fVar36);
            fVar38 = (float)(int)*(short *)(lVar13 + 4 + (longlong)local_res8);
            fVar39 = (float)(int)*(short *)(lVar13 + 6 + (longlong)local_res8);
            *(short *)(lVar13 + 4 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar43 + fVar38 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 6 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar40 + fVar38 * fVar42 + fVar45) * fVar36);
            fVar38 = (float)(int)*(short *)(lVar13 + 0xe + (longlong)local_res8);
            fVar39 = (float)(int)*(short *)(lVar13 + 0x10 + (longlong)local_res8);
            *(short *)(lVar13 + 0xe + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar43 + fVar38 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 0x10 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar40 + fVar38 * fVar42 + fVar45) * fVar36);
            fVar38 = (float)(int)*(short *)(lVar13 + 0x12 + (longlong)local_res8);
            fVar39 = (float)(int)*(short *)(lVar13 + 0x14 + (longlong)local_res8);
            *(short *)(lVar13 + 0x12 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar43 + fVar38 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 0x14 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar40 + fVar38 * fVar42 + fVar45) * fVar36);
            fVar38 = (float)(int)*(short *)(lVar13 + 0x1c + (longlong)local_res8);
            fVar39 = (float)(int)*(short *)(lVar13 + 0x1e + (longlong)local_res8);
            *(short *)(lVar13 + 0x1c + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar43 + fVar38 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 0x1e + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar40 + fVar38 * fVar42 + fVar45) * fVar36);
            fVar38 = (float)(int)*(short *)(lVar13 + 0x20 + (longlong)local_res8);
            fVar39 = (float)(int)*(short *)(lVar13 + 0x22 + (longlong)local_res8);
            *(short *)(lVar13 + 0x20 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar43 + fVar38 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 0x22 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar40 + fVar38 * fVar42 + fVar45) * fVar36);
            fVar38 = (float)(int)*(short *)(lVar13 + 0x2a + (longlong)local_res8);
            fVar39 = (float)(int)*(short *)(lVar13 + 0x2c + (longlong)local_res8);
            *(short *)(lVar13 + 0x2a + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar43 + fVar38 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 0x2c + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar40 + fVar38 * fVar42 + fVar45) * fVar36);
            iVar11 = iVar11 + 4;
            fVar38 = (float)(int)*(short *)(lVar13 + 0x2e + (longlong)local_res8);
            fVar39 = (float)(int)*(short *)(lVar13 + 0x30 + (longlong)local_res8);
            *(short *)(lVar13 + 0x2e + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar43 + fVar38 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 0x30 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar40 + fVar38 * fVar42 + fVar45) * fVar36);
          } while (iVar11 < iVar26 + -3);
          for (; iVar11 < iVar26; iVar11 = iVar11 + 1) {
LAB_14008828b:
            lVar13 = (longlong)iVar11 * 0xe;
            sVar18 = *(short *)(lVar13 + (longlong)local_res8);
            fVar38 = (float)(int)*(short *)(lVar13 + 2 + (longlong)local_res8);
            *(short *)(lVar13 + (longlong)local_res8) =
                 (short)(int)((fVar38 * fVar43 + (float)(int)sVar18 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 2 + (longlong)local_res8) =
                 (short)(int)((fVar38 * fVar40 + (float)(int)sVar18 * fVar42 + fVar45) * fVar36);
            fVar38 = (float)(int)*(short *)(lVar13 + 4 + (longlong)local_res8);
            fVar39 = (float)(int)*(short *)(lVar13 + 6 + (longlong)local_res8);
            *(short *)(lVar13 + 4 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar43 + fVar38 * fVar41 + fVar44) * fVar37);
            *(short *)(lVar13 + 6 + (longlong)local_res8) =
                 (short)(int)((fVar39 * fVar40 + fVar38 * fVar42 + fVar45) * fVar36);
          }
          puVar14 = (undefined8 *)FUN_140061180((longlong)(iVar26 + iVar10) * 0xe);
          if (puVar14 == (undefined8 *)0x0) {
            if (puVar19 != (undefined8 *)0x0) {
              FUN_1400611d0((longlong)puVar19);
            }
            if (local_res8 == (undefined8 *)0x0) {
              return 0;
            }
            FUN_1400611d0((longlong)local_res8);
            return 0;
          }
          if ((0 < iVar10) && (puVar19 != (undefined8 *)0x0)) {
            FUN_1400d9b40(puVar14,puVar19,(longlong)iVar10 * 0xe);
          }
          FUN_1400d9b40((undefined8 *)((longlong)iVar10 * 0xe + (longlong)puVar14),local_res8,
                        (longlong)iVar26 * 0xe);
          if (puVar19 != (undefined8 *)0x0) {
            FUN_1400611d0((longlong)puVar19);
          }
          FUN_1400611d0((longlong)local_res8);
          iVar10 = iVar26 + iVar10;
        }
        puVar19 = puVar14;
        if ((bVar15 & 0x20) == 0) {
          *param_3 = (longlong)puVar14;
          return iVar10;
        }
      } while( true );
    }
    uVar8 = sVar18 * 2;
    cVar5 = pcVar17[(longlong)(int)uVar8 + 0xb];
    cVar6 = pcVar17[(longlong)(int)uVar8 + 10];
    uVar22 = (uint)CONCAT11(pcVar17[(longlong)(int)uVar8 + 8],pcVar17[(longlong)(int)uVar8 + 9]);
    lVar13 = FUN_140061180((longlong)(int)((uVar8 | 1) + uVar22) * 0xe);
    if (lVar13 != 0) {
      bVar15 = 0;
      local_f0 = 0;
      iVar10 = 0;
      uVar33 = 0;
      iVar26 = 0;
      bVar27 = 0;
      pbVar25 = (byte *)(pcVar17 + (ulonglong)CONCAT11(cVar6,cVar5) + 0xc + (longlong)(int)uVar8);
      uVar23 = uVar22 + 1;
      uVar28 = 0;
      do {
        if (bVar27 == 0) {
          bVar15 = *pbVar25;
          if ((bVar15 & 8) != 0) {
            bVar27 = pbVar25[1];
          }
          pbVar25 = pbVar25 + (ulonglong)((bVar15 & 8) != 0) + 1;
        }
        else {
          bVar27 = bVar27 - 1;
        }
        iVar11 = uVar28 + uVar8;
        uVar28 = uVar28 + 1;
        *(byte *)(lVar13 + 0xc + (longlong)iVar11 * 0xe) = bVar15;
      } while (uVar28 < uVar23);
      sVar18 = 0;
      uVar28 = 0;
      do {
        lVar21 = (longlong)(int)(uVar28 + uVar8) * 0xe;
        bVar15 = *(byte *)(lVar13 + 0xc + lVar21);
        bVar27 = bVar15 & 0x10;
        if ((bVar15 & 2) == 0) {
          if (bVar27 == 0) {
            sVar18 = sVar18 + CONCAT11(*pbVar25,pbVar25[1]);
            pbVar25 = pbVar25 + 2;
          }
        }
        else {
          bVar15 = *pbVar25;
          pbVar25 = pbVar25 + 1;
          uVar16 = (ushort)bVar15;
          if (bVar27 == 0) {
            uVar16 = -(ushort)bVar15;
          }
          sVar18 = sVar18 + uVar16;
        }
        uVar28 = uVar28 + 1;
        *(short *)(lVar13 + lVar21) = sVar18;
      } while (uVar28 < uVar23);
      sVar18 = 0;
      uVar28 = 0;
      do {
        lVar21 = (longlong)(int)(uVar28 + uVar8) * 0xe;
        bVar15 = *(byte *)(lVar13 + 0xc + lVar21);
        bVar27 = bVar15 & 0x20;
        if ((bVar15 & 4) == 0) {
          if (bVar27 == 0) {
            sVar18 = sVar18 + CONCAT11(*pbVar25,pbVar25[1]);
            pbVar25 = pbVar25 + 2;
          }
        }
        else {
          bVar15 = *pbVar25;
          pbVar25 = pbVar25 + 1;
          uVar16 = (ushort)bVar15;
          if (bVar27 == 0) {
            uVar16 = -(ushort)bVar15;
          }
          sVar18 = sVar18 + uVar16;
        }
        uVar28 = uVar28 + 1;
        *(short *)(lVar13 + 2 + lVar21) = sVar18;
      } while (uVar28 < uVar23);
      iVar11 = 0;
      iVar12 = 0;
      iVar35 = 0;
      local_f8 = 0;
      iVar31 = 0;
      local_f4 = 0;
      iVar29 = 0;
      iVar20 = 0;
      iVar24 = 0;
      do {
        lVar21 = (longlong)(int)(iVar24 + uVar8) * 0xe;
        bVar15 = *(byte *)(lVar13 + 0xc + lVar21);
        sVar18 = *(short *)(lVar13 + 2 + lVar21);
        sVar9 = *(short *)(lVar13 + lVar21);
        iVar32 = (int)sVar9;
        local_res8 = (undefined8 *)CONCAT71(local_res8._1_7_,bVar15);
        if (iVar26 == iVar24) {
          if (iVar24 != 0) {
            iVar12 = FUN_140088ab0(lVar13,iVar12,iVar10,uVar33,(short)iVar20,(short)iVar29,local_f4,
                                   iVar11,iVar31,iVar35);
            bVar15 = (byte)local_res8;
          }
          iVar10 = (int)sVar18;
          uVar33 = ~(uint)bVar15 & 1;
          if (uVar33 == 0) {
            iVar29 = iVar10;
            iVar20 = iVar32;
          }
          else {
            lVar21 = (longlong)(int)((uVar8 | 1) + iVar24) * 0xe;
            iVar29 = (int)*(short *)(lVar13 + 2 + lVar21);
            local_f8 = iVar10;
            local_f4 = iVar32;
            if ((*(byte *)(lVar13 + 0xc + lVar21) & 1) == 0) {
              iVar29 = iVar29 + iVar10 >> 1;
              iVar20 = *(short *)(lVar13 + lVar21) + iVar32 >> 1;
            }
            else {
              iVar24 = iVar24 + 1;
              iVar20 = (int)*(short *)(lVar13 + lVar21);
            }
          }
          lVar21 = (longlong)iVar12 * 0xe;
          *(undefined4 *)(lVar13 + 4 + lVar21) = 0;
          *(undefined1 *)(lVar13 + 0xc + lVar21) = 1;
          *(short *)(lVar13 + lVar21) = (short)iVar20;
          *(short *)(lVar13 + 2 + lVar21) = (short)iVar29;
          iVar26 = CONCAT11(pcVar17[(longlong)(local_f0 * 2) + 10],
                            pcVar17[(longlong)(local_f0 * 2) + 0xb]) + 1;
          local_f0 = local_f0 + 1;
LAB_140087cd2:
          iVar12 = iVar12 + 1;
          iVar10 = 0;
          iVar11 = local_f8;
        }
        else {
          uVar30 = (undefined2)iVar31;
          uVar34 = (undefined2)iVar35;
          if ((bVar15 & 1) != 0) {
            lVar21 = (longlong)iVar12 * 0xe;
            *(char *)(lVar13 + 0xc + lVar21) = (iVar10 != 0) + '\x02';
            *(short *)(lVar13 + lVar21) = sVar9;
            *(short *)(lVar13 + 2 + lVar21) = sVar18;
            if (iVar10 == 0) {
              uVar30 = 0;
            }
            *(undefined2 *)(lVar13 + 4 + lVar21) = uVar30;
            if (iVar10 == 0) {
              uVar34 = 0;
            }
            *(undefined2 *)(lVar13 + 6 + lVar21) = uVar34;
            goto LAB_140087cd2;
          }
          if (iVar10 != 0) {
            lVar21 = (longlong)iVar12;
            iVar12 = iVar12 + 1;
            lVar21 = lVar21 * 0xe;
            *(short *)(lVar13 + lVar21) = (short)(iVar31 + iVar32 >> 1);
            *(short *)(lVar13 + 2 + lVar21) = (short)(iVar35 + sVar18 >> 1);
            *(undefined1 *)(lVar13 + 0xc + lVar21) = 3;
            *(undefined2 *)(lVar13 + 4 + lVar21) = uVar30;
            *(undefined2 *)(lVar13 + 6 + lVar21) = uVar34;
          }
          iVar10 = 1;
          iVar31 = iVar32;
          iVar35 = (int)sVar18;
        }
        iVar24 = iVar24 + 1;
        if ((int)(uVar22 + 1) <= iVar24) {
          iVar10 = FUN_140088ab0(lVar13,iVar12,iVar10,uVar33,(short)iVar20,(short)iVar29,local_f4,
                                 iVar11,iVar31,iVar35);
          *param_3 = lVar13;
          return iVar10;
        }
      } while( true );
    }
  }
  return 0;
}


