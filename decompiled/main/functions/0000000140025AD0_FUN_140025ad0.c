// FUN_140025ad0 @ 140025ad0  size=0x9ce

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_140025ad0(undefined8 *param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4,
             char param_5,undefined8 *param_6,ulonglong param_7,uint *param_8,uint *param_9,
             longlong *param_10)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  size_t sVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  short *psVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  short *psVar20;
  undefined8 uStackY_1c0;
  undefined1 auStackY_1b8 [8];
  undefined1 auStackY_1b0 [24];
  byte local_168;
  char *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong local_120;
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong local_100;
  short *local_f8;
  longlong lStack_f0;
  longlong local_e8;
  ulonglong local_e0;
  longlong local_d8 [8];
  char local_98 [64];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_1b8;
  *param_8 = 0xffffffff;
  *param_9 = 0;
  uVar5 = FUN_1400453e0();
  puVar19 = auStackY_1b8;
  if ((int)uVar5 == 0) {
    if ((((param_1 == (undefined8 *)0x0) || (param_2 == 0)) || (param_3 == (undefined8 *)0x0)) ||
       (param_4 == 0)) {
      bVar4 = true;
      goto LAB_140026057;
    }
    local_f8 = (short *)0x0;
    lStack_f0 = 0;
    local_e8 = 0;
    if (0x7fffffffffffffff < param_2) goto LAB_14002648c;
    if (0xfff < param_2) {
      if (param_2 + 0x27 <= param_2) goto LAB_140026492;
      lVar7 = FUN_1400aa670(param_2 + 0x27);
      puVar12 = auStackY_1b8;
      if (lVar7 != 0) {
        psVar11 = (short *)(lVar7 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(psVar11 + -4) = lVar7;
        goto LAB_140025d91;
      }
      goto LAB_14002645b;
    }
    psVar11 = (short *)FUN_1400aa670(param_2);
LAB_140025d91:
    local_f8 = psVar11;
    local_e8 = (longlong)psVar11 + param_2;
    FUN_1400d9b40((undefined8 *)psVar11,param_1,param_2);
    lStack_f0 = (longlong)psVar11 + param_2;
    puVar8 = (undefined8 *)FUN_140042950(0,param_4);
    if (puVar8 == (undefined8 *)0x0) {
LAB_1400260e5:
      psVar20 = psVar11;
      for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)psVar20 = 0;
        psVar20 = (short *)((longlong)psVar20 + 1);
      }
      uStack_130 = 0;
      local_138 = (char *)FUN_1400aa670(0x30);
      local_128 = 0x24;
      local_120 = 0x2f;
      builtin_strncpy(local_138,"kernel-mapper args allocation failed",0x25);
      FUN_14000a480(param_10,(longlong *)&local_138);
      puVar13 = auStackY_1b8;
      if (local_120 < 0x10) {
LAB_14002618a:
        puVar12 = auStackY_1b8;
        if (psVar11 != (short *)0x0) {
          if ((0xfff < param_2) &&
             (0x1f < (ulonglong)((longlong)psVar11 + (-8 - *(longlong *)(psVar11 + -4)))))
          goto LAB_14002645b;
          FUN_1400aa6c0();
        }
LAB_1400261be:
        uVar10 = 0;
LAB_1400261c0:
        FUN_1400461a0();
        return uVar10;
      }
      if ((local_120 + 1 < 0x1000) ||
         (local_138 + (-8 - *(longlong *)(local_138 + -8)) < (char *)0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002618a;
      }
      goto LAB_140026462;
    }
    uVar5 = thunk_FUN_140045880(puVar8,param_3,param_4);
    if ((char)uVar5 == '\0') {
      FUN_140046100((ulonglong)puVar8,0,param_4);
      FUN_140044990((longlong)puVar8);
      goto LAB_1400260e5;
    }
    puVar9 = FUN_14003fe80(psVar11,puVar8,0x4e59584d,'\x01','\x01',0,'\0',(undefined *)0x0,param_8);
    psVar20 = psVar11;
    for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)psVar20 = 0;
      psVar20 = (short *)((longlong)psVar20 + 1);
    }
    uVar1 = *param_8;
    if (puVar9 != (undefined8 *)0x0) {
      if (((uVar1 + 0x80000000 & 0x80000000) == 0) && (uVar1 != 0xc0000006)) goto LAB_140025e65;
      bVar4 = true;
LAB_140026019:
      puVar12 = auStackY_1b8;
      if (psVar11 != (short *)0x0) {
        if ((0xfff < param_2) &&
           (0x1f < (ulonglong)((longlong)psVar11 + (-8 - *(longlong *)(psVar11 + -4)))))
        goto LAB_14002645b;
        FUN_1400aa6c0();
      }
LAB_140026057:
      puVar19 = auStackY_1b8;
      bVar3 = true;
      if (((param_5 == '\0') || (param_6 == (undefined8 *)0x0)) || (param_7 == 0)) {
LAB_14002643b:
        if ((bVar4) && (bVar3)) {
          uVar10 = 1;
          goto LAB_1400261c0;
        }
        goto LAB_1400261be;
      }
      local_f8 = (short *)0x0;
      lStack_f0 = 0;
      local_e8 = 0;
      if (0x7fffffffffffffff < param_7) goto LAB_14002648c;
      if (param_7 < 0x1000) {
        psVar11 = (short *)FUN_1400aa670(param_7);
      }
      else {
        if (param_7 + 0x27 <= param_7) {
LAB_140026492:
          local_e8 = 0;
          lStack_f0 = 0;
          local_f8 = (short *)0x0;
                    /* WARNING: Subroutine does not return */
          FUN_1400070a0();
        }
        lVar7 = FUN_1400aa670(param_7 + 0x27);
        puVar12 = auStackY_1b8;
        if (lVar7 == 0) goto LAB_14002645b;
        psVar11 = (short *)(lVar7 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(psVar11 + -4) = lVar7;
      }
      local_f8 = psVar11;
      local_e8 = param_7 + (longlong)psVar11;
      FUN_1400d9b40((undefined8 *)psVar11,param_6,param_7);
      lStack_f0 = param_7 + (longlong)psVar11;
      puVar8 = FUN_14003fe80(psVar11,(undefined8 *)0x0,0,'\0','\x01',0,'\0',(undefined *)0x0,param_9
                            );
      psVar20 = psVar11;
      for (uVar5 = param_7; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)psVar20 = 0;
        psVar20 = (short *)((longlong)psVar20 + 1);
      }
      if ((puVar8 != (undefined8 *)0x0) && (-1 < (int)*param_9)) {
LAB_14002640b:
        puVar12 = auStackY_1b8;
        if (psVar11 != (short *)0x0) {
          if ((0xfff < param_7) &&
             (0x1f < (ulonglong)((longlong)psVar11 + (-8 - *(longlong *)(psVar11 + -4)))))
          goto LAB_14002645b;
          FUN_1400aa6c0();
        }
        goto LAB_14002643b;
      }
      local_98[0] = '\0';
      local_98[1] = '\0';
      local_98[2] = '\0';
      local_98[3] = '\0';
      local_98[4] = '\0';
      local_98[5] = '\0';
      local_98[6] = '\0';
      local_98[7] = '\0';
      local_98[8] = '\0';
      local_98[9] = '\0';
      local_98[10] = '\0';
      local_98[0xb] = '\0';
      local_98[0xc] = '\0';
      local_98[0xd] = '\0';
      local_98[0xe] = '\0';
      local_98[0xf] = '\0';
      local_98[0x10] = '\0';
      local_98[0x11] = '\0';
      local_98[0x12] = '\0';
      local_98[0x13] = '\0';
      local_98[0x14] = '\0';
      local_98[0x15] = '\0';
      local_98[0x16] = '\0';
      local_98[0x17] = '\0';
      local_98[0x18] = '\0';
      local_98[0x19] = '\0';
      local_98[0x1a] = '\0';
      local_98[0x1b] = '\0';
      local_98[0x1c] = '\0';
      local_98[0x1d] = '\0';
      local_98[0x1e] = '\0';
      local_98[0x1f] = '\0';
      local_98[0x20] = '\0';
      local_98[0x21] = '\0';
      local_98[0x22] = '\0';
      local_98[0x23] = '\0';
      local_98[0x24] = '\0';
      local_98[0x25] = '\0';
      local_98[0x26] = '\0';
      local_98[0x27] = '\0';
      local_98[0x28] = '\0';
      local_98[0x29] = '\0';
      local_98[0x2a] = '\0';
      local_98[0x2b] = '\0';
      local_98[0x2c] = '\0';
      local_98[0x2d] = '\0';
      local_98[0x2e] = '\0';
      local_98[0x2f] = '\0';
      local_98[0x30] = '\0';
      local_98[0x31] = '\0';
      local_98[0x32] = '\0';
      local_98[0x33] = '\0';
      local_98[0x34] = '\0';
      local_98[0x35] = '\0';
      local_98[0x36] = '\0';
      local_98[0x37] = '\0';
      local_98[0x38] = '\0';
      local_98[0x39] = '\0';
      local_98[0x3a] = '\0';
      local_98[0x3b] = '\0';
      local_98[0x3c] = '\0';
      local_98[0x3d] = '\0';
      local_98[0x3e] = '\0';
      local_98[0x3f] = '\0';
      FUN_14001c670(local_98,0x40,0x1400e3de8,(ulonglong)*param_9);
      local_118 = (char *)0x0;
      uStack_110 = 0;
      local_108 = 0;
      local_100 = 0;
      sVar6 = strlen(local_98);
      FUN_140001b50(&local_118,(undefined8 *)local_98,sVar6);
      local_138 = (char *)0x0;
      uStack_130 = 0;
      local_138 = (char *)FUN_1400aa670(0x30);
      local_128 = 0x22;
      local_120 = 0x2f;
      builtin_strncpy(local_138,"kernel-mapper disk filter failed: ",0x23);
      FUN_140002cd0(local_d8,(ulonglong)local_168,&local_138,&local_118);
      FUN_14000a480(param_10,local_d8);
      if (0xf < (ulonglong)local_d8[3]) {
        if ((0xfff < local_d8[3] + 1U) &&
           (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U)) {
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)(5);
          pcVar2 = (code *)swi(3);
          uVar10 = (*pcVar2)();
          return uVar10;
        }
        FUN_1400aa6c0();
      }
      if (0xf < local_120) {
        if ((0xfff < local_120 + 1) &&
           ((char *)0x1f < local_138 + (-8 - *(longlong *)(local_138 + -8)))) {
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)(5);
          puVar12 = auStackY_1b0;
          goto LAB_14002645b;
        }
        FUN_1400aa6c0();
      }
      puVar14 = auStackY_1b8;
      if (local_100 < 0x10) {
LAB_140026408:
        bVar3 = false;
        goto LAB_14002640b;
      }
      if ((local_100 + 1 < 0x1000) ||
         (local_118 + (-8 - *(longlong *)(local_118 + -8)) < (char *)0x20)) {
        FUN_1400aa6c0();
        goto LAB_140026408;
      }
      goto LAB_140026469;
    }
    if (uVar1 == 0xffffffff) {
      FUN_140046100((ulonglong)puVar8,0,param_4);
      FUN_140044990((longlong)puVar8);
    }
