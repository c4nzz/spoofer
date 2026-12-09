// FUN_14007a3c0 @ 14007a3c0  size=0x5e6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14007a3c0(byte *param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  undefined8 in_R8;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong in_R9;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  undefined1 auStackY_1d8 [32];
  ushort local_1a6;
  uint local_1a4;
  uint local_1a0;
  int local_19c;
  uint local_198;
  ushort local_170;
  ushort uStack_16e;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined1 local_d8 [64];
  ulonglong local_98;
  
  local_98 = DAT_14013bd80 ^ (ulonglong)auStackY_1d8;
  if ((*param_1 & 8) == 0) {
    lVar2 = *(longlong *)(param_1 + 0xa0);
    lVar3 = *(longlong *)(param_1 + 0x38);
    puVar8 = (ushort *)FUN_14007b750(param_1,(ulonglong)*(uint *)(lVar2 + 0xf8),in_R8,in_R9);
    if (puVar8 == (ushort *)0x0) {
      uVar18 = 0;
      bVar4 = true;
      uVar19 = 0;
      uVar16 = 0;
      uVar9 = 0;
      do {
        uVar19 = uVar19 + 4 + uVar9;
        uVar17 = uVar9 + 4;
        if ((int)(uVar9 + 4) <= (int)(uint)uVar16) {
          uVar17 = (uint)uVar16;
        }
        uVar9 = uVar9 + 1;
        uVar16 = (ulonglong)uVar17;
      } while (uVar9 < 0x10);
      if ((int)uVar19 < 1) {
        uVar19 = 0;
      }
      uVar9 = 0;
      iVar10 = 0;
      do {
        uVar18 = uVar18 + 3 + uVar9;
        iVar6 = uVar9 + 3;
        if ((int)(uVar9 + 3) <= iVar10) {
          iVar6 = iVar10;
        }
        uVar9 = uVar9 + 1;
        iVar10 = iVar6;
      } while (uVar9 < 0x10);
      iVar10 = 1;
      if ((int)uVar18 <= (int)uVar19) {
        uVar18 = uVar19;
      }
      uVar19 = 0;
      iVar13 = 0;
      iVar11 = 1;
      do {
        iVar7 = 2;
        if (1 < iVar11) {
          iVar7 = iVar11;
        }
        uVar19 = uVar19 + 2 + iVar7;
        iVar5 = iVar7 + 2;
        if (iVar7 + 2 <= iVar13) {
          iVar5 = iVar13;
        }
        iVar13 = iVar5;
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x11);
      if ((int)uVar19 <= (int)uVar18) {
        uVar19 = uVar18;
      }
      uVar18 = 0;
      uVar15 = 0;
      do {
        iVar11 = 3;
        if (2 < iVar10) {
          iVar11 = iVar10;
        }
        uVar18 = uVar18 + 2 + iVar11;
        uVar9 = iVar11 + 2U;
        if ((int)(iVar11 + 2U) <= (int)(uint)uVar15) {
          uVar9 = (uint)uVar15;
        }
        iVar10 = iVar10 + 1;
        uVar15 = (ulonglong)uVar9;
      } while (iVar10 != 0x11);
      if ((int)uVar18 <= (int)uVar19) {
        uVar18 = uVar19;
      }
      uVar9 = iVar13 + uVar17 + iVar6 + uVar9;
      if (*(longlong *)(param_1 + 0xa0) == 0) {
        FUN_140078eb0(param_1,0x11,uVar15,uVar16);
      }
      uVar15 = 0;
      uVar16 = (ulonglong)uVar9;
      uVar19 = FUN_14007b370((uint *)param_1,uVar18,uVar9,(uint *)0x0);
      local_170 = 0;
      uStack_16e = 0;
      if (uVar19 == 0xffffffff) {
        local_1a6 = 0;
      }
      else {
        puVar8 = (ushort *)FUN_14007b750(param_1,(ulonglong)uVar19,uVar16,uVar15);
        if (puVar8 != (ushort *)0x0) {
          local_170 = *puVar8;
          uStack_16e = puVar8[1];
        }
        local_1a6 = local_170;
        if (param_1[0x51] != 0) {
          lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xa0) + 0x68);
          lVar12 = (longlong)
                   (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0xa0) + 0x78) +
                            (ulonglong)(uVar19 & 0x7ffff) * 4) << 0xc) >> 0xc;
          FUN_14007e590(*(longlong *)(param_1 + 0x38),*(ushort *)(lVar14 + lVar12 * 8),
                        *(ushort *)(lVar14 + 2 + lVar12 * 8),*(ushort *)(lVar14 + 4 + lVar12 * 8),
                        *(ushort *)(lVar14 + 6 + lVar12 * 8));
          param_1[0x52] = 0;
        }
      }
      *(uint *)(lVar2 + 0xf8) = uVar19;
    }
    else {
      local_1a6 = *puVar8;
      uStack_16e = puVar8[1];
      bVar4 = false;
    }
    uVar19 = 0;
    local_1a4 = (uint)uStack_16e;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    do {
      local_1a0 = (uint)local_1a6;
      local_19c = 0;
      local_198 = 0;
      do {
        uVar18 = local_198 + 1;
        if (uVar19 == 0) {
          uVar9 = local_198 + 2;
        }
        else {
          uVar9 = uVar19;
          if ((int)uVar19 <= (int)uVar18) {
            uVar9 = uVar18;
          }
        }
        iVar10 = uVar9 + 2;
        fVar20 = (float)(int)uVar18 + 1.0;
        iVar6 = FUN_14007e7e0(fVar20,fVar20,(float)(int)uVar18,0.3,(longlong)&local_158,
                              (longlong)local_d8);
        if (bVar4) {
          if (*(int *)(lVar3 + 0x20) == 1) {
            iVar13 = 0;
            if (0 < iVar10) {
              iVar11 = *(int *)(lVar3 + 0x24);
              lVar14 = (longlong)(int)((iVar11 * local_1a4 + local_1a0) * *(int *)(lVar3 + 0x2c)) +
                       *(longlong *)(lVar3 + 0x30);
              do {
                uVar16 = 0;
                do {
                  iVar7 = FUN_140080d90((float)(int)uVar16 + 0.5,(float)iVar13 + 0.5,
                                        (float)(int)uVar19,(longlong)&local_158,(longlong)local_d8,
                                        iVar6);
                  *(char *)(lVar14 + uVar16) = (char)iVar7;
                  uVar17 = (int)uVar16 + 1;
                  uVar16 = (ulonglong)uVar17;
                } while ((int)uVar17 < iVar10);
                lVar14 = lVar14 + iVar11;
                iVar13 = iVar13 + 1;
              } while (iVar13 < iVar10);
            }
          }
          else if ((*(int *)(lVar3 + 0x20) == 0) && (iVar13 = 0, 0 < iVar10)) {
            iVar11 = *(int *)(lVar3 + 0x24);
            lVar14 = (longlong)(int)((iVar11 * local_1a4 + local_1a0) * *(int *)(lVar3 + 0x2c)) +
                     *(longlong *)(lVar3 + 0x30);
            do {
              uVar16 = 0;
              do {
                iVar7 = FUN_140080d90((float)(int)uVar16 + 0.5,(float)iVar13 + 0.5,
                                      (float)(int)uVar19,(longlong)&local_158,(longlong)local_d8,
                                      iVar6);
                *(uint *)(lVar14 + uVar16 * 4) = iVar7 << 0x18 | 0xffffff;
                uVar17 = (int)uVar16 + 1;
                uVar16 = (ulonglong)uVar17;
              } while ((int)uVar17 < iVar10);
              lVar14 = lVar14 + (longlong)iVar11 * 4;
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar10);
          }
        }
        lVar14 = (longlong)(int)(local_198 + uVar19 * 0x10);
        iVar6 = local_1a0 + 1;
        iVar13 = local_1a0 + 1;
        local_1a0 = local_1a0 + iVar10;
        fVar20 = *(float *)(param_1 + 0x54);
        fVar1 = *(float *)(param_1 + 0x58);
        *(float *)(lVar2 + 0x3dc + lVar14 * 0x10) = fVar20 * (float)iVar6;
        *(float *)(lVar2 + 0x3e0 + lVar14 * 0x10) = fVar1 * (float)(int)(local_1a4 + 1);
        *(float *)(lVar2 + 0x3e4 + lVar14 * 0x10) = fVar20 * (float)(int)(iVar13 + uVar9);
        *(float *)(lVar2 + 1000 + lVar14 * 0x10) = fVar1 * (float)(int)(local_1a4 + 1 + uVar9);
        if (iVar10 <= local_19c) {
          iVar10 = local_19c;
        }
        local_19c = iVar10;
        local_198 = uVar18;
      } while ((int)uVar18 < 0x10);
      uVar19 = uVar19 + 1;
      local_1a4 = local_1a4 + iVar10;
    } while (uVar19 < 4);
  }
  return;
}


