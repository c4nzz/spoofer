// FUN_14008f090 @ 14008f090  size=0x6d2

void FUN_14008f090(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  uint *puVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  short sVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  lVar11 = DAT_14014c000;
  lVar9 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if (*(int *)(param_1 + 0x74) != -1) {
    FUN_14008efc0(param_1);
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  if (*(char *)(lVar11 + 0x2830) != '\0') {
    FUN_140060dc0(0,"|",(char *)0x0,param_4);
  }
  *(undefined4 *)(lVar9 + 0x11c) = *(undefined4 *)(param_1 + 0x80);
  sVar7 = *(short *)(param_1 + 0x224);
  iVar19 = (int)*(short *)(param_1 + 0x226);
  fVar21 = *(float *)(param_1 + 0x7c);
  fVar2 = *(float *)(param_1 + 0x80);
  iVar18 = *(int *)(param_1 + 0x70) + 1;
  if (*(short *)(param_1 + 0x78) == 0) {
    lVar12 = param_1 + 0x1a8;
  }
  else {
    lVar12 = *(longlong *)(param_1 + 0x1c8) + (longlong)(*(short *)(param_1 + 0x78) + -1) * 0x18;
  }
  if (((*(byte *)(param_1 + 0x94) & 1) != 0) &&
     ((*(int *)(param_1 + 0x70) == 0 || ((*(uint *)(param_1 + 0x94) & 0x10000) != 0)))) {
    *(float *)(lVar12 + 8) = (fVar2 - fVar21) + *(float *)(lVar12 + 8);
  }
  if ((*(float *)(param_1 + 0x124) <= fVar2) && (fVar21 <= *(float *)(param_1 + 300))) {
    if ((*(short *)(param_1 + 0x206) != -1) &&
       (((fVar22 = *(float *)(lVar11 + 0x114), fVar21 <= fVar22 && (fVar22 < fVar2)) &&
        (*(int *)(lVar12 + 0x14) < 0)))) {
      *(undefined4 *)(lVar12 + 0x14) = *(undefined4 *)(param_1 + 0x70);
    }
    uVar15 = *(uint *)(param_1 + 0x9c);
    if ((uVar15 == 0x1000000) && (uVar15 = 0, (*(byte *)(param_1 + 4) & 0x40) != 0)) {
      uVar15 = FUN_14005d290((*(uint *)(param_1 + 0x98) & 1) + 0x31,1.0);
    }
    uVar14 = *(uint *)(param_1 + 0xa0);
    if (uVar14 == 0x1000000) {
      uVar14 = 0;
    }
    uVar20 = 0;
    if ((0 < *(int *)(param_1 + 0x70)) && ((*(byte *)(param_1 + 4) & 0x80) != 0)) {
      if ((*(uint *)(param_1 + 0x94) & 0x10000) == 0) {
        uVar20 = *(uint *)(param_1 + 0xa8);
      }
      else {
        uVar20 = *(uint *)(param_1 + 0xa4);
      }
    }
    sVar8 = *(short *)(param_1 + 0x22c);
    if ((((uVar20 != 0 || uVar14 != 0) || uVar15 != 0) || (iVar18 == iVar19)) || (-1 < sVar8)) {
      if ((*(uint *)(param_1 + 4) & 0x100000) == 0) {
        lVar11 = *(longlong *)(lVar9 + 0x2c8);
        uVar3 = *(undefined4 *)(param_1 + 0x144);
        uVar4 = *(undefined4 *)(param_1 + 0x148);
        uVar5 = *(undefined4 *)(param_1 + 0x14c);
        *(undefined4 *)(lVar11 + 0x60) = *(undefined4 *)(param_1 + 0x140);
        *(undefined4 *)(lVar11 + 100) = uVar3;
        *(undefined4 *)(lVar11 + 0x68) = uVar4;
        *(undefined4 *)(lVar11 + 0x6c) = uVar5;
      }
      FUN_140081000(*(int **)(param_1 + 0x1a0),*(int **)(lVar9 + 0x2c8),0);
    }
    if ((uVar15 != 0) || (uVar14 != 0)) {
      local_88 = *(float *)(param_1 + 0x110);
      if (*(float *)(param_1 + 0x110) <= *(float *)(param_1 + 0x130)) {
        local_88 = *(float *)(param_1 + 0x130);
      }
      local_84 = fVar21;
      if (fVar21 <= *(float *)(param_1 + 0x134)) {
        local_84 = *(float *)(param_1 + 0x134);
      }
      local_7c = fVar2;
      if (*(float *)(param_1 + 0x13c) <= fVar2) {
        local_7c = *(float *)(param_1 + 0x13c);
      }
      local_80 = *(float *)(param_1 + 0x118);
      if (*(float *)(param_1 + 0x138) <= *(float *)(param_1 + 0x118)) {
        local_80 = *(float *)(param_1 + 0x138);
      }
      if ((uVar15 != 0) && (local_84 < local_7c)) {
        FUN_140077070(*(int **)(lVar9 + 0x2c8),&local_88,&local_80,uVar15,0.0,0);
      }
      if ((uVar14 != 0) && (local_84 < local_7c)) {
        FUN_140077070(*(int **)(lVar9 + 0x2c8),&local_88,&local_80,uVar14,0.0,0);
      }
    }
    if (-1 < sVar8) {
      puVar16 = *(uint **)(param_1 + 0x38);
      puVar1 = puVar16 + (longlong)*(short *)(param_1 + 0x22c) * 2;
      for (; puVar16 <= puVar1; puVar16 = puVar16 + 2) {
        local_84 = *(float *)(param_1 + 0x7c);
        if (*(float *)(param_1 + 0x7c) <= *(float *)(param_1 + 0x134)) {
          local_84 = *(float *)(param_1 + 0x134);
        }
        local_7c = *(float *)(param_1 + 0x80);
        if (*(float *)(param_1 + 0x13c) <= *(float *)(param_1 + 0x80)) {
          local_7c = *(float *)(param_1 + 0x13c);
        }
        lVar13 = (longlong)(short)puVar16[1] * 0x78;
        lVar11 = *(longlong *)(param_1 + 0x18);
        local_80 = *(float *)(lVar13 + 0xc + lVar11);
        local_88 = *(float *)(lVar13 + 8 + lVar11);
        if (*(float *)(param_1 + 0x118) <= local_80) {
          local_80 = *(float *)(param_1 + 0x118);
        }
        if (local_88 <= *(float *)(param_1 + 0x110)) {
          local_88 = *(float *)(param_1 + 0x110);
        }
        if (*(float *)(param_1 + 0x138) <= local_80) {
          local_80 = *(float *)(param_1 + 0x138);
        }
        if (local_88 <= *(float *)(param_1 + 0x130)) {
          local_88 = *(float *)(param_1 + 0x130);
        }
        fVar22 = *(float *)(lVar13 + 0x24 + lVar11);
        if (local_88 <= fVar22) {
          local_88 = fVar22;
        }
        fVar22 = *(float *)(lVar13 + 0xc + lVar11);
        if (fVar22 <= local_80) {
          local_80 = fVar22;
        }
        if (local_84 < local_7c) {
          FUN_140077070(*(int **)(lVar9 + 0x2c8),&local_88,&local_80,*puVar16,0.0,0);
        }
      }
    }
    if (((uVar20 != 0) && (*(float *)(param_1 + 0x134) <= fVar21)) &&
       (fVar21 < *(float *)(param_1 + 0x13c))) {
      FUN_1400761a0(*(int **)(lVar9 + 0x2c8),*(float *)(param_1 + 0xac),*(float *)(param_1 + 0xb0),
                    fVar21,uVar20,1.0,0);
    }
    if (((iVar18 == iVar19) && (*(float *)(param_1 + 0x134) <= fVar2)) &&
       (fVar2 < *(float *)(param_1 + 0x13c))) {
      FUN_1400761a0(*(int **)(lVar9 + 0x2c8),*(float *)(param_1 + 0xac),*(float *)(param_1 + 0xb0),
                    fVar2,*(uint *)(param_1 + 0xa4),1.0,0);
    }
  }
  if (iVar18 == sVar7) {
    iVar17 = 0;
    if (0 < *(int *)(param_1 + 0x6c)) {
      do {
        lVar11 = (longlong)iVar17;
        iVar17 = iVar17 + 1;
        *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x72 + lVar11 * 0x78) =
             *(undefined1 *)(param_1 + 0x234);
      } while (iVar17 < *(int *)(param_1 + 0x6c));
    }
    fVar21 = *(float *)(param_1 + 0x80) + 1.0;
    if (fVar21 <= *(float *)(param_1 + 0x124)) {
      fVar21 = *(float *)(param_1 + 0x124);
    }
    *(float *)(lVar12 + 0xc) = fVar21 - *(float *)(param_1 + 0xf4);
    if (iVar18 == iVar19) {
      fVar2 = *(float *)(param_1 + 300);
      iVar18 = 0;
      if (fVar2 <= fVar21) {
        fVar21 = fVar2;
      }
      *(float *)(param_1 + 0x15c) = fVar2;
      *(float *)(param_1 + 0x13c) = fVar2;
      *(undefined1 *)(param_1 + 0x245) = 1;
      *(undefined2 *)(param_1 + 0x230) = *(undefined2 *)(param_1 + 0x232);
      *(float *)(param_1 + 0x154) = fVar21;
      *(float *)(param_1 + 0x134) = fVar21;
      fVar21 = *(float *)(param_1 + 0x80);
      fVar2 = *(float *)(param_1 + 0x7c);
      fVar22 = (fVar21 + *(float *)(param_1 + 0x114)) - *(float *)(param_1 + 0xf4);
      *(float *)(lVar9 + 0x11c) = fVar22;
      *(float *)(param_1 + 0x80) = fVar22;
      *(float *)(param_1 + 0x7c) = fVar22 - (fVar21 - fVar2);
      if (0 < *(int *)(param_1 + 0x6c)) {
        do {
          lVar11 = *(longlong *)(param_1 + 0x18);
          lVar12 = (longlong)iVar18;
          iVar18 = iVar18 + 1;
          lVar12 = lVar12 * 0x78;
          *(undefined2 *)(lVar12 + 100 + lVar11) = *(undefined2 *)(lVar12 + 0x68 + lVar11);
          *(undefined4 *)(lVar12 + 0x28 + lVar11) = *(undefined4 *)(param_1 + 0x154);
        } while (iVar18 < *(int *)(param_1 + 0x6c));
      }
      lVar11 = *(longlong *)(param_1 + 0x18);
      uVar3 = *(undefined4 *)(lVar11 + 0x24);
      uVar4 = *(undefined4 *)(lVar11 + 0x28);
      uVar5 = *(undefined4 *)(lVar11 + 0x2c);
      uVar6 = *(undefined4 *)(lVar11 + 0x30);
      uVar10 = *(undefined8 *)(lVar11 + 0x2c);
      lVar12 = *(longlong *)(lVar9 + 0x2c8);
      *(undefined8 *)(lVar9 + 0x268) = *(undefined8 *)(lVar11 + 0x24);
      *(undefined8 *)(lVar9 + 0x270) = uVar10;
      *(undefined4 *)(lVar12 + 0x60) = uVar3;
      *(undefined4 *)(lVar12 + 100) = uVar4;
      *(undefined4 *)(lVar12 + 0x68) = uVar5;
      *(undefined4 *)(lVar12 + 0x6c) = uVar6;
      lVar11 = *(longlong *)(*(longlong *)(lVar9 + 0x2c8) + 0xa8);
      lVar12 = (longlong)*(int *)(*(longlong *)(lVar9 + 0x2c8) + 0xa0) + -1;
      *(undefined4 *)(lVar11 + lVar12 * 0x10) = uVar3;
      *(undefined4 *)(lVar11 + 4 + lVar12 * 0x10) = uVar4;
      *(undefined4 *)(lVar11 + 8 + lVar12 * 0x10) = uVar5;
      *(undefined4 *)(lVar11 + 0xc + lVar12 * 0x10) = uVar6;
      FUN_140081000(*(int **)(param_1 + 0x1a0),*(int **)(lVar9 + 0x2c8),
                    (uint)*(ushort *)(*(longlong *)(param_1 + 0x18) + 100));
    }
  }
  *(undefined1 *)(param_1 + 0x236) = 0;
  if ((*(byte *)(param_1 + 0x94) & 1) == 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  }
  return;
}


