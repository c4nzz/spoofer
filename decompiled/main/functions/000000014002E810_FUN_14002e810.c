// FUN_14002e810 @ 14002e810  size=0x73d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_14002e810(int *param_1,LPCWSTR param_2,undefined8 *param_3,char param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  bool bVar7;
  DWORD DVar8;
  LSTATUS LVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *******pppppppuVar14;
  undefined2 *puVar15;
  longlong *plVar16;
  short *psVar17;
  LPCWSTR pWVar18;
  int *piVar19;
  longlong lVar20;
  uint uVar21;
  HKEY pHVar22;
  wchar_t *pwVar23;
  longlong *plVar24;
  longlong *plVar25;
  longlong *plVar26;
  longlong *plVar27;
  longlong *plVar28;
  longlong *plVar29;
  short *psVar30;
  undefined1 (*lpSubKey) [32];
  undefined1 (*pauVar31) [32];
  undefined1 (*pauVar32) [32];
  short *psVar33;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  longlong alStackY_2d0 [5];
  longlong alStackY_2a8 [2];
  byte abStackY_298 [8];
  longlong lStackY_290;
  longlong alStackY_288 [4];
  longlong alStackY_268 [4];
  longlong alStackY_248 [4];
  longlong alStackY_228 [7];
  ulonglong auStackY_1f0 [8];
  ulonglong auStackY_1b0 [7];
  ulonglong auStackY_178 [3];
  longlong alStackY_160 [8];
  undefined1 auStackY_120 [24];
  undefined8 uStack_f0;
  byte local_e8;
  undefined8 *******local_e0;
  longlong lStack_d8;
  short *local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0 [2];
  HKEY local_b0;
  HKEY pHStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  HKEY pHStack_88;
  ulonglong local_80 [3];
  ulonglong local_68;
  undefined8 local_60;
  undefined8 ******ppppppuStack_58;
  undefined8 ******local_50;
  HKEY pHStack_48;
  short local_3c;
  undefined4 local_3a;
  short local_36 [3];
  ulonglong local_30;
  
  local_30 = DAT_14013bd80 ^ (ulonglong)(alStackY_160 + 7);
  if (*(longlong *)(param_2 + 8) == 0) {
    return;
  }
  pWVar18 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    pWVar18 = *(LPCWSTR *)param_2;
  }
  DVar8 = GetFileAttributesW(pWVar18);
  plVar25 = alStackY_160 + 7;
  if (DVar8 == 0xffffffff) {
    param_1[1] = param_1[1] + 1;
    return;
  }
  if (param_4 != '\0') {
    if (0x7ffffffffffffffe - param_3[2] < 6) goto LAB_14002ef1b;
    if ((ulonglong)param_3[3] < 8) {
      puVar13 = param_3;
    }
    else {
      puVar13 = (undefined8 *)*param_3;
    }
    FUN_140009bc0(local_c0,(ulonglong)local_e8,param_3,(undefined8 *)L"[DRY] ",6,puVar13,param_3[2])
    ;
    if ((ulonglong)((longlong)pHStack_a8 - (longlong)local_b0) < 6) {
      plVar10 = FUN_1400026f0(local_c0,6,(ulonglong)local_e8,(undefined8 *)L"  ->  ",6);
    }
    else {
      pHVar22 = (HKEY)((longlong)&local_b0[1].unused + 2);
      puVar15 = (undefined2 *)local_c0;
      if ((HKEY)0x7 < pHStack_a8) {
        puVar15 = (undefined2 *)CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]);
      }
      puVar13 = (undefined8 *)(puVar15 + (longlong)local_b0);
      local_b0 = pHVar22;
      FUN_1400d9b40(puVar13,(undefined8 *)L"  ->  ",0xc);
      puVar15[(longlong)pHVar22] = 0;
      plVar10 = (longlong *)local_c0;
    }
    local_e0 = (undefined8 *******)0x0;
    lStack_d8 = 0;
    local_d0 = (short *)0x0;
    uStack_c8 = 0;
    local_e0 = (undefined8 *******)*plVar10;
    lStack_d8 = plVar10[1];
    local_d0 = (short *)plVar10[2];
    uStack_c8 = plVar10[3];
    *(undefined2 *)plVar10 = 0;
    plVar10[2] = 0;
    plVar10[3] = 7;
    if (*(ulonglong *)(param_2 + 0xc) < 8) {
      pWVar18 = param_2;
    }
    else {
      pWVar18 = *(LPCWSTR *)param_2;
    }
    puVar11 = FUN_1400017b0(&local_e0,(undefined8 *)pWVar18,*(ulonglong *)(param_2 + 8));
    local_a0 = *puVar11;
    uStack_98 = puVar11[1];
    local_90 = puVar11[2];
    pHStack_88 = (HKEY)puVar11[3];
    *(undefined2 *)puVar11 = 0;
    puVar11[2] = 0;
    puVar11[3] = 7;
    FUN_140031090((longlong *)(param_1 + 4),&local_a0);
    if ((HKEY)0x7 < pHStack_88) {
      if (((longlong)pHStack_88 * 2 + 2U < 0x1000) ||
         ((local_a0 - *(longlong *)(local_a0 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002ea06;
      }
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      plVar26 = (longlong *)auStackY_120;
LAB_14002ef28:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      plVar27 = (longlong *)((longlong)plVar26 + 8);
LAB_14002ef2f:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)((longlong)plVar27 + -8) = 0x14002ef34;
      FUN_140007200();
    }
LAB_14002ea06:
    plVar26 = alStackY_160 + 7;
    if (7 < uStack_c8) {
      if ((0xfff < uStack_c8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1]))))
      goto LAB_14002ef28;
      FUN_1400aa6c0();
    }
    plVar24 = alStackY_160 + 7;
    local_d0 = (short *)0x0;
    uStack_c8 = 7;
    local_e0 = (undefined8 *******)((ulonglong)local_e0 & 0xffffffffffff0000);
    if (pHStack_a8 < (HKEY)0x8) {
LAB_14002eabc:
      *param_1 = *param_1 + 1;
      return;
    }
    if ((longlong)pHStack_a8 * 2 + 2U < 0x1000) {
      FUN_1400aa6c0();
      goto LAB_14002eabc;
    }
    if ((CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]) -
        *(longlong *)(CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]) + -8)) - 8U < 0x20) {
      FUN_1400aa6c0();
      *param_1 = *param_1 + 1;
      return;
    }
