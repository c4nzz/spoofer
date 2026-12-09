// FUN_14002ef50 @ 14002ef50  size=0xa5a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_14002ef50(int *param_1,HKEY param_2,undefined1 (*param_3) [32],undefined1 (*param_4) [32],
                  char param_5,undefined1 (*param_6) [32])

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  LSTATUS LVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  short *psVar9;
  undefined8 *******pppppppuVar10;
  wchar_t *pwVar11;
  undefined1 (*pauVar12) [32];
  undefined1 auStackY_1a8 [32];
  byte local_178;
  HKEY local_170;
  undefined8 *******local_168;
  undefined8 uStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  ulonglong local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong local_130;
  undefined8 *******local_128;
  longlong lStack_120;
  longlong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong local_f0;
  undefined1 (*local_e8 [3]) [32];
  ulonglong local_d0;
  undefined8 ******local_c8;
  undefined8 ******ppppppuStack_c0;
  undefined8 ******local_b8;
  undefined8 ******ppppppuStack_b0;
  longlong local_a8 [3];
  ulonglong local_90;
  undefined8 ******local_88;
  undefined8 ******ppppppuStack_80;
  undefined8 ******local_78;
  undefined8 ******ppppppuStack_70;
  short local_5e [3];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_1a8;
  local_170 = (HKEY)0x0;
  LVar5 = RegOpenKeyExW(param_2,(LPCWSTR)param_3,0,0x20019,&local_170);
  if (LVar5 != 0) {
    param_1[1] = param_1[1] + 1;
    return;
  }
  RegCloseKey(local_170);
  if (param_5 == '\0') {
    local_168 = (undefined8 *******)0x0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    uVar6 = FUN_1400b0ed0(param_3);
    FUN_140001c50(&local_168,(undefined8 *)param_3,uVar6);
    plVar8 = FUN_14002ccb0((longlong *)&local_128,(WCHAR *)&local_168);
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    local_130 = 0;
    uVar6 = FUN_1400b0ed0(param_6);
    FUN_140001c50(&local_148,(undefined8 *)param_6,uVar6);
    FUN_1400099b0(local_e8,(ulonglong)local_178,&local_148,plVar8);
    if (7 < local_130) {
      if ((local_130 * 2 + 2 < 0x1000) || ((local_148 - *(longlong *)(local_148 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002f1e9;
      }
      goto LAB_14002f963;
    }
LAB_14002f1e9:
    if (7 < uStack_110) {
      if ((uStack_110 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002f235;
      }
      goto LAB_14002f96a;
    }
LAB_14002f235:
    local_118 = 0;
    uStack_110 = 7;
    local_128 = (undefined8 *******)((ulonglong)local_128 & 0xffffffffffff0000);
    if (7 < uStack_150) {
      if ((uStack_150 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002f295;
      }
LAB_14002f94e:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      goto LAB_14002f955;
    }
LAB_14002f295:
    uStack_100 = 0;
    local_f8 = 0;
    local_f0 = 7;
    local_108 = 0;
    pauVar12 = (undefined1 (*) [32])local_e8;
    if (7 < local_d0) {
      pauVar12 = local_e8[0];
    }
    bVar4 = FUN_140033270(param_2,param_3,pauVar12,(longlong *)&local_108);
    LVar5 = RegDeleteTreeW(param_2,(LPCWSTR)param_3);
    if (LVar5 == 0) {
      *param_1 = *param_1 + 1;
      local_148 = 0;
      uStack_140 = 0;
      local_138 = 0;
      local_130 = 0;
      FUN_140001c50(&local_148,(undefined8 *)L"[OK]  ",6);
      uVar6 = FUN_1400b0ed0(param_4);
      puVar7 = FUN_1400017b0(&local_148,(undefined8 *)param_4,uVar6);
      local_168 = (undefined8 *******)*puVar7;
      uStack_160 = puVar7[1];
      local_158 = puVar7[2];
      uStack_150 = puVar7[3];
      *(undefined2 *)puVar7 = 0;
      puVar7[2] = 0;
      puVar7[3] = 7;
      pwVar11 = L"  (no journal)";
      if (bVar4) {
        pwVar11 = L"  (journaled)";
      }
      uVar6 = FUN_1400b0ed0((undefined1 (*) [32])pwVar11);
      puVar7 = FUN_1400017b0(&local_168,(undefined8 *)pwVar11,uVar6);
      local_128 = (undefined8 *******)*puVar7;
      lStack_120 = puVar7[1];
      local_118 = puVar7[2];
      uStack_110 = puVar7[3];
      *(undefined2 *)puVar7 = 0;
      puVar7[2] = 0;
      puVar7[3] = 7;
      FUN_140031090((longlong *)(param_1 + 4),&local_128);
      if (7 < uStack_110) {
        if ((uStack_110 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_14002f402;
        }
        goto LAB_14002f971;
      }
LAB_14002f402:
      if (uStack_150 < 8) {
LAB_14002f450:
        local_158 = 0;
        uStack_150 = 7;
        local_168 = (undefined8 *******)((ulonglong)local_168 & 0xffffffffffff0000);
        if (7 < local_130) {
          if (0xfff < local_130 * 2 + 2) {
            local_a8[0] = local_148 - *(longlong *)(local_148 - 8);
joined_r0x00014002f49a:
            if (0x1f < local_a8[0] - 8U) goto LAB_14002f9a2;
          }
LAB_14002f880:
          FUN_1400aa6c0();
        }
LAB_14002f88d:
        if (7 < local_f0) {
          if ((0xfff < local_f0 * 2 + 2) && (0x1f < (local_108 - *(longlong *)(local_108 - 8)) - 8))
          goto LAB_14002f94e;
          FUN_1400aa6c0();
        }
        local_f8 = 0;
        local_f0 = 7;
        local_108 = local_108 & 0xffffffffffff0000;
        if (local_d0 < 8) {
          return;
        }
        if ((local_d0 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_e8[0] + (-8 - *(longlong *)(local_e8[0][-1] + 0x18))) < 0x20
           )) {
          FUN_1400aa6c0();
          return;
        }
        goto LAB_14002f955;
      }
      if ((uStack_150 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002f450;
      }
      goto LAB_14002f978;
    }
    param_1[2] = param_1[2] + 1;
    if (LVar5 < 0) {
      psVar9 = FUN_14002ae30(local_5e,-(longlong)LVar5);
      psVar9 = psVar9 + -1;
      *psVar9 = 0x2d;
    }
    else {
      psVar9 = FUN_14002ae30(local_5e,(longlong)LVar5);
    }
    FUN_140007f10(local_a8,(undefined8 *)psVar9,(undefined8 *)local_5e);
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    local_130 = 0;
    FUN_140001c50(&local_148,(undefined8 *)L"[ERR] ",6);
    uVar6 = FUN_1400b0ed0(param_4);
    plVar8 = FUN_1400017b0(&local_148,(undefined8 *)param_4,uVar6);
    local_128 = (undefined8 *******)*plVar8;
    lStack_120 = plVar8[1];
    local_118 = plVar8[2];
    uStack_110 = plVar8[3];
    *(undefined2 *)plVar8 = 0;
    plVar8[2] = 0;
    plVar8[3] = 7;
    if (uStack_110 - local_118 < 3) {
      pppppppuVar10 =
           (undefined8 *******)
           FUN_1400026f0(&local_128,3,(ulonglong)local_178,(undefined8 *)&DAT_1400e4828,3);
    }
    else {
      lVar1 = local_118 + 3;
      pppppppuVar10 = &local_128;
      if (7 < uStack_110) {
        pppppppuVar10 = local_128;
      }
      lVar2 = local_118 * 2;
      local_118 = lVar1;
      FUN_1400d9b40((undefined8 *)((longlong)pppppppuVar10 + lVar2),(undefined8 *)&DAT_1400e4828,6);
      *(undefined2 *)((longlong)pppppppuVar10 + lVar1 * 2) = 0;
      pppppppuVar10 = &local_128;
    }
    local_88 = *pppppppuVar10;
    ppppppuStack_80 = pppppppuVar10[1];
    local_78 = pppppppuVar10[2];
    ppppppuStack_70 = pppppppuVar10[3];
    *(undefined2 *)pppppppuVar10 = 0;
    pppppppuVar10[2] = (undefined8 ******)0x0;
    pppppppuVar10[3] = (undefined8 ******)0x7;
    FUN_1400099b0(&local_168,(ulonglong)local_178,&local_88,local_a8);
    uVar6 = local_158;
    if (uStack_150 == local_158) {
      pppppppuVar10 =
           (undefined8 *******)
           FUN_1400026f0(&local_168,1,(ulonglong)local_178,(undefined8 *)&DAT_1400e4188,1);
    }
    else {
      local_158 = local_158 + 1;
      pppppppuVar10 = &local_168;
      if (7 < uStack_150) {
        pppppppuVar10 = local_168;
      }
      *(undefined4 *)((longlong)pppppppuVar10 + uVar6 * 2) = 0x29;
      pppppppuVar10 = &local_168;
    }
    local_c8 = *pppppppuVar10;
    ppppppuStack_c0 = pppppppuVar10[1];
    local_b8 = pppppppuVar10[2];
    ppppppuStack_b0 = pppppppuVar10[3];
    *(undefined2 *)pppppppuVar10 = 0;
    pppppppuVar10[2] = (undefined8 ******)0x0;
    pppppppuVar10[3] = (undefined8 ******)0x7;
    FUN_140031090((longlong *)(param_1 + 4),&local_c8);
    if ((undefined8 ******)0x7 < ppppppuStack_b0) {
      if (((longlong)ppppppuStack_b0 * 2 + 2U < 0x1000) ||
         ((ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002f6d5;
      }
      goto LAB_14002f97f;
    }
LAB_14002f6d5:
    if (7 < uStack_150) {
      if ((uStack_150 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002f723;
      }
      goto LAB_14002f986;
    }
LAB_14002f723:
    local_158 = 0;
    uStack_150 = 7;
    local_168 = (undefined8 *******)((ulonglong)local_168 & 0xffffffffffff0000);
    if ((undefined8 ******)0x7 < ppppppuStack_70) {
      if (((longlong)ppppppuStack_70 * 2 + 2U < 0x1000) ||
         ((ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002f783;
      }
      goto LAB_14002f98d;
    }
LAB_14002f783:
    if (7 < uStack_110) {
      if ((uStack_110 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002f7cf;
      }
      goto LAB_14002f994;
    }
LAB_14002f7cf:
    local_118 = 0;
    uStack_110 = 7;
    local_128 = (undefined8 *******)((ulonglong)local_128 & 0xffffffffffff0000);
    if (local_130 < 8) {
LAB_14002f82d:
      local_138 = 0;
      local_130 = 7;
      local_148 = local_148 & 0xffffffffffff0000;
      if (7 < local_90) {
        if (0xfff < local_90 * 2 + 2) {
          local_a8[0] = local_a8[0] - *(longlong *)(local_a8[0] + -8);
          goto joined_r0x00014002f49a;
        }
        goto LAB_14002f880;
      }
      goto LAB_14002f88d;
    }
    if ((local_130 * 2 + 2 < 0x1000) || ((local_148 - *(longlong *)(local_148 - 8)) - 8 < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14002f82d;
    }
  }
  else {
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    local_130 = 0;
    FUN_140001c50(&local_148,(undefined8 *)L"[DRY] ",6);
    uVar6 = FUN_1400b0ed0(param_4);
    puVar7 = FUN_1400017b0(&local_148,(undefined8 *)param_4,uVar6);
    local_168 = (undefined8 *******)*puVar7;
    uStack_160 = puVar7[1];
    local_158 = puVar7[2];
    uStack_150 = puVar7[3];
    *(undefined2 *)puVar7 = 0;
    puVar7[2] = 0;
    puVar7[3] = 7;
    puVar7 = *(undefined8 **)(param_1 + 6);
    if (puVar7 == *(undefined8 **)(param_1 + 8)) {
      FUN_14002a450((longlong *)(param_1 + 4),puVar7,&local_168);
      uVar6 = uStack_150;
    }
    else {
      *puVar7 = local_168;
      puVar7[1] = uStack_160;
      puVar7[2] = local_158;
      puVar7[3] = uStack_150;
      local_168 = (undefined8 *******)((ulonglong)local_168 & 0xffffffffffff0000);
      *(longlong *)(param_1 + 6) = *(longlong *)(param_1 + 6) + 0x20;
      uVar6 = 7;
    }
    if (uVar6 < 8) {
LAB_14002f0bb:
      if (local_130 < 8) {
LAB_14002f114:
        *param_1 = *param_1 + 1;
        return;
      }
      if (local_130 * 2 + 2 < 0x1000) {
        FUN_1400aa6c0();
        goto LAB_14002f114;
      }
      if ((local_148 - *(longlong *)(local_148 - 8)) - 8 < 0x20) {
        FUN_1400aa6c0();
        *param_1 = *param_1 + 1;
        return;
      }
LAB_14002f955:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
    }
    else if ((uVar6 * 2 + 2 < 0x1000) ||
            ((ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14002f0bb;
    }
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14002f963:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14002f96a:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14002f971:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14002f978:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14002f97f:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14002f986:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14002f98d:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14002f994:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
  }
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
LAB_14002f9a2:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


