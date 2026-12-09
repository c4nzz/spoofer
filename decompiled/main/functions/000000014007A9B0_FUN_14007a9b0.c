// FUN_14007a9b0 @ 14007a9b0  size=0x5f7

void FUN_14007a9b0(byte *param_1)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  ushort uVar8;
  int iVar9;
  ushort *puVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined8 in_R8;
  uint uVar21;
  ulonglong in_R9;
  uint uVar22;
  undefined1 (*pauVar23) [32];
  uint uVar24;
  float fVar25;
  ushort local_res18;
  undefined8 local_a8;
  undefined8 uStack_a0;
  
  if ((*param_1 & 4) == 0) {
    lVar4 = *(longlong *)(param_1 + 0x38);
    lVar5 = *(longlong *)(param_1 + 0xa0);
    local_a8 = 0;
    uStack_a0 = 0;
    puVar10 = (ushort *)FUN_14007b750(param_1,(ulonglong)*(uint *)(lVar5 + 0xf0),in_R8,in_R9);
    if (puVar10 == (ushort *)0x0) {
      uVar11 = FUN_140075020((longlong)param_1,0x22,0x2e,(undefined2 *)&local_a8);
      uVar8 = local_a8._2_2_;
      uVar20 = 0;
      uVar3 = local_a8._4_2_;
      uVar24 = (uint)(ushort)local_a8;
      local_res18 = local_a8._2_2_;
      *(int *)(lVar5 + 0xf0) = (int)uVar11;
      bVar7 = true;
      do {
        iVar18 = (int)(uVar3 - uVar20) / 2;
        uVar11 = (ulonglong)iVar18;
        iVar13 = ((uint)uVar3 - iVar18) - uVar20;
        if (*(int *)(lVar4 + 0x20) == 1) {
          pauVar23 = (undefined1 (*) [32])
                     ((longlong)
                      (int)(((uVar8 + uVar20) * *(int *)(lVar4 + 0x24) + uVar24) *
                           *(int *)(lVar4 + 0x2c)) + *(longlong *)(lVar4 + 0x30));
          if (0 < iVar18) {
            FUN_1400da1f0(pauVar23,0,uVar11);
          }
          if (uVar20 != 0) {
            FUN_1400da1f0((undefined1 (*) [32])(*pauVar23 + uVar11),0xff,(ulonglong)uVar20);
          }
          if (0 < iVar13) {
            FUN_1400da1f0((undefined1 (*) [32])(*pauVar23 + uVar20 + uVar11),0,(longlong)iVar13);
          }
        }
        else if (*(int *)(lVar4 + 0x20) == 0) {
          puVar16 = (undefined4 *)
                    ((longlong)
                     (int)(((uVar8 + uVar20) * *(int *)(lVar4 + 0x24) + uVar24) *
                          *(int *)(lVar4 + 0x2c)) + *(longlong *)(lVar4 + 0x30));
          if (0 < iVar18) {
            puVar19 = puVar16;
            for (uVar14 = uVar11; uVar14 != 0; uVar14 = uVar14 - 1) {
              *puVar19 = 0xffffff;
              puVar19 = puVar19 + 1;
            }
          }
          if (uVar20 != 0) {
            FUN_1400da1f0((undefined1 (*) [32])(puVar16 + uVar11),0xff,(ulonglong)uVar20 << 2);
          }
          if (0 < iVar13) {
            puVar16 = puVar16 + uVar20 + uVar11;
            for (lVar15 = (longlong)iVar13; lVar15 != 0; lVar15 = lVar15 + -1) {
              *puVar16 = 0xffffff;
              puVar16 = puVar16 + 1;
            }
          }
        }
        uVar21 = (uint)uVar8;
        fVar1 = *(float *)(param_1 + 0x54);
        fVar2 = *(float *)(param_1 + 0x58);
        iVar12 = uVar21 + uVar20;
        iVar13 = uVar20 + uVar24;
        if (uVar20 == 0) {
          fVar25 = 0.0;
        }
        else {
          fVar25 = 1.0 / (float)(int)uVar20;
        }
        uVar11 = (ulonglong)uVar20;
        uVar20 = uVar20 + 1;
        *(float *)(lVar5 + 0xfc + uVar11 * 0x10) = fVar1 * ((float)(int)(uVar24 + iVar18) - 0.5);
        *(float *)(lVar5 + 0x100 + uVar11 * 0x10) = fVar1 * ((float)(iVar13 + iVar18) + 0.5);
        *(float *)(lVar5 + 0x104 + uVar11 * 0x10) =
             (fVar2 * (float)(iVar12 + 1) + fVar2 * (float)iVar12) * 0.5;
        *(float *)(lVar5 + 0x108 + uVar11 * 0x10) = fVar25;
      } while (uVar20 < 0x21);
      bVar6 = true;
    }
    else {
      local_res18 = puVar10[1];
      uVar21 = (uint)local_res18;
      uVar20 = 0;
      uVar24 = (uint)*puVar10;
      bVar6 = false;
      uVar3 = puVar10[2];
      bVar7 = false;
      do {
        iVar18 = uVar3 - uVar20;
        if (iVar18 < 0) {
          iVar18 = iVar18 + 1;
        }
        fVar1 = *(float *)(param_1 + 0x54);
        iVar13 = uVar20 + uVar21;
        fVar2 = *(float *)(param_1 + 0x58);
        iVar12 = uVar20 + uVar24;
        if (uVar20 == 0) {
          fVar25 = 0.0;
        }
        else {
          fVar25 = 1.0 / (float)(int)uVar20;
        }
        uVar11 = (ulonglong)uVar20;
        uVar20 = uVar20 + 1;
        *(float *)(lVar5 + 0xfc + uVar11 * 0x10) =
             fVar1 * ((float)(int)((iVar18 >> 1) + uVar24) - 0.5);
        *(float *)(lVar5 + 0x100 + uVar11 * 0x10) = fVar1 * ((float)(iVar12 + (iVar18 >> 1)) + 0.5);
        *(float *)(lVar5 + 0x104 + uVar11 * 0x10) =
             (fVar2 * (float)(iVar13 + 1) + fVar2 * (float)iVar13) * 0.5;
        *(float *)(lVar5 + 0x108 + uVar11 * 0x10) = fVar25;
      } while (uVar20 < 0x21);
    }
    uVar22 = (uint)uVar3;
    uVar20 = 0;
    do {
      iVar18 = uVar20 + 1;
      if (bVar6) {
        if (*(int *)(lVar4 + 0x20) == 1) {
          puVar16 = (undefined4 *)
                    ((longlong)
                     (int)(((uVar21 + 0x21 + uVar20) * *(int *)(lVar4 + 0x24) + uVar24) *
                          *(int *)(lVar4 + 0x2c)) + *(longlong *)(lVar4 + 0x30));
          iVar12 = 0;
          *puVar16 = 0xbf7f3f00;
          iVar13 = 4;
          do {
            iVar9 = iVar13;
            iVar12 = iVar12 + 1;
            *(undefined1 *)((longlong)puVar16 + (longlong)iVar9) = 0xff;
            iVar13 = iVar9 + 1;
          } while (iVar12 < iVar18);
          iVar13 = iVar9 + 5;
          *(undefined4 *)((longlong)puVar16 + (longlong)iVar9 + 1) = 0x3f7fbf;
          if (iVar13 < (int)uVar22) {
            FUN_1400da1f0((undefined1 (*) [32])((longlong)iVar13 + (longlong)puVar16),0,
                          (longlong)(int)(uVar22 - iVar13));
            uVar21 = (uint)local_res18;
            bVar6 = bVar7;
          }
        }
        else if (*(int *)(lVar4 + 0x20) == 0) {
          puVar16 = (undefined4 *)
                    ((longlong)
                     (int)(((uVar21 + 0x21 + uVar20) * *(int *)(lVar4 + 0x24) + uVar24) *
                          *(int *)(lVar4 + 0x2c)) + *(longlong *)(lVar4 + 0x30));
          iVar12 = 0;
          *puVar16 = 0xffffff;
          puVar16[1] = 0x3fffffff;
          puVar16[2] = 0x7fffffff;
          puVar16[3] = 0xbfffffff;
          iVar13 = 4;
          do {
            iVar9 = iVar13;
            iVar12 = iVar12 + 1;
            puVar16[iVar9] = 0xffffffff;
            iVar13 = iVar9 + 1;
          } while (iVar12 < iVar18);
          iVar13 = iVar9 + 5;
          puVar16[(longlong)iVar9 + 1] = 0xbfffffff;
          puVar16[(longlong)iVar9 + 2] = 0x7fffffff;
          puVar16[(longlong)iVar9 + 3] = 0x3fffffff;
          puVar16[(longlong)iVar9 + 4] = 0xffffff;
          if (iVar13 < (int)uVar22) {
            puVar16 = puVar16 + iVar13;
            for (lVar15 = (longlong)(int)(uVar22 - iVar13); lVar15 != 0; lVar15 = lVar15 + -1) {
              *puVar16 = 0xffffff;
              puVar16 = puVar16 + 1;
            }
          }
        }
      }
      fVar1 = *(float *)(param_1 + 0x54);
      fVar2 = *(float *)(param_1 + 0x58);
      uVar11 = (ulonglong)uVar20;
      *(float *)(lVar5 + 0x30c + uVar11 * 0x10) = fVar1 * ((float)uVar24 + 0.5);
      *(float *)(lVar5 + 0x310 + uVar11 * 0x10) =
           fVar1 * (((float)uVar24 - 0.5) + 8.0 + (float)iVar18);
      uVar17 = uVar20 + 1;
      *(float *)(lVar5 + 0x314 + uVar11 * 0x10) =
           (fVar2 * (float)(int)(uVar21 + 0x22 + uVar20) +
           fVar2 * (float)(int)(uVar21 + 0x21 + uVar20)) * 0.5;
      *(float *)(lVar5 + 0x318 + uVar11 * 0x10) = 1.0 / ((float)(int)uVar20 * 0.25 + 1.0);
      uVar20 = uVar17;
    } while (uVar17 < 0xd);
  }
  return;
}


