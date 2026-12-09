// FUN_140037df0 @ 140037df0  size=0x653

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_140037df0(longlong *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  char cVar11;
  char cVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [24];
  uint local_118;
  uint local_114;
  int *local_110;
  ulonglong local_108;
  ulonglong local_100;
  char local_f8;
  int *local_f0;
  longlong lStack_e8;
  longlong local_e0;
  longlong local_d8;
  longlong lStack_d0;
  longlong local_c8;
  ulonglong local_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  ulonglong local_a0;
  int local_98;
  undefined1 local_94;
  undefined8 *local_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStack_138;
  local_f0 = (int *)0x0;
  lStack_e8 = 0;
  local_e0 = 0;
  uVar3 = FUN_140032d00((undefined1 (*) [32])L"surf_vals.dat",(ulonglong *)&local_f0);
  puVar8 = auStack_138;
  if (((char)uVar3 != '\0') && (uVar4 = lStack_e8 - (longlong)local_f0, 0xb < uVar4)) {
    local_110 = local_f0;
    cVar11 = '\x01';
    local_f8 = '\x01';
    local_108 = uVar4;
    if ((*local_f0 == 0x56465253) && (local_100 = 8, local_f0[1] == 1)) {
      local_114 = local_f0[2];
      local_100 = 0xc;
      if (local_114 < 0x1001) {
        local_118 = 0;
        cVar12 = '\x01';
        if (local_114 != 0) {
          while( true ) {
            uVar4 = 0;
            cVar11 = '\0';
            if (cVar12 == '\0') break;
            lStack_d0 = 0;
            local_c8 = 0;
            uVar15 = 7;
            local_c0 = 7;
            local_d8 = 0;
            lStack_b0 = 0;
            local_a8 = 0;
            uVar9 = 7;
            local_a0 = 7;
            local_b8 = 0;
            iVar14 = 0;
            local_98 = 0;
            local_94 = 0;
            local_90 = (undefined8 *)0x0;
            local_88 = 0;
            lStack_80 = 0;
            plVar5 = FUN_140038ec0((longlong *)&local_110,local_78);
            if (&local_d8 != plVar5) {
              local_d8 = *plVar5;
              lStack_d0 = plVar5[1];
              local_c8 = plVar5[2];
              uVar15 = plVar5[3];
              plVar5[2] = 0;
              plVar5[3] = 7;
              *(undefined2 *)plVar5 = 0;
              local_c0 = uVar15;
            }
            if (7 < local_60) {
              if ((0xfff < local_60 * 2 + 2) &&
                 (puVar7 = auStack_138, 0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)
                 ) goto LAB_140038437;
              FUN_1400aa6c0();
            }
            plVar5 = FUN_140038ec0((longlong *)&local_110,local_78);
            if (&local_b8 != plVar5) {
              local_b8 = *plVar5;
              lStack_b0 = plVar5[1];
              local_a8 = plVar5[2];
              uVar9 = plVar5[3];
              plVar5[2] = 0;
              plVar5[3] = 7;
              *(undefined2 *)plVar5 = 0;
              local_a0 = uVar9;
            }
            if (7 < local_60) {
              if ((0xfff < local_60 * 2 + 2) &&
                 (puVar7 = auStack_138, 0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)
                 ) goto LAB_140038437;
              FUN_1400aa6c0();
            }
            if ((local_f8 == '\0') || (local_108 < local_100 + 4)) {
              local_f8 = '\0';
              uVar13 = local_100;
              local_98 = iVar14;
            }
            else {
              uVar13 = local_100 + 4;
              local_98 = *(int *)(local_100 + (longlong)local_110);
            }
            if ((local_f8 == '\0') || (local_108 < uVar13 + 4)) {
              local_f8 = '\0';
            }
            else {
              iVar14 = *(int *)(uVar13 + (longlong)local_110);
              uVar13 = uVar13 + 4;
            }
            local_94 = iVar14 != 0;
            if ((local_f8 == '\0') || (local_108 < uVar13 + 4)) {
              local_f8 = '\0';
            }
            else {
              uVar4 = (ulonglong)*(uint *)(uVar13 + (longlong)local_110);
              uVar13 = uVar13 + 4;
            }
            cVar11 = local_f8;
            if ((local_f8 == '\0') || (uVar1 = uVar4 + uVar13, local_108 < uVar1)) {
              cVar11 = '\0';
              if (7 < uVar9) {
                if ((0xfff < uVar9 * 2 + 2) &&
                   (puVar7 = auStack_138, 0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U))
                goto LAB_140038430;
                FUN_1400aa6c0();
              }
              if (7 < uVar15) {
                if ((0xfff < uVar15 * 2 + 2) &&
                   (puVar7 = auStack_138, 0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U))
                goto LAB_140038430;
                FUN_1400aa6c0();
              }
              break;
            }
            puVar16 = (undefined8 *)((longlong)local_f0 + uVar13);
            if (uVar4 == 0) {
              FUN_1400d9b40((undefined8 *)0x0,puVar16,0);
              local_88 = 0;
            }
            else {
              if (uVar4 < 0x1000) {
                puVar10 = (undefined8 *)FUN_1400aa670(uVar4);
              }
              else {
                if (uVar4 + 0x27 <= uVar4) goto LAB_14003843e;
                lVar6 = FUN_1400aa670(uVar4 + 0x27);
                puVar7 = auStack_138;
                if (lVar6 == 0) goto LAB_140038437;
                puVar10 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
                puVar10[-1] = lVar6;
              }
              lStack_80 = (longlong)puVar10 + uVar4;
              local_90 = puVar10;
              FUN_1400d9b40(puVar10,puVar16,uVar4);
              local_88 = (longlong)puVar10 + uVar4;
            }
            puVar16 = (undefined8 *)param_1[1];
            local_100 = uVar1;
            if (puVar16 == (undefined8 *)param_1[2]) {
              FUN_1400372b0(param_1,puVar16,&local_d8);
            }
            else {
              FUN_1400375e0(param_1,puVar16,&local_d8);
              param_1[1] = param_1[1] + 0x60;
            }
            if (local_90 != (undefined8 *)0x0) {
              if ((0xfff < (ulonglong)(lStack_80 - (longlong)local_90)) &&
                 (puVar7 = auStack_138, 0x1f < (ulonglong)((longlong)local_90 + (-8 - local_90[-1]))
                 )) goto LAB_140038430;
              FUN_1400aa6c0();
            }
            if (7 < local_a0) {
              if ((0xfff < local_a0 * 2 + 2) &&
                 (puVar7 = auStack_138, 0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U))
              goto LAB_140038430;
              FUN_1400aa6c0();
            }
            if (7 < local_c0) {
              if ((0xfff < local_c0 * 2 + 2) &&
                 (puVar7 = auStack_138, 0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U))
              goto LAB_140038430;
              FUN_1400aa6c0();
            }
            local_118 = local_118 + 1;
            cVar12 = cVar11;
            if (local_114 <= local_118) break;
          }
        }
        goto LAB_1400383cb;
      }
    }
  }
  cVar11 = '\0';
LAB_1400383cb:
  if (local_f0 != (int *)0x0) {
    if ((0xfff < (ulonglong)(local_e0 - (longlong)local_f0)) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - *(longlong *)(local_f0 + -2))))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar7 = auStack_130;
LAB_140038430:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar7 = puVar7 + 8;
LAB_140038437:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar8 = puVar7 + 8;
LAB_14003843e:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar8 + -8) = &UNK_140038443;
      FUN_1400070a0();
    }
    FUN_1400aa6c0();
  }
  return cVar11;
}


