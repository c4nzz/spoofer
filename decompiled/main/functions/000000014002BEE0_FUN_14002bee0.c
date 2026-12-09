// FUN_14002bee0 @ 14002bee0  size=0xdc6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

longlong * FUN_14002bee0(longlong *param_1)

{
  code *pcVar1;
  DWORD DVar2;
  int iVar3;
  LPCWSTR pWVar4;
  undefined2 *puVar5;
  LPCWSTR ******pppppppWVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  WCHAR *pWVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  undefined8 uStackY_1c0;
  undefined1 auStackY_1b8 [8];
  undefined1 auStackY_1b0 [24];
  byte local_178;
  longlong *local_170;
  longlong *plStack_168;
  longlong local_160;
  longlong *local_158;
  longlong *local_150;
  longlong *plStack_148;
  longlong local_140;
  longlong *local_138;
  longlong local_130;
  longlong *local_128;
  longlong *local_120;
  LPCWSTR ******local_118;
  longlong lStack_110;
  longlong local_108;
  ulonglong uStack_100;
  LPCWSTR ******local_f8;
  longlong lStack_f0;
  longlong local_e8;
  ulonglong uStack_e0;
  LPCWSTR *****local_d8;
  LPCWSTR *****ppppppWStack_d0;
  LPCWSTR *****local_c8;
  LPCWSTR *****ppppppWStack_c0;
  WCHAR local_b8;
  undefined6 uStack_b6;
  longlong lStack_b0;
  longlong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98 [2];
  longlong local_88;
  ulonglong uStack_80;
  ulonglong local_78 [2];
  longlong local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_1b8;
  local_138 = param_1;
  local_128 = param_1;
  pWVar4 = (LPCWSTR)FUN_14002f9b0(local_78);
  FUN_14002e440(&local_f8,pWVar4);
  puVar11 = auStackY_1b8;
  if (7 < local_60) {
    if ((0xfff < local_60 * 2 + 2) && (0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8))
    goto LAB_14002cc66;
    FUN_1400aa6c0();
  }
  while (local_e8 != 0) {
    pppppppWVar6 = (LPCWSTR ******)&local_f8;
    if (7 < uStack_e0) {
      pppppppWVar6 = local_f8;
    }
    if (*(LPCWSTR)((longlong)pppppppWVar6 + (local_e8 + -1) * 2) != L'\r') {
      pppppppWVar6 = (LPCWSTR ******)&local_f8;
      if (7 < uStack_e0) {
        pppppppWVar6 = local_f8;
      }
      if (*(LPCWSTR)((longlong)pppppppWVar6 + (local_e8 + -1) * 2) != L'\n') {
        pppppppWVar6 = (LPCWSTR ******)&local_f8;
        if (7 < uStack_e0) {
          pppppppWVar6 = local_f8;
        }
        if (*(LPCWSTR)((longlong)pppppppWVar6 + (local_e8 + -1) * 2) != L' ') {
          pppppppWVar6 = (LPCWSTR ******)&local_f8;
          if (7 < uStack_e0) {
            pppppppWVar6 = local_f8;
          }
          if (*(LPCWSTR)((longlong)pppppppWVar6 + (local_e8 + -1) * 2) != L'\t') break;
        }
      }
    }
    local_e8 = local_e8 + -1;
    pppppppWVar6 = (LPCWSTR ******)&local_f8;
    if (7 < uStack_e0) {
      pppppppWVar6 = local_f8;
    }
    *(WCHAR *)((longlong)pppppppWVar6 + local_e8 * 2) = L'\0';
  }
  if (local_e8 != 0) {
    pppppppWVar6 = (LPCWSTR ******)&local_f8;
    if (7 < uStack_e0) {
      pppppppWVar6 = local_f8;
    }
    DVar2 = GetFileAttributesW((LPCWSTR)pppppppWVar6);
    if (DVar2 != 0xffffffff) {
      *param_1 = (longlong)local_f8;
      param_1[1] = lStack_f0;
      param_1[2] = local_e8;
      param_1[3] = uStack_e0;
      return param_1;
    }
  }
  FUN_14002fca0((longlong *)&local_170);
  puVar14 = auStackY_1b8;
  puVar12 = auStackY_1b8;
  puVar13 = auStackY_1b8;
  local_158 = local_170;
  local_128 = plStack_168;
  plVar16 = local_170;
  if (local_170 != plStack_168) {
    do {
      local_158 = plVar16;
      if (0x7ffffffffffffffeU - plVar16[2] < 0x19) {
                    /* WARNING: Subroutine does not return */
        FUN_140007200();
      }
      plVar15 = plVar16;
      if (7 < (ulonglong)plVar16[3]) {
        plVar15 = (longlong *)*plVar16;
      }
      FUN_140009bc0((ulonglong *)&local_b8,(ulonglong)local_178,plVar16,plVar15,plVar16[2],
                    (undefined8 *)L"\\steamapps\\common\\Rob Run",0x19);
      pWVar4 = &local_b8;
      if (7 < uStack_a0) {
        pWVar4 = (LPCWSTR)CONCAT62(uStack_b6,local_b8);
      }
      DVar2 = GetFileAttributesW(pWVar4);
      param_1 = local_138;
      plVar15 = plStack_168;
      if (DVar2 != 0xffffffff) {
        local_138[2] = 0;
        local_138[3] = 0;
        *local_138 = CONCAT62(uStack_b6,local_b8);
        local_138[1] = lStack_b0;
        local_138[2] = local_a8;
        local_138[3] = uStack_a0;
        local_a8 = 0;
        uStack_a0 = 7;
        local_b8 = L'\0';
        plVar16 = local_170;
        if (local_170 != (longlong *)0x0) goto joined_r0x00014002cb3d;
        goto LAB_14002cba0;
      }
      if (0x7ffffffffffffffeU - plVar16[2] < 0x17) goto LAB_14002cc9d;
      if ((ulonglong)plVar16[3] < 8) {
        plVar15 = plVar16;
      }
      else {
        plVar15 = (longlong *)*plVar16;
      }
      FUN_140009bc0(local_98,(ulonglong)local_178,plVar16,plVar15,plVar16[2],
                    (undefined8 *)L"\\steamapps\\appmanifest_",0x17);
      if (uStack_80 - local_88 < 7) {
        puVar7 = FUN_1400026f0(local_98,7,(ulonglong)local_178,(undefined8 *)L"4262460",7);
      }
      else {
        puVar5 = (undefined2 *)local_98;
        if (7 < uStack_80) {
          puVar5 = (undefined2 *)CONCAT62(local_98[0]._2_6_,(undefined2)local_98[0]);
        }
        puVar7 = (undefined8 *)(puVar5 + local_88);
        local_88 = local_88 + 7;
        FUN_1400d9b40(puVar7,(undefined8 *)L"4262460",0xe);
        *(undefined2 *)((longlong)puVar7 + 0xe) = 0;
        puVar7 = local_98;
        plVar16 = local_158;
      }
      local_118 = (LPCWSTR ******)0x0;
      lStack_110 = 0;
      local_108 = 0;
      uStack_100 = 0;
      local_118 = (LPCWSTR ******)*puVar7;
      lStack_110 = puVar7[1];
      lVar10 = puVar7[2];
      uStack_100 = puVar7[3];
      *(undefined2 *)puVar7 = 0;
      puVar7[2] = 0;
      puVar7[3] = 7;
      if (uStack_100 - lVar10 < 4) {
        local_108 = lVar10;
        pppppppWVar6 = (LPCWSTR ******)
                       FUN_1400026f0(&local_118,4,(ulonglong)local_178,(undefined8 *)L".acf",4);
      }
      else {
        local_108 = lVar10 + 4;
        pppppppWVar6 = (LPCWSTR ******)&local_118;
        if (7 < uStack_100) {
          pppppppWVar6 = local_118;
        }
        builtin_memcpy((LPCWSTR)((longlong)pppppppWVar6 + lVar10 * 2),L".acf",8);
        *(WCHAR *)((longlong)pppppppWVar6 + (lVar10 + 4) * 2) = L'\0';
        pppppppWVar6 = (LPCWSTR ******)&local_118;
      }
      local_d8 = (LPCWSTR *****)0x0;
      ppppppWStack_d0 = (LPCWSTR *****)0x0;
      local_c8 = (LPCWSTR *****)0x0;
      ppppppWStack_c0 = (LPCWSTR *****)0x0;
      local_d8 = *pppppppWVar6;
      ppppppWStack_d0 = pppppppWVar6[1];
      local_c8 = pppppppWVar6[2];
      ppppppWStack_c0 = pppppppWVar6[3];
      *(undefined2 *)pppppppWVar6 = 0;
      pppppppWVar6[2] = (LPCWSTR *****)0x0;
      pppppppWVar6[3] = (LPCWSTR *****)0x7;
      if (7 < uStack_100) {
        if ((0xfff < uStack_100 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1]))))
        goto LAB_14002cc6d;
        FUN_1400aa6c0();
      }
      local_108 = 0;
      uStack_100 = 7;
      local_118 = (LPCWSTR ******)((ulonglong)local_118 & 0xffffffffffff0000);
      if (7 < uStack_80) {
        if ((0xfff < uStack_80 * 2 + 2) &&
           (puVar11 = auStackY_1b8,
           0x1f < (CONCAT62(local_98[0]._2_6_,(undefined2)local_98[0]) -
                  *(longlong *)(CONCAT62(local_98[0]._2_6_,(undefined2)local_98[0]) + -8)) - 8U))
        goto LAB_14002cc88;
        FUN_1400aa6c0();
      }
      local_88 = 0;
      uStack_80 = 7;
      local_98[0]._0_2_ = 0;
      FUN_14002e440(local_78,(LPCWSTR)&local_d8);
      if (local_68 == 0) {
        if (7 < local_60) {
          if ((0xfff < local_60 * 2 + 2) &&
             (puVar11 = auStackY_1b8, 0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8))
          goto LAB_14002cc88;
          FUN_1400aa6c0();
        }
        if ((LPCWSTR *****)0x7 < ppppppWStack_c0) {
          if ((0xfff < (longlong)ppppppWStack_c0 * 2 + 2U) &&
             (puVar11 = auStackY_1b8,
             0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))))
          goto LAB_14002cc8f;
          FUN_1400aa6c0();
        }
        local_c8 = (LPCWSTR *****)0x0;
        ppppppWStack_c0 = (LPCWSTR *****)0x7;
        local_d8 = (LPCWSTR *****)((ulonglong)local_d8 & 0xffffffffffff0000);
        if (7 < uStack_a0) {
          if (uStack_a0 * 2 + 2 < 0x1000) {
            FUN_1400aa6c0();
          }
          else {
            puVar11 = auStackY_1b8;
            if (0x1f < (CONCAT62(uStack_b6,local_b8) -
                       *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8)) - 8U) goto LAB_14002cc96;
            FUN_1400aa6c0();
          }
        }
      }
      else {
        FUN_14002e1d0((longlong *)&local_150,local_78);
        local_130 = 0;
        if (1 < (ulonglong)((longlong)plStack_148 - (longlong)local_150 >> 5)) {
          do {
            lVar10 = local_130;
            pWVar9 = (WCHAR *)(local_150 + local_130 * 4);
            if (7 < *(ulonglong *)(pWVar9 + 0xc)) {
              pWVar9 = *(WCHAR **)pWVar9;
            }
            iVar3 = FUN_1400b9780(pWVar9,L"installdir");
            if (iVar3 == 0) {
              if (0x7ffffffffffffffeU - local_158[2] < 0x12) goto LAB_14002cc7b;
              local_120 = local_150;
              plVar16 = local_150 + lVar10 * 4 + 4;
              if ((ulonglong)local_158[3] < 8) {
                plVar15 = local_158;
              }
              else {
                plVar15 = (longlong *)*local_158;
              }
              FUN_140009bc0(local_98,(ulonglong)local_178,local_158,plVar15,local_158[2],
                            (undefined8 *)L"\\steamapps\\common\\",0x12);
              if (7 < (ulonglong)local_120[lVar10 * 4 + 7]) {
                plVar16 = (longlong *)*plVar16;
              }
              puVar7 = FUN_1400017b0(local_98,plVar16,local_120[lVar10 * 4 + 6]);
              local_118 = (LPCWSTR ******)*puVar7;
              lStack_110 = puVar7[1];
              local_108 = puVar7[2];
              uStack_100 = puVar7[3];
              *(undefined2 *)puVar7 = 0;
              puVar7[2] = 0;
              puVar7[3] = 7;
              if (7 < uStack_80) {
                if ((0xfff < uStack_80 * 2 + 2) &&
                   (puVar11 = auStackY_1b8,
                   0x1f < (CONCAT62(local_98[0]._2_6_,(undefined2)local_98[0]) -
                          *(longlong *)(CONCAT62(local_98[0]._2_6_,(undefined2)local_98[0]) + -8)) -
                          8U)) goto LAB_14002cc74;
                FUN_1400aa6c0();
              }
              pppppppWVar6 = (LPCWSTR ******)&local_118;
              if (7 < uStack_100) {
                pppppppWVar6 = local_118;
              }
              DVar2 = GetFileAttributesW((LPCWSTR)pppppppWVar6);
              param_1 = local_138;
              plVar16 = plStack_148;
              if (DVar2 != 0xffffffff) {
                *local_138 = (longlong)local_118;
                local_138[1] = lStack_110;
                local_138[2] = local_108;
                local_138[3] = uStack_100;
                local_108 = 0;
                uStack_100 = 7;
                local_118 = (LPCWSTR ******)((ulonglong)local_118 & 0xffffffffffff0000);
                plVar15 = local_150;
                if (local_150 != (longlong *)0x0) goto joined_r0x00014002c8bb;
                goto LAB_14002c91c;
              }
              if (7 < uStack_100) {
                if ((0xfff < uStack_100 * 2 + 2) &&
                   (puVar11 = auStackY_1b8,
                   0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1]))))
                goto LAB_14002cc74;
                FUN_1400aa6c0();
              }
            }
            lVar10 = local_130 + 1;
            uVar8 = local_130 + 2;
            local_130 = lVar10;
          } while (uVar8 < (ulonglong)((longlong)plStack_148 - (longlong)local_150 >> 5));
        }
        plVar15 = plStack_148;
        plVar16 = local_150;
        if (local_150 != (longlong *)0x0) {
          for (; plVar16 != plVar15; plVar16 = plVar16 + 4) {
            FUN_140003200(plVar16);
          }
          if ((0xfff < (local_140 - (longlong)local_150 & 0xffffffffffffffe0U)) &&
             (0x1f < (ulonglong)((longlong)local_150 + (-8 - local_150[-1])))) goto LAB_14002cc81;
          FUN_1400aa6c0();
          local_150 = (longlong *)0x0;
          plStack_148 = (longlong *)0x0;
          local_140 = 0;
        }
        if (7 < local_60) {
          if ((0xfff < local_60 * 2 + 2) &&
             (puVar11 = auStackY_1b8, 0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8))
          goto LAB_14002cc88;
          FUN_1400aa6c0();
        }
        if ((LPCWSTR *****)0x7 < ppppppWStack_c0) {
          if ((0xfff < (longlong)ppppppWStack_c0 * 2 + 2U) &&
             (puVar11 = auStackY_1b8,
             0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))))
          goto LAB_14002cc8f;
          FUN_1400aa6c0();
        }
        local_c8 = (LPCWSTR *****)0x0;
        ppppppWStack_c0 = (LPCWSTR *****)0x7;
        local_d8 = (LPCWSTR *****)((ulonglong)local_d8 & 0xffffffffffff0000);
        if (7 < uStack_a0) {
          if (uStack_a0 * 2 + 2 < 0x1000) {
            FUN_1400aa6c0();
          }
          else {
            puVar11 = auStackY_1b8;
            if (0x1f < (CONCAT62(uStack_b6,local_b8) -
                       *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8)) - 8U) goto LAB_14002cc96;
            FUN_1400aa6c0();
          }
        }
        plVar16 = local_158;
      }
      local_158 = plVar16 + 4;
      plVar16 = local_158;
    } while (local_158 != local_128);
    param_1 = local_138;
  }
  plVar15 = plStack_168;
  plVar16 = local_170;
  if (local_170 != (longlong *)0x0) {
    for (; plVar16 != plVar15; plVar16 = plVar16 + 4) {
      FUN_140003200(plVar16);
    }
    if ((0xfff < (local_160 - (longlong)local_170 & 0xffffffffffffffe0U)) &&
       (0x1f < (ulonglong)((longlong)local_170 + (-8 - local_170[-1])))) goto LAB_14002cc5f;
    FUN_1400aa6c0();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  if (uStack_e0 < 8) {
    return param_1;
  }
  if (uStack_e0 * 2 + 2 < 0x1000) goto LAB_14002cc34;
  uVar8 = (longlong)local_f8 + (-8 - (longlong)local_f8[-1]);
  goto joined_r0x00014002cacd;
joined_r0x00014002c8bb:
  for (; plVar15 != plVar16; plVar15 = plVar15 + 4) {
    FUN_140003200(plVar15);
  }
  if ((0xfff < (local_140 - (longlong)local_150 & 0xffffffffffffffe0U)) &&
     (0x1f < (ulonglong)((longlong)local_150 + (-8 - local_150[-1])))) {
LAB_14002cc81:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar11 = auStackY_1b0;
LAB_14002cc88:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar11 = puVar11 + 8;
LAB_14002cc8f:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar11 = puVar11 + 8;
LAB_14002cc96:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar14 = puVar11 + 8;
LAB_14002cc9d:
                    /* WARNING: Subroutine does not return */
    *(undefined8 *)(puVar14 + -8) = 0x14002cca2;
    FUN_140007200();
  }
  FUN_1400aa6c0();
  local_150 = (longlong *)0x0;
  plStack_148 = (longlong *)0x0;
  local_140 = 0;
LAB_14002c91c:
  if (7 < local_60) {
    if ((0xfff < local_60 * 2 + 2) &&
       (puVar11 = auStackY_1b8, 0x1f < (local_78[0] - *(longlong *)(local_78[0] - 8)) - 8))
    goto LAB_14002cc88;
    FUN_1400aa6c0();
  }
  if ((LPCWSTR *****)0x7 < ppppppWStack_c0) {
    if ((0xfff < (longlong)ppppppWStack_c0 * 2 + 2U) &&
       (puVar11 = auStackY_1b8,
       0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) goto LAB_14002cc8f;
    FUN_1400aa6c0();
  }
  local_c8 = (LPCWSTR *****)0x0;
  ppppppWStack_c0 = (LPCWSTR *****)0x7;
  local_d8 = (LPCWSTR *****)((ulonglong)local_d8 & 0xffffffffffff0000);
  if (7 < uStack_a0) {
    if ((0xfff < uStack_a0 * 2 + 2) &&
       (puVar11 = auStackY_1b8,
       0x1f < (CONCAT62(uStack_b6,local_b8) - *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8)) - 8U
       )) goto LAB_14002cc96;
    FUN_1400aa6c0();
  }
  plVar15 = plStack_168;
  local_a8 = 0;
  uStack_a0 = 7;
  local_b8 = L'\0';
  plVar16 = local_170;
  if (local_170 != (longlong *)0x0) {
    for (; plVar16 != plVar15; plVar16 = plVar16 + 4) {
      FUN_140003200(plVar16);
    }
    if ((0xfff < (local_160 - (longlong)local_170 & 0xffffffffffffffe0U)) &&
       (0x1f < (ulonglong)((longlong)local_170 + (-8 - local_170[-1])))) goto LAB_14002cc5f;
    FUN_1400aa6c0();
    local_170 = (longlong *)0x0;
    plStack_168 = (longlong *)0x0;
    local_160 = 0;
  }
  if (uStack_e0 < 8) {
    return param_1;
  }
  if (uStack_e0 * 2 + 2 < 0x1000) goto LAB_14002cc34;
  uVar8 = (longlong)local_f8 + (-8 - (longlong)local_f8[-1]);
  goto joined_r0x00014002cacd;
joined_r0x00014002cb3d:
  for (; plVar16 != plVar15; plVar16 = plVar16 + 4) {
    FUN_140003200(plVar16);
  }
  if ((0xfff < (local_160 - (longlong)local_170 & 0xffffffffffffffe0U)) &&
     (0x1f < (ulonglong)((longlong)local_170 + (-8 - local_170[-1])))) {
LAB_14002cc5f:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar11 = auStackY_1b0;
    goto LAB_14002cc66;
  }
  FUN_1400aa6c0();
  local_170 = (longlong *)0x0;
  plStack_168 = (longlong *)0x0;
  local_160 = 0;
LAB_14002cba0:
  if (uStack_e0 < 8) {
    return param_1;
  }
  if (uStack_e0 * 2 + 2 < 0x1000) goto LAB_14002cc34;
  uVar8 = (longlong)local_f8 + (-8 - (longlong)local_f8[-1]);
joined_r0x00014002cacd:
  puVar11 = auStackY_1b8;
  if (uVar8 < 0x20) {
LAB_14002cc34:
    FUN_1400aa6c0();
    return param_1;
  }
LAB_14002cc66:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  puVar12 = puVar11 + 8;
LAB_14002cc6d:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  puVar11 = puVar12 + 8;
LAB_14002cc74:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  puVar13 = puVar11 + 8;
LAB_14002cc7b:
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)(puVar13 + -8) = 0x14002cc80;
  FUN_140007200();
}


