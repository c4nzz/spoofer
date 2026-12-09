// FUN_140090cc0 @ 140090cc0  size=0x514

void FUN_140090cc0(uint *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined8 uVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uVar24;
  longlong lVar25;
  int iVar26;
  uint *puVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  uint *puVar31;
  uint *puVar32;
  uint uVar33;
  longlong lVar34;
  uint uVar35;
  float *pfVar36;
  float *pfVar37;
  undefined8 *puVar38;
  
  lVar25 = DAT_14014c000;
  lVar8 = *(longlong *)(param_1 + 4);
  if ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x1000) != 0) {
    FUN_14005a440(0x140102420,(ulonglong)*param_1,param_3,param_4);
  }
  lVar30 = *(longlong *)(param_1 + 4);
  puVar2 = (uint *)(lVar8 + 0x20);
  lVar34 = *(longlong *)(lVar30 + 0x38);
  lVar9 = *(longlong *)(lVar30 + 0x40);
  pfVar36 = *(float **)(lVar8 + 0x28);
  puVar1 = param_1 + 6;
  puVar31 = puVar1;
  if (lVar34 != lVar9) {
    puVar31 = (uint *)(lVar30 + 0x38);
  }
  uVar33 = 0;
  pfVar37 = pfVar36 + (longlong)(int)*puVar2 * 0x24;
  if (*puVar2 != 0) {
    do {
      if (*pfVar36 != 0.0) {
        puVar38 = *(undefined8 **)puVar31;
        puVar27 = param_1 + 8;
        if (lVar34 != lVar9) {
          puVar27 = (uint *)(lVar30 + 0x40);
        }
        for (; puVar38 != *(undefined8 **)puVar27; puVar38 = puVar38 + 0xf) {
          if ((*(float *)((longlong)puVar38 + 0x34) == *pfVar36) &&
             ((*(byte *)((longlong)puVar38 + 0x71) & 8) != 0)) {
            pbVar3 = (byte *)((longlong)*(short *)(pfVar36 + 5) * 0x78 + 0x71 + *(longlong *)puVar1)
            ;
            *pbVar3 = *pbVar3 & 0xef;
            *(byte *)((longlong)puVar38 + 0x71) = *(byte *)((longlong)puVar38 + 0x71) & 0xf7;
            lVar29 = SUB168(SEXT816(-0x7777777777777777) *
                            SEXT816((longlong)puVar38 - *(longlong *)puVar31),8) +
                     ((longlong)puVar38 - *(longlong *)puVar31);
            *(short *)((longlong)pfVar36 + 0x16) = (short)(lVar29 >> 6) - (short)(lVar29 >> 0x3f);
            uVar33 = uVar33 + 1;
            uVar4 = puVar38[1];
            *(undefined8 *)(pfVar36 + 6) = *puVar38;
            *(undefined8 *)(pfVar36 + 8) = uVar4;
            uVar4 = puVar38[3];
            *(undefined8 *)(pfVar36 + 10) = puVar38[2];
            *(undefined8 *)(pfVar36 + 0xc) = uVar4;
            uVar4 = puVar38[5];
            *(undefined8 *)(pfVar36 + 0xe) = puVar38[4];
            *(undefined8 *)(pfVar36 + 0x10) = uVar4;
            uVar4 = puVar38[7];
            *(undefined8 *)(pfVar36 + 0x12) = puVar38[6];
            *(undefined8 *)(pfVar36 + 0x14) = uVar4;
            uVar4 = puVar38[9];
            *(undefined8 *)(pfVar36 + 0x16) = puVar38[8];
            *(undefined8 *)(pfVar36 + 0x18) = uVar4;
            uVar4 = puVar38[0xb];
            *(undefined8 *)(pfVar36 + 0x1a) = puVar38[10];
            *(undefined8 *)(pfVar36 + 0x1c) = uVar4;
            uVar4 = puVar38[0xd];
            *(undefined8 *)(pfVar36 + 0x1e) = puVar38[0xc];
            *(undefined8 *)(pfVar36 + 0x20) = uVar4;
            *(undefined8 *)(pfVar36 + 0x22) = puVar38[0xe];
            break;
          }
        }
      }
      pfVar36 = pfVar36 + 0x24;
    } while (pfVar36 != pfVar37);
  }
  if (uVar33 != *puVar2) {
    puVar38 = *(undefined8 **)puVar31;
    puVar27 = param_1 + 8;
    if (lVar34 != lVar9) {
      puVar27 = (uint *)(lVar30 + 0x40);
    }
    puVar10 = *(undefined8 **)puVar27;
    if (puVar38 != puVar10) {
      pfVar36 = (float *)0x0;
      do {
        if ((*(byte *)((longlong)puVar38 + 0x71) & 8) != 0) {
          uVar33 = *puVar2;
          uVar35 = (uint)pfVar36;
          if ((int)uVar35 < (int)uVar33) {
            do {
              if (*(short *)(*(longlong *)(lVar8 + 0x28) + 0x16 + (longlong)(int)pfVar36 * 0x90) ==
                  -1) goto LAB_140090ee1;
              uVar35 = (int)pfVar36 + 1;
              pfVar36 = (float *)(ulonglong)uVar35;
            } while ((int)uVar35 < (int)uVar33);
          }
          if (uVar35 == uVar33) break;
LAB_140090ee1:
          lVar34 = (longlong)(int)pfVar36 * 0x90 + *(longlong *)(lVar8 + 0x28);
          pbVar3 = (byte *)((longlong)*(short *)(lVar34 + 0x14) * 0x78 + 0x71 + *(longlong *)puVar1)
          ;
          *pbVar3 = *pbVar3 & 0xef;
          *(byte *)((longlong)puVar38 + 0x71) = *(byte *)((longlong)puVar38 + 0x71) & 0xf7;
          lVar30 = SUB168(SEXT816(-0x7777777777777777) *
                          SEXT816((longlong)puVar38 - *(longlong *)puVar31),8) +
                   ((longlong)puVar38 - *(longlong *)puVar31);
          *(short *)(lVar34 + 0x16) = (short)(lVar30 >> 6) - (short)(lVar30 >> 0x3f);
          uVar4 = puVar38[1];
          *(undefined8 *)(lVar34 + 0x18) = *puVar38;
          *(undefined8 *)(lVar34 + 0x20) = uVar4;
          uVar4 = puVar38[3];
          *(undefined8 *)(lVar34 + 0x28) = puVar38[2];
          *(undefined8 *)(lVar34 + 0x30) = uVar4;
          uVar4 = puVar38[5];
          *(undefined8 *)(lVar34 + 0x38) = puVar38[4];
          *(undefined8 *)(lVar34 + 0x40) = uVar4;
          uVar4 = puVar38[7];
          *(undefined8 *)(lVar34 + 0x48) = puVar38[6];
          *(undefined8 *)(lVar34 + 0x50) = uVar4;
          uVar4 = puVar38[9];
          *(undefined8 *)(lVar34 + 0x58) = puVar38[8];
          *(undefined8 *)(lVar34 + 0x60) = uVar4;
          uVar4 = puVar38[0xb];
          *(undefined8 *)(lVar34 + 0x68) = puVar38[10];
          *(undefined8 *)(lVar34 + 0x70) = uVar4;
          uVar4 = puVar38[0xd];
          *(undefined8 *)(lVar34 + 0x78) = puVar38[0xc];
          *(undefined8 *)(lVar34 + 0x80) = uVar4;
          *(undefined8 *)(lVar34 + 0x88) = puVar38[0xe];
        }
        puVar38 = puVar38 + 0xf;
      } while (puVar38 != puVar10);
    }
  }
  if (*puVar2 != 0) {
    puVar31 = *(uint **)(lVar8 + 0x28);
    puVar27 = puVar31 + (longlong)(int)*puVar2 * 0x24;
    do {
      uVar11 = *(undefined8 *)(puVar31 + 8);
      uVar12 = *(undefined8 *)(puVar31 + 10);
      uVar13 = *(undefined8 *)(puVar31 + 0xc);
      uVar14 = *(undefined8 *)(puVar31 + 0xe);
      uVar15 = *(undefined8 *)(puVar31 + 0x10);
      uVar16 = *(undefined8 *)(puVar31 + 0x12);
      uVar17 = *(undefined8 *)(puVar31 + 0x14);
      uVar18 = *(undefined8 *)(puVar31 + 0x16);
      uVar19 = *(undefined8 *)(puVar31 + 0x18);
      uVar20 = *(undefined8 *)(puVar31 + 0x1a);
      uVar21 = *(undefined8 *)(puVar31 + 0x1c);
      uVar22 = *(undefined8 *)(puVar31 + 0x1e);
      uVar23 = *(undefined8 *)(puVar31 + 0x20);
      uVar4 = *(undefined8 *)(puVar31 + 0x22);
      lVar34 = (longlong)(short)puVar31[5] * 0x78;
      lVar30 = *(longlong *)puVar1;
      *(undefined8 *)(lVar34 + lVar30) = *(undefined8 *)(puVar31 + 6);
      ((undefined8 *)(lVar34 + lVar30))[1] = uVar11;
      puVar38 = (undefined8 *)(lVar34 + 0x10 + lVar30);
      *puVar38 = uVar12;
      puVar38[1] = uVar13;
      puVar38 = (undefined8 *)(lVar34 + 0x20 + lVar30);
      *puVar38 = uVar14;
      puVar38[1] = uVar15;
      puVar38 = (undefined8 *)(lVar34 + 0x30 + lVar30);
      *puVar38 = uVar16;
      puVar38[1] = uVar17;
      puVar38 = (undefined8 *)(lVar34 + 0x40 + lVar30);
      *puVar38 = uVar18;
      puVar38[1] = uVar19;
      puVar38 = (undefined8 *)(lVar34 + 0x50 + lVar30);
      *puVar38 = uVar20;
      puVar38[1] = uVar21;
      puVar38 = (undefined8 *)(lVar34 + 0x60 + lVar30);
      *puVar38 = uVar22;
      puVar38[1] = uVar23;
      *(undefined8 *)(lVar34 + 0x70 + lVar30) = uVar4;
      uVar33 = puVar31[2];
      if (((*(char *)((longlong)param_1 + 0x246) == '\0') || ((uVar33 & 0x1000018) != 0)) ||
         ((float)puVar31[3] <= 0.0)) {
        uVar35 = puVar31[4];
        uVar24 = puVar31[1];
        uVar7 = *puVar31;
        puVar32 = (uint *)((longlong)(short)puVar31[5] * 0x78 + *(longlong *)puVar1);
        if ((((uVar33 & 0x18) == 0) && (0.0 < (float)puVar31[3])) &&
           (((param_1[1] & 0xe000) - 0x2000 & 0xffffdfff) == 0)) {
          uVar33 = uVar33 | 0x10;
        }
        if ((uVar33 >> 0x12 & 1) != 0) {
          uVar33 = uVar33 | 0x1000;
          *(short *)(param_1 + 0x81) = (short)param_1[0x81] + 1;
        }
        uVar33 = FUN_1400921a0((longlong)param_1,puVar32,uVar33);
        puVar32[8] = uVar33;
        puVar32[0xd] = uVar7;
        puVar32[0xe] = uVar35;
        *(short *)(puVar32 + 0x16) = (short)uVar24;
      }
      else {
        FUN_14005bb00((undefined1 (*) [32])
                      "TableSetupColumn(): can only specify width/weight if sizing policy is set explicitly in either Table or Column."
                      ,(float *)0xffffe000,(undefined1 (*) [32])(ulonglong)uVar33,pfVar36);
      }
      if ((*(uint *)(lVar25 + 0x28bc) & 0x1000) != 0) {
        sVar5 = (short)puVar31[5];
        if ((*(char *)((longlong)param_1 + 0x235) == '\0') &&
           (*(short *)((longlong)param_1 + 0x202) <= sVar5)) {
          pfVar36 = (float *)&DAT_1400e37a0;
        }
        else {
          sVar6 = *(short *)(*(longlong *)puVar1 + 0x58 + (longlong)sVar5 * 0x78);
          if (sVar6 == -1) {
            pfVar36 = (float *)&DAT_1400e37a0;
          }
          else {
            pfVar36 = (float *)((longlong)sVar6 + *(longlong *)(param_1 + 0x66));
          }
        }
        FUN_14005a440(0x140102450,(ulonglong)(uint)(int)*(short *)((longlong)puVar31 + 0x16),
                      (ulonglong)(uint)(int)sVar5,(ulonglong)pfVar36);
      }
      puVar31 = puVar31 + 0x24;
    } while (puVar31 != puVar27);
  }
  FUN_14008f770((longlong)param_1);
  *(undefined1 *)((longlong)param_1 + 0x23f) = 1;
  *(undefined1 *)((longlong)param_1 + 0x239) = 0;
  iVar26 = *(int *)(lVar8 + 0x24);
  if (iVar26 < 0) {
    iVar26 = iVar26 / 2 + iVar26;
    iVar28 = 0;
    if (0 < iVar26) {
      iVar28 = iVar26;
    }
    FUN_140094510((int *)puVar2,iVar28);
  }
  *puVar2 = 0;
  return;
}