LAB_14002ef14:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    plVar25 = (longlong *)((longlong)plVar24 + 8);
LAB_14002ef1b:
                    /* WARNING: Subroutine does not return */
    *(undefined8 *)((longlong)plVar25 + -8) = 0x14002ef20;
    FUN_140007200();
  }
  if ((DVar8 & 0x10) == 0) {
    cVar6 = FUN_14002b4c0(param_2);
  }
  else {
    uVar12 = FUN_14002b530(param_2,0);
    cVar6 = (char)uVar12;
  }
  plVar27 = alStackY_160 + 7;
  if (cVar6 != '\0') {
    *param_1 = *param_1 + 1;
    if (5 < 0x7ffffffffffffffe - param_3[2]) {
      if ((ulonglong)param_3[3] < 8) {
        puVar13 = param_3;
      }
      else {
        puVar13 = (undefined8 *)*param_3;
      }
      FUN_140009bc0(local_80,(ulonglong)local_e8,param_3,(undefined8 *)L"[OK]  ",6,puVar13,
                    param_3[2]);
      FUN_140031090((longlong *)(param_1 + 4),local_80);
      FUN_140003200((longlong *)local_80);
      return;
    }
    goto LAB_14002ef2f;
  }
  param_1[2] = param_1[2] + 1;
  psVar30 = local_36;
  DVar8 = GetLastError();
  if (DVar8 < 10) {
    local_3a._2_2_ = (short)DVar8 + 0x30;
    psVar17 = (short *)((longlong)&local_3a + 2);
  }
  else {
    uVar12 = (ulonglong)DVar8;
    psVar17 = psVar30;
    do {
      psVar33 = psVar17;
      uVar2 = uVar12 / 100;
      uVar21 = (uint)uVar2;
      psVar17 = psVar33 + -2;
      *(undefined4 *)psVar17 =
           *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)((int)uVar12 + uVar21 * -100) * 4);
      uVar12 = uVar2;
    } while (9 < uVar21);
    if (uVar21 != 0) {
      psVar17 = psVar33 + -3;
      *psVar17 = (short)uVar2 + 0x30;
    }
  }
  FUN_140007f10(local_80,(undefined8 *)psVar17,(undefined8 *)psVar30);
  if (0x7ffffffffffffffe - param_3[2] < 6) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if ((ulonglong)param_3[3] < 8) {
    puVar13 = param_3;
  }
  else {
    puVar13 = (undefined8 *)*param_3;
  }
  FUN_140009bc0((ulonglong *)&local_e0,(ulonglong)local_e8,param_3,(undefined8 *)L"[ERR] ",6,puVar13
                ,param_3[2]);
  if (uStack_c8 - (longlong)local_d0 < 3) {
    pppppppuVar14 =
         (undefined8 *******)
         FUN_1400026f0(&local_e0,3,(ulonglong)local_e8,(undefined8 *)&DAT_1400e4828,3);
  }
  else {
    psVar30 = (short *)((longlong)local_d0 + 3);
    pppppppuVar14 = &local_e0;
    if (7 < uStack_c8) {
      pppppppuVar14 = local_e0;
    }
    lVar20 = (longlong)local_d0 * 2;
    local_d0 = psVar30;
    FUN_1400d9b40((undefined8 *)((longlong)pppppppuVar14 + lVar20),(undefined8 *)&DAT_1400e4828,6);
    *(undefined2 *)((longlong)pppppppuVar14 + (longlong)psVar30 * 2) = 0;
    pppppppuVar14 = &local_e0;
  }
  local_60 = *pppppppuVar14;
  ppppppuStack_58 = pppppppuVar14[1];
  local_50 = pppppppuVar14[2];
  pHStack_48 = (HKEY)pppppppuVar14[3];
  *(undefined2 *)pppppppuVar14 = 0;
  pppppppuVar14[2] = (undefined8 ******)0x0;
  pppppppuVar14[3] = (undefined8 ******)0x7;
  pauVar32 = (undefined1 (*) [32])local_80;
  FUN_1400099b0(local_c0,(ulonglong)local_e8,&local_60,(undefined8 *)pauVar32);
  pHVar22 = local_b0;
  if (pHStack_a8 == local_b0) {
    pauVar32 = (undefined1 (*) [32])&DAT_1400e4188;
    puVar11 = FUN_1400026f0(local_c0,1,(ulonglong)local_e8,(undefined8 *)&DAT_1400e4188,1);
  }
  else {
    local_b0 = (HKEY)((longlong)&local_b0->unused + 1);
    puVar15 = (undefined2 *)local_c0;
    if ((HKEY)0x7 < pHStack_a8) {
      puVar15 = (undefined2 *)CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]);
    }
    *(undefined4 *)(puVar15 + (longlong)pHVar22) = 0x29;
    puVar11 = local_c0;
  }
  local_a0 = *puVar11;
  uStack_98 = puVar11[1];
  local_90 = puVar11[2];
  pHStack_88 = (HKEY)puVar11[3];
  *(undefined2 *)puVar11 = 0;
  puVar11[2] = 0;
  puVar11[3] = 7;
  FUN_140031090((longlong *)(param_1 + 4),&local_a0);
  if (pHStack_88 < (HKEY)0x8) {
LAB_14002ed9e:
    plVar28 = alStackY_160 + 7;
    if ((HKEY)0x7 < pHStack_a8) {
      if ((0xfff < (longlong)pHStack_a8 * 2 + 2U) &&
         (lpSubKey = *(undefined1 (**) [32])
                      (CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]) + -8),
         pHVar22 = pHStack_a8,
         0x1f < (CONCAT62(local_c0[0]._2_6_,(undefined2)local_c0[0]) - (longlong)lpSubKey) - 8U))
      goto LAB_14002ef42;
      FUN_1400aa6c0();
    }
    plVar29 = alStackY_160 + 7;
    local_b0 = (HKEY)0x0;
    pHStack_a8 = (HKEY)0x7;
    local_c0[0]._0_2_ = 0;
    if ((HKEY)0x7 < pHStack_48) {
      if ((0xfff < (longlong)pHStack_48 * 2 + 2U) &&
         (lpSubKey = (undefined1 (*) [32])local_60[-1], pHVar22 = pHStack_48,
         0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)lpSubKey)))) goto LAB_14002ef49;
      FUN_1400aa6c0();
    }
    if (7 < uStack_c8) {
      if ((0xfff < uStack_c8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        plVar24 = (longlong *)auStackY_120;
        goto LAB_14002ef14;
      }
      FUN_1400aa6c0();
    }
    plVar24 = alStackY_160 + 7;
    local_d0 = (short *)0x0;
    uStack_c8 = 7;
    local_e0 = (undefined8 *******)((ulonglong)local_e0 & 0xffffffffffff0000);
    if (local_68 < 8) {
      return;
    }
    if ((local_68 * 2 + 2 < 0x1000) || ((local_80[0] - *(longlong *)(local_80[0] - 8)) - 8 < 0x20))
    {
      FUN_1400aa6c0();
      return;
    }
    goto LAB_14002ef14;
  }
  if (((longlong)pHStack_88 * 2 + 2U < 0x1000) ||
     (lpSubKey = *(undefined1 (**) [32])(local_a0 - 8), (local_a0 - (longlong)lpSubKey) - 8 < 0x20))
  {
    FUN_1400aa6c0();
    goto LAB_14002ed9e;
  }
  pcVar1 = (code *)swi(0x29);
  pHVar22 = pHStack_88;
  (*pcVar1)(5);
  plVar28 = (longlong *)auStackY_120;
