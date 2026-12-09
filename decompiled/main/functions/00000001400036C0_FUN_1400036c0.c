// FUN_1400036c0 @ 1400036c0  size=0x1006

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400036c0(longlong *param_1)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  longlong *plVar9;
  ulonglong *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  size_t sVar14;
  LPCWSTR pWVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined8 *puVar33;
  LPCWSTR pWVar34;
  undefined8 *puVar35;
  undefined8 uStackY_3b0;
  undefined1 auStackY_3a8 [8];
  undefined1 auStackY_3a0 [24];
  byte local_378;
  LPCWSTR local_368;
  undefined8 *local_360;
  uint *local_358;
  uint local_350;
  uint local_34c;
  uint local_348;
  LPCWSTR local_340;
  LPCWSTR local_338;
  longlong local_330;
  char *local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  ulonglong local_310;
  BYTE *****local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  LPCWSTR local_2f0;
  BYTE *****local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  ulonglong uStack_2d0;
  ulonglong local_2c8;
  ulonglong uStack_2c0;
  ulonglong local_2b8;
  ulonglong uStack_2b0;
  longlong local_2a8 [3];
  ulonglong local_290;
  longlong local_288 [3];
  ulonglong local_270;
  longlong local_268 [3];
  ulonglong local_250;
  longlong local_248;
  longlong lStack_240;
  longlong local_238;
  longlong lStack_230;
  undefined1 local_228 [256];
  undefined8 local_128 [26];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_3a8;
  lVar2 = *param_1;
  local_308 = (BYTE *****)0x0;
  uStack_300 = 0;
  local_368 = (LPCWSTR)0x3f;
  local_308 = (BYTE *****)FUN_1400016a0(&local_308,(ulonglong *)&local_368);
  local_2f8 = 0x39;
  local_2f0 = local_368;
  *local_308 = (BYTE ****)0x72656e61656c435b;
  local_308[1] = (BYTE ****)0x697472617453205d;
  local_308[2] = (BYTE ****)0x646e61747320676e;
  local_308[3] = (BYTE ****)0x727420656e6f6c61;
  local_308[4] = (BYTE ****)0x6469202f20656361;
  local_308[5] = (BYTE ****)0x6320797469746e65;
  builtin_strncpy((char *)((longlong)local_308 + 0x29),"ntity cl",8);
  builtin_strncpy((char *)((longlong)local_308 + 0x31),"eanup...",8);
  *(char *)((longlong)local_308 + 0x39) = '\0';
  FUN_1400055d0(lVar2,&local_308);
  if ((LPCWSTR)0xf < local_2f0) {
    FUN_140006fc0(&local_308,(longlong)local_308,(longlong)local_2f0);
  }
  FUN_14002b080((int *)&local_350,0);
  lVar2 = *param_1;
  puVar6 = FUN_1400073a0(local_288,local_348);
  pcVar7 = (char *)FUN_1400073a0(&local_328,local_34c);
  pcVar8 = (char *)FUN_1400073a0(&local_308,local_350);
  plVar9 = FUN_1400013c0(&local_2e8,"[Cleaner] Traces removed: ",pcVar8);
  puVar10 = (ulonglong *)FUN_140001720(plVar9,(undefined8 *)", Missing: ",0xb);
  local_2c8 = *puVar10;
  uStack_2c0 = puVar10[1];
  local_2b8 = puVar10[2];
  uStack_2b0 = puVar10[3];
  *(undefined1 *)puVar10 = 0;
  puVar10[2] = 0;
  puVar10[3] = 0xf;
  FUN_140002cd0(local_2a8,(ulonglong)local_378,&local_2c8,(undefined8 *)pcVar7);
  plVar9 = FUN_140001720(local_2a8,(undefined8 *)", Failed: ",10);
  local_248 = *plVar9;
  lStack_240 = plVar9[1];
  local_238 = plVar9[2];
  lStack_230 = plVar9[3];
  *(undefined1 *)plVar9 = 0;
  plVar9[2] = 0;
  plVar9[3] = 0xf;
  FUN_140002cd0(local_268,(ulonglong)local_378,&local_248,puVar6);
  FUN_1400055d0(lVar2,local_268);
  FUN_140003190(local_268);
  FUN_140003190(&local_248);
  FUN_140003190(local_2a8);
  puVar17 = auStackY_3a8;
  if (0xf < uStack_2b0) {
    if ((0xfff < uStack_2b0 + 1) && (0x1f < (local_2c8 - *(longlong *)(local_2c8 - 8)) - 8))
    goto LAB_14000462b;
    FUN_1400aa6c0();
  }
  if (0xf < uStack_2d0) {
    FUN_140006fc0(&local_2e8,(longlong)local_2e8,uStack_2d0);
  }
  local_2d8 = 0;
  uStack_2d0 = 0xf;
  local_2e8 = (BYTE *****)((ulonglong)local_2e8 & 0xffffffffffffff00);
  if ((LPCWSTR)0xf < local_2f0) {
    FUN_140006fc0(&local_308,(longlong)local_308,(longlong)local_2f0);
  }
  local_2f8 = 0;
  local_2f0 = (LPCWSTR)0xf;
  local_308 = (BYTE *****)((ulonglong)local_308 & 0xffffffffffffff00);
  if (0xf < local_310) {
    FUN_140006fc0(&local_328,(longlong)local_328,local_310);
  }
  local_318 = 0;
  local_310 = 0xf;
  local_328 = (char *)((ulonglong)local_328 & 0xffffffffffffff00);
  if (0xf < local_270) {
    FUN_140006fc0(local_288,local_288[0],local_270);
  }
  puVar20 = auStackY_3a8;
  puVar19 = auStackY_3a8;
  puVar18 = auStackY_3a8;
  puVar21 = auStackY_3a8;
  puVar22 = auStackY_3a8;
  puVar23 = auStackY_3a8;
  puVar25 = auStackY_3a8;
  puVar24 = auStackY_3a8;
  puVar26 = auStackY_3a8;
  puVar27 = auStackY_3a8;
  puVar28 = auStackY_3a8;
  puVar30 = auStackY_3a8;
  puVar29 = auStackY_3a8;
  puVar31 = auStackY_3a8;
  puVar32 = auStackY_3a8;
  local_368 = local_338;
  if (local_340 != local_338) {
    puVar35 = (undefined8 *)&DAT_1400dfdaa;
    local_360 = (undefined8 *)&DAT_1400dfdaa;
    pWVar15 = local_338;
    pWVar34 = local_340;
    do {
      lVar2 = *param_1;
      puVar11 = FUN_140006680(local_2a8,pWVar34);
      lVar3 = puVar11[2];
      if ((ulonglong)(puVar11[3] - lVar3) < 2) {
        puVar6 = (undefined8 *)0x0;
        puVar11 = FUN_1400028c0(puVar11,2,(ulonglong)local_378,0,(undefined8 *)&DAT_1400dfda8,2);
      }
      else {
        puVar11[2] = lVar3 + 2;
        if ((ulonglong)puVar11[3] < 0x10) {
          puVar33 = puVar11;
        }
        else {
          puVar33 = (undefined8 *)*puVar11;
        }
        if ((puVar33 < puVar35) && (&DAT_1400dfda8 <= (undefined *)(lVar3 + (longlong)puVar33))) {
          if (&DAT_1400dfda8 < puVar33) {
            puVar35 = puVar33 + -0x2801bfb5;
          }
          else {
            puVar35 = (undefined8 *)0x0;
          }
        }
        else {
          puVar35 = (undefined8 *)0x2;
        }
        FUN_1400d9b40((undefined8 *)((longlong)puVar33 + 2),puVar33,lVar3 + 1);
        FUN_1400d9b40(puVar33,(undefined8 *)&DAT_1400dfda8,(ulonglong)puVar35);
        FUN_1400d9b40((undefined8 *)((longlong)puVar35 + (longlong)puVar33),
                      (undefined8 *)((longlong)puVar35 + 0x1400dfdaa),2 - (longlong)puVar35);
        pWVar15 = local_368;
        puVar35 = local_360;
      }
      local_2e8 = (BYTE *****)*puVar11;
      uStack_2e0 = puVar11[1];
      local_2d8 = puVar11[2];
      uStack_2d0 = puVar11[3];
      *(undefined1 *)puVar11 = 0;
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      pcVar7 = (char *)(lVar2 + 0x10);
      local_358 = (uint *)pcVar7;
      uVar12 = FUN_1400a6b10((uint *)pcVar7);
      if ((int)uVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400a6e10(5);
      }
      iVar5 = *(int *)(lVar2 + 0x5c);
      if (iVar5 == 0x7fffffff) goto LAB_140004639;
      puVar11 = *(undefined8 **)(lVar2 + 0x80);
      if (puVar11 == *(undefined8 **)(lVar2 + 0x88)) {
        FUN_140001d80((longlong *)(lVar2 + 0x78),puVar11,&local_2e8);
      }
      else {
        FUN_140002b70(puVar11,&local_2e8);
        *(longlong *)(lVar2 + 0x80) = *(longlong *)(lVar2 + 0x80) + 0x20;
      }
      FUN_1400a6ba0((longlong)pcVar7);
      if (0xf < uStack_2d0) {
        if ((0xfff < uStack_2d0 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1]))))
        goto LAB_140004632;
        FUN_1400aa6c0();
      }
      if (0xf < local_290) {
        if ((0xfff < local_290 + 1) &&
           (puVar16 = auStackY_3a8, 0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U))
        goto LAB_140004624;
        FUN_1400aa6c0();
      }
      pWVar34 = pWVar34 + 0x10;
    } while (pWVar34 != pWVar15);
  }
  uVar12 = 0x1cc;
  FUN_1400da1f0((undefined1 (*) [32])local_228,0,0x1cc);
  FUN_140027560((undefined1 (*) [32])local_228);
  uStack_300 = 0;
  local_2f8 = 0;
  local_2f0 = (LPCWSTR)0x7;
  local_308 = (BYTE *****)0x0;
  uVar13 = FUN_140033f90((longlong)local_228,(longlong *)&local_308,uVar12,puVar6);
  lVar2 = *param_1;
  puVar6 = FUN_140006680(local_2a8,(LPCWSTR)&local_308);
  local_318 = 0xd;
  local_310 = 0xf;
  local_328 = (char *)0x73776f646e69575b;
  uStack_320 = 0x205d444920;
  pcVar8 = "Warn: ";
  pcVar7 = "Warn: ";
  if ((char)uVar13 != '\0') {
    pcVar7 = "OK: ";
  }
  sVar14 = strlen(pcVar7);
  puVar10 = (ulonglong *)FUN_140001720((longlong *)&local_328,(undefined8 *)pcVar7,sVar14);
  local_2c8 = *puVar10;
  uStack_2c0 = puVar10[1];
  local_2b8 = puVar10[2];
  uStack_2b0 = puVar10[3];
  *(undefined1 *)puVar10 = 0;
  pcVar7 = (char *)0x0;
  puVar10[2] = 0;
  puVar10[3] = 0xf;
  FUN_140002cd0(local_288,(ulonglong)local_378,&local_2c8,puVar6);
  FUN_1400055d0(lVar2,local_288);
  if (0xf < local_270) {
    if ((local_270 + 1 < 0x1000) || ((local_288[0] - *(longlong *)(local_288[0] + -8)) - 8U < 0x20))
    {
      FUN_1400aa6c0();
      goto LAB_140003d07;
    }
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar20 = auStackY_3a0;
LAB_14000465b:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar21 = puVar20 + 8;
LAB_140004662:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar22 = puVar21 + 8;
LAB_140004669:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar23 = puVar22 + 8;
LAB_140004670:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar24 = puVar23 + 8;
LAB_140004677:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar25 = puVar24 + 8;
LAB_14000467e:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar26 = puVar25 + 8;
LAB_140004685:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar27 = puVar26 + 8;
LAB_14000468c:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar28 = puVar27 + 8;
LAB_140004693:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar29 = puVar28 + 8;
LAB_14000469a:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar30 = puVar29 + 8;
LAB_1400046a1:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar31 = puVar30 + 8;
LAB_1400046a8:
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar32 = puVar31 + 8;
    goto LAB_1400046af;
  }
