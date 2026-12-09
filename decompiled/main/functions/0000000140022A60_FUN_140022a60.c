// FUN_140022a60 @ 140022a60  size=0xa2e

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140022a60(char *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  ulonglong uVar1;
  ushort uVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  char ******ppppppcVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  char *******pppppppcVar17;
  undefined8 *puVar18;
  undefined8 *******pppppppuVar19;
  undefined8 *puVar20;
  undefined8 uStack_220;
  undefined1 auStack_218 [8];
  undefined1 auStack_210 [24];
  undefined1 *local_1f8;
  undefined1 *puStack_1f0;
  longlong local_1e8;
  float local_1d8 [2];
  longlong *local_1d0;
  longlong local_1c8;
  ulonglong local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  longlong local_198;
  undefined8 uStack_190;
  longlong local_188;
  longlong *local_180;
  longlong local_178;
  longlong local_170;
  longlong local_168;
  longlong local_158;
  undefined8 local_150;
  undefined4 local_148;
  longlong local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 **local_108;
  longlong local_100;
  longlong lStack_f8;
  longlong local_f0;
  ulonglong uStack_e8;
  char *******local_e0;
  undefined8 uStack_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  undefined8 *******local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStack_218;
  if ((*param_2 == param_2[1]) && (*param_3 == param_3[1])) {
    return CONCAT71((int7)((ulonglong)param_3[1] >> 8),1);
  }
  local_198 = 0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 0xf;
  local_98 = (undefined8 *******)0x0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0xf;
  local_78 = 0;
  local_180 = param_4;
  uVar5 = FUN_140021080(param_1,&local_198,(longlong *)&local_98,param_4);
  if ((char)uVar5 == '\0') {
    uVar5 = 0;
  }
  else {
    local_1f8 = (undefined1 *)0x0;
    puStack_1f0 = (undefined1 *)0x0;
    local_1e8 = 0;
    uVar5 = FUN_14001feb0(&local_98,(longlong *)&local_1f8,param_4);
    if ((char)uVar5 == '\0') {
      uVar5 = 0;
    }
    else {
      local_108 = &local_1f8;
      local_158 = 0;
      local_150 = 0;
      local_148 = 0;
      local_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uVar6 = FUN_1400221b0(&local_158,(longlong *)&local_1f8,param_4);
      if ((char)uVar6 == '\0') {
        uVar5 = 0;
      }
      else {
        if (*param_3 == param_3[1]) goto LAB_140022c4d;
        FUN_1400228f0(&local_158,&local_100,2);
        uVar6 = FUN_1400234a0(&local_100,param_3,param_4);
        puVar14 = auStack_218;
        if ((char)uVar6 == '\0') {
          if (local_100 != 0) {
            if (0xfff < (ulonglong)(local_f0 - local_100)) {
              puVar14 = auStack_218;
              if (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U) goto LAB_140023462;
              FUN_1400aa6c0();
              uVar5 = 0;
              goto LAB_140023339;
            }
            FUN_1400aa6c0();
          }
          uVar5 = 0;
          goto LAB_140023339;
        }
        if (local_100 != 0) {
          if (((ulonglong)(local_f0 - local_100) < 0x1000) ||
             ((local_100 - *(longlong *)(local_100 + -8)) - 8U < 0x20)) {
            FUN_1400aa6c0();
            goto LAB_140022c4d;
          }
LAB_140023462:
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          puVar15 = puVar14 + 8;
LAB_140023469:
                    /* WARNING: Subroutine does not return */
          *(undefined **)(puVar15 + -8) = &UNK_14002346e;
          FUN_140007200();
        }
LAB_140022c4d:
        if (*param_2 != param_2[1]) {
          local_1d8[0] = 0.0;
          local_1d0 = (longlong *)0x0;
          local_1c8 = 0;
          local_1d0 = (longlong *)FUN_1400aa670(0x38);
          *local_1d0 = (longlong)local_1d0;
          local_1d0[1] = (longlong)local_1d0;
          local_1c0 = 0;
          local_1b8 = 0;
          uStack_1b0 = 0;
          local_1a8 = 7;
          local_1a0 = 8;
          local_1d8[0] = 1.0;
          FUN_14001ed50(&local_1c0,0x10,local_1d0);
          puVar15 = auStack_218;
          puVar13 = auStack_218;
          puVar20 = (undefined8 *)param_2[1];
          for (puVar18 = (undefined8 *)*param_2; puVar18 != puVar20; puVar18 = puVar18 + 5) {
            lVar12 = puVar18[4];
            if (lVar12 != 0) {
              plVar7 = FUN_14001d2e0(local_1d8,&local_100,puVar18);
              *(longlong *)(*plVar7 + 0x30) = lVar12;
            }
          }
          FUN_1400228f0(&local_158,&local_178,3);
          uVar6 = local_88;
          uVar16 = local_170 - local_178;
          if (uVar16 < 0x40) {
            if (0x7fffffffffffffff - local_88 < 0x16) goto LAB_140023469;
            pppppppuVar19 = &local_98;
            if (0xf < local_80) {
              pppppppuVar19 = local_98;
            }
            uStack_d8 = 0;
            uVar16 = local_88 + 0x16;
            if (uVar16 < 0x10) {
              uVar8 = 0xf;
              pppppppcVar17 = (char *******)&local_e0;
            }
            else {
              uVar8 = uVar16 | 0xf;
              if (uVar8 < 0x8000000000000000) {
                if (uVar8 < 0x16) {
                  uVar8 = 0x16;
                }
                uVar1 = uVar8 + 1;
                if (uVar1 == 0) {
                  pppppppcVar17 = (char *******)0x0;
                  local_e0 = (char *******)0x0;
                }
                else {
                  if (0xfff < uVar1) {
                    uVar11 = uVar8 + 0x28;
                    if (uVar11 <= uVar1) goto LAB_14002344f;
                    goto LAB_140022d83;
                  }
                  pppppppcVar17 = (char *******)FUN_1400aa670(uVar1);
                  local_e0 = pppppppcVar17;
                }
              }
              else {
                uVar11 = 0x8000000000000027;
                uVar8 = 0x7fffffffffffffff;
LAB_140022d83:
                ppppppcVar9 = (char ******)FUN_1400aa670(uVar11);
                if (ppppppcVar9 == (char ******)0x0) goto LAB_14002345b;
                pppppppcVar17 = (char *******)((longlong)ppppppcVar9 + 0x27U & 0xffffffffffffffe0);
                pppppppcVar17[-1] = ppppppcVar9;
                local_e0 = pppppppcVar17;
              }
            }
            uStack_d0 = uVar16;
            local_c8 = uVar8;
            *pppppppcVar17 = (char ******)0x2064696c61766e69;
            pppppppcVar17[1] = (char ******)0x6572747320494244;
            builtin_strncpy((char *)((longlong)pppppppcVar17 + 0xe),"ream in ",8);
            FUN_1400d9b40((undefined8 *)((longlong)pppppppcVar17 + 0x16),pppppppuVar19,uVar6);
            *(char *)((longlong)pppppppcVar17 + uVar16) = '\0';
            FUN_14000a480(param_4,(longlong *)&local_e0);
            if (0xf < local_c8) {
              if ((0xfff < local_c8 + 1) &&
                 ((char *)0x1f < (char *)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
LAB_14002345b:
                pcVar4 = (code *)swi(0x29);
                (*pcVar4)(5);
                puVar14 = auStack_210;
                goto LAB_140023462;
              }
              FUN_1400aa6c0();
            }
LAB_140022e7f:
            if (local_178 != 0) {
              if ((0xfff < (ulonglong)(local_168 - local_178)) &&
                 (0x1f < (local_178 - *(longlong *)(local_178 + -8)) - 8U)) goto LAB_140023483;
              FUN_1400aa6c0();
            }
            FUN_14001e350((longlong *)&local_1c0);
            FUN_14001e600((longlong *)&local_1d0);
            uVar5 = 0;
            goto LAB_140023339;
          }
          if (*(ushort *)(local_178 + 0x14) != 0xffff) {
            FUN_1400228f0(&local_158,&local_100,(ulonglong)*(ushort *)(local_178 + 0x14));
            FUN_1400241b0(&local_100,&local_198,(longlong)local_1d8);
            if (local_100 != 0) {
              if ((0xfff < (ulonglong)(local_f0 - local_100)) &&
                 (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U)) goto LAB_14002345b;
              FUN_1400aa6c0();
            }
          }
          if (local_1c8 != 0) {
            uVar8 = (ulonglong)*(uint *)(local_178 + 0x18) + 0x40;
            uVar6 = 0x40;
            lVar12 = local_1c8;
            if (uVar8 < uVar16) {
              uVar16 = uVar8;
            }
            do {
              if (lVar12 == 0) goto LAB_140023017;
              uVar8 = uVar6 + 0x40;
              if (uVar16 < uVar8) break;
              uVar2 = *(ushort *)(local_178 + 0x1a + uVar6);
              if (uVar2 != 0xffff) {
                FUN_1400228f0(&local_158,&local_100,(ulonglong)uVar2);
                FUN_1400241b0(&local_100,&local_198,(longlong)local_1d8);
                lVar12 = local_1c8;
                if (local_100 != 0) {
                  if ((0xfff < (ulonglong)(local_f0 - local_100)) &&
                     (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U)) goto LAB_14002345b;
                  FUN_1400aa6c0();
                  lVar12 = local_1c8;
                }
              }
              for (; (uVar8 < uVar16 && (*(char *)(local_178 + uVar8) != '\0')); uVar8 = uVar8 + 1)
              {
              }
              do {
                uVar1 = uVar8;
                uVar8 = uVar1 + 1;
                if (uVar16 <= uVar8) break;
              } while (*(char *)(local_178 + uVar8) != '\0');
              uVar8 = uVar1 + 5 & 0xfffffffffffffffc;
              bVar3 = uVar6 < uVar8;
              uVar6 = uVar8;
            } while (bVar3);
            uVar6 = local_88;
            if (lVar12 != 0) {
              if (0x7fffffffffffffff - local_88 < 0x14) {
                    /* WARNING: Subroutine does not return */
                FUN_140007200();
              }
              local_100 = *local_1d0;
              pppppppuVar19 = &local_98;
              if (0xf < local_80) {
                pppppppuVar19 = local_98;
              }
              local_e0 = (char *******)0x0;
              uStack_d8 = 0;
              uStack_d0 = 0;
              local_c8 = 0;
              uVar16 = local_88 + 0x14;
              if (uVar16 < 0x10) {
                uVar8 = 0xf;
                pppppppcVar17 = (char *******)&local_e0;
              }
              else {
                uVar8 = uVar16 | 0xf;
                if (uVar8 < 0x8000000000000000) {
                  if (uVar8 < 0x16) {
                    uVar8 = 0x16;
                  }
                  uVar1 = uVar8 + 1;
                  if (uVar1 == 0) {
                    pppppppcVar17 = (char *******)0x0;
                    local_e0 = (char *******)0x0;
                  }
                  else {
                    if (0xfff < uVar1) {
                      uVar11 = uVar8 + 0x28;
                      if (uVar11 <= uVar1) {
                    /* WARNING: Subroutine does not return */
                        FUN_1400070a0();
                      }
                      goto LAB_1400230ce;
                    }
                    pppppppcVar17 = (char *******)FUN_1400aa670(uVar1);
                    local_e0 = pppppppcVar17;
                  }
                }
                else {
                  uVar11 = 0x8000000000000027;
                  uVar8 = 0x7fffffffffffffff;
LAB_1400230ce:
                  ppppppcVar9 = (char ******)FUN_1400aa670(uVar11);
                  if (ppppppcVar9 == (char ******)0x0) goto LAB_14002345b;
                  pppppppcVar17 = (char *******)((longlong)ppppppcVar9 + 0x27U & 0xffffffffffffffe0)
                  ;
                  pppppppcVar17[-1] = ppppppcVar9;
                  local_e0 = pppppppcVar17;
                }
              }
              puVar20 = (undefined8 *)(local_100 + 0x10);
              uStack_d0 = uVar16;
              local_c8 = uVar8;
              *pppppppcVar17 = (char ******)0x6e206c6f626d7973;
              pppppppcVar17[1] = (char ******)0x646e756f6620746f;
              *(undefined4 *)(pppppppcVar17 + 2) = 0x206e6920;
              FUN_1400d9b40((undefined8 *)((longlong)pppppppcVar17 + 0x14),pppppppuVar19,uVar6);
              *(char *)((longlong)pppppppcVar17 + uVar16) = '\0';
              puVar10 = (ulonglong *)
                        FUN_140001720((longlong *)&local_e0,(undefined8 *)&DAT_1400e36c8,2);
              local_c0 = *puVar10;
              uStack_b8 = puVar10[1];
              local_b0 = puVar10[2];
              uStack_a8 = puVar10[3];
              *(undefined1 *)puVar10 = 0;
              puVar10[2] = 0;
              puVar10[3] = 0xf;
              if (0xf < *(ulonglong *)(local_100 + 0x28)) {
                puVar20 = (undefined8 *)*puVar20;
              }
              plVar7 = FUN_140001720((longlong *)&local_c0,puVar20,*(ulonglong *)(local_100 + 0x20))
              ;
              local_100 = *plVar7;
              lStack_f8 = plVar7[1];
              local_f0 = plVar7[2];
              uStack_e8 = plVar7[3];
              *(undefined1 *)plVar7 = 0;
              plVar7[2] = 0;
              plVar7[3] = 0xf;
              FUN_14000a480(local_180,&local_100);
              if (uStack_e8 < 0x10) {
LAB_140023255:
                if (0xf < uStack_a8) {
                  if ((0xfff < uStack_a8 + 1) &&
                     (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8)) goto LAB_14002347c;
                  FUN_1400aa6c0();
                }
                local_b0 = 0;
                uStack_a8 = 0xf;
                local_c0 = local_c0 & 0xffffffffffffff00;
                if (0xf < local_c8) {
                  if ((0xfff < local_c8 + 1) &&
                     ((char *)0x1f < (char *)((longlong)local_e0 + (-8 - (longlong)local_e0[-1]))))
                  goto LAB_14002345b;
                  FUN_1400aa6c0();
                }
                goto LAB_140022e7f;
              }
              if ((uStack_e8 + 1 < 0x1000) ||
                 ((local_100 - *(longlong *)(local_100 + -8)) - 8U < 0x20)) {
                FUN_1400aa6c0();
                goto LAB_140023255;
              }
              pcVar4 = (code *)swi(0x29);
              (*pcVar4)(5);
LAB_14002347c:
              pcVar4 = (code *)swi(0x29);
              (*pcVar4)(5);
              goto LAB_140023483;
            }
          }
LAB_140023017:
          if (local_178 != 0) {
            if ((0xfff < (ulonglong)(local_168 - local_178)) &&
               (0x1f < (local_178 - *(longlong *)(local_178 + -8)) - 8U)) {
LAB_140023483:
              pcVar4 = (code *)swi(0x29);
              (*pcVar4)(5);
              goto LAB_14002348a;
            }
            FUN_1400aa6c0();
          }
          FUN_14001e350((longlong *)&local_1c0);
          FUN_14001e600((longlong *)&local_1d0);
        }
        uVar5 = 1;
      }
LAB_140023339:
      FUN_14001e7b0(&local_128);
      FUN_14001e6b0(&local_140);
      if (local_1f8 != puStack_1f0) {
        puVar14 = local_1f8;
        for (lVar12 = (longlong)puStack_1f0 - (longlong)local_1f8; lVar12 != 0; lVar12 = lVar12 + -1
            ) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
      }
    }
    if (local_1f8 != (undefined1 *)0x0) {
      if ((0xfff < (ulonglong)(local_1e8 - (longlong)local_1f8)) &&
         ((undefined1 *)0x1f < local_1f8 + (-8 - *(longlong *)(local_1f8 + -8)))) {
LAB_14002348a:
        pcVar4 = (code *)swi(0x29);
        (*pcVar4)(5);
        pcVar4 = (code *)swi(3);
        uVar5 = (*pcVar4)();
        return uVar5;
      }
      FUN_1400aa6c0();
      local_1f8 = (undefined1 *)0x0;
      puStack_1f0 = (undefined1 *)0x0;
      local_1e8 = 0;
    }
  }
  FUN_140003190(&local_78);
  FUN_140003190((longlong *)&local_98);
  if (local_198 != 0) {
    if ((0xfff < (ulonglong)(((local_188 - local_198) / 0x28) * 0x28)) &&
       (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U)) {
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)(5);
      puVar13 = auStack_210;
LAB_14002344f:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)(puVar13 + -8) = 0x140023454;
      FUN_1400070a0();
    }
    FUN_1400aa6c0();
  }
  return uVar5;
}


