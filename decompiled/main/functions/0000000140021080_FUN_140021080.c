// FUN_140021080 @ 140021080  size=0xcdc

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140021080(char *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  short *psVar8;
  short *psVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  undefined1 (*pauVar12) [32];
  undefined1 *puVar13;
  undefined1 *puVar14;
  size_t sVar15;
  undefined8 uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  char *pcVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  undefined1 (*pauVar24) [16];
  undefined8 **ppuVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  ulonglong uVar29;
  uint uVar30;
  ulonglong uVar31;
  longlong lVar32;
  undefined1 (*pauVar33) [16];
  undefined1 auStackY_2c8 [8];
  undefined1 auStackY_2c0 [24];
  short *local_238;
  longlong lStack_230;
  longlong local_228;
  longlong *local_220;
  undefined4 local_218;
  int iStack_20c;
  longlong local_208 [2];
  byte local_1f8 [31];
  undefined1 local_1d9;
  undefined1 local_1ac;
  undefined **local_158 [12];
  undefined8 *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  undefined8 *local_d8;
  longlong lStack_d0;
  undefined1 *local_c8;
  ulonglong local_c0;
  undefined1 (*local_b8) [16];
  undefined8 uStack_b0;
  undefined1 *local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_2c8;
  local_218 = 0;
  local_238 = (short *)0x0;
  lStack_230 = 0;
  local_228 = 0;
  if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
    pcVar21 = param_1;
  }
  else {
    pcVar21 = *(char **)param_1;
  }
  local_220 = param_3;
  FUN_14001d890(local_208,pcVar21,0x24,0x40,1);
  *(undefined ***)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4) + -4) =
       *(int *)(local_208[0] + 4) + -0xb0;
  if ((local_1f8[*(int *)(local_208[0] + 4)] & 6) == 0) {
    FUN_140025080(local_208,&local_d8);
    if (lStack_d0 + (longlong)local_d8 < 1) {
      *(undefined ***)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4)) =
           std::basic_ifstream<char,std::char_traits<char>_>::vftable;
      *(int *)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4) + -4) =
           *(int *)(local_208[0] + 4) + -0xb0;
      FUN_14001e430((longlong *)local_1f8);
      *(undefined ***)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4)) =
           std::basic_istream<char,std::char_traits<char>_>::vftable;
      *(int *)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4) + -4) =
           *(int *)(local_208[0] + 4) + -0x18;
      local_158[0] = std::ios_base::vftable;
      FUN_1400aa050((longlong)local_158);
      goto LAB_1400212c0;
    }
    FUN_140009540((longlong *)&local_238,lStack_d0 + (longlong)local_d8);
    FUN_1400245d0(local_208,0,0);
    plVar10 = FUN_140022650(local_208,local_238,lStack_d0 + (longlong)local_d8);
    uVar30 = *(uint *)((longlong)*(int *)(*plVar10 + 4) + 0x10 + (longlong)plVar10);
    *(undefined ***)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4)) =
         std::basic_ifstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4) + -4) =
         *(int *)(local_208[0] + 4) + -0xb0;
    FUN_14001e430((longlong *)local_1f8);
    *(undefined ***)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4)) =
         std::basic_istream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4) + -4) =
         *(int *)(local_208[0] + 4) + -0x18;
    local_158[0] = std::ios_base::vftable;
    FUN_1400aa050((longlong)local_158);
    psVar8 = local_238;
    if ((uVar30 & 6) != 0) goto LAB_1400212c0;
    uVar18 = lStack_230 - (longlong)local_238;
    if (0x3f < uVar18) {
      if (((*local_238 != 0x5a4d) ||
          (lVar17 = (longlong)*(int *)(local_238 + 0x1e), *(int *)(local_238 + 0x1e) < 1)) ||
         (uVar18 < lVar17 + 0x108U)) {
        puVar11 = FUN_1400014f0((ulonglong *)&local_f8,"invalid NT headers: ",(undefined8 *)param_1)
        ;
        FUN_14000a480(param_4,(longlong *)puVar11);
        if (0xf < local_e0) {
          if (0xfff < local_e0 + 1) {
            uVar18 = (longlong)local_f8 + (-8 - local_f8[-1]);
            goto joined_r0x000140021392;
          }
          goto LAB_140021cc5;
        }
        goto LAB_140021cd0;
      }
      if ((*(int *)((longlong)local_238 + lVar17) != 0x4550) ||
         (*(short *)((longlong)local_238 + lVar17 + 0x18) != 0x20b)) {
        puVar11 = FUN_1400014f0((ulonglong *)&local_f8,"unsupported PE format: ",
                                (undefined8 *)param_1);
        FUN_14000a480(param_4,(longlong *)puVar11);
        if (local_e0 < 0x10) goto LAB_140021cd0;
        if (local_e0 + 1 < 0x1000) goto LAB_140021cc5;
        lVar17 = (longlong)local_f8 - local_f8[-1];
        goto joined_r0x000140021c50;
      }
      lVar32 = (ulonglong)*(ushort *)((longlong)local_238 + lVar17 + 0x14) + lVar17;
      uVar22 = (ulonglong)*(ushort *)((longlong)local_238 + lVar17 + 6);
      uVar29 = uVar22 * 0x28;
      if (lVar32 + 0x18 + uVar29 <= uVar18) {
        lVar4 = *param_2;
        uVar18 = (param_2[1] - lVar4) / 0x28;
        if (uVar22 < uVar18) {
          pauVar12 = (undefined1 (*) [32])(lVar4 + uVar29);
LAB_1400214ff:
          param_2[1] = (longlong)pauVar12;
        }
        else if (uVar18 < uVar22) {
          if (uVar22 <= (ulonglong)((param_2[2] - lVar4) / 0x28)) {
            pauVar12 = FUN_14001d580((undefined1 (*) [32])param_2[1],uVar22 - uVar18);
            goto LAB_1400214ff;
          }
          FUN_14001cc30(param_2,uVar22);
        }
        FUN_1400d9b40((undefined8 *)*param_2,(undefined8 *)((longlong)local_238 + lVar32 + 0x18),
                      uVar29);
        psVar9 = local_238;
        uVar30 = *(uint *)((longlong)psVar8 + lVar17 + 0xb8);
        if ((uVar30 == 0) || (uVar2 = *(uint *)((longlong)psVar8 + lVar17 + 0xbc), uVar2 < 0x1c)) {
          puVar11 = FUN_1400014f0((ulonglong *)&local_f8,"no debug directory: ",
                                  (undefined8 *)param_1);
          FUN_14000a480(param_4,(longlong *)puVar11);
          if (local_e0 < 0x10) goto LAB_140021cd0;
          if (local_e0 + 1 < 0x1000) goto LAB_140021cc5;
          lVar17 = (longlong)local_f8 - local_f8[-1];
          goto joined_r0x00014002146d;
        }
        for (lVar17 = *param_2; lVar17 != param_2[1]; lVar17 = lVar17 + 0x28) {
          uVar20 = *(uint *)(lVar17 + 8);
          if (*(uint *)(lVar17 + 8) < *(uint *)(lVar17 + 0x10)) {
            uVar20 = *(uint *)(lVar17 + 0x10);
          }
          uVar3 = *(uint *)(lVar17 + 0xc);
          if ((uVar3 <= uVar30) && (uVar30 < uVar20 + uVar3)) {
            uVar30 = (*(int *)(lVar17 + 0x14) - uVar3) + uVar30;
            break;
          }
        }
        uVar18 = (ulonglong)uVar2 / 7;
        uVar29 = (uVar2 - uVar18 >> 1) + uVar18 >> 4;
        uVar18 = (ulonglong)uVar30;
        if (uVar29 * 0x1c + uVar18 <= (ulonglong)(lStack_230 - (longlong)local_238)) {
          uVar22 = 0;
          if (uVar29 != 0) {
            do {
              lVar17 = uVar22 * 0x1c;
              if ((((*(int *)((longlong)local_238 + lVar17 + uVar18 + 0xc) == 2) &&
                   (uVar30 = *(uint *)((longlong)local_238 + lVar17 + uVar18 + 0x10), 0x17 < uVar30)
                   ) && (uVar2 = *(uint *)((longlong)local_238 + lVar17 + uVar18 + 0x18),
                        uVar31 = (ulonglong)uVar2,
                        (ulonglong)(uVar30 + uVar2) <= (ulonglong)(lStack_230 - (longlong)local_238)
                        )) && (*(int *)(uVar31 + (longlong)local_238) == 0x53445352)) {
                uVar2 = *(uint *)(uVar31 + 4 + (longlong)local_238);
                uVar18 = FUN_1400b0d40((undefined1 (*) [32])((longlong)local_238 + uVar31 + 0x18),
                                       (ulonglong)(uVar30 - 0x18));
                local_b8 = (undefined1 (*) [16])0x0;
                uStack_b0 = 0;
                local_a8 = (undefined1 *)0x0;
                local_a0 = 0;
                FUN_140001b50(&local_b8,(undefined8 *)((longlong)psVar9 + uVar31 + 0x18),uVar18);
                uVar18 = local_a0;
                puVar23 = local_a8;
                pauVar33 = local_b8;
                pauVar24 = (undefined1 (*) [16])&local_b8;
                if (0xf < local_a0) {
                  pauVar24 = local_b8;
                }
                if (local_a8 == (undefined1 *)0x0) goto LAB_1400218be;
                puVar14 = local_a8 + -1;
                puVar28 = (undefined1 *)0xffffffffffffffff;
                if (puVar14 != (undefined1 *)0xffffffffffffffff) {
                  puVar28 = puVar14;
                }
                puVar13 = (undefined1 *)0x2;
                if (puVar14 != (undefined1 *)0xffffffffffffffff) {
                  puVar13 = local_a8 + 2;
                }
                if (puVar13 < (undefined1 *)0x10) {
                  FUN_1400da1f0((undefined1 (*) [32])local_208,0,0x100);
                  local_1ac = 1;
                  local_1d9 = 1;
                  pauVar19 = (undefined1 (*) [16])(puVar28 + (longlong)*pauVar24);
                  cVar1 = *(char *)((longlong)local_208 + (ulonglong)(byte)(*pauVar19)[0]);
                  goto joined_r0x00014002183b;
                }
                puVar23 = (undefined1 *)0x0;
                if (puVar14 != (undefined1 *)0xffffffffffffffff) {
                  puVar23 = local_a8;
                }
                puVar14 = FUN_1400a8b70(pauVar24,puVar23,(undefined1 (*) [16])&DAT_1400e3a6c,2);
                puVar23 = local_a8;
                uVar18 = local_a0;
                pauVar33 = local_b8;
                goto LAB_140021857;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < uVar29);
          }
          puVar11 = FUN_1400014f0((ulonglong *)&local_f8,"no RSDS CodeView entry: ",
                                  (undefined8 *)param_1);
          FUN_14000a480(param_4,(longlong *)puVar11);
          if (local_e0 < 0x10) goto LAB_140021cd0;
          if (local_e0 + 1 < 0x1000) goto LAB_140021cc5;
          uVar18 = (longlong)local_f8 + (-8 - local_f8[-1]);
          goto joined_r0x000140021392;
        }
        puVar11 = FUN_1400014f0((ulonglong *)&local_f8,"truncated debug directory: ",
                                (undefined8 *)param_1);
        FUN_14000a480(param_4,(longlong *)puVar11);
        if (local_e0 < 0x10) goto LAB_140021cd0;
        if (0xfff < local_e0 + 1) {
          uVar18 = (longlong)local_f8 + (-8 - local_f8[-1]);
          goto joined_r0x000140021392;
        }
        goto LAB_140021cc5;
      }
      puVar11 = FUN_1400014f0((ulonglong *)&local_f8,"truncated section headers: ",
                              (undefined8 *)param_1);
      FUN_14000a480(param_4,(longlong *)puVar11);
      if (local_e0 < 0x10) goto LAB_140021cd0;
      if (local_e0 + 1 < 0x1000) goto LAB_140021cc5;
      lVar17 = (longlong)local_f8 - local_f8[-1];
joined_r0x00014002146d:
      uVar18 = lVar17 - 8;
      goto joined_r0x000140021392;
    }
    puVar11 = FUN_1400014f0((ulonglong *)&local_f8,"invalid DOS header: ",(undefined8 *)param_1);
    FUN_14000a480(param_4,(longlong *)puVar11);
    if (0xf < local_e0) {
      if (0xfff < local_e0 + 1) {
        uVar18 = (longlong)local_f8 + (-8 - local_f8[-1]);
        goto joined_r0x000140021392;
      }
      goto LAB_140021cc5;
    }
  }
  else {
    *(undefined ***)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4)) =
         std::basic_ifstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4) + -4) =
         *(int *)(local_208[0] + 4) + -0xb0;
    FUN_14001e430((longlong *)local_1f8);
    *(undefined ***)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4)) =
         std::basic_istream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)local_208 + (longlong)*(int *)(local_208[0] + 4) + -4) =
         *(int *)(local_208[0] + 4) + -0x18;
    local_158[0] = std::ios_base::vftable;
    FUN_1400aa050((longlong)local_158);