LAB_140003d07:
  if (0xf < uStack_2b0) {
    if ((0xfff < uStack_2b0 + 1) && (0x1f < (local_2c8 - *(longlong *)(local_2c8 - 8)) - 8))
    goto LAB_14000465b;
    FUN_1400aa6c0();
  }
  if (0xf < local_310) {
    if ((0xfff < local_310 + 1) && ((char *)0x1f < local_328 + (-8 - *(longlong *)(local_328 + -8)))
       ) goto LAB_140004662;
    FUN_1400aa6c0();
  }
  local_318 = 0;
  local_310 = 0xf;
  local_328 = (char *)((ulonglong)local_328 & 0xffffffffffffff00);
  if (0xf < local_290) {
    if ((0xfff < local_290 + 1) && (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U))
    goto LAB_140004669;
    FUN_1400aa6c0();
  }
  if (local_2f0 < (LPCWSTR)0x8) {
LAB_140003e40:
    uStack_300 = 0;
    local_2f8 = 0;
    local_2f0 = (LPCWSTR)0x7;
    local_308 = (BYTE *****)0x0;
    uVar13 = FUN_140034aa0((longlong)local_228,&local_308);
    lVar2 = *param_1;
    puVar6 = FUN_140006680(local_288,(LPCWSTR)&local_308);
    uStack_320 = 0;
    local_318 = 6;
    local_310 = 0xf;
    local_328 = (char *)0x205d494d575b;
    pcVar7 = "Warn: ";
    if ((char)uVar13 != '\0') {
      pcVar7 = "OK: ";
    }
    plVar9 = FUN_140001340(local_268,(longlong *)&local_328,pcVar7);
    FUN_140002cd0(local_2a8,(ulonglong)local_378,plVar9,puVar6);
    FUN_1400055d0(lVar2,local_2a8);
    FUN_140003190(local_2a8);
    FUN_140003190(local_268);
    if (0xf < local_310) {
      if ((0xfff < local_310 + 1) &&
         ((char *)0x1f < local_328 + (-8 - *(longlong *)(local_328 + -8)))) goto LAB_140004670;
      FUN_1400aa6c0();
    }
    pcVar7 = (char *)0x0;
    local_318 = 0;
    local_310 = 0xf;
    local_328 = (char *)((ulonglong)local_328 & 0xffffffffffffff00);
    if (0xf < local_270) {
      FUN_140006fc0(local_288,local_288[0],local_270);
    }
    if ((LPCWSTR)0x7 < local_2f0) {
      if ((0xfff < (longlong)local_2f0 * 2 + 2U) &&
         (puVar16 = auStackY_3a8,
         (char *)0x1f < (char *)((longlong)local_308 + (-8 - (longlong)local_308[-1]))))
      goto LAB_140004624;
      FUN_1400aa6c0();
    }
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 7;
    local_2e8 = (BYTE *****)0x0;
    local_308 = (BYTE *****)0x0;
    uStack_300 = 0;
    local_2f8 = 0;
    local_2f0 = (LPCWSTR)0x0;
    uVar13 = FUN_1400b0ed0((undefined1 (*) [32])local_128);
    FUN_140001c50(&local_308,local_128,uVar13);
    uVar13 = FUN_1400367f0((ushort *)&local_308,&local_2e8);
    lVar2 = *param_1;
    pcVar7 = (char *)FUN_140006680(local_2a8,(LPCWSTR)&local_2e8);
    uStack_320 = 0;
    local_318 = 6;
    local_310 = 0xf;
    local_328 = (char *)0x205d4d50545b;
    if ((char)uVar13 != '\0') {
      pcVar8 = "OK: ";
    }
    plVar9 = FUN_140001340((longlong *)&local_2c8,(longlong *)&local_328,pcVar8);
    FUN_140002cd0(local_288,(ulonglong)local_378,plVar9,(undefined8 *)pcVar7);
    FUN_1400055d0(lVar2,local_288);
    if (0xf < local_270) {
      if ((0xfff < local_270 + 1) && (0x1f < (local_288[0] - *(longlong *)(local_288[0] + -8)) - 8U)
         ) goto LAB_140004677;
      FUN_1400aa6c0();
    }
    if (0xf < uStack_2b0) {
      if ((0xfff < uStack_2b0 + 1) && (0x1f < (local_2c8 - *(longlong *)(local_2c8 - 8)) - 8))
      goto LAB_14000467e;
      FUN_1400aa6c0();
    }
    local_2b8 = 0;
    uStack_2b0 = 0xf;
    local_2c8 = local_2c8 & 0xffffffffffffff00;
    if (0xf < local_310) {
      if ((0xfff < local_310 + 1) &&
         ((char *)0x1f < local_328 + (-8 - *(longlong *)(local_328 + -8)))) goto LAB_140004685;
      FUN_1400aa6c0();
    }
    local_318 = 0;
    local_310 = 0xf;
    local_328 = (char *)((ulonglong)local_328 & 0xffffffffffffff00);
    if (0xf < local_290) {
      if ((0xfff < local_290 + 1) && (0x1f < (local_2a8[0] - *(longlong *)(local_2a8[0] + -8)) - 8U)
         ) goto LAB_14000468c;
      FUN_1400aa6c0();
    }
    if ((LPCWSTR)0x7 < local_2f0) {
      if ((0xfff < (longlong)local_2f0 * 2 + 2U) &&
         ((char *)0x1f < (char *)((longlong)local_308 + (-8 - (longlong)local_308[-1]))))
      goto LAB_140004693;
      FUN_1400aa6c0();
    }
    local_2f8 = 0;
    local_2f0 = (LPCWSTR)0x7;
    local_308 = (BYTE *****)((ulonglong)local_308 & 0xffffffffffff0000);
    if (7 < uStack_2d0) {
      if ((0xfff < uStack_2d0 * 2 + 2) &&
         (puVar16 = auStackY_3a8,
         (char *)0x1f < (char *)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1]))))
      goto LAB_140004624;
      FUN_1400aa6c0();
    }
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 7;
    local_2e8 = (BYTE *****)0x0;
    uVar12 = FUN_140036550((longlong *)&local_2e8);
    lVar2 = *param_1;
    puVar6 = FUN_140006680(local_268,(LPCWSTR)&local_2e8);
    local_328 = (char *)0x0;
    uStack_320 = 0;
    local_318 = 0;
    local_310 = 0;
    local_328 = (char *)FUN_1400aa670(0x20);
    local_318 = 0x10;
    local_310 = 0x1f;
    builtin_strncpy(local_328,"[TPM Quote Key] ",0x11);
    pcVar7 = "Info: ";
    if ((char)uVar12 != '\0') {
      pcVar7 = &DAT_1400dff9c;
    }
    sVar14 = strlen(pcVar7);
    puVar10 = (ulonglong *)FUN_140001720((longlong *)&local_328,(undefined8 *)pcVar7,sVar14);
    local_2c8 = *puVar10;
    uStack_2c0 = puVar10[1];
    local_2b8 = puVar10[2];
    uStack_2b0 = puVar10[3];
    *(undefined1 *)puVar10 = 0;
    puVar10[2] = 0;
    puVar10[3] = 0xf;
    FUN_140002cd0(local_2a8,(ulonglong)local_378,&local_2c8,puVar6);
    FUN_1400055d0(lVar2,local_2a8);
    FUN_140003190(local_2a8);
    if (0xf < uStack_2b0) {
      if ((0xfff < uStack_2b0 + 1) && (0x1f < (local_2c8 - *(longlong *)(local_2c8 - 8)) - 8))
      goto LAB_14000469a;
      FUN_1400aa6c0();
    }
    if (0xf < local_310) {
      if ((0xfff < local_310 + 1) &&
         ((char *)0x1f < local_328 + (-8 - *(longlong *)(local_328 + -8)))) goto LAB_1400046a1;
      FUN_1400aa6c0();
    }
    local_318 = 0;
    local_310 = 0xf;
    local_328 = (char *)((ulonglong)local_328 & 0xffffffffffffff00);
    if (0xf < local_250) {
      if ((0xfff < local_250 + 1) && (0x1f < (local_268[0] - *(longlong *)(local_268[0] + -8)) - 8U)
         ) goto LAB_1400046a8;
      FUN_1400aa6c0();
    }
    if (7 < uStack_2d0) {
      if ((0xfff < uStack_2d0 * 2 + 2) &&
         (puVar16 = auStackY_3a8,
         (char *)0x1f < (char *)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1]))))
      goto LAB_140004624;
      FUN_1400aa6c0();
    }
    lVar2 = *param_1;
    local_2e8 = (BYTE *****)0x0;
    uStack_2e0 = 0;
    local_2e8 = (BYTE *****)FUN_1400aa670(0x20);
    local_2d8 = 0x1c;
    uStack_2d0 = 0x1f;
    *local_2e8 = (BYTE ****)0x72656e61656c435b;
    local_2e8[1] = (BYTE ****)0x756e61656c43205d;
    builtin_strncpy((char *)((longlong)local_2e8 + 0xc),"eanup co",8);
    builtin_strncpy((char *)((longlong)local_2e8 + 0x14),"mpleted.",8);
    *(char *)((longlong)local_2e8 + 0x1c) = '\0';
    pcVar7 = (char *)(lVar2 + 0x10);
    local_358 = (uint *)pcVar7;
    uVar12 = FUN_1400a6b10((uint *)pcVar7);
    if ((int)uVar12 != 0) {
LAB_1400046af:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar32 + -8) = &UNK_1400046b9;
      FUN_1400a6e10(5);
    }
    if (*(int *)(lVar2 + 0x5c) == 0x7fffffff) {
      *(undefined4 *)(lVar2 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400a6e10(6);
    }
    puVar6 = *(undefined8 **)(lVar2 + 0x80);
    if (puVar6 == *(undefined8 **)(lVar2 + 0x88)) {
      FUN_140001d80((longlong *)(lVar2 + 0x78),puVar6,&local_2e8);
    }
    else {
      FUN_140002b70(puVar6,&local_2e8);
      *(longlong *)(lVar2 + 0x80) = *(longlong *)(lVar2 + 0x80) + 0x20;
    }
    FUN_1400a6ba0((longlong)pcVar7);
    if (0xf < uStack_2d0) {
      if ((0xfff < uStack_2d0 + 1) &&
         (puVar16 = auStackY_3a8,
         (char *)0x1f < (char *)((longlong)local_2e8 + (-8 - (longlong)local_2e8[-1]))))
      goto LAB_140004624;
      FUN_1400aa6c0();
    }
    LOCK();
    bVar1 = *(byte *)(*param_1 + 9);
    *(byte *)(*param_1 + 9) = 0;
    UNLOCK();
    if (local_340 == (LPCWSTR)0x0) {
      return (ulonglong)bVar1;
    }
    pWVar15 = local_340;
    if (local_340 != local_338) {
      do {
        FUN_140003200((longlong *)pWVar15);
        pWVar15 = pWVar15 + 0x10;
      } while (pWVar15 != local_338);
    }
    if (((local_330 - (longlong)local_340 & 0xffffffffffffffe0U) < 0x1000) ||
       (pcVar7 = (char *)((longlong)local_340 - *(longlong *)(local_340 + -4)),
       (uint *)((longlong)pcVar7 + -8) < (uint *)0x20)) {
      uVar13 = FUN_1400aa6c0();
      return uVar13;
    }
    pcVar4 = (code *)swi(0x29);
    (*pcVar4)(5);
    puVar16 = auStackY_3a0;
  }
  else if (((longlong)local_2f0 * 2 + 2U < 0x1000) ||
          (puVar16 = auStackY_3a8,
          (char *)((longlong)local_308 + (-8 - (longlong)local_308[-1])) < (char *)0x20)) {
    FUN_1400aa6c0();
    goto LAB_140003e40;
  }
LAB_140004624:
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  puVar17 = puVar16 + 8;
LAB_14000462b:
  pcVar4 = (code *)swi(0x29);
  (*pcVar4)(5);
  puVar18 = puVar17 + 8;
LAB_140004632:
  pcVar4 = (code *)swi(0x29);
  iVar5 = (*pcVar4)(5);
  puVar19 = puVar18 + 8;
LAB_140004639:
  *(uint *)((longlong)pcVar7 + 0x4c) = iVar5 - 1;
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar19 + -8) = &UNK_140004648;
  FUN_1400a6e10(6);
}


