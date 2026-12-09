// FUN_14008a3c0 @ 14008a3c0  size=0x105f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_14008a3c0(longlong param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  longlong *plVar11;
  longlong lVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auStackY_328 [32];
  int local_2e8;
  ulonglong local_2d8;
  int local_2c8;
  undefined1 local_2b8 [12];
  int iStack_2ac;
  int local_2a8;
  int local_2a4;
  int local_2a0;
  longlong local_298;
  ulonglong local_288;
  undefined8 uStack_280;
  int iStack_27c;
  byte *local_278;
  uint uStack_270;
  uint uStack_26c;
  longlong local_268;
  longlong lStack_260;
  longlong local_258;
  float afStack_250 [2];
  undefined8 local_248;
  float local_240 [4];
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  longlong alStack_180 [19];
  ulonglong local_e8;
  
  local_e8 = DAT_14013bd80 ^ (ulonglong)auStackY_328;
  local_268 = *(longlong *)(param_1 + 0x70);
  lStack_260 = *(longlong *)(param_1 + 0x78);
  local_278 = *(byte **)(param_1 + 0x50);
  uStack_270 = *(uint *)(param_1 + 0x58);
  uStack_26c = *(uint *)(param_1 + 0x5c);
  local_2a8 = 0;
  bVar2 = true;
  bVar3 = true;
  local_2c8 = 0;
  local_2a4 = 0;
  uVar22 = 0;
  local_2a0 = param_2;
  local_298 = param_1;
  pauVar10 = (undefined1 (*) [16])
             FUN_1400885a0((longlong *)&local_288,(longlong *)&local_278,param_2);
  uVar26 = 0x80000000;
  uVar33 = 0x7fffffff;
  iVar20 = *(int *)(*pauVar10 + 8);
  local_2b8._0_8_ = SUB168(*pauVar10,0);
  local_2b8._8_4_ = *(undefined4 *)(*pauVar10 + 8);
  iStack_2ac = *(undefined4 *)(*pauVar10 + 0xc);
  local_2d8 = local_2b8._0_8_;
  fVar25 = (float)local_248;
  fVar36 = local_240[0];
  fVar37 = local_248._4_4_;
  fVar38 = local_240[1];
  iVar13 = SUB164(*pauVar10,0xc);
LAB_14008a4de:
  uVar18 = local_2d8;
  local_2e8 = iVar13;