LAB_14002ef42:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  plVar29 = (longlong *)((longlong)plVar28 + 8);
LAB_14002ef49:
  piVar19 = (int *)&DAT_00000005;
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
  *plVar29 = (longlong)&local_60 + 1;
  plVar29[-1] = 0x29;
  plVar29[-2] = 0;
  plVar29[-3] = (longlong)psVar30;
  plVar29[-4] = unaff_R12;
  plVar29[-5] = unaff_R13;
  plVar29[-6] = (longlong)param_1;
  plVar29[-7] = (longlong)param_2;
  plVar10 = plVar29 + -0x14;
  plVar29[-10] = DAT_14013bd80 ^ (ulonglong)(plVar29 + -0x34);
  pauVar31 = (undefined1 (*) [32])plVar29[7];
  plVar29[-0x2d] = 0;
  plVar29[-0x30] = (longlong)(plVar29 + -0x2d);
  plVar29[-0x35] = 0x14002efb1;
  LVar9 = RegOpenKeyExW(pHVar22,(LPCWSTR)lpSubKey,0,0x20019,(PHKEY)plVar29[-0x30]);
  if (LVar9 != 0) {
    piVar19[1] = piVar19[1] + 1;
    goto LAB_14002f92e;
  }
  plVar29[-0x35] = 0x14002efc8;
  RegCloseKey((HKEY)plVar29[-0x2d]);
  if ((char)plVar29[6] == '\0') {
    plVar29[-0x2c] = 0;
    plVar29[-0x2b] = 0;
    plVar29[-0x2a] = 0;
    plVar29[-0x29] = 0;
    plVar29[-0x35] = 0x14002f132;
    uVar12 = FUN_1400b0ed0(lpSubKey);
    plVar29[-0x35] = 0x14002f142;
    FUN_140001c50(plVar29 + -0x2c,(undefined8 *)lpSubKey,uVar12);
    plVar29[-0x35] = 0x14002f151;
    plVar16 = FUN_14002ccb0(plVar29 + -0x24,(WCHAR *)(plVar29 + -0x2c));
    plVar29[-0x28] = 0;
    plVar29[-0x27] = 0;
    plVar29[-0x26] = 0;
    plVar29[-0x25] = 0;
    plVar29[-0x35] = 0x14002f16e;
    uVar12 = FUN_1400b0ed0(pauVar31);
    plVar29[-0x35] = 0x14002f17e;
    FUN_140001c50(plVar29 + -0x28,(undefined8 *)pauVar31,uVar12);
    plVar29[-0x35] = 0x14002f195;
    FUN_1400099b0(plVar29 + -0x1c,(ulonglong)*(byte *)(plVar29 + -0x2e),plVar29 + -0x28,plVar16);
    if (7 < (ulonglong)plVar29[-0x25]) {
      if ((plVar29[-0x25] * 2 + 2U < 0x1000) ||
         ((plVar29[-0x28] - *(longlong *)(plVar29[-0x28] + -8)) - 8U < 0x20)) {
        plVar29[-0x35] = 0x14002f1e8;
        FUN_1400aa6c0();
        goto LAB_14002f1e9;
      }
      goto LAB_14002f963;
    }
LAB_14002f1e9:
    if (7 < (ulonglong)plVar29[-0x21]) {
      if ((plVar29[-0x21] * 2 + 2U < 0x1000) ||
         ((plVar29[-0x24] - *(longlong *)(plVar29[-0x24] + -8)) - 8U < 0x20)) {
        plVar29[-0x35] = 0x14002f235;
        FUN_1400aa6c0();
        goto LAB_14002f235;
      }
      goto LAB_14002f96a;
    }
LAB_14002f235:
    plVar29[-0x22] = 0;
    plVar29[-0x21] = 7;
    *(undefined2 *)(plVar29 + -0x24) = 0;
    if (7 < (ulonglong)plVar29[-0x29]) {
      if ((plVar29[-0x29] * 2 + 2U < 0x1000) ||
         ((plVar29[-0x2c] - *(longlong *)(plVar29[-0x2c] + -8)) - 8U < 0x20)) {
        plVar29[-0x35] = 0x14002f295;
        FUN_1400aa6c0();
        goto LAB_14002f295;
      }
LAB_14002f94e:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      goto LAB_14002f955;
    }
LAB_14002f295:
    plVar29[-0x20] = 0;
    plVar29[-0x1f] = 0;
    plVar29[-0x1e] = 0;
    plVar29[-0x1d] = 7;
    *(undefined2 *)(plVar29 + -0x20) = 0;
    pauVar31 = (undefined1 (*) [32])(plVar29 + -0x1c);
    if (7 < (ulonglong)plVar29[-0x19]) {
      pauVar31 = (undefined1 (*) [32])plVar29[-0x1c];
    }
    plVar29[-0x35] = 0x14002f2c9;
    bVar7 = FUN_140033270(pHVar22,lpSubKey,pauVar31,plVar29 + -0x20);
    plVar29[-0x35] = 0x14002f2d9;
    LVar9 = RegDeleteTreeW(pHVar22,(LPCWSTR)lpSubKey);
    if (LVar9 == 0) {
      *piVar19 = *piVar19 + 1;
      plVar29[-0x28] = 0;
      plVar29[-0x27] = 0;
      plVar29[-0x26] = 0;
      plVar29[-0x25] = 0;
      plVar29[-0x35] = 0x14002f310;
      FUN_140001c50(plVar29 + -0x28,(undefined8 *)L"[OK]  ",6);
      plVar29[-0x35] = 0x14002f319;
      uVar12 = FUN_1400b0ed0(pauVar32);
      plVar29[-0x35] = 0x14002f329;
      plVar10 = FUN_1400017b0(plVar29 + -0x28,(undefined8 *)pauVar32,uVar12);
      plVar29[-0x2c] = 0;
      plVar29[-0x2b] = 0;
      plVar29[-0x2a] = 0;
      plVar29[-0x29] = 0;
      lVar20 = plVar10[1];
      plVar29[-0x2c] = *plVar10;
      plVar29[-0x2b] = lVar20;
      lVar20 = plVar10[3];
      plVar29[-0x2a] = plVar10[2];
      plVar29[-0x29] = lVar20;
      *(undefined2 *)plVar10 = 0;
      plVar10[2] = 0;
      plVar10[3] = 7;
      pwVar23 = L"  (no journal)";
      if (bVar7) {
        pwVar23 = L"  (journaled)";
      }
      plVar29[-0x35] = 0x14002f378;
      uVar12 = FUN_1400b0ed0((undefined1 (*) [32])pwVar23);
      plVar29[-0x35] = 0x14002f388;
      plVar10 = FUN_1400017b0(plVar29 + -0x2c,(undefined8 *)pwVar23,uVar12);
      lVar20 = plVar10[1];
      plVar29[-0x24] = *plVar10;
      plVar29[-0x23] = lVar20;
      lVar20 = plVar10[3];
      plVar29[-0x22] = plVar10[2];
      plVar29[-0x21] = lVar20;
      *(undefined2 *)plVar10 = 0;
      plVar10[2] = 0;
      plVar10[3] = 7;
      plVar29[-0x35] = 0x14002f3b4;
      FUN_140031090((longlong *)(piVar19 + 4),plVar29 + -0x24);
      if (7 < (ulonglong)plVar29[-0x21]) {
        if ((plVar29[-0x21] * 2 + 2U < 0x1000) ||
           ((plVar29[-0x24] - *(longlong *)(plVar29[-0x24] + -8)) - 8U < 0x20)) {
          plVar29[-0x35] = 0x14002f401;
          FUN_1400aa6c0();
          goto LAB_14002f402;
        }
        goto LAB_14002f971;
      }
LAB_14002f402:
      if ((ulonglong)plVar29[-0x29] < 8) {
LAB_14002f450:
        plVar29[-0x2a] = 0;
        plVar29[-0x29] = 7;
        *(undefined2 *)(plVar29 + -0x2c) = 0;
        if (7 < (ulonglong)plVar29[-0x25]) {
          if (0xfff < plVar29[-0x25] * 2 + 2U) {
            lVar20 = plVar29[-0x28] - *(longlong *)(plVar29[-0x28] + -8);
joined_r0x00014002f49a:
            if (0x1f < lVar20 - 8U) goto LAB_14002f9a2;
          }
LAB_14002f880:
          plVar29[-0x35] = 0x14002f88c;
          FUN_1400aa6c0();
        }
LAB_14002f88d:
        if (7 < (ulonglong)plVar29[-0x1d]) {
          if ((0xfff < plVar29[-0x1d] * 2 + 2U) &&
             (0x1f < (plVar29[-0x20] - *(longlong *)(plVar29[-0x20] + -8)) - 8U))
          goto LAB_14002f94e;
          plVar29[-0x35] = 0x14002f8d9;
          FUN_1400aa6c0();
        }
        plVar29[-0x1e] = 0;
        plVar29[-0x1d] = 7;
        *(undefined2 *)(plVar29 + -0x20) = 0;
        if ((ulonglong)plVar29[-0x19] < 8) goto LAB_14002f92e;
        if ((plVar29[-0x19] * 2 + 2U < 0x1000) ||
           ((plVar29[-0x1c] - *(longlong *)(plVar29[-0x1c] + -8)) - 8U < 0x20)) {
          plVar29[-0x35] = 0x14002f92e;
          FUN_1400aa6c0();
          goto LAB_14002f92e;
        }
        goto LAB_14002f955;
      }
      if ((plVar29[-0x29] * 2 + 2U < 0x1000) ||
         ((plVar29[-0x2c] - *(longlong *)(plVar29[-0x2c] + -8)) - 8U < 0x20)) {
        plVar29[-0x35] = 0x14002f450;
        FUN_1400aa6c0();
        goto LAB_14002f450;
      }
      goto LAB_14002f978;
    }
    piVar19[2] = piVar19[2] + 1;
    psVar30 = (short *)((longlong)plVar29 + -0x56);
    if (LVar9 < 0) {
      plVar29[-0x35] = 0x14002f4c1;
      psVar17 = FUN_14002ae30(psVar30,-(longlong)LVar9);
      psVar17 = psVar17 + -1;
      *psVar17 = 0x2d;
    }
    else {
      plVar29[-0x35] = 0x14002f4d4;
      psVar17 = FUN_14002ae30(psVar30,(longlong)LVar9);
    }
    plVar29[-0x35] = 0x14002f4e8;
    FUN_140007f10(plVar10,(undefined8 *)psVar17,(undefined8 *)psVar30);
    plVar29[-0x28] = 0;
    plVar29[-0x27] = 0;
    plVar29[-0x26] = 0;
    plVar29[-0x25] = 0;
    plVar29[-0x35] = 0x14002f512;
    FUN_140001c50(plVar29 + -0x28,(undefined8 *)L"[ERR] ",6);
    plVar29[-0x35] = 0x14002f51b;
    uVar12 = FUN_1400b0ed0(pauVar32);
    plVar29[-0x35] = 0x14002f52b;
    plVar16 = FUN_1400017b0(plVar29 + -0x28,(undefined8 *)pauVar32,uVar12);
    plVar29[-0x24] = 0;
    plVar29[-0x23] = 0;
    plVar29[-0x22] = 0;
    plVar29[-0x21] = 0;
    lVar20 = plVar16[1];
    plVar29[-0x24] = *plVar16;
    plVar29[-0x23] = lVar20;
    lVar20 = plVar16[3];
    plVar29[-0x22] = plVar16[2];
    plVar29[-0x21] = lVar20;
    *(undefined2 *)plVar16 = 0;
    plVar16[2] = 0;
    plVar16[3] = 7;
    lVar20 = plVar29[-0x22];
    if ((ulonglong)(plVar29[-0x21] - lVar20) < 3) {
      plVar29[-0x30] = 3;
      plVar29[-0x35] = 0x14002f5cb;
      plVar16 = FUN_1400026f0(plVar29 + -0x24,3,(ulonglong)*(byte *)(plVar29 + -0x2e),
                              (undefined8 *)&DAT_1400e4828,plVar29[-0x30]);
    }
    else {
      plVar29[-0x22] = lVar20 + 3;
      plVar16 = plVar29 + -0x24;
      if (7 < (ulonglong)plVar29[-0x21]) {
        plVar16 = (longlong *)plVar29[-0x24];
      }
      plVar29[-0x35] = 0x14002f597;
      FUN_1400d9b40((undefined8 *)((longlong)plVar16 + lVar20 * 2),(undefined8 *)&DAT_1400e4828,6);
      *(undefined2 *)((longlong)plVar16 + (lVar20 + 3) * 2) = 0;
      plVar16 = plVar29 + -0x24;
    }
    lVar20 = plVar16[1];
    plVar29[-0x10] = *plVar16;
    plVar29[-0xf] = lVar20;
    lVar20 = plVar16[3];
    plVar29[-0xe] = plVar16[2];
    plVar29[-0xd] = lVar20;
    *(undefined2 *)plVar16 = 0;
    plVar16[2] = 0;
    plVar16[3] = 7;
    plVar29[-0x35] = 0x14002f600;
    FUN_1400099b0(plVar29 + -0x2c,(ulonglong)*(byte *)(plVar29 + -0x2e),plVar29 + -0x10,plVar10);
    uVar12 = plVar29[-0x2a];
    if (plVar29[-0x29] == uVar12) {
      plVar29[-0x30] = 1;
      plVar29[-0x35] = 0x14002f65d;
      plVar16 = FUN_1400026f0(plVar29 + -0x2c,1,(ulonglong)*(byte *)(plVar29 + -0x2e),
                              (undefined8 *)&DAT_1400e4188,plVar29[-0x30]);
    }
    else {
      plVar29[-0x2a] = uVar12 + 1;
      plVar16 = plVar29 + -0x2c;
      if (7 < (ulonglong)plVar29[-0x29]) {
        plVar16 = (longlong *)plVar29[-0x2c];
      }
      *(undefined4 *)((longlong)plVar16 + uVar12 * 2) = 0x29;
      plVar16 = plVar29 + -0x2c;
    }
    lVar20 = plVar16[1];
    plVar29[-0x18] = *plVar16;
    plVar29[-0x17] = lVar20;
    lVar20 = plVar16[3];
    plVar29[-0x16] = plVar16[2];
    plVar29[-0x15] = lVar20;
    *(undefined2 *)plVar16 = 0;
    plVar16[2] = 0;
    plVar16[3] = 7;
    plVar29[-0x35] = 0x14002f687;
    FUN_140031090((longlong *)(piVar19 + 4),plVar29 + -0x18);
    if (7 < (ulonglong)plVar29[-0x15]) {
      if ((plVar29[-0x15] * 2 + 2U < 0x1000) ||
         ((plVar29[-0x18] - *(longlong *)(plVar29[-0x18] + -8)) - 8U < 0x20)) {
        plVar29[-0x35] = 0x14002f6d4;
        FUN_1400aa6c0();
        goto LAB_14002f6d5;
      }
      goto LAB_14002f97f;
    }
LAB_14002f6d5:
    if (7 < (ulonglong)plVar29[-0x29]) {
      if ((plVar29[-0x29] * 2 + 2U < 0x1000) ||
         ((plVar29[-0x2c] - *(longlong *)(plVar29[-0x2c] + -8)) - 8U < 0x20)) {
        plVar29[-0x35] = 0x14002f723;
        FUN_1400aa6c0();
        goto LAB_14002f723;
      }
      goto LAB_14002f986;
    }
LAB_14002f723:
    plVar29[-0x2a] = 0;
    plVar29[-0x29] = 7;
    *(undefined2 *)(plVar29 + -0x2c) = 0;
    if (7 < (ulonglong)plVar29[-0xd]) {
      if ((plVar29[-0xd] * 2 + 2U < 0x1000) ||
         ((plVar29[-0x10] - *(longlong *)(plVar29[-0x10] + -8)) - 8U < 0x20)) {
        plVar29[-0x35] = 0x14002f782;
        FUN_1400aa6c0();
        goto LAB_14002f783;
      }
      goto LAB_14002f98d;
    }
LAB_14002f783:
    if (7 < (ulonglong)plVar29[-0x21]) {
      if ((plVar29[-0x21] * 2 + 2U < 0x1000) ||
         ((plVar29[-0x24] - *(longlong *)(plVar29[-0x24] + -8)) - 8U < 0x20)) {
        plVar29[-0x35] = 0x14002f7cf;
        FUN_1400aa6c0();
        goto LAB_14002f7cf;
      }
      goto LAB_14002f994;
    }
LAB_14002f7cf:
    plVar29[-0x22] = 0;
    plVar29[-0x21] = 7;
    *(undefined2 *)(plVar29 + -0x24) = 0;
    if ((ulonglong)plVar29[-0x25] < 8) {
LAB_14002f82d:
      plVar29[-0x26] = 0;
      plVar29[-0x25] = 7;
      *(undefined2 *)(plVar29 + -0x28) = 0;
      if (7 < (ulonglong)plVar29[-0x11]) {
        if (0xfff < plVar29[-0x11] * 2 + 2U) {
          lVar20 = *plVar10 - *(longlong *)(*plVar10 + -8);
          goto joined_r0x00014002f49a;
        }
        goto LAB_14002f880;
      }
      goto LAB_14002f88d;
    }
    if ((plVar29[-0x25] * 2 + 2U < 0x1000) ||
       ((plVar29[-0x28] - *(longlong *)(plVar29[-0x28] + -8)) - 8U < 0x20)) {
      plVar29[-0x35] = 0x14002f82d;
      FUN_1400aa6c0();
      goto LAB_14002f82d;
    }
  }
  else {
    plVar29[-0x28] = 0;
    plVar29[-0x27] = 0;
    plVar29[-0x26] = 0;
    plVar29[-0x25] = 0;
    plVar29[-0x35] = 0x14002effe;
    FUN_140001c50(plVar29 + -0x28,(undefined8 *)L"[DRY] ",6);
    plVar29[-0x35] = 0x14002f007;
    uVar12 = FUN_1400b0ed0(pauVar32);
    plVar29[-0x35] = 0x14002f017;
    plVar10 = FUN_1400017b0(plVar29 + -0x28,(undefined8 *)pauVar32,uVar12);
    lVar20 = *plVar10;
    lVar3 = plVar10[1];
    plVar29[-0x2c] = lVar20;
    plVar29[-0x2b] = lVar3;
    lVar4 = plVar10[2];
    lVar5 = plVar10[3];
    plVar29[-0x2a] = lVar4;
    plVar29[-0x29] = lVar5;
    *(undefined2 *)plVar10 = 0;
    plVar10[2] = 0;
    uVar12 = 7;
    plVar10[3] = 7;
    plVar10 = *(longlong **)(piVar19 + 6);
    if (plVar10 == *(longlong **)(piVar19 + 8)) {
      plVar29[-0x35] = 0x14002f068;
      FUN_14002a450((longlong *)(piVar19 + 4),plVar10,plVar29 + -0x2c);
      uVar12 = plVar29[-0x29];
    }
    else {
      *plVar10 = lVar20;
      plVar10[1] = lVar3;
      plVar10[2] = lVar4;
      plVar10[3] = lVar5;
      *(undefined2 *)(plVar29 + -0x2c) = 0;
      *(longlong *)(piVar19 + 6) = *(longlong *)(piVar19 + 6) + 0x20;
    }
    if (uVar12 < 8) {
LAB_14002f0bb:
      if (7 < (ulonglong)plVar29[-0x25]) {
        if (0xfff < plVar29[-0x25] * 2 + 2U) {
          if ((plVar29[-0x28] - *(longlong *)(plVar29[-0x28] + -8)) - 8U < 0x20) {
            plVar29[-0x35] = 0x14002f0fc;
            FUN_1400aa6c0();
            *piVar19 = *piVar19 + 1;
            goto LAB_14002f92e;
          }
LAB_14002f955:
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          goto LAB_14002f95c;
        }
        plVar29[-0x35] = 0x14002f114;
        FUN_1400aa6c0();
      }
      *piVar19 = *piVar19 + 1;
LAB_14002f92e:
      plVar29[-0x35] = 0x14002f93a;
      return;
    }
    if ((uVar12 * 2 + 2 < 0x1000) ||
       ((plVar29[-0x2c] - *(longlong *)(plVar29[-0x2c] + -8)) - 8U < 0x20)) {
      plVar29[-0x35] = 0x14002f0ba;
      FUN_1400aa6c0();
      goto LAB_14002f0bb;
    }
LAB_14002f95c:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002f963:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002f96a:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002f971:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002f978:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002f97f:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002f986:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002f98d:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002f994:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
LAB_14002f9a2:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