LAB_1400212c0:
    puVar11 = FUN_1400014f0((ulonglong *)&local_f8,"failed to read PE: ",(undefined8 *)param_1);
    FUN_14000a480(param_4,(longlong *)puVar11);
    if (0xf < local_e0) {
      if (0xfff < local_e0 + 1) {
        lVar17 = (longlong)local_f8 - local_f8[-1];
joined_r0x000140021c50:
        uVar18 = lVar17 - 8;
joined_r0x000140021392:
        if (0x1f < uVar18) goto LAB_140021d43;
      }
LAB_140021cc5:
      FUN_1400aa6c0();
    }
  }
LAB_140021cd0:
  uVar16 = 0;
  goto LAB_140021cd2;
joined_r0x00014002183b:
  if (cVar1 != '\0') goto LAB_140021852;
  if (pauVar19 == pauVar24) goto LAB_1400218be;
  pauVar19 = (undefined1 (*) [16])(pauVar19[-1] + 0xf);
  cVar1 = *(char *)((longlong)local_208 + (ulonglong)(byte)(*pauVar19)[0]);
  goto joined_r0x00014002183b;
LAB_140021852:
  puVar14 = (undefined1 *)((longlong)pauVar19 - (longlong)pauVar24);
LAB_140021857:
  puVar27 = auStackY_2c8;
  if (puVar14 == (undefined1 *)0xffffffffffffffff) {
LAB_1400218be:
    puVar26 = auStackY_2c8;
    local_d8 = (undefined8 *)0x0;
    lStack_d0 = 0;
    local_c8 = (undefined1 *)0x0;
    local_c0 = 0;
    pauVar24 = (undefined1 (*) [16])&local_b8;
    if (0xf < uVar18) {
      pauVar24 = pauVar33;
    }
    if ((undefined1 *)0x7fffffffffffffff < puVar23) goto LAB_140021d37;
    if (puVar23 < (undefined1 *)0x10) {
      local_c8 = puVar23;
      local_c0 = 0xf;
      local_d8 = *(undefined8 **)*pauVar24;
      lStack_d0 = *(longlong *)(*pauVar24 + 8);
    }
    else {
      uVar18 = (ulonglong)puVar23 | 0xf;
      if (uVar18 < 0x8000000000000000) {
        if (uVar18 < 0x16) {
          uVar18 = 0x16;
        }
        uVar29 = uVar18 + 1;
        if (uVar29 == 0) {
          local_d8 = (undefined8 *)0x0;
        }
        else {
          if (0xfff < uVar29) {
            uVar22 = uVar18 + 0x28;
            if (uVar22 <= uVar29) {
                    /* WARNING: Subroutine does not return */
              FUN_1400070a0();
            }
            goto LAB_140021940;
          }
          local_d8 = (undefined8 *)FUN_1400aa670(uVar29);
        }
      }
      else {
        uVar22 = 0x8000000000000027;
        uVar18 = 0x7fffffffffffffff;
LAB_140021940:
        lVar17 = FUN_1400aa670(uVar22);
        if (lVar17 == 0) goto LAB_140021d57;
        local_d8 = (undefined8 *)(lVar17 + 0x27U & 0xffffffffffffffe0);
        local_d8[-1] = lVar17;
      }
      local_c8 = puVar23;
      local_c0 = uVar18;
      FUN_1400d9b40(local_d8,(undefined8 *)pauVar24,(ulonglong)(puVar23 + 1));
    }
    ppuVar25 = &local_d8;
    bVar7 = true;
    bVar6 = false;
  }
  else {
    puVar14 = puVar14 + 1;
    local_f8 = (undefined8 *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    if (puVar23 < puVar14) goto LAB_140021d4a;
    uVar29 = 0xffffffffffffffff;
    if ((longlong)puVar23 - (longlong)puVar14 != 0xffffffffffffffff) {
      uVar29 = (longlong)puVar23 - (longlong)puVar14;
    }
    pauVar24 = (undefined1 (*) [16])&local_b8;
    if (0xf < uVar18) {
      pauVar24 = pauVar33;
    }
    FUN_140001b50(&local_f8,(undefined8 *)(puVar14 + (longlong)*pauVar24),uVar29);
    ppuVar25 = &local_f8;
    bVar7 = false;
    bVar6 = true;
  }
  FUN_14000a480(local_220,(longlong *)ppuVar25);
  if ((bVar6) && (0xf < local_e0)) {
    if ((0xfff < local_e0 + 1) && (0x1f < (ulonglong)((longlong)local_f8 + (-8 - local_f8[-1])))) {
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      goto LAB_140021d57;
    }
    FUN_1400aa6c0();
  }
  if ((bVar7) && (0xf < local_c0)) {
    if ((0xfff < local_c0 + 1) && (0x1f < (ulonglong)((longlong)local_d8 + (-8 - local_d8[-1])))) {
LAB_140021d57:
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      pcVar5 = (code *)swi(3);
      uVar16 = (*pcVar5)();
      return uVar16;
    }
    FUN_1400aa6c0();
  }
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_14001c670((undefined1 *)&local_98,0x40,0x1400e3a70,(ulonglong)uVar2);
  sVar15 = strlen((char *)&local_98);
  FUN_140001840(local_220 + 4,&local_98,sVar15);
  if (0xf < local_a0) {
    if ((local_a0 + 1 < 0x1000) ||
       ((ulonglong)((longlong)local_b8 + (-8 - *(longlong *)(local_b8[-1] + 8))) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_140021b8c;
    }
LAB_140021d43:
    pcVar5 = (code *)swi(0x29);
    (*pcVar5)(5);
    puVar27 = auStackY_2c0;
LAB_140021d4a:
                    /* WARNING: Subroutine does not return */
    *(undefined8 *)(puVar27 + -8) = 0x140021d4f;
    FUN_140007240();
  }
LAB_140021b8c:
  uVar16 = 1;
LAB_140021cd2:
  if (local_238 != (short *)0x0) {
    if ((0xfff < (ulonglong)(local_228 - (longlong)local_238)) &&
       (0x1f < (ulonglong)((longlong)local_238 + (-8 - *(longlong *)(local_238 + -4))))) {
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(5);
      puVar26 = auStackY_2c0;
LAB_140021d37:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)(puVar26 + -8) = 0x140021d3c;
      FUN_140007200();
    }
    FUN_1400aa6c0();
  }
  return uVar16;
}