LAB_140025e65:
    local_98[0] = '\0';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    local_98[4] = '\0';
    local_98[5] = '\0';
    local_98[6] = '\0';
    local_98[7] = '\0';
    local_98[8] = '\0';
    local_98[9] = '\0';
    local_98[10] = '\0';
    local_98[0xb] = '\0';
    local_98[0xc] = '\0';
    local_98[0xd] = '\0';
    local_98[0xe] = '\0';
    local_98[0xf] = '\0';
    local_98[0x10] = '\0';
    local_98[0x11] = '\0';
    local_98[0x12] = '\0';
    local_98[0x13] = '\0';
    local_98[0x14] = '\0';
    local_98[0x15] = '\0';
    local_98[0x16] = '\0';
    local_98[0x17] = '\0';
    local_98[0x18] = '\0';
    local_98[0x19] = '\0';
    local_98[0x1a] = '\0';
    local_98[0x1b] = '\0';
    local_98[0x1c] = '\0';
    local_98[0x1d] = '\0';
    local_98[0x1e] = '\0';
    local_98[0x1f] = '\0';
    local_98[0x20] = '\0';
    local_98[0x21] = '\0';
    local_98[0x22] = '\0';
    local_98[0x23] = '\0';
    local_98[0x24] = '\0';
    local_98[0x25] = '\0';
    local_98[0x26] = '\0';
    local_98[0x27] = '\0';
    local_98[0x28] = '\0';
    local_98[0x29] = '\0';
    local_98[0x2a] = '\0';
    local_98[0x2b] = '\0';
    local_98[0x2c] = '\0';
    local_98[0x2d] = '\0';
    local_98[0x2e] = '\0';
    local_98[0x2f] = '\0';
    local_98[0x30] = '\0';
    local_98[0x31] = '\0';
    local_98[0x32] = '\0';
    local_98[0x33] = '\0';
    local_98[0x34] = '\0';
    local_98[0x35] = '\0';
    local_98[0x36] = '\0';
    local_98[0x37] = '\0';
    local_98[0x38] = '\0';
    local_98[0x39] = '\0';
    local_98[0x3a] = '\0';
    local_98[0x3b] = '\0';
    local_98[0x3c] = '\0';
    local_98[0x3d] = '\0';
    local_98[0x3e] = '\0';
    local_98[0x3f] = '\0';
    FUN_14001c670(local_98,0x40,0x1400e3de8,(ulonglong)*param_8);
    local_138 = (char *)0x0;
    uStack_130 = 0;
    local_128 = 0;
    local_120 = 0;
    sVar6 = strlen(local_98);
    FUN_140001b50(&local_138,(undefined8 *)local_98,sVar6);
    local_118 = (char *)0x0;
    uStack_110 = 0;
    local_118 = (char *)FUN_1400aa670(0x30);
    local_108 = 0x24;
    local_100 = 0x2f;
    builtin_strncpy(local_118,"kernel-mapper SMBIOS module failed: ",0x25);
    FUN_140002cd0(local_d8,(ulonglong)local_168,&local_118,&local_138);
    FUN_14000a480(param_10,local_d8);
    puVar17 = auStackY_1b8;
    if (0xf < (ulonglong)local_d8[3]) {
      if ((local_d8[3] + 1U < 0x1000) ||
         ((local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140025f77;
      }
      goto LAB_14002647e;
    }
LAB_140025f77:
    puVar18 = auStackY_1b8;
    if (local_100 < 0x10) {
LAB_140025fbf:
      puVar13 = auStackY_1b8;
      if (local_120 < 0x10) {
LAB_140026011:
        bVar4 = false;
        goto LAB_140026019;
      }
      if (local_120 + 1 < 0x1000) {
        FUN_1400aa6c0();
        goto LAB_140026011;
      }
      if (local_138 + (-8 - *(longlong *)(local_138 + -8)) < (char *)0x20) {
        FUN_1400aa6c0();
        bVar4 = false;
        goto LAB_140026019;
      }
      goto LAB_140026462;
    }
    if ((local_100 + 1 < 0x1000) ||
       (local_118 + (-8 - *(longlong *)(local_118 + -8)) < (char *)0x20)) {
      FUN_1400aa6c0();
      goto LAB_140025fbf;
    }
  }
  else {
    local_d8[0] = 0;
    local_d8[1] = 0;
    local_d8[2] = 0;
    local_d8[3] = 0;
    local_d8[4] = 0;
    local_d8[5] = 0;
    local_d8[6] = 0;
    local_d8[7] = 0;
    FUN_14001c670((undefined1 *)local_d8,0x40,0x1400e3de8,uVar5 & 0xffffffff);
    local_118 = (char *)0x0;
    uStack_110 = 0;
    local_108 = 0;
    local_100 = 0;
    sVar6 = strlen((char *)local_d8);
    FUN_140001b50(&local_118,local_d8,sVar6);
    local_f8 = (short *)0x0;
    lStack_f0 = 0;
    local_f8 = (short *)FUN_1400aa670(0x30);
    local_e8 = 0x22;
    local_e0 = 0x2f;
    *(undefined8 *)local_f8 = 0x6d2d6c656e72656b;
    *(undefined8 *)(local_f8 + 4) = 0x7264207265707061;
    *(undefined8 *)(local_f8 + 8) = 0x616f6c2072657669;
    *(undefined8 *)(local_f8 + 0xc) = 0x64656c6961662064;
    local_f8[0x10] = 0x203a;
    *(char *)(local_f8 + 0x11) = '\0';
    FUN_140002cd0(&local_138,(ulonglong)local_168,&local_f8,&local_118);
    FUN_14000a480(param_10,(longlong *)&local_138);
    puVar15 = auStackY_1b8;
    if (local_120 < 0x10) {
LAB_140025c71:
      puVar16 = auStackY_1b8;
      if (local_e0 < 0x10) {
LAB_140025cb9:
        puVar12 = auStackY_1b8;
        if (local_100 < 0x10) {
          return 0;
        }
        if ((local_100 + 1 < 0x1000) ||
           (local_118 + (-8 - *(longlong *)(local_118 + -8)) < (char *)0x20)) {
          FUN_1400aa6c0();
          return 0;
        }
LAB_14002645b:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar13 = puVar12 + 8;
LAB_140026462:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar14 = puVar13 + 8;
LAB_140026469:
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar15 = puVar14 + 8;
        goto LAB_140026470;
      }
      if ((local_e0 + 1 < 0x1000) ||
         ((char *)((longlong)local_f8 + (-8 - *(longlong *)(local_f8 + -4))) < (char *)0x20)) {
        FUN_1400aa6c0();
        goto LAB_140025cb9;
      }
    }
    else {
      if ((local_120 + 1 < 0x1000) ||
         (local_138 + (-8 - *(longlong *)(local_138 + -8)) < (char *)0x20)) {
        FUN_1400aa6c0();
        goto LAB_140025c71;
      }
LAB_140026470:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar16 = puVar15 + 8;
    }
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar17 = puVar16 + 8;
LAB_14002647e:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar18 = puVar17 + 8;
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  puVar19 = puVar18 + 8;
LAB_14002648c:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar19 + -8) = &UNK_140026491;
  FUN_140007220();
}


