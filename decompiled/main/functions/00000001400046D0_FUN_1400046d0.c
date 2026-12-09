// FUN_1400046d0 @ 1400046d0  size=0xea4

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400046d0(longlong ******param_1)

{
  longlong *******ppppppplVar1;
  longlong *****ppppplVar2;
  longlong *********ppppppppplVar3;
  longlong ********pppppppplVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  undefined8 uVar12;
  size_t sVar13;
  ulonglong uVar14;
  longlong *******ppppppplVar15;
  longlong *******ppppppplVar16;
  longlong ******pppppplVar17;
  longlong **********pppppppppplVar18;
  LPCWSTR pWVar19;
  longlong *********ppppppppplVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  ulonglong *puVar30;
  LPCWSTR pWVar31;
  ulonglong *puVar32;
  longlong *******ppppppplVar33;
  undefined8 uStackY_2c0;
  undefined1 auStackY_2b8 [8];
  undefined1 auStackY_2b0 [24];
  byte local_288;
  longlong **********local_280;
  LPCWSTR local_278;
  longlong *********local_270;
  uint local_268;
  uint local_264;
  uint local_260;
  LPCWSTR local_258;
  LPCWSTR local_250;
  longlong local_248;
  longlong *******local_240;
  longlong *******ppppppplStack_238;
  longlong *******local_230;
  longlong **********pppppppppplStack_228;
  char *local_220;
  ulonglong uStack_218;
  ulonglong local_210;
  LPCWSTR pWStack_208;
  char *local_200;
  longlong lStack_1f8;
  longlong local_1f0;
  ulonglong uStack_1e8;
  ulonglong local_1e0 [3];
  ulonglong local_1c8;
  longlong local_1c0;
  longlong lStack_1b8;
  longlong local_1b0;
  ulonglong uStack_1a8;
  longlong local_1a0 [3];
  ulonglong local_188;
  longlong local_180 [5];
  undefined **local_158;
  longlong *********local_150;
  undefined ***local_120;
  char local_118 [8];
  longlong **********local_110 [2];
  ulonglong local_100;
  ulonglong local_f8;
  longlong local_f0 [2];
  longlong local_e0;
  longlong local_d0 [3];
  longlong ********local_b8;
  longlong ********local_b0;
  longlong local_98 [4];
  longlong local_78 [4];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_2b8;
  local_280 = (longlong **********)param_1;
  if (*(char *)(param_1 + 1) == '\0') goto LAB_140004ec4;
  ppppplVar2 = *param_1;
  local_220 = (char *)0x0;
  uStack_218 = 0;
  local_278 = (LPCWSTR)0x2f;
  local_220 = (char *)FUN_1400016a0(&local_220,(ulonglong *)&local_278);
  local_210 = 0x27;
  pWStack_208 = local_278;
  builtin_strncpy(local_220,"[EAC Cleaner] Starting trace cleanup...",0x28);
  FUN_1400055d0((longlong)ppppplVar2,&local_220);
  if ((LPCWSTR)0xf < pWStack_208) {
    FUN_140006fc0(&local_220,(longlong)local_220,(longlong)pWStack_208);
  }
  FUN_14002b080((int *)&local_268,0);
  ppppplVar2 = *param_1;
  puVar7 = FUN_1400073a0(local_1e0,local_260);
  puVar8 = FUN_1400073a0(&local_220,local_264);
  pcVar9 = (char *)FUN_1400073a0(local_180,local_268);
  plVar10 = FUN_1400013c0(local_78,"[EAC Cleaner] Removed: ",pcVar9);
  plVar10 = FUN_140001720(plVar10,(undefined8 *)", Missing: ",0xb);
  local_200 = (char *)*plVar10;
  lStack_1f8 = plVar10[1];
  local_1f0 = plVar10[2];
  uStack_1e8 = plVar10[3];
  *(undefined1 *)plVar10 = 0;
  plVar10[2] = 0;
  plVar10[3] = 0xf;
  FUN_140002cd0(local_1a0,(ulonglong)local_288,&local_200,puVar8);
  plVar10 = FUN_140001720(local_1a0,(undefined8 *)", Failed: ",10);
  local_1c0 = *plVar10;
  lStack_1b8 = plVar10[1];
  local_1b0 = plVar10[2];
  uStack_1a8 = plVar10[3];
  *(undefined1 *)plVar10 = 0;
  plVar10[2] = 0;
  plVar10[3] = 0xf;
  FUN_140002cd0(local_98,(ulonglong)local_288,&local_1c0,puVar7);
  FUN_1400055d0((longlong)ppppplVar2,local_98);
  FUN_140003190(local_98);
  FUN_140003190(&local_1c0);
  FUN_140003190(local_1a0);
  FUN_140003190((longlong *)&local_200);
  FUN_140003190(local_78);
  FUN_140003190(local_180);
  if ((LPCWSTR)0xf < pWStack_208) {
    FUN_140006fc0(&local_220,(longlong)local_220,(longlong)pWStack_208);
  }
  local_210 = 0;
  pWStack_208 = (LPCWSTR)0xf;
  local_220 = (char *)((ulonglong)local_220 & 0xffffffffffffff00);
  if (0xf < local_1c8) {
    FUN_140006fc0(local_1e0,local_1e0[0],local_1c8);
  }
  puVar23 = auStackY_2b8;
  puVar22 = auStackY_2b8;
  puVar24 = auStackY_2b8;
  puVar25 = auStackY_2b8;
  puVar26 = auStackY_2b8;
  local_278 = local_250;
  pWVar19 = local_250;
  pWVar31 = local_258;
  if (local_258 != local_250) {
    do {
      puVar32 = (ulonglong *)0x2;
      ppppppppplVar3 = (longlong *********)*param_1;
      puVar11 = FUN_140006680(local_1a0,pWVar31);
      uVar14 = puVar11[2];
      if (puVar11[3] - uVar14 < 2) {
        puVar11 = FUN_1400028c0(puVar11,2,(ulonglong)local_288,0,(undefined8 *)&DAT_1400dfda8,2);
      }
      else {
        puVar11[2] = uVar14 + 2;
        if (puVar11[3] < 0x10) {
          puVar30 = puVar11;
        }
        else {
          puVar30 = (ulonglong *)*puVar11;
        }
        if ((puVar30 < &DAT_1400dfdaa) && ("" < (char *)((longlong)puVar30 + uVar14))) {
          if (&DAT_1400dfda8 < puVar30) {
            puVar32 = puVar30 + -0x2801bfb5;
          }
          else {
            puVar32 = (ulonglong *)0x0;
          }
        }
        FUN_1400d9b40((undefined8 *)((longlong)puVar30 + 2),puVar30,uVar14 + 1);
        FUN_1400d9b40(puVar30,(undefined8 *)&DAT_1400dfda8,(ulonglong)puVar32);
        FUN_1400d9b40((undefined8 *)((longlong)puVar30 + (longlong)puVar32),
                      (undefined8 *)((longlong)puVar32 + 0x1400dfdaa),2 - (longlong)puVar32);
        pWVar19 = local_278;
      }
      local_220 = (char *)*puVar11;
      uStack_218 = puVar11[1];
      local_210 = puVar11[2];
      pWStack_208 = (LPCWSTR)puVar11[3];
      *(undefined1 *)puVar11 = 0;
      puVar11[2] = 0;
      puVar11[3] = 0xf;
      ppppppppplVar20 = ppppppppplVar3 + 2;
      local_270 = ppppppppplVar20;
      uVar12 = FUN_1400a6b10((uint *)ppppppppplVar20);
      if ((int)uVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400a6e10(5);
      }
      iVar6 = *(int *)((longlong)ppppppppplVar3 + 0x5c);
      if (iVar6 == 0x7fffffff) {
LAB_1400054fa:
        *(int *)((longlong)ppppppppplVar3 + 0x5c) = iVar6 + -1;
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar22 + -8) = &UNK_140005509;
        FUN_1400a6e10(6);
      }
      pppppppplVar4 = ppppppppplVar3[0x10];
      if (pppppppplVar4 == ppppppppplVar3[0x11]) {
        FUN_140001d80((longlong *)(ppppppppplVar3 + 0xf),pppppppplVar4,&local_220);
      }
      else {
        FUN_140002b70(pppppppplVar4,&local_220);
        ppppppppplVar3[0x10] = ppppppppplVar3[0x10] + 4;
      }
      FUN_1400a6ba0((longlong)ppppppppplVar20);
      if (0xf < pWStack_208) {
        if ((0xfff < (longlong)pWStack_208 + 1U) &&
           ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) {
          pcVar5 = (code *)swi(0x29);
          iVar6 = (*pcVar5)(5);
          puVar22 = auStackY_2b0;
          goto LAB_1400054fa;
        }
        FUN_1400aa6c0();
      }
      if (0xf < local_188) {
        if ((0xfff < local_188 + 1) &&
           (puVar27 = auStackY_2b8, 0x1f < (local_1a0[0] - *(longlong *)(local_1a0[0] + -8)) - 8U))
        goto LAB_140005538;
        FUN_1400aa6c0();
      }
      pWVar31 = pWVar31 + 0x10;
      param_1 = (longlong ******)local_280;
    } while (pWVar31 != pWVar19);
  }
  ppppppplStack_238 = (longlong *******)0x0;
  local_230 = (longlong *******)0x0;
  pppppppppplStack_228 = (longlong **********)0x7;
  local_240 = (longlong *******)0x0;
  uVar12 = FUN_140036550((longlong *)&local_240);
  ppppppppplVar3 = (longlong *********)*param_1;
  puVar7 = FUN_140006680(local_1a0,(LPCWSTR)&local_240);
  local_200 = (char *)0x0;
  lStack_1f8 = 0;
  local_1f0 = 0;
  uStack_1e8 = 0;
  local_200 = (char *)FUN_1400aa670(0x20);
  local_1f0 = 0x1d;
  uStack_1e8 = 0x1f;
  builtin_strncpy(local_200,"[EAC Cleaner] TPM quote key: ",0x1e);
  pcVar9 = "info";
  if ((char)uVar12 != '\0') {
    pcVar9 = "evicted";
  }
  sVar13 = strlen(pcVar9);
  puVar11 = (ulonglong *)FUN_140001720((longlong *)&local_200,(undefined8 *)pcVar9,sVar13);
  local_220 = (char *)*puVar11;
  uStack_218 = puVar11[1];
  local_210 = puVar11[2];
  pWStack_208 = (LPCWSTR)puVar11[3];
  *(undefined1 *)puVar11 = 0;
  puVar11[2] = 0;
  puVar11[3] = 0xf;
  plVar10 = FUN_140001720((longlong *)&local_220,(undefined8 *)&DAT_1400dfdac,3);
  local_1c0 = *plVar10;
  lStack_1b8 = plVar10[1];
  local_1b0 = plVar10[2];
  uStack_1a8 = plVar10[3];
  *(undefined1 *)plVar10 = 0;
  plVar10[2] = 0;
  plVar10[3] = 0xf;
  FUN_140002cd0(local_1e0,(ulonglong)local_288,&local_1c0,puVar7);
  FUN_1400055d0((longlong)ppppppppplVar3,local_1e0);
  if (0xf < local_1c8) {
    if ((local_1c8 + 1 < 0x1000) || ((local_1e0[0] - *(longlong *)(local_1e0[0] - 8)) - 8 < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140004cc3;
    }
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar23 = auStackY_2b0;
LAB_14000551c:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar24 = puVar23 + 8;
LAB_140005523:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar25 = puVar24 + 8;
LAB_14000552a:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar26 = puVar25 + 8;
LAB_140005531:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar27 = puVar26 + 8;
LAB_140005538:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar28 = puVar27 + 8;
    goto LAB_14000553f;
  }
LAB_140004cc3:
  if (0xf < uStack_1a8) {
    if ((0xfff < uStack_1a8 + 1) && (0x1f < (local_1c0 - *(longlong *)(local_1c0 + -8)) - 8U))
    goto LAB_14000551c;
    FUN_1400aa6c0();
  }
  if (0xf < pWStack_208) {
    if ((0xfff < (longlong)pWStack_208 + 1U) &&
       ((char *)0x1f < local_220 + (-8 - *(longlong *)(local_220 + -8)))) goto LAB_140005523;
    FUN_1400aa6c0();
  }
  local_210 = 0;
  pWStack_208 = (LPCWSTR)0xf;
  local_220 = (char *)((ulonglong)local_220 & 0xffffffffffffff00);
  if (0xf < uStack_1e8) {
    if ((0xfff < uStack_1e8 + 1) &&
       ((char *)0x1f < local_200 + (-8 - *(longlong *)(local_200 + -8)))) goto LAB_14000552a;
    FUN_1400aa6c0();
  }
  local_1f0 = 0;
  uStack_1e8 = 0xf;
  local_200 = (char *)((ulonglong)local_200 & 0xffffffffffffff00);
  if (0xf < local_188) {
    if ((0xfff < local_188 + 1) && (0x1f < (local_1a0[0] - *(longlong *)(local_1a0[0] + -8)) - 8U))
    goto LAB_140005531;
    FUN_1400aa6c0();
  }
  if ((longlong **********)0x7 < pppppppppplStack_228) {
    if ((0xfff < (longlong)pppppppppplStack_228 * 2 + 2U) &&
       (puVar27 = auStackY_2b8,
       (char *)0x1f < (char *)((longlong)local_240 + (-8 - (longlong)local_240[-1]))))
    goto LAB_140005538;
    FUN_1400aa6c0();
  }
  local_230 = (longlong *******)0x0;
  pppppppppplStack_228 = (longlong **********)0x7;
  local_240 = (longlong *******)((ulonglong)local_240 & 0xffffffffffff0000);
  if (local_258 != (LPCWSTR)0x0) {
    pWVar19 = local_258;
    if (local_258 != local_250) {
      do {
        FUN_140003200((longlong *)pWVar19);
        pWVar19 = pWVar19 + 0x10;
      } while (pWVar19 != local_250);
    }
    if (((local_248 - (longlong)local_258 & 0xffffffffffffffe0U) < 0x1000) ||
       ((ulonglong)((longlong)local_258 + (-8 - *(longlong *)(local_258 + -4))) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140004ec4;
    }
LAB_14000555a:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar29 = auStackY_2b0;
LAB_140005561:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar29 + -8) = &UNK_14000556b;
    FUN_1400a6e10(5);
  }
LAB_140004ec4:
  puVar28 = auStackY_2b8;
  puVar29 = auStackY_2b8;
  puVar21 = auStackY_2b8;
  if (*(char *)((longlong)param_1 + 9) != '\0') {
    ppppppppplVar3 = (longlong *********)*param_1;
    local_240 = (longlong *******)0x0;
    ppppppplStack_238 = (longlong *******)0x0;
    local_280 = (longlong **********)0x2f;
    local_240 = (longlong *******)FUN_1400016a0(&local_240,(ulonglong *)&local_280);
    local_230 = (longlong *******)0x2a;
    pppppppppplStack_228 = local_280;
    *local_240 = (longlong ******)0x6b726f7774654e5b;
    local_240[1] = (longlong ******)0x6c6261736944205d;
    local_240[2] = (longlong ******)0x462d695720676e69;
    local_240[3] = (longlong ******)0x61205442202f2069;
    builtin_strncpy((char *)((longlong)local_240 + 0x1a),"/ BT ada",8);
    builtin_strncpy((char *)((longlong)local_240 + 0x22),"pters...",8);
    *(char *)((longlong)local_240 + 0x2a) = '\0';
    FUN_1400055d0((longlong)ppppppppplVar3,&local_240);
    if ((longlong **********)0xf < pppppppppplStack_228) {
      if ((0xfff < (longlong)pppppppppplStack_228 + 1U) &&
         ((char *)0x1f < (char *)((longlong)local_240 + (-8 - (longlong)local_240[-1]))))
      goto LAB_14000555a;
      FUN_1400aa6c0();
    }
    uVar14 = FUN_1400067e0((undefined1 (*) [32])
                           L"Get-NetAdapter | Disable-NetAdapter -Confirm:$false");
    ppppppppplVar3 = (longlong *********)*param_1;
    local_230 = (longlong *******)0xa;
    pppppppppplStack_228 = (longlong **********)0xf;
    local_240 = (longlong *******)0x6b726f7774654e5b;
    ppppppplStack_238 = (longlong *******)0x205d;
    pcVar9 = "Disable failed (run as admin).";
    if ((char)uVar14 != '\0') {
      pcVar9 = "Adapters disabled.";
    }
    plVar10 = FUN_140001340(local_180,(longlong *)&local_240,pcVar9);
    FUN_1400055d0((longlong)ppppppppplVar3,plVar10);
    FUN_140003190(local_180);
    if ((longlong **********)0xf < pppppppppplStack_228) {
      if ((0xfff < (longlong)pppppppppplStack_228 + 1U) &&
         ((char *)0x1f < (char *)((longlong)local_240 + (-8 - (longlong)local_240[-1]))))
      goto LAB_14000555a;
      FUN_1400aa6c0();
    }
  }
  ppppppppplVar20 = (longlong *********)*param_1;
  local_240 = (longlong *******)0x0;
  ppppppplStack_238 = (longlong *******)0x0;
  local_240 = (longlong *******)FUN_1400aa670(0x30);
  local_230 = (longlong *******)0x28;
  pppppppppplStack_228 = (longlong **********)0x2f;
  *local_240 = (longlong ******)0x7265666f6f70535b;
  local_240[1] = (longlong ******)0x6e696e6e7552205d;
  local_240[2] = (longlong ******)0x73206c6c75662067;
  local_240[3] = (longlong ******)0x70697020666f6f70;
  local_240[4] = (longlong ******)0x2e2e2e656e696c65;
  *(char *)(local_240 + 5) = '\0';
  ppppppppplVar3 = ppppppppplVar20 + 2;
  local_270 = ppppppppplVar3;
  uVar12 = FUN_1400a6b10((uint *)ppppppppplVar3);
  if ((int)uVar12 != 0) {
LAB_14000553f:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar28 + -8) = &UNK_140005549;
    FUN_1400a6e10(5);
  }
  if (*(int *)((longlong)ppppppppplVar20 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)((longlong)ppppppppplVar20 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  pppppppplVar4 = ppppppppplVar20[0x10];
  if (pppppppplVar4 == ppppppppplVar20[0x11]) {
    FUN_140001d80((longlong *)(ppppppppplVar20 + 0xf),pppppppplVar4,&local_240);
  }
  else {
    FUN_140002b70(pppppppplVar4,&local_240);
    ppppppppplVar20[0x10] = ppppppppplVar20[0x10] + 4;
  }
  FUN_1400a6ba0((longlong)ppppppppplVar3);
  if ((longlong **********)0xf < pppppppppplStack_228) {
    if ((0xfff < (longlong)pppppppppplStack_228 + 1U) &&
       ((char *)0x1f < (char *)((longlong)local_240 + (-8 - (longlong)local_240[-1]))))
    goto LAB_14000555a;
    FUN_1400aa6c0();
  }
  local_158 = std::
              _Func_impl_no_alloc<`public:___cdecl_`void___cdecl__anon_2B23D740::StartFullSpoof(_anon_2B23D740::AppState&___ptr64,bool,bool)'::`2'::<lambda_1>::operator()(void)const___ptr64'::`2'::<lambda_1>,void,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64>
              ::vftable;
  local_150 = (longlong *********)*param_1;
  local_120 = &local_158;
  FUN_140011ff0(local_118,&local_158);
  if (local_120 != (undefined ***)0x0) {
    (*(code *)(*local_120)[4])
              (local_120,CONCAT71((int7)((ulonglong)&local_158 >> 8),local_120 != &local_158));
    local_120 = (undefined ***)0x0;
  }
  ppppppppplVar3 = (longlong *********)*param_1;
  ppppppppplVar20 = ppppppppplVar3 + 2;
  local_270 = ppppppppplVar20;
  uVar12 = FUN_1400a6b10((uint *)ppppppppplVar20);
  if ((int)uVar12 != 0) goto LAB_140005561;
  if (*(int *)((longlong)ppppppppplVar3 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)((longlong)ppppppppplVar3 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  if ((local_b8 != local_b0) && ((longlong *********)(*param_1 + 0xc) != &local_b8)) {
    FUN_1400019b0((ulonglong *)(*param_1 + 0xc),(longlong *)local_b8,
                  ((longlong)local_b0 - (longlong)local_b8) / 0x68);
  }
  ppppppppplVar3 = (longlong *********)*param_1;
  pcVar9 = "[Spoofer] Spoof failed.";
  if (local_118[0] != '\0') {
    pcVar9 = "[Spoofer] Spoof completed.";
  }
  local_240 = (longlong *******)0x0;
  ppppppplStack_238 = (longlong *******)0x0;
  local_230 = (longlong *******)0x0;
  pppppppppplStack_228 = (longlong **********)0x0;
  sVar13 = strlen(pcVar9);
  FUN_140001b50(&local_240,(undefined8 *)pcVar9,sVar13);
  pppppppplVar4 = ppppppppplVar3[0x10];
  if (pppppppplVar4 == ppppppppplVar3[0x11]) {
    FUN_140001fa0((longlong *)(ppppppppplVar3 + 0xf),pppppppplVar4,&local_240);
    pppppppppplVar18 = pppppppppplStack_228;
  }
  else {
    *pppppppplVar4 = local_240;
    pppppppplVar4[1] = ppppppplStack_238;
    pppppppplVar4[2] = local_230;
    pppppppplVar4[3] = (longlong *******)pppppppppplStack_228;
    local_240 = (longlong *******)((ulonglong)local_240 & 0xffffffffffffff00);
    ppppppppplVar3[0x10] = ppppppppplVar3[0x10] + 4;
    pppppppppplVar18 = (longlong **********)(longlong *******)0xf;
  }
  if ((longlong *******)0xf < pppppppppplVar18) {
    if (((longlong)pppppppppplVar18 + 1U < 0x1000) ||
       ((ulonglong)((longlong)local_240 + (-8 - (longlong)local_240[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_1400052d7;
    }
LAB_1400054e6:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar21 = auStackY_2b0;
LAB_1400054ed:
                    /* WARNING: Subroutine does not return */
    *(undefined8 *)(puVar21 + -8) = 0x1400054f2;
    FUN_1400070a0();
  }
LAB_1400052d7:
  if (local_100 == 0) goto LAB_140005432;
  if (0x7fffffffffffffff - local_100 < 10) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  ppppppppplVar3 = (longlong *********)*param_1;
  local_280 = (longlong **********)local_110;
  if (0xf < local_f8) {
    local_280 = local_110[0];
  }
  local_240 = (longlong *******)0x0;
  ppppppplStack_238 = (longlong *******)0x0;
  local_230 = (longlong *******)0x0;
  pppppppppplStack_228 = (longlong **********)0x0;
  ppppppplVar1 = (longlong *******)(local_100 + 10);
  if (ppppppplVar1 < (longlong *******)0x10) {
    ppppppplVar15 = (longlong *******)0xf;
    ppppppplVar33 = (longlong *******)&local_240;
  }
  else {
    ppppppplVar15 = (longlong *******)((ulonglong)ppppppplVar1 | 0xf);
    if (ppppppplVar15 < (longlong *******)0x8000000000000000) {
      if (ppppppplVar15 < (longlong *******)0x16) {
        ppppppplVar15 = (longlong *******)0x16;
      }
      ppppppplVar33 = (longlong *******)((longlong)ppppppplVar15 + 1);
      if (ppppppplVar33 == (longlong *******)0x0) {
        ppppppplVar33 = (longlong *******)0x0;
        local_240 = (longlong *******)0x0;
      }
      else {
        if ((longlong *******)0xfff < ppppppplVar33) {
          ppppppplVar16 = ppppppplVar15 + 5;
          if (ppppppplVar16 <= ppppppplVar33) goto LAB_1400054ed;
          goto LAB_140005354;
        }
        ppppppplVar33 = (longlong *******)FUN_1400aa670((ulonglong)ppppppplVar33);
        local_240 = ppppppplVar33;
      }
    }
    else {
      ppppppplVar16 = (longlong *******)0x8000000000000027;
      ppppppplVar15 = (longlong *******)0x7fffffffffffffff;
LAB_140005354:
      pppppplVar17 = (longlong ******)FUN_1400aa670((ulonglong)ppppppplVar16);
      if (pppppplVar17 == (longlong ******)0x0) goto LAB_1400054e6;
      ppppppplVar33 = (longlong *******)((longlong)pppppplVar17 + 0x27U & 0xffffffffffffffe0);
      ppppppplVar33[-1] = pppppplVar17;
      local_240 = ppppppplVar33;
    }
  }
  local_230 = ppppppplVar1;
  pppppppppplStack_228 = (longlong **********)ppppppplVar15;
  *ppppppplVar33 = (longlong ******)0x7265666f6f70535b;
  *(undefined2 *)(ppppppplVar33 + 1) = 0x205d;
  FUN_1400d9b40((undefined8 *)((longlong)ppppppplVar33 + 10),local_280,local_100);
  *(undefined1 *)((longlong)ppppppplVar33 + (longlong)ppppppplVar1) = 0;
  FUN_140007340((longlong *)(ppppppppplVar3 + 0xf),&local_240);
  if ((longlong *******)0xf < pppppppppplStack_228) {
    FUN_140006fc0(&local_240,(longlong)local_240,(longlong)pppppppppplStack_228);
  }
LAB_140005432:
  if (local_e0 != 0) {
    ppppppppplVar3 = (longlong *********)*param_1;
    puVar11 = FUN_1400014f0(local_1e0,"[Spoofer] Detail: ",local_f0);
    FUN_140007340((longlong *)(ppppppppplVar3 + 0xf),puVar11);
    if (0xf < local_1c8) {
      FUN_140006fc0(local_1e0,local_1e0[0],local_1c8);
    }
  }
  FUN_1400a6ba0((longlong)ppppppppplVar20);
  LOCK();
  *(undefined1 *)((longlong)*param_1 + 9) = 0;
  UNLOCK();
  FUN_1400070c0((longlong *)&local_b8);
  FUN_140003310(local_d0);
  FUN_140003190(local_f0);
  FUN_140003190((longlong *)local_110);
  return;
}


