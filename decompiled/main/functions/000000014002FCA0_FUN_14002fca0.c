// FUN_14002fca0 @ 14002fca0  size=0x701

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

longlong * FUN_14002fca0(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 (*pauVar3) [32];
  longlong lVar4;
  undefined8 *puVar5;
  code *pcVar6;
  LPCWSTR pWVar7;
  int iVar8;
  DWORD DVar9;
  ulonglong uVar10;
  wint_t ******ppppppwVar11;
  wint_t *******pppppppwVar12;
  longlong *plVar13;
  LPCWSTR pWVar14;
  LPCWSTR pWVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  ulonglong uVar18;
  wint_t *******pppppppwVar19;
  longlong *plVar20;
  wchar_t **ppwVar21;
  longlong *plVar22;
  undefined8 uStackY_180;
  undefined1 auStackY_178 [8];
  undefined1 auStackY_170 [24];
  byte local_138;
  LPCWSTR local_130;
  LPCWSTR pWStack_128;
  longlong local_120;
  wchar_t **local_118;
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  longlong local_f8;
  longlong *local_f0;
  longlong *local_e8;
  longlong local_e0;
  longlong *local_d8;
  longlong *local_d0;
  wchar_t *local_c8;
  wchar_t *local_c0;
  wchar_t *local_b8 [2];
  longlong local_a8;
  ulonglong local_a0;
  longlong *local_98;
  wint_t *******local_90;
  longlong lStack_88;
  ulonglong local_80;
  ulonglong local_78;
  WCHAR local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_14013bd80 ^ (ulonglong)auStackY_178;
  local_130 = (LPCWSTR)0x0;
  pWStack_128 = (LPCWSTR)0x0;
  local_120 = 0;
  local_d0 = param_1;
  local_98 = param_1;
  FUN_1400303b0((longlong *)&local_f0);
  puVar17 = auStackY_178;
  local_110 = local_f0;
  local_d8 = local_e8;
  plVar13 = local_e8;
  plVar20 = local_f0;
  if (local_f0 != local_e8) {
    do {
      local_110 = plVar20;
      FUN_14002aec0((longlong *)&local_130,plVar20);
      local_c8 = L"\\steamapps\\libraryfolders.vdf";
      local_c0 = L"\\config\\libraryfolders.vdf";
      local_118 = &local_c8;
      do {
        ppwVar21 = local_118;
        pauVar3 = (undefined1 (*) [32])*local_118;
        lVar4 = plVar20[2];
        uVar10 = FUN_1400b0ed0(pauVar3);
        if (0x7ffffffffffffffeU - lVar4 < uVar10) goto LAB_140030396;
        if ((ulonglong)plVar20[3] < 8) {
          plVar13 = plVar20;
        }
        else {
          plVar13 = (longlong *)*plVar20;
        }
        FUN_140009bc0((ulonglong *)&local_70,(ulonglong)local_138,plVar20,plVar13,lVar4,
                      (undefined8 *)pauVar3,uVar10);
        FUN_14002e440(local_b8,&local_70);
        if (7 < local_58) {
          if ((local_58 * 2 + 2 < 0x1000) ||
             ((CONCAT62(uStack_6e,local_70) - *(longlong *)(CONCAT62(uStack_6e,local_70) + -8)) - 8U
              < 0x20)) {
            FUN_1400aa6c0();
            goto LAB_14002fe04;
          }
LAB_140030388:
          pcVar6 = (code *)swi(0x29);
          (*pcVar6)(5);
          puVar16 = auStackY_170;
LAB_14003038f:
          pcVar6 = (code *)swi(0x29);
          (*pcVar6)(5);
          puVar17 = puVar16 + 8;
LAB_140030396:
                    /* WARNING: Subroutine does not return */
          *(undefined8 *)(puVar17 + -8) = 0x14003039b;
          FUN_140007200();
        }
LAB_14002fe04:
        local_60 = 0;
        local_58 = 7;
        local_70 = L'\0';
        if (local_a8 == 0) {
          if (7 < local_a0) {
            if (local_a0 * 2 + 2 < 0x1000) {
              FUN_1400aa6c0();
            }
            else {
              puVar16 = auStackY_178;
              if (0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - *(longlong *)(local_b8[0] + -4)))
                 ) goto LAB_14003038f;
              FUN_1400aa6c0();
            }
          }
        }
        else {
          FUN_14002e1d0((longlong *)&local_108,local_b8);
          plVar13 = local_100;
          plVar22 = local_108;
          if (local_108 != local_100) {
            do {
              pppppppwVar19 = (wint_t *******)0x0;
              local_90 = (wint_t *******)0x0;
              lStack_88 = 0;
              local_80 = 0;
              local_78 = 0;
              uVar10 = plVar22[2];
              if ((ulonglong)plVar22[3] < 8) {
                plVar20 = plVar22;
              }
              else {
                plVar20 = (longlong *)*plVar22;
              }
              if (0x7ffffffffffffffe < uVar10) {
                    /* WARNING: Subroutine does not return */
                FUN_140007200();
              }
              if (uVar10 < 8) {
                local_80 = uVar10;
                uVar18 = 7;
                local_78 = 7;
                pppppppwVar19 = (wint_t *******)*plVar20;
                local_90 = pppppppwVar19;
                lStack_88 = plVar20[1];
              }
              else {
                uVar18 = uVar10 | 7;
                puVar16 = auStackY_178;
                if (0x7ffffffffffffffe < uVar18) goto LAB_14003037c;
                if (uVar18 < 10) {
                  uVar18 = 10;
                }
                puVar16 = auStackY_178;
                if (0x7fffffffffffffff < uVar18 + 1) goto LAB_14003037c;
                uVar1 = uVar18 * 2 + 2;
                if (uVar1 != 0) {
                  if (uVar1 < 0x1000) {
                    pppppppwVar19 = (wint_t *******)FUN_1400aa670(uVar1);
                  }
                  else {
                    uVar2 = uVar18 * 2 + 0x29;
                    puVar16 = auStackY_178;
                    if (uVar2 <= uVar1) goto LAB_14003037c;
                    ppppppwVar11 = (wint_t ******)FUN_1400aa670(uVar2);
                    puVar16 = auStackY_178;
                    if (ppppppwVar11 == (wint_t ******)0x0) goto LAB_140030375;
                    pppppppwVar19 =
                         (wint_t *******)((longlong)ppppppwVar11 + 0x27U & 0xffffffffffffffe0);
                    pppppppwVar19[-1] = ppppppwVar11;
                  }
                }
                local_90 = pppppppwVar19;
                local_80 = uVar10;
                local_78 = uVar18;
                FUN_1400d9b40(pppppppwVar19,plVar20,uVar10 * 2 + 2);
              }
              if (uVar10 < 3) {
LAB_14002fff8:
                if (2 < uVar10) goto LAB_140030002;
LAB_1400300ca:
                if (7 < uVar18) {
                  if ((0xfff < uVar18 * 2 + 2) &&
                     (puVar16 = auStackY_178,
                     0x1f < (ulonglong)
                            ((longlong)pppppppwVar19 + (-8 - (longlong)pppppppwVar19[-1]))))
                  goto LAB_140030375;
LAB_140030108:
                  FUN_1400aa6c0();
                }
              }
              else {
                pppppppwVar12 = (wint_t *******)&local_90;
                if (7 < uVar18) {
                  pppppppwVar12 = pppppppwVar19;
                }
                iVar8 = FUN_1400b960c(*(wint_t *)pppppppwVar12);
                if (iVar8 == 0) {
LAB_140030002:
                  pppppppwVar12 = (wint_t *******)&local_90;
                  if (7 < uVar18) {
                    pppppppwVar12 = pppppppwVar19;
                  }
                  if (*(wint_t *)pppppppwVar12 == 0x5c) {
                    pppppppwVar12 = (wint_t *******)&local_90;
                    if (7 < uVar18) {
                      pppppppwVar12 = pppppppwVar19;
                    }
                    if (*(wint_t *)((longlong)pppppppwVar12 + 2) == 0x5c) goto LAB_14003002f;
                  }
                  goto LAB_1400300ca;
                }
                pppppppwVar12 = (wint_t *******)&local_90;
                if (7 < uVar18) {
                  pppppppwVar12 = pppppppwVar19;
                }
                if (*(wint_t *)((longlong)pppppppwVar12 + 2) != 0x3a) goto LAB_140030002;
                pppppppwVar12 = (wint_t *******)&local_90;
                if (7 < uVar18) {
                  pppppppwVar12 = pppppppwVar19;
                }
                if (*(wint_t *)((longlong)pppppppwVar12 + 4) != 0x5c) {
                  pppppppwVar12 = (wint_t *******)&local_90;
                  if (7 < uVar18) {
                    pppppppwVar12 = pppppppwVar19;
                  }
                  if (*(wint_t *)((longlong)pppppppwVar12 + 4) != 0x2f) goto LAB_14002fff8;
                }
LAB_14003002f:
                pppppppwVar12 = (wint_t *******)&local_90;
                if (7 < uVar18) {
                  pppppppwVar12 = pppppppwVar19;
                }
                pppppppwVar19 = (wint_t *******)((longlong)pppppppwVar12 + uVar10 * 2);
                for (; pppppppwVar12 != pppppppwVar19;
                    pppppppwVar12 = (wint_t *******)((longlong)pppppppwVar12 + 2)) {
                  if (*(wint_t *)pppppppwVar12 == 0x2f) {
                    *(wint_t *)pppppppwVar12 = 0x5c;
                  }
                }
                FUN_14002aec0((longlong *)&local_130,&local_90);
                if (7 < local_78) {
                  if ((local_78 * 2 + 2 < 0x1000) ||
                     (puVar16 = auStackY_178,
                     (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])) < 0x20))
                  goto LAB_140030108;
                  goto LAB_140030375;
                }
              }
              plVar22 = plVar22 + 4;
            } while (plVar22 != plVar13);
            ppwVar21 = local_118;
            plVar20 = local_110;
          }
          plVar22 = local_100;
          plVar13 = local_108;
          if (local_108 != (longlong *)0x0) {
            for (; plVar13 != plVar22; plVar13 = plVar13 + 4) {
              FUN_140003200(plVar13);
            }
            if ((0xfff < (local_f8 - (longlong)local_108 & 0xffffffffffffffe0U)) &&
               (0x1f < (ulonglong)((longlong)local_108 + (-8 - local_108[-1])))) goto LAB_140030388;
            FUN_1400aa6c0();
          }
          if (7 < local_a0) {
            if ((0xfff < local_a0 * 2 + 2) &&
               (puVar16 = auStackY_178,
               0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - *(longlong *)(local_b8[0] + -4)))))
            goto LAB_14003038f;
            FUN_1400aa6c0();
          }
        }
        local_118 = ppwVar21 + 1;
      } while (local_118 != local_b8);
      local_110 = plVar20 + 4;
      plVar20 = local_110;
    } while (local_110 != local_d8);
    plVar13 = local_e8;
    param_1 = local_d0;
  }
  if (local_f0 != (longlong *)0x0) {
    plVar20 = local_f0;
    if (local_f0 != plVar13) {
      do {
        FUN_140003200(plVar20);
        plVar20 = plVar20 + 4;
      } while (plVar20 != plVar13);
    }
    if ((0xfff < (local_e0 - (longlong)local_f0 & 0xffffffffffffffe0U)) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - local_f0[-1])))) {
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      pcVar6 = (code *)swi(3);
      plVar13 = (longlong *)(*pcVar6)();
      return plVar13;
    }
    FUN_1400aa6c0();
  }
  pWVar7 = pWStack_128;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pWVar14 = pWStack_128;
  for (pWVar15 = local_130; pWStack_128 = pWVar14, pWVar15 != pWVar7; pWVar15 = pWVar15 + 0x10) {
    if (*(ulonglong *)(pWVar15 + 0xc) < 8) {
      pWVar14 = pWVar15;
    }
    else {
      pWVar14 = *(LPCWSTR *)pWVar15;
    }
    DVar9 = GetFileAttributesW(pWVar14);
    if (DVar9 != 0xffffffff) {
      puVar5 = (undefined8 *)param_1[1];
      if (puVar5 == (undefined8 *)param_1[2]) {
        FUN_14002a220(param_1,puVar5,(undefined8 *)pWVar15);
      }
      else {
        FUN_140009870(puVar5,(undefined8 *)pWVar15);
        param_1[1] = param_1[1] + 0x20;
      }
    }
    pWVar14 = pWStack_128;
  }
  pWVar15 = local_130;
  if (local_130 != (LPCWSTR)0x0) {
    for (; pWVar15 != pWVar14; pWVar15 = pWVar15 + 0x10) {
      FUN_140003200((longlong *)pWVar15);
    }
    if ((0xfff < (local_120 - (longlong)local_130 & 0xffffffffffffffe0U)) &&
       (0x1f < (ulonglong)((longlong)local_130 + (-8 - *(longlong *)(local_130 + -4))))) {
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      puVar16 = auStackY_170;
LAB_140030375:
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      puVar16 = puVar16 + 8;
LAB_14003037c:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar16 + -8) = &UNK_140030381;
      FUN_1400070a0();
    }
    FUN_1400aa6c0();
  }
  return param_1;
}


