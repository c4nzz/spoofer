// FUN_1400766c0 @ 1400766c0  size=0x9a2

void FUN_1400766c0(int *param_1,float *param_2,float *param_3,uint param_4,float param_5,
                  float param_6,uint param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  short sVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  undefined4 in_register_0000008c;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  
  if ((param_7 & 0x8000000f) != 0) {
    FUN_14005bb00((undefined1 (*) [32])
                  "Incorrect parameter. Did you swap \'thickness\' and \'flags\'?",param_2,
                  (undefined1 (*) [32])param_3,(float *)CONCAT44(in_register_0000008c,param_4));
    return;
  }
  if ((param_4 & 0xff000000) != 0) {
    uVar15 = param_7 | param_1[0xc];
    uVar11 = uVar15 & 0xe0000;
    if (uVar11 == 0) {
      uVar11 = 0x20000;
    }
    if (uVar11 == 0xe0000) {
      fVar22 = 0.5;
      _local_e8 = CONCAT44(param_2[1] + 0.5,*param_2 + 0.5);
      if ((uVar15 >> 0xd & 1) == 0) {
        fVar22 = 0.49;
      }
      _local_e0 = CONCAT44(param_3[1] - fVar22,*param_3 - fVar22);
      FUN_14007f680((longlong)param_1,&local_e8,&local_e0,param_5,uVar15);
      FUN_140082330(param_1,*(float **)(param_1 + 0x16),param_1[0x14],(ulonglong)param_4,param_6,
                    uVar15 & 0xfff5ffff | 0x40600,3.4028235e+38);
      param_1[0x14] = 0;
      return;
    }
    fVar22 = (float)param_1[0x38];
    fVar21 = 0.5;
    bVar8 = param_5 < fVar22 * 0.25;
    if (uVar11 == 0x40000) {
      fVar24 = param_6 * 0.5;
    }
    else if (uVar11 == 0x60000) {
      uVar12 = (uint)(param_6 * (float)param_1[0x39]);
      uVar11 = (int)uVar12 / 2;
      fVar24 = ((param_6 * (float)param_1[0x39] - (float)(int)uVar12) * (float)(uVar12 & 1) +
               (float)(int)uVar11) * fVar22;
    }
    else if (uVar11 == 0x80000) {
      fVar24 = param_6;
    }
    else {
      fVar24 = 0.0;
    }
    local_e0 = (float)*(undefined8 *)param_2;
    fStack_dc = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20);
    fVar28 = local_e0 - fVar24;
    local_e8 = (float)*(undefined8 *)param_3;
    fVar27 = fStack_dc - fVar24;
    fStack_e4 = (float)((ulonglong)*(undefined8 *)param_3 >> 0x20);
    fVar26 = local_e8 + fVar24;
    fVar25 = fStack_e4 + fVar24;
    _local_e0 = CONCAT44(fVar27,fVar28);
    _local_e8 = CONCAT44(fVar25,fVar26);
    if (bVar8) {
      fVar24 = 0.0;
    }
    fVar24 = fVar24 + param_5;
    fVar20 = fVar26 - fVar28;
    fVar19 = fVar25 - fVar27;
    fVar29 = fVar20;
    if (fVar19 <= fVar20) {
      fVar29 = fVar19;
    }
    fVar29 = fVar29 * 0.5;
    if (param_6 < fVar29) {
      uVar12 = uVar15 | 0xf0;
      if ((uVar15 & 0x1f0) != 0) {
        uVar12 = uVar15;
      }
      bVar16 = (byte)uVar12;
      if (!bVar8) {
        if ((bVar16 & 0x30) == 0x30 || (bVar16 & 0xc0) == 0xc0) {
          fVar23 = 0.5;
        }
        else {
          fVar23 = 1.0;
        }
        bVar18 = (bVar16 & 0xa0) != 0xa0;
        fVar20 = ABS(fVar20) * fVar23 - 1.0;
        uVar11 = (uint)bVar18;
        if (fVar20 <= fVar24) {
          fVar24 = fVar20;
        }
        if ((bVar16 & 0x50) != 0x50 && bVar18) {
          fVar21 = 1.0;
        }
        fVar21 = ABS(fVar19) * fVar21 - 1.0;
        if (fVar21 <= fVar24) {
          fVar24 = fVar21;
        }
      }
      auVar9._4_4_ = -(uint)((float)(int)fVar26 == fVar26);
      auVar9._0_4_ = -(uint)((float)(int)fVar25 == fVar25);
      auVar9._8_4_ = -(uint)((float)(int)fVar27 == fVar27);
      auVar9._12_4_ = -(uint)((float)(int)fVar28 == fVar28);
      iVar13 = movmskps(uVar11,auVar9);
      if ((iVar13 == 0xf) &&
         (auVar10._8_4_ = -(uint)((float)(int)param_6 == param_6),
         auVar10._0_8_ = 0xffffffffffffffff, auVar10._12_4_ = -(uint)((float)(int)fVar24 == fVar24),
         iVar13 = movmskps(0xf,auVar10), iVar13 == 0xf)) {
        bVar18 = true;
      }
      else {
        bVar18 = false;
      }
      if (((char)param_1[0x3a] != '\0') && (bVar18)) {
        iVar13 = (int)((float)param_1[0x39] * param_6);
        if (iVar13 < 1) {
          return;
        }
        iVar17 = (int)((float)param_1[0x39] * fVar24);
        if ((iVar17 < 1) || ((uVar12 & 0x1f0) == 0x100)) {
          uVar5 = **(undefined8 **)(param_1 + 0xe);
          fVar22 = (float)iVar13 * fVar22;
          FUN_14007fc60(param_1,0x18,8);
          sVar6 = (short)param_1[0xd];
          **(float **)(param_1 + 0x10) = fVar28;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar27;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          lVar7 = *(longlong *)(param_1 + 0x10);
          param_1[0xd] = param_1[0xd] + 1;
          *(float **)(param_1 + 0x10) = (float *)(lVar7 + 0x14);
          *(float *)(lVar7 + 0x14) = fVar22 + fVar28;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar22 + fVar27;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          lVar7 = *(longlong *)(param_1 + 0x10);
          param_1[0xd] = param_1[0xd] + 1;
          *(float **)(param_1 + 0x10) = (float *)(lVar7 + 0x14);
          *(float *)(lVar7 + 0x14) = fVar26;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar27;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          lVar7 = *(longlong *)(param_1 + 0x10);
          param_1[0xd] = param_1[0xd] + 1;
          *(float **)(param_1 + 0x10) = (float *)(lVar7 + 0x14);
          *(float *)(lVar7 + 0x14) = fVar26 - fVar22;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar22 + fVar27;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          lVar7 = *(longlong *)(param_1 + 0x10);
          param_1[0xd] = param_1[0xd] + 1;
          *(float **)(param_1 + 0x10) = (float *)(lVar7 + 0x14);
          *(float *)(lVar7 + 0x14) = fVar26;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar25;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          lVar7 = *(longlong *)(param_1 + 0x10);
          param_1[0xd] = param_1[0xd] + 1;
          *(float **)(param_1 + 0x10) = (float *)(lVar7 + 0x14);
          *(float *)(lVar7 + 0x14) = fVar26 - fVar22;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar25 - fVar22;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          param_1[0xd] = param_1[0xd] + 1;
          sVar1 = sVar6 + 3;
          lVar7 = *(longlong *)(param_1 + 0x10);
          sVar2 = sVar6 + 2;
          sVar3 = sVar6 + 5;
          *(float **)(param_1 + 0x10) = (float *)(lVar7 + 0x14);
          sVar4 = sVar6 + 1;
          *(float *)(lVar7 + 0x14) = fVar28;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar25;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          param_1[0xd] = param_1[0xd] + 1;
          lVar7 = *(longlong *)(param_1 + 0x10);
          *(float **)(param_1 + 0x10) = (float *)(lVar7 + 0x14);
          *(float *)(lVar7 + 0x14) = fVar22 + fVar28;
          *(float *)(*(longlong *)(param_1 + 0x10) + 4) = fVar25 - fVar22;
          *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 8) = uVar5;
          *(uint *)(*(longlong *)(param_1 + 0x10) + 0x10) = param_4;
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x14;
          param_1[0xd] = param_1[0xd] + 1;
          **(short **)(param_1 + 0x12) = sVar6;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar1;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar4;
          lVar7 = *(longlong *)(param_1 + 0x12);
          *(short **)(param_1 + 0x12) = (short *)(lVar7 + 6);
          *(short *)(lVar7 + 6) = sVar6;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar2;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar1;
          lVar7 = *(longlong *)(param_1 + 0x12);
          *(short **)(param_1 + 0x12) = (short *)(lVar7 + 6);
          *(short *)(lVar7 + 6) = sVar2;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar3;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar1;
          sVar1 = sVar6 + 7;
          lVar7 = *(longlong *)(param_1 + 0x12);
          *(short **)(param_1 + 0x12) = (short *)(lVar7 + 6);
          *(short *)(lVar7 + 6) = sVar2;
          sVar2 = sVar6 + 4;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar2;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar3;
          lVar7 = *(longlong *)(param_1 + 0x12);
          *(short **)(param_1 + 0x12) = (short *)(lVar7 + 6);
          *(short *)(lVar7 + 6) = sVar2;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar1;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar3;
          lVar7 = *(longlong *)(param_1 + 0x12);
          *(short **)(param_1 + 0x12) = (short *)(lVar7 + 6);
          *(short *)(lVar7 + 6) = sVar2;
          sVar2 = sVar6 + 6;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar2;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar1;
          lVar7 = *(longlong *)(param_1 + 0x12);
          *(short **)(param_1 + 0x12) = (short *)(lVar7 + 6);
          *(short *)(lVar7 + 6) = sVar2;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar4;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar1;
          lVar7 = *(longlong *)(param_1 + 0x12);
          *(short **)(param_1 + 0x12) = (short *)(lVar7 + 6);
          *(short *)(lVar7 + 6) = sVar2;
          *(short *)(*(longlong *)(param_1 + 0x12) + 2) = sVar6;
          *(short *)(*(longlong *)(param_1 + 0x12) + 4) = sVar4;
          *(longlong *)(param_1 + 0x12) = *(longlong *)(param_1 + 0x12) + 6;
          return;
        }
        if ((((uVar12 & 0xa02000) == 0xa02000) && (iVar13 < 4)) && (iVar17 < 0x11)) {
          iVar14 = iVar13;
          if (iVar13 <= iVar17) {
            iVar14 = iVar17;
          }
          FUN_140083b80(param_1,&local_e0,&local_e8,param_4,(float)iVar14 * fVar22,param_6,
                        (undefined4 *)
                        ((longlong)(iVar13 * 0x10 + -1 + iVar17) * 0x10 +
                        *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10)),uVar12);
          return;
        }
      }
      if ((bVar8) || ((uVar12 & 0x1f0) == 0x100)) {
        local_d8 = fVar28;
        local_d4 = fVar27;
        local_d0 = fVar26;
        local_cc = fVar27;
        local_c8 = fVar26;
        local_c4 = fVar25;
        local_c0 = fVar28;
        local_bc = fVar25;
        FUN_140082330(param_1,&local_d8,4,(ulonglong)param_4,param_6,0x20600,fVar29);
      }
      else {
        if (fVar24 < fVar22 * 0.75 + param_6) {
          FUN_140084d30(param_1,(undefined8 *)&local_e0,(undefined8 *)&local_e8,param_4,fVar24,
                        param_6,uVar12);
          return;
        }
        if ((uVar12 & 0x10) == 0) {
          fVar22 = 0.0;
        }
        else {
          fVar22 = fVar24;
        }
        if ((uVar12 & 0x20) == 0) {
          fVar21 = 0.0;
        }
        else {
          fVar21 = fVar24;
        }
        fVar19 = fVar24;
        if (-1 < (char)bVar16) {
          fVar19 = 0.0;
        }
        if ((uVar12 & 0x40) == 0) {
          fVar24 = 0.0;
        }
        _local_e0 = CONCAT44(fVar22 + fVar27,fVar22 + fVar28);
        FUN_14007f5c0((longlong)param_1,&local_e0,fVar22,6,9);
        _local_e0 = CONCAT44(fVar21 + fVar27,fVar26 - fVar21);
        FUN_14007f5c0((longlong)param_1,&local_e0,fVar21,9,0xc);
        _local_e0 = CONCAT44(fVar25 - fVar19,fVar26 - fVar19);
        FUN_14007f5c0((longlong)param_1,&local_e0,fVar19,0,3);
        _local_e0 = CONCAT44(fVar25 - fVar24,fVar24 + fVar28);
        FUN_14007f5c0((longlong)param_1,&local_e0,fVar24,3,6);
        FUN_140082330(param_1,*(float **)(param_1 + 0x16),param_1[0x14],(ulonglong)param_4,param_6,
                      uVar12 & 0xfff3ffff | 0x20600,fVar29);
      }
      param_1[0x14] = 0;
    }
    else {
      FUN_140077070(param_1,&local_e0,&local_e8,param_4,fVar24,uVar15);
    }
  }
  return;
}


