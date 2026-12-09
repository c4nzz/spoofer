// FUN_14007c230 @ 14007c230  size=0x503

void FUN_14007c230(uint *param_1,undefined8 *param_2,ulonglong param_3,uint *param_4)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  uint *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  int iVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint *puVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  longlong lVar25;
  undefined8 *local_60;
  
  uVar11 = (uint)param_3;
  uVar21 = (uint)param_2;
  lVar7 = *(longlong *)(param_1 + 0x28);
  *(undefined1 *)(lVar7 + 0xb8) = 1;
  puVar8 = *(uint **)(param_1 + 0xe);
  puVar12 = (uint *)FUN_14007b940((longlong)param_1,uVar21,uVar11);
  *(undefined1 *)((longlong)puVar12 + 0x5e) = *(undefined1 *)((longlong)puVar8 + 0x5e);
  if ((DAT_14014c000 != 0) && ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
    param_4 = (uint *)(ulonglong)puVar8[10];
    param_3 = (ulonglong)puVar8[9];
    param_2 = (undefined8 *)(ulonglong)*puVar8;
    FUN_14005a440(0x140101fa0,param_2,param_3,(ulonglong)param_4);
  }
  FUN_14007b7e0((longlong)param_1);
  local_60 = (undefined8 *)0x0;
  iVar4 = *(int *)(lVar7 + 0x70);
  iVar22 = 8;
  if (0 < iVar4) {
    iVar16 = iVar4;
    if (iVar4 < 8) {
      iVar16 = 8;
    }
    if (0 < iVar16) {
      local_60 = (undefined8 *)FUN_140061180((longlong)iVar16 << 2);
    }
  }
  if ((local_60 != (undefined8 *)0x0) &&
     (param_2 = *(undefined8 **)(lVar7 + 0x78), param_2 != (undefined8 *)0x0)) {
    param_3 = (longlong)iVar4 << 2;
    FUN_1400d9b40(local_60,param_2,param_3);
  }
  uVar5 = *(undefined4 *)(lVar7 + 0x60);
  *(undefined4 *)(lVar7 + 0x60) = 0;
  uVar6 = *(undefined4 *)(lVar7 + 100);
  *(undefined4 *)(lVar7 + 100) = 0;
  lVar25 = *(longlong *)(lVar7 + 0x68);
  *(undefined8 *)(lVar7 + 0x68) = 0;
  puVar24 = *(uint **)(lVar7 + 0x78);
  puVar1 = puVar24 + *(int *)(lVar7 + 0x70);
  if (*(int *)(lVar7 + 0x70) != 0) {
    do {
      if ((*puVar24 >> 0x1e & 1) != 0) {
        lVar17 = (longlong)(int)(*puVar24 << 0xc) >> 0xc;
        uVar2 = *(ushort *)(lVar25 + 4 + lVar17 * 8);
        if ((uVar2 != 0) || (*(short *)(lVar25 + 6 + lVar17 * 8) != 0)) {
          uVar3 = *(ushort *)(lVar25 + 6 + lVar17 * 8);
          uVar18 = (ulonglong)uVar3;
          puVar19 = puVar24;
          uVar10 = FUN_14007b370(param_1,(uint)uVar2,(uint)uVar3,puVar24);
          if (uVar10 == 0xffffffff) {
            if ((DAT_14014c000 != 0) && ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
              FUN_14005a440(0x140101fe8,(ulonglong)*puVar12,uVar18,(ulonglong)puVar19);
            }
            *(undefined1 *)((longlong)puVar12 + 0x5f) = 1;
            *(undefined4 *)(lVar7 + 0x60) = uVar5;
            *(undefined4 *)(lVar7 + 100) = uVar6;
            lVar17 = *(longlong *)(lVar7 + 0x68);
            *(longlong *)(lVar7 + 0x68) = lVar25;
            if (*(longlong *)(lVar7 + 0x78) != 0) {
              *(undefined8 *)(lVar7 + 0x70) = 0;
              FUN_1400611d0(*(longlong *)(lVar7 + 0x78));
              *(undefined8 *)(lVar7 + 0x78) = 0;
            }
            puVar13 = (undefined8 *)0x0;
            iVar16 = *(int *)(lVar7 + 0x74);
            if (iVar16 < iVar4) {
              if (iVar16 != 0) {
                iVar22 = iVar16 + iVar16 / 2;
              }
              iVar23 = iVar4;
              if (iVar4 < iVar22) {
                iVar23 = iVar22;
              }
              if (iVar16 < iVar23) {
                puVar13 = (undefined8 *)FUN_140061180((longlong)iVar23 << 2);
                if (*(undefined8 **)(lVar7 + 0x78) != (undefined8 *)0x0) {
                  FUN_1400d9b40(puVar13,*(undefined8 **)(lVar7 + 0x78),
                                (longlong)*(int *)(lVar7 + 0x70) << 2);
                  FUN_1400611d0(*(longlong *)(lVar7 + 0x78));
                }
                *(undefined8 **)(lVar7 + 0x78) = puVar13;
                *(int *)(lVar7 + 0x74) = iVar23;
              }
              *(int *)(lVar7 + 0x70) = iVar4;
              if ((puVar13 != (undefined8 *)0x0) && (local_60 != (undefined8 *)0x0)) {
                FUN_1400d9b40(puVar13,local_60,(longlong)iVar4 << 2);
              }
            }
            else {
              *(int *)(lVar7 + 0x70) = iVar4;
            }
            FUN_140079540((longlong)param_1,(longlong)puVar8);
            FUN_14007c130(param_1,uVar21,uVar11);
            lVar25 = lVar17;
            goto LAB_14007c5d2;
          }
          lVar14 = (longlong)
                   (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78) +
                            (ulonglong)(uVar10 & 0x7ffff) * 4) << 0xc) >> 0xc;
          lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x68);
          uVar2 = *(ushort *)(lVar25 + 2 + lVar17 * 8);
          param_3 = (ulonglong)uVar2;
          uVar3 = *(ushort *)(lVar25 + lVar17 * 8);
          param_2 = (undefined8 *)(ulonglong)uVar3;
          param_4 = puVar12;
          FUN_14007baf0((longlong)puVar8,(uint)uVar3,(uint)uVar2,(longlong)puVar12,
                        (uint)*(ushort *)(lVar20 + lVar14 * 8),
                        (uint)*(ushort *)(lVar20 + 2 + lVar14 * 8),
                        (uint)*(ushort *)(lVar20 + 4 + lVar14 * 8),
                        (uint)*(ushort *)(lVar20 + 6 + lVar14 * 8));
        }
      }
      puVar24 = puVar24 + 1;
    } while (puVar24 != puVar1);
  }
  uVar21 = 0;
  *(undefined8 *)(lVar7 + 0x9c) = 0;
  if (0 < *(int *)(lVar7 + 0xc0)) {
    do {
      uVar10 = uVar21 & 0x1f;
      uVar11 = uVar21;
      if ((int)uVar21 < 0) {
        uVar11 = uVar21 + 0x1f;
        uVar10 = uVar10 - 0x20;
      }
      param_2 = (undefined8 *)(longlong)((int)uVar11 >> 5);
      param_3 = (longlong)(int)uVar10 * 0x68;
      lVar17 = *(longlong *)(*(longlong *)(lVar7 + 0xd0) + (longlong)param_2 * 8);
      lVar20 = *(longlong *)(lVar17 + 0x38 + param_3);
      lVar17 = (longlong)*(int *)(lVar17 + 0x30 + param_3) * 0x2c + lVar20;
      for (; lVar20 != lVar17; lVar20 = lVar20 + 0x2c) {
        if (*(uint *)(lVar20 + 0x28) != 0xffffffff) {
          param_2 = *(undefined8 **)(param_1 + 0x28);
          param_4 = (uint *)((longlong)
                             (*(int *)(param_2[0xf] +
                                      (ulonglong)(*(uint *)(lVar20 + 0x28) & 0x7ffff) * 4) << 0xc)
                            >> 0xc);
          param_3 = param_2[0xd];
          *(float *)(lVar20 + 0x18) =
               (float)*(ushort *)(param_3 + (longlong)param_4 * 8) * (float)param_1[0x15];
          *(float *)(lVar20 + 0x1c) =
               (float)*(ushort *)(param_3 + 2 + (longlong)param_4 * 8) * (float)param_1[0x16];
          *(float *)(lVar20 + 0x20) =
               (float)((uint)*(ushort *)(param_3 + 4 + (longlong)param_4 * 8) +
                      (uint)*(ushort *)(param_3 + (longlong)param_4 * 8)) * (float)param_1[0x15];
          *(float *)(lVar20 + 0x24) =
               (float)((uint)*(ushort *)(param_3 + 6 + (longlong)param_4 * 8) +
                      (uint)*(ushort *)(param_3 + 2 + (longlong)param_4 * 8)) * (float)param_1[0x16]
          ;
        }
      }
      uVar21 = uVar21 + 1;
    } while ((int)uVar21 < *(int *)(lVar7 + 0xc0));
  }
  FUN_140079f60(param_1,param_2,param_3,(ulonglong)param_4);
  FUN_14007a9b0((byte *)param_1);
  FUN_14007a3c0((byte *)param_1);
  *(undefined1 *)(lVar7 + 0xb8) = 0;
  puVar15 = *(undefined8 **)(param_1 + 0x26);
  puVar13 = puVar15 + (int)param_1[0x24];
  if (param_1[0x24] != 0) {
    do {
      puVar9 = (undefined8 *)*puVar15;
      if ((uint *)puVar9[3] == param_1) {
        *puVar9 = *(undefined8 *)(param_1 + 0x17);
        puVar9[1] = *(longlong *)(param_1 + 0x28) + 0xfc;
        puVar9[2] = *(longlong *)(param_1 + 0x28) + 0x3dc;
      }
      puVar15 = puVar15 + 1;
    } while (puVar15 != puVar13);
  }
LAB_14007c5d2:
  if (local_60 != (undefined8 *)0x0) {
    FUN_1400611d0((longlong)local_60);
  }
  if (lVar25 != 0) {
    FUN_1400611d0(lVar25);
  }
  return;
}