LAB_14008a4f0:
  fVar28 = local_230;
  lVar12 = local_298;
  uVar9 = 0;
  uVar19 = 0;
  if (iStack_2ac <= iVar20) {
    return 0;
  }
  iVar23 = iVar20 + 1;
  local_2b8._8_4_ = iVar23;
  bVar4 = *(byte *)((longlong)iVar20 + uVar18);
  switch(bVar4) {
  case 1:
  case 3:
  case 0x12:
  case 0x17:
    local_2a8 = local_2a8 + (int)uVar22 / 2;
    uVar18 = local_2d8;
    iVar20 = iVar23;
    uVar22 = uVar9;
    goto LAB_14008a4f0;
  default:
    if (bVar4 == 0xff) {
      if (iVar23 < iVar13) {
        lVar12 = (longlong)iVar23;
        iVar23 = iVar20 + 2;
        local_2b8._8_4_ = iVar23;
        uVar5 = *(undefined1 *)(lVar12 + uVar18);
      }
      else {
        uVar5 = 0;
      }
      if (iVar23 < iVar13) {
        lVar12 = (longlong)iVar23;
        iVar23 = iVar23 + 1;
        local_2b8._8_4_ = iVar23;
        uVar6 = *(undefined1 *)(lVar12 + uVar18);
      }
      else {
        uVar6 = 0;
      }
      if (iVar23 < iVar13) {
        lVar12 = (longlong)iVar23;
        iVar23 = iVar23 + 1;
        local_2b8._8_4_ = iVar23;
        uVar7 = *(undefined1 *)(lVar12 + uVar18);
      }
      else {
        uVar7 = 0;
      }
      if (iVar23 < iVar13) {
        lVar12 = (longlong)iVar23;
        iVar23 = iVar23 + 1;
        local_2b8._8_4_ = iVar23;
        uVar8 = *(undefined1 *)(lVar12 + uVar18);
      }
      else {
        uVar8 = 0;
      }
      fVar25 = (float)CONCAT31(CONCAT21(CONCAT11(uVar5,uVar6),uVar7),uVar8) * 1.5258789e-05;
    }
    else {
      if (((bVar4 & 0xe0) == 0) && (bVar4 != 0x1c)) {
        return 0;
      }
      if (iVar13 < iVar20) {
LAB_14008b2b2:
        local_2b8._8_4_ = iVar13;
      }
      else {
        local_2b8._8_4_ = iVar20;
        if (iVar20 < 0) goto LAB_14008b2b2;
      }
      uVar9 = FUN_1400886d0((longlong *)local_2b8);
      local_2e8 = iStack_2ac;
      local_2d8 = local_2b8._0_8_;
      fVar25 = (float)(int)(short)uVar9;
      uVar18 = local_2b8._0_8_;
      iVar23 = local_2b8._8_4_;
      iVar13 = iStack_2ac;
    }
    if (0x2f < (int)uVar22) {
      return 0;
    }
    afStack_250[(longlong)(int)uVar22 + 2] = fVar25;
    fVar25 = (float)local_248;
    fVar36 = local_240[0];
    fVar37 = local_248._4_4_;
    fVar38 = local_240[1];
    iVar20 = iVar23;
    uVar22 = uVar22 + 1;
    goto LAB_14008a4f0;
  case 4:
    if ((int)uVar22 < 1) {
      return 0;
    }
    fVar24 = 0.0;
    goto LAB_14008a5ba;
  case 5:
    if ((int)uVar22 < 2) {
      return 0;
    }
    do {
      fVar28 = (float)*(undefined8 *)(afStack_250 + (longlong)(int)uVar9 + 2) +
               (float)*(undefined8 *)(param_3 + 4);
      fVar24 = (float)((ulonglong)*(undefined8 *)(afStack_250 + (longlong)(int)uVar9 + 2) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20);
      *(ulonglong *)(param_3 + 4) = CONCAT44(fVar24,fVar28);
      FUN_140088cb0(param_3,'\x02',(int)fVar28,(int)fVar24,0,0,0,0);
      iVar20 = uVar9 + 3;
      uVar9 = uVar9 + 2;
    } while (iVar20 < (int)uVar22);
    uVar26 = 0x80000000;
    break;
  case 6:
    if ((int)uVar22 < 1) {
      return 0;
    }
    do {
      fVar28 = (float)param_3[5] + 0.0;
      fVar24 = afStack_250[(longlong)(int)uVar9 + 2] + (float)param_3[4];
      param_3[5] = (int)fVar28;
      param_3[4] = (int)fVar24;
      FUN_140088cb0(param_3,'\x02',(int)fVar24,(int)fVar28,0,0,0,0);
      uVar19 = uVar9 + 1;
LAB_14008a6fe:
      if ((int)uVar22 <= (int)uVar19) break;
      fVar24 = (float)param_3[4] + 0.0;
      fVar28 = afStack_250[(longlong)(int)uVar19 + 2] + (float)param_3[5];
      param_3[4] = (int)fVar24;
      param_3[5] = (int)fVar28;
      FUN_140088cb0(param_3,'\x02',(int)fVar24,(int)fVar28,0,0,0,0);
      uVar9 = uVar19 + 1;
    } while ((int)uVar9 < (int)uVar22);
    break;
  case 7:
    if (0 < (int)uVar22) goto LAB_14008a6fe;
    return 0;
  case 8:
    if ((int)uVar22 < 6) {
      return 0;
    }
    do {
      fVar34 = (float)*(undefined8 *)(afStack_250 + (longlong)(int)uVar9 + 2) +
               (float)*(undefined8 *)(param_3 + 4);
      fVar35 = (float)((ulonglong)*(undefined8 *)(afStack_250 + (longlong)(int)uVar9 + 2) >> 0x20) +
               (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20);
      fVar28 = (float)*(undefined8 *)(local_240 + (int)uVar9) + fVar34;
      fVar24 = (float)((ulonglong)*(undefined8 *)(local_240 + (int)uVar9) >> 0x20) + fVar35;
      fVar27 = (float)*(undefined8 *)(local_240 + (longlong)(int)uVar9 + 2) + fVar28;
      fVar32 = (float)((ulonglong)*(undefined8 *)(local_240 + (longlong)(int)uVar9 + 2) >> 0x20) +
               fVar24;
      *(ulonglong *)(param_3 + 4) = CONCAT44(fVar32,fVar27);
      FUN_140088cb0(param_3,'\x04',(int)fVar27,(int)fVar32,(int)fVar34,(int)fVar35,(int)fVar28,
                    (int)fVar24);
      iVar20 = uVar9 + 0xb;
      uVar9 = uVar9 + 6;
    } while (iVar20 < (int)uVar22);
    uVar26 = 0x80000000;
    break;
  case 10:
    goto switchD_14008a52f_caseD_a;
  case 0xb:
    if (local_2c8 < 1) {
      return 0;
    }
    local_2c8 = local_2c8 + -1;
    lVar12 = (longlong)local_2c8;
    iVar20 = (int)alStack_180[lVar12 * 2];
    local_2b8._0_8_ = SUB168(*(undefined1 (*) [16])(alStack_180 + lVar12 * 2 + -1),0);
    local_2b8._8_4_ = (int)alStack_180[lVar12 * 2];
    iStack_2ac = *(undefined4 *)((longlong)alStack_180 + (lVar12 * 4 + 1) * 4);
    local_2d8 = local_2b8._0_8_;
    iVar13 = SUB164(*(undefined1 (*) [16])(alStack_180 + lVar12 * 2 + -1),0xc);
    goto LAB_14008a4de;
  case 0xc:
    if (iVar23 < iStack_2ac) {
      lVar12 = (longlong)iVar23;
      iVar23 = iVar20 + 2;
      local_2b8._8_4_ = iVar23;
      cVar16 = *(char *)(lVar12 + uVar18);
    }
    else {
      cVar16 = '\0';
    }
    if (cVar16 == '\"') {
      if ((int)uVar22 < 7) {
        return 0;
      }
      fVar28 = (float)param_3[5];
      fVar24 = (float)param_3[4];
      fVar35 = fVar37 + fVar25 + fVar24;
      fVar34 = fVar38 + fVar35;
      fVar32 = fVar28 + 0.0 + fVar36;
      param_3[4] = (int)fVar34;
      fVar27 = fVar32 + 0.0;
      param_3[5] = (int)fVar27;
      FUN_140088cb0(param_3,'\x04',(int)fVar34,(int)fVar27,(int)(fVar25 + fVar24),
                    (int)(fVar28 + 0.0),(int)fVar35,(int)fVar32);
      fVar27 = (float)param_3[5] + 0.0;
      fVar35 = fVar27 - fVar36;
      fVar32 = fVar35 + 0.0;
      fVar34 = local_230;
      fVar28 = local_240[2];
      fVar24 = local_240[3];
LAB_14008b1f5:
      fVar28 = fVar28 + (float)param_3[4];
      fVar24 = fVar24 + fVar28;
      fVar34 = fVar34 + fVar24;
LAB_14008b202:
      param_3[4] = (int)fVar34;
      param_3[5] = (int)fVar32;
    }
    else {
      if (cVar16 == '#') {
        if ((int)uVar22 < 0xd) {
          return 0;
        }
        fVar28 = (float)param_3[4];
        fVar24 = (float)param_3[5];
        fVar35 = fVar36 + fVar25 + fVar28;
        fVar32 = fVar38 + fVar37 + fVar24;
        fVar34 = local_240[2] + fVar35;
        fVar27 = local_240[3] + fVar32;
        param_3[4] = (int)fVar34;
        param_3[5] = (int)fVar27;
        FUN_140088cb0(param_3,'\x04',(int)fVar34,(int)fVar27,(int)(fVar25 + fVar28),
                      (int)(fVar37 + fVar24),(int)fVar35,(int)fVar32);
        fVar27 = local_22c + (float)param_3[5];
        fVar35 = local_224 + fVar27;
        fVar32 = local_21c + fVar35;
        fVar34 = local_220;
        fVar28 = local_230;
        fVar24 = local_228;
        goto LAB_14008b1f5;
      }
      if (cVar16 != '$') {
        if (cVar16 != '%') {
          return 0;
        }
        if ((int)uVar22 < 0xb) {
          return 0;
        }
        fVar34 = fVar36 + fVar25 + local_240[2] + local_230 + local_228;
        fVar24 = fVar37 + fVar38 + local_240[3] + local_22c + local_224;
        if ((float)((uint)fVar34 & uVar33) <= (float)((uint)fVar24 & uVar33)) {
          fVar34 = (float)((uint)fVar34 ^ (uint)uVar26);
          fVar32 = local_220;
        }
        else {
          fVar34 = local_220;
          fVar32 = (float)((uint)fVar24 ^ (uint)uVar26);
        }
        fVar24 = (float)param_3[4];
        fVar27 = (float)param_3[5];
        fVar30 = fVar25 + fVar24 + fVar36;
        fVar29 = fVar37 + fVar27 + fVar38;
        fVar31 = fVar30 + local_240[2];
        fVar35 = fVar29 + local_240[3];
        param_3[4] = (int)fVar31;
        param_3[5] = (int)fVar35;
        FUN_140088cb0(param_3,'\x04',(int)fVar31,(int)fVar35,(int)(fVar25 + fVar24),
                      (int)(fVar37 + fVar27),(int)fVar30,(int)fVar29);
        fVar28 = fVar28 + (float)param_3[4];
        fVar27 = local_22c + (float)param_3[5];
        fVar24 = fVar28 + local_228;
        fVar35 = fVar27 + local_224;
        fVar34 = fVar24 + fVar34;
        fVar32 = fVar35 + fVar32;
        goto LAB_14008b202;
      }
      if ((int)uVar22 < 9) {
        return 0;
      }
      fVar28 = (float)param_3[5];
      fVar24 = (float)param_3[4];
      fVar35 = fVar36 + fVar25 + fVar24;
      fVar32 = fVar37 + fVar28 + fVar38;
      fVar34 = local_240[2] + fVar35;
      fVar27 = fVar32 + 0.0;
      param_3[4] = (int)fVar34;
      param_3[5] = (int)fVar27;
      FUN_140088cb0(param_3,'\x04',(int)fVar34,(int)fVar27,(int)(fVar25 + fVar24),
                    (int)(fVar37 + fVar28),(int)fVar35,(int)fVar32);
      fVar27 = (float)param_3[5] + 0.0;
      fVar28 = local_240[3] + (float)param_3[4];
      fVar35 = fVar27 + local_22c;
      fVar24 = local_230 + fVar28;
      fVar34 = local_228 + fVar24;
      fVar32 = fVar35 - (fVar37 + fVar38 + local_22c);
      param_3[5] = (int)fVar32;
      param_3[4] = (int)fVar34;
    }
    FUN_140088cb0(param_3,'\x04',(int)fVar34,(int)fVar32,(int)fVar28,(int)fVar27,(int)fVar24,
                  (int)fVar35);
    uVar33 = 0x7fffffff;
    uVar26 = 0x80000000;
    break;
  case 0xe:
    FUN_140088ba0(param_3);
    return 1;
  case 0x13:
  case 0x14:
    goto switchD_14008a52f_caseD_13;
  case 0x15:
    if ((int)uVar22 < 2) {
      return 0;
    }
    fVar24 = afStack_250[(int)uVar22];
LAB_14008a5ba:
    fVar28 = afStack_250[(longlong)(int)uVar22 + 1];
LAB_14008a5c0:
    bVar3 = false;
    FUN_140088c00(param_3,fVar24,fVar28);
    uVar26 = 0x80000000;
    bVar2 = false;
    break;
  case 0x16:
    if ((int)uVar22 < 1) {
      return 0;
    }
    fVar28 = 0.0;
    fVar24 = afStack_250[(longlong)(int)uVar22 + 1];
    goto LAB_14008a5c0;
  case 0x18:
    if ((int)uVar22 < 8) {
      return 0;
    }
    if (5 < (int)(uVar22 - 2)) {
      do {
        uVar15 = uVar9;
        fVar34 = (float)*(undefined8 *)(afStack_250 + (longlong)(int)uVar15 + 2) +
                 (float)*(undefined8 *)(param_3 + 4);
        fVar35 = (float)((ulonglong)*(undefined8 *)(afStack_250 + (longlong)(int)uVar15 + 2) >> 0x20
                        ) + (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20);
        fVar28 = (float)*(undefined8 *)(local_240 + (int)uVar15) + fVar34;
        fVar24 = (float)((ulonglong)*(undefined8 *)(local_240 + (int)uVar15) >> 0x20) + fVar35;
        fVar27 = (float)*(undefined8 *)(local_240 + (longlong)(int)uVar15 + 2) + fVar28;
        fVar32 = (float)((ulonglong)*(undefined8 *)(local_240 + (longlong)(int)uVar15 + 2) >> 0x20)
                 + fVar24;
        *(ulonglong *)(param_3 + 4) = CONCAT44(fVar32,fVar27);
        FUN_140088cb0(param_3,'\x04',(int)fVar27,(int)fVar32,(int)fVar34,(int)fVar35,(int)fVar28,
                      (int)fVar24);
        uVar19 = uVar15 + 6;
        uVar9 = uVar19;
      } while ((int)(uVar15 + 0xb) < (int)(uVar22 - 2));
      bVar2 = bVar3;
      if ((int)uVar22 <= (int)(uVar15 + 7)) {
        return 0;
      }
    }
    cVar16 = '\x02';
    iVar21 = 0;
    iVar17 = 0;
    iVar13 = 0;
    iVar20 = 0;
    fVar28 = (float)*(undefined8 *)(afStack_250 + (longlong)(int)uVar19 + 2) +
             (float)*(undefined8 *)(param_3 + 4);
    uVar26 = CONCAT44((float)((ulonglong)*(undefined8 *)(afStack_250 + (longlong)(int)uVar19 + 2) >>
                             0x20) + (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20),fVar28
                     );
    *(undefined8 *)(param_3 + 4) = uVar26;
    goto LAB_14008aa6f;
  case 0x19:
    if ((int)uVar22 < 8) {
      return 0;
    }
    if (1 < (int)(uVar22 - 6)) {
      do {
        uVar15 = uVar9;
        fVar28 = (float)*(undefined8 *)(afStack_250 + (longlong)(int)uVar15 + 2) +
                 (float)*(undefined8 *)(param_3 + 4);
        fVar24 = (float)((ulonglong)*(undefined8 *)(afStack_250 + (longlong)(int)uVar15 + 2) >> 0x20
                        ) + (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20);
        *(ulonglong *)(param_3 + 4) = CONCAT44(fVar24,fVar28);
        FUN_140088cb0(param_3,'\x02',(int)fVar28,(int)fVar24,0,0,0,0);
        uVar19 = uVar15 + 2;
        uVar9 = uVar19;
      } while ((int)(uVar15 + 3) < (int)(uVar22 - 6));
      bVar2 = bVar3;
      if ((int)uVar22 <= (int)(uVar15 + 7)) {
        return 0;
      }
    }
    lVar12 = (longlong)(int)uVar19;
    fVar28 = (float)*(undefined8 *)(afStack_250 + lVar12 + 2) + (float)*(undefined8 *)(param_3 + 4);
    fVar34 = (float)((ulonglong)*(undefined8 *)(afStack_250 + lVar12 + 2) >> 0x20) +
             (float)((ulonglong)*(undefined8 *)(param_3 + 4) >> 0x20);
    fVar24 = (float)*(undefined8 *)(local_240 + lVar12) + fVar28;
    fVar27 = (float)((ulonglong)*(undefined8 *)(local_240 + lVar12) >> 0x20) + fVar34;
    iVar20 = (int)fVar28;
    fVar28 = (float)*(undefined8 *)(local_240 + lVar12 + 2) + fVar24;
    fVar32 = (float)((ulonglong)*(undefined8 *)(local_240 + lVar12 + 2) >> 0x20) + fVar27;
    iVar21 = (int)fVar27;
    iVar17 = (int)fVar24;
    *(ulonglong *)(param_3 + 4) = CONCAT44(fVar32,fVar28);
    cVar16 = '\x04';
    iVar13 = (int)fVar34;
    uVar26 = CONCAT44(fVar32,fVar28);
LAB_14008aa6f:
    FUN_140088cb0(param_3,cVar16,(int)fVar28,(int)(float)((ulonglong)uVar26 >> 0x20),iVar20,iVar13,
                  iVar17,iVar21);
LAB_14008b264:
    uVar26 = 0x80000000;
    break;
  case 0x1a:
  case 0x1b:
    if ((int)uVar22 < 4) {
      return 0;
    }
    if ((uVar22 & 1) == 0) {
      fVar28 = 0.0;
LAB_14008aba0:
      do {
        fVar24 = (float)param_3[4];
        fVar27 = (float)param_3[5];
        fVar32 = afStack_250[(longlong)(int)uVar9 + 2];
        fVar34 = local_240[(longlong)(int)uVar9 + -1];
        fVar35 = local_240[(int)uVar9];
        if (bVar4 == 0x1b) {
          fVar29 = local_240[(longlong)(int)uVar9 + 1] + fVar34 + fVar24 + fVar32;
          fVar30 = fVar35 + fVar27 + fVar28 + 0.0;
          fVar31 = fVar32;
          fVar32 = fVar28;
        }
        else {
          fVar29 = fVar34 + fVar24 + fVar28 + 0.0;
          fVar30 = local_240[(longlong)(int)uVar9 + 1] + fVar35 + fVar27 + fVar32;
          fVar31 = fVar28;
        }
        param_3[4] = (int)fVar29;
        param_3[5] = (int)fVar30;
        FUN_140088cb0(param_3,'\x04',(int)fVar29,(int)fVar30,(int)(fVar31 + fVar24),
                      (int)(fVar32 + fVar27),(int)(fVar31 + fVar24 + fVar34),
                      (int)(fVar32 + fVar27 + fVar35));
        iVar20 = uVar9 + 7;
        uVar9 = uVar9 + 4;
        fVar28 = 0.0;
      } while (iVar20 < (int)uVar22);
      uVar33 = 0x7fffffff;
      uVar26 = 0x80000000;
      bVar2 = bVar3;
      break;
    }
    if (4 < (int)uVar22) {
      uVar9 = 1;
      fVar28 = fVar25;
      goto LAB_14008aba0;
    }
    goto LAB_14008b285;
  case 0x1d:
    goto LAB_14008acef;
  case 0x1e:
    if ((int)uVar22 < 4) {
      return 0;
    }
    do {
      uVar19 = uVar9 + 4;
      if (uVar22 - uVar9 == 5) {
        fVar28 = afStack_250[(longlong)(int)uVar19 + 2];
      }
      else {
        fVar28 = 0.0;
      }
      fVar35 = (float)param_3[4] + 0.0;
      fVar34 = afStack_250[(longlong)(int)uVar9 + 2] + (float)param_3[5];
      fVar32 = fVar35 + local_240[(longlong)(int)uVar9 + -1];
      fVar27 = fVar32 + local_240[(longlong)(int)uVar9 + 1];
      fVar24 = fVar34 + local_240[(int)uVar9];
      param_3[4] = (int)fVar27;
      fVar28 = fVar24 + fVar28;
      param_3[5] = (int)fVar28;
      FUN_140088cb0(param_3,'\x04',(int)fVar27,(int)fVar28,(int)fVar35,(int)fVar34,(int)fVar32,
                    (int)fVar24);
LAB_14008a82a:
      if ((int)uVar22 <= (int)(uVar19 + 3)) break;
      uVar9 = uVar19 + 4;
      if (uVar22 - uVar19 == 5) {
        fVar28 = afStack_250[(longlong)(int)uVar9 + 2];
      }
      else {
        fVar28 = 0.0;
      }
      fVar35 = afStack_250[(longlong)(int)uVar19 + 2] + (float)param_3[4];
      fVar34 = (float)param_3[5] + 0.0;
      fVar32 = fVar35 + local_240[(longlong)(int)uVar19 + -1];
      fVar27 = fVar34 + local_240[(int)uVar19];
      fVar28 = fVar32 + fVar28;
      param_3[4] = (int)fVar28;
      fVar24 = fVar27 + local_240[(longlong)(int)uVar19 + 1];
      param_3[5] = (int)fVar24;
      FUN_140088cb0(param_3,'\x04',(int)fVar28,(int)fVar24,(int)fVar35,(int)fVar34,(int)fVar32,
                    (int)fVar27);
    } while ((int)(uVar19 + 7) < (int)uVar22);
    uVar33 = 0x7fffffff;
    bVar2 = bVar3;
    goto LAB_14008b264;
  case 0x1f:
    if (3 < (int)uVar22) goto LAB_14008a82a;
    return 0;
  }
  uVar18 = local_2d8;
  iVar13 = local_2e8;
