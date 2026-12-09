// FUN_140037850 @ 140037850  size=0x59b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140037850(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined1 (*pauVar3) [32];
  LSTATUS LVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  LPBYTE pBVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uStackY_f0;
  undefined1 auStackY_e8 [8];
  undefined1 auStackY_e0 [24];
  DWORD local_b8;
  DWORD local_b4;
  HKEY local_b0;
  longlong local_a8 [8];
  DWORD local_68;
  undefined1 local_64;
  LPBYTE local_60;
  undefined1 (*local_58) [32];
  LPBYTE pBStack_50;
  ulonglong local_48;
  
  puVar2 = DAT_14013e110;
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_e8;
  for (puVar11 = DAT_14013e108; puVar11 != puVar2; puVar11 = puVar11 + 0xc) {
    uVar5 = FUN_1400b0ed0(param_1);
    uVar7 = puVar11[2];
    if ((ulonglong)puVar11[3] < 8) {
      puVar9 = puVar11;
    }
    else {
      puVar9 = (undefined8 *)*puVar11;
    }
    if ((uVar7 == uVar5) &&
       ((uVar7 == 0 ||
        (uVar6 = FUN_14000df90((longlong)puVar9,(longlong)param_1,uVar7), (int)uVar6 == 0)))) {
      puVar9 = puVar11 + 4;
      uVar5 = FUN_1400b0ed0(param_2);
      uVar7 = puVar11[6];
      if (7 < (ulonglong)puVar11[7]) {
        puVar9 = (undefined8 *)*puVar9;
      }
      if ((uVar7 == uVar5) &&
         ((uVar7 == 0 ||
          (uVar5 = FUN_14000df90((longlong)puVar9,(longlong)param_2,uVar7), (int)uVar5 == 0))))
      goto LAB_140037daf;
    }
  }
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 7;
  local_a8[0] = 0;
  local_a8[5] = 0;
  local_a8[6] = 0;
  local_a8[7] = 7;
  local_a8[4] = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = (LPBYTE)0x0;
  local_58 = (undefined1 (*) [32])0x0;
  pBStack_50 = (LPBYTE)0x0;
  uVar7 = FUN_1400b0ed0(param_1);
  FUN_140008580(local_a8,(undefined8 *)param_1,uVar7);
  uVar7 = FUN_1400b0ed0(param_2);
  FUN_140008580(local_a8 + 4,(undefined8 *)param_2,uVar7);
  local_b0 = (HKEY)0x0;
  LVar4 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)param_1,0,0x20019,&local_b0);
  if (LVar4 == 0) {
    local_b4 = 0;
    local_b8 = 0;
    LVar4 = RegQueryValueExW(local_b0,(LPCWSTR)param_2,(LPDWORD)0x0,&local_b4,(LPBYTE)0x0,&local_b8)
    ;
    pauVar3 = local_58;
    puVar13 = auStackY_e8;
    if (LVar4 != 0) {
LAB_140037c88:
      RegCloseKey(local_b0);
      goto LAB_140037c92;
    }
    uVar17 = (ulonglong)local_b8;
    uVar16 = (longlong)local_58 - (longlong)local_60;
    uVar5 = 0x7fffffffffffffff;
    uVar7 = 0x8000000000000026;
    if (uVar17 < uVar16) {
      local_58 = (undefined1 (*) [32])(local_60 + uVar17);
LAB_140037b1d:
LAB_140037b21:
      LVar4 = RegQueryValueExW(local_b0,(LPCWSTR)param_2,(LPDWORD)0x0,&local_b4,local_60,&local_b8);
      pauVar3 = local_58;
      puVar13 = auStackY_e8;
      if (LVar4 == 0) {
        local_68 = local_b4;
        local_64 = 1;
        uVar16 = (ulonglong)local_b8;
        uVar17 = (longlong)local_58 - (longlong)local_60;
        if (uVar16 < uVar17) {
          local_58 = (undefined1 (*) [32])(local_60 + uVar16);
        }
        else if (uVar17 < uVar16) {
          uVar10 = (longlong)pBStack_50 - (longlong)local_60;
          if (uVar10 < uVar16) {
            if (0x7fffffffffffffff - (uVar10 >> 1) < uVar10) {
LAB_140037bce:
              lVar8 = FUN_1400aa670(uVar7);
              if (lVar8 == 0) goto LAB_140037dd8;
              pBVar15 = (LPBYTE)(lVar8 + 0x27U & 0xffffffffffffffe0);
              *(longlong *)(pBVar15 + -8) = lVar8;
            }
            else {
              uVar10 = (uVar10 >> 1) + uVar10;
              if ((uVar10 < uVar16) || (uVar10 != 0)) {
                uVar5 = uVar16;
                if (uVar16 <= uVar10) {
                  uVar5 = uVar10;
                }
                if (0xfff < uVar5) {
                  uVar7 = uVar5 + 0x27;
                  if (uVar7 <= uVar5) goto LAB_140037de6;
                  goto LAB_140037bce;
                }
                pBVar15 = (LPBYTE)FUN_1400aa670(uVar5);
              }
              else {
                pBVar15 = (LPBYTE)0x0;
                uVar5 = uVar10;
              }
            }
            FUN_1400da1f0((undefined1 (*) [32])(pBVar15 + uVar17),0,uVar16 - uVar17);
            FUN_1400d9b40((undefined8 *)pBVar15,(undefined8 *)local_60,
                          (longlong)local_58 - (longlong)local_60);
            if (local_60 != (LPBYTE)0x0) {
              if ((0xfff < (ulonglong)((longlong)pBStack_50 - (longlong)local_60)) &&
                 ((LPBYTE)0x1f < local_60 + (-8 - *(longlong *)(local_60 + -8))))
              goto LAB_140037dd8;
              FUN_1400aa6c0();
            }
            local_58 = (undefined1 (*) [32])(pBVar15 + uVar16);
            pBStack_50 = pBVar15 + uVar5;
            local_60 = pBVar15;
          }
          else {
            FUN_1400da1f0(local_58,0,uVar16 - uVar17);
            local_58 = (undefined1 (*) [32])((uVar16 - uVar17) + (longlong)pauVar3);
          }
        }
      }
      goto LAB_140037c88;
    }
    if (uVar17 <= uVar16) goto LAB_140037b21;
    uVar10 = (longlong)pBStack_50 - (longlong)local_60;
    if (uVar17 <= uVar10) {
      FUN_1400da1f0(local_58,0,uVar17 - uVar16);
      local_58 = (undefined1 (*) [32])((uVar17 - uVar16) + (longlong)pauVar3);
      goto LAB_140037b1d;
    }
    if (uVar10 <= 0x7fffffffffffffff - (uVar10 >> 1)) {
      uVar10 = (uVar10 >> 1) + uVar10;
      if ((uVar10 < uVar17) || (uVar10 != 0)) {
        uVar14 = uVar17;
        if (uVar17 <= uVar10) {
          uVar14 = uVar10;
        }
        if (0xfff < uVar14) {
          uVar10 = uVar14 + 0x27;
          if (uVar10 <= uVar14) goto LAB_140037de6;
          goto LAB_140037a68;
        }
        pBVar15 = (LPBYTE)FUN_1400aa670(uVar14);
      }
      else {
        pBVar15 = (LPBYTE)0x0;
        uVar14 = uVar10;
      }
LAB_140037a8f:
      FUN_1400da1f0((undefined1 (*) [32])(pBVar15 + uVar16),0,uVar17 - uVar16);
      FUN_1400d9b40((undefined8 *)pBVar15,(undefined8 *)local_60,
                    (longlong)local_58 - (longlong)local_60);
      if (local_60 != (LPBYTE)0x0) {
        if ((0xfff < (ulonglong)((longlong)pBStack_50 - (longlong)local_60)) &&
           ((LPBYTE)0x1f < local_60 + (-8 - *(longlong *)(local_60 + -8)))) goto LAB_140037dd8;
        FUN_1400aa6c0();
      }
      local_58 = (undefined1 (*) [32])(pBVar15 + uVar17);
      pBStack_50 = pBVar15 + uVar14;
      local_60 = pBVar15;
      goto LAB_140037b21;
    }
    uVar14 = 0x7fffffffffffffff;
    uVar10 = 0x8000000000000026;
LAB_140037a68:
    lVar8 = FUN_1400aa670(uVar10);
    if (lVar8 != 0) {
      pBVar15 = (LPBYTE)(lVar8 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(pBVar15 + -8) = lVar8;
      goto LAB_140037a8f;
    }
LAB_140037dd8:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar12 = auStackY_e0;
  }
  else {
LAB_140037c92:
    if (DAT_14013e110 == DAT_14013e118) {
      FUN_1400372b0((longlong *)&DAT_14013e108,DAT_14013e110,local_a8);
    }
    else {
      FUN_1400375e0(&DAT_14013e108,DAT_14013e110,local_a8);
      DAT_14013e110 = DAT_14013e110 + 0xc;
    }
    puVar12 = auStackY_e8;
    uVar5 = 0;
    if (local_60 != (LPBYTE)0x0) {
      if ((0xfff < (ulonglong)((longlong)pBStack_50 - (longlong)local_60)) &&
         ((LPBYTE)0x1f < local_60 + (-8 - *(longlong *)(local_60 + -8)))) goto LAB_140037ddf;
      uVar5 = FUN_1400aa6c0();
      local_60 = (LPBYTE)0x0;
      local_58 = (undefined1 (*) [32])0x0;
      pBStack_50 = (LPBYTE)0x0;
    }
    puVar12 = auStackY_e8;
    if (7 < (ulonglong)local_a8[7]) {
      if ((0xfff < local_a8[7] * 2 + 2U) &&
         (0x1f < (local_a8[4] - *(longlong *)(local_a8[4] - 8)) - 8U)) goto LAB_140037ddf;
      uVar5 = FUN_1400aa6c0();
    }
    puVar12 = auStackY_e8;
    local_a8[6] = 0;
    local_a8[7] = 7;
    local_a8[4] = local_a8[4] & 0xffffffffffff0000;
    if ((ulonglong)local_a8[3] < 8) {
LAB_140037daf:
      return CONCAT71((int7)(uVar5 >> 8),1);
    }
    if ((local_a8[3] * 2 + 2U < 0x1000) ||
       ((local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U < 0x20)) {
      uVar5 = FUN_1400aa6c0();
      goto LAB_140037daf;
    }
  }
LAB_140037ddf:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  puVar13 = puVar12 + 8;
LAB_140037de6:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar13 + -8) = &UNK_140037deb;
  FUN_1400070a0();
}