LAB_14008b285:
  iVar20 = iVar23;
  uVar22 = 0;
  goto LAB_14008a4f0;
switchD_14008a52f_caseD_13:
  if (bVar2) {
    local_2a8 = local_2a8 + (int)uVar22 / 2;
  }
  bVar3 = false;
  local_2b8._8_4_ = ((int)(local_2a8 + 7 + (local_2a8 + 7 >> 0x1f & 7U)) >> 3) + iVar23;
  bVar2 = false;
  if ((iVar13 < (int)local_2b8._8_4_) || ((int)local_2b8._8_4_ < 0)) {
    local_2b8._8_4_ = iVar13;
    uVar18 = local_2d8;
    iVar20 = iVar13;
    uVar22 = uVar9;
  }
  else {
    uVar18 = local_2d8;
    iVar20 = local_2b8._8_4_;
    uVar22 = uVar9;
  }
  goto LAB_14008a4f0;
switchD_14008a52f_caseD_a:
  if (local_2a4 == 0) {
    if (*(int *)(local_298 + 0x9c) != 0) {
      plVar11 = FUN_1400888e0(&local_258,local_298,local_2a0);
      local_268 = *plVar11;
      lStack_260 = plVar11[1];
    }
    local_2a4 = 1;
  }
LAB_14008acef:
  if (((int)uVar22 < 1) || (9 < local_2c8)) {
    return 0;
  }
  plVar11 = &local_268;
  alStack_180[(longlong)local_2c8 * 2 + -1] = local_2b8._0_8_;
  alStack_180[(longlong)local_2c8 * 2] = stack0xfffffffffffffd50;
  if (bVar4 != 10) {
    plVar11 = (longlong *)(lVar12 + 0x60);
  }
  pbVar1 = (byte *)*plVar11;
  uVar9 = *(uint *)((longlong)plVar11 + 0xc);
  if ((int)uVar9 < 0) {
    uVar19 = uVar9;
LAB_14008ad5b:
    uVar15 = 0;
  }
  else {
    uVar19 = 0;
    if ((int)uVar9 < 1) goto LAB_14008ad5b;
    uVar14 = (uint)*pbVar1;
    uVar19 = 1;
    uVar15 = (uint)*pbVar1;
    if (1 < (int)uVar9) {
      bVar4 = pbVar1[1];
      uVar19 = 2;
      goto LAB_14008ad60;
    }
  }
  uVar14 = uVar15;
  bVar4 = 0;
LAB_14008ad60:
  uVar15 = uVar14 << 8 | (uint)bVar4;
  if (uVar15 < 0x846c) {
    iVar20 = 0x6b;
    if (0x4d7 < uVar15) {
      iVar20 = 0x46b;
    }
  }
  else {
    iVar20 = 0x8000;
  }
  iVar20 = (int)afStack_250[(longlong)(int)uVar22 + 1] + iVar20;
  if ((iVar20 < 0) || ((int)uVar15 <= iVar20)) {
    local_288 = 0;
    uStack_280 = 0;
  }
  else {
    local_278 = pbVar1;
    uStack_270 = uVar19;
    uStack_26c = uVar9;
    FUN_1400885a0((longlong *)&local_288,(longlong *)&local_278,iVar20);
  }
  if (iStack_27c == 0) {
    return 0;
  }
  uVar22 = uVar22 - 1;
  local_2c8 = local_2c8 + 1;
  iVar20 = 0;
  local_2b8._8_4_ = 0;
  local_2b8._0_8_ = local_288;
  iStack_2ac = iStack_27c;
  local_2d8 = local_288;
  iVar13 = iStack_27c;
  goto LAB_14008a4de;
}


