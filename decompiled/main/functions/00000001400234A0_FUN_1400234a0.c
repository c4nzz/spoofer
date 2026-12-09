// FUN_1400234a0 @ 1400234a0  size=0xcec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001400239ad) */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1400234a0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 ******ppppppuVar10;
  undefined8 uVar11;
  ulonglong *puVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  ushort *puVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 *******_Buf1;
  char *pcVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  ulonglong *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  ulonglong uVar25;
  undefined8 *******pppppppuVar26;
  undefined8 *puVar27;
  ushort *puVar28;
  ulonglong uVar29;
  ushort *puVar30;
  char cVar31;
  ulonglong *puVar32;
  uint uVar33;
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined1 auStack_150 [24];
  char local_138;
  uint local_134;
  longlong *local_130;
  undefined8 *local_128;
  undefined8 *puStack_120;
  undefined8 *local_118;
  longlong *local_110;
  longlong *local_108;
  ulonglong *local_100;
  longlong *local_f8;
  float local_e8 [2];
  longlong local_e0 [7];
  undefined8 *******local_a8;
  longlong lStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStack_158;
  if (*param_2 == param_2[1]) {
    return CONCAT71((int7)((ulonglong)param_2[1] >> 8),1);
  }
  lVar9 = *param_1;
  local_110 = param_1;
  local_108 = param_2;
  local_f8 = param_3;
  if ((ulonglong)(param_1[1] - lVar9) < 0x38) {
    uVar29 = 0x12;
    pcVar18 = "invalid TPI header";
    goto LAB_14002410f;
  }
  uVar29 = (ulonglong)*(uint *)(lVar9 + 4);
  uVar21 = (ulonglong)(*(int *)(lVar9 + 0x10) + *(uint *)(lVar9 + 4));
  if (uVar21 <= (ulonglong)(param_1[1] - lVar9)) {
    uVar33 = *(uint *)(lVar9 + 8);
    local_134 = uVar33;
    if (uVar33 <= *(uint *)(lVar9 + 0xc)) {
      local_128 = (undefined8 *)0x0;
      puStack_120 = (undefined8 *)0x0;
      local_118 = (undefined8 *)0x0;
      uVar7 = *(uint *)(lVar9 + 0xc) - uVar33;
      if (uVar7 == 0) {
LAB_14002360d:
        puVar24 = auStack_158;
        plVar13 = local_110;
        local_128 = puStack_120;
        if (uVar29 + 4 <= uVar21) {
          do {
            puVar20 = puStack_120;
            if (puStack_120 == local_118) {
              uVar16 = (longlong)puStack_120 - (longlong)local_128;
              lVar9 = (longlong)uVar16 >> 2;
              if (lVar9 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                FUN_140007220();
              }
              uVar19 = (longlong)local_118 - (longlong)local_128 >> 2;
              puVar23 = auStack_158;
              if (0x3fffffffffffffff - (uVar19 >> 1) < uVar19) goto LAB_14002414e;
              uVar1 = lVar9 + 1;
              uVar19 = uVar19 + (uVar19 >> 1);
              uVar25 = uVar1;
              if (uVar1 <= uVar19) {
                uVar25 = uVar19;
              }
              puVar23 = auStack_158;
              if (0x3fffffffffffffff < uVar25) goto LAB_14002414e;
              uVar25 = uVar25 * 4;
              if (uVar25 == 0) {
                puVar27 = (undefined8 *)0x0;
              }
              else if (uVar25 < 0x1000) {
                puVar27 = (undefined8 *)FUN_1400aa670(uVar25);
              }
              else {
                puVar23 = auStack_158;
                if (uVar25 + 0x27 <= uVar25) goto LAB_14002414e;
                lVar9 = FUN_1400aa670(uVar25 + 0x27);
                puVar23 = auStack_158;
                if (lVar9 == 0) goto LAB_140024147;
                puVar27 = (undefined8 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
                puVar27[-1] = lVar9;
              }
              uVar16 = uVar16 & 0xfffffffffffffffc;
              *(int *)(uVar16 + (longlong)puVar27) = (int)uVar29;
              if (puVar20 == puStack_120) {
                uVar19 = (longlong)puStack_120 - (longlong)local_128;
                puVar14 = puVar27;
                puVar20 = local_128;
              }
              else {
                FUN_1400d9b40(puVar27,local_128,(longlong)puVar20 - (longlong)local_128);
                uVar19 = (longlong)puStack_120 - (longlong)puVar20;
                puVar14 = (undefined8 *)((longlong)puVar27 + uVar16 + 4);
              }
              FUN_1400d9b40(puVar14,puVar20,uVar19);
              if (local_128 != (undefined8 *)0x0) {
                if ((0xfff < ((longlong)local_118 - (longlong)local_128 & 0xfffffffffffffffcU)) &&
                   (puVar23 = auStack_158,
                   0x1f < (ulonglong)((longlong)local_128 + (-8 - local_128[-1]))))
                goto LAB_140024147;
                FUN_1400aa6c0();
              }
              puStack_120 = (undefined8 *)((longlong)puVar27 + uVar1 * 4);
              local_118 = (undefined8 *)((longlong)puVar27 + uVar25);
              plVar13 = local_110;
              local_128 = puVar27;
            }
            else {
              *(int *)puStack_120 = (int)uVar29;
              puStack_120 = (undefined8 *)((longlong)puStack_120 + 4);
            }
            lVar9 = *(ushort *)(uVar29 + *plVar13) + uVar29;
            uVar29 = lVar9 + 2;
          } while (lVar9 + 6U <= uVar21);
          uVar33 = local_134;
        }
        local_e8[0] = 0.0;
        local_e0[0] = 0;
        local_e0[1] = 0;
        local_e0[0] = FUN_1400aa670(0x38);
        *(longlong *)local_e0[0] = local_e0[0];
        *(longlong *)(local_e0[0] + 8) = local_e0[0];
        local_e0[2] = 0;
        local_e0[3] = 0;
        local_e0[4] = 0;
        local_e0[5] = 7;
        local_e0[6] = 8;
        local_e8[0] = 1.0;
        FUN_14001ed50((ulonglong *)(local_e0 + 2),0x10,local_e0[0]);
        puVar20 = local_128;
        uVar7 = uVar33;
        if (uVar33 < (int)((longlong)puStack_120 - (longlong)local_128 >> 2) + uVar33) {
          do {
            if ((uVar33 <= uVar7) &&
               ((ulonglong)(uVar7 - uVar33) <
                (ulonglong)((longlong)puStack_120 - (longlong)puVar20 >> 2))) {
              uVar3 = *(uint *)((longlong)puVar20 + (ulonglong)(uVar7 - uVar33) * 4);
              uVar29 = (ulonglong)uVar3;
              lVar9 = *plVar13;
              if ((ulonglong)(uVar3 + 4) <= (ulonglong)(plVar13[1] - lVar9)) {
                uVar2 = *(ushort *)(uVar29 + lVar9);
                if (((1 < uVar2) &&
                    ((ulonglong)(uVar2 + 2 + uVar3) <= (ulonglong)(plVar13[1] - lVar9))) &&
                   ((ushort)(*(short *)(uVar29 + 2 + lVar9) + 0xeafcU) < 2)) {
                  puVar30 = (ushort *)((ulonglong)uVar2 + 2 + uVar29 + lVar9);
                  puVar15 = (ushort *)(lVar9 + 0x14 + uVar29);
                  if ((puVar15 <= puVar30) && ((*(byte *)(uVar29 + 6 + lVar9) & 0x80) == 0)) {
                    puVar28 = (ushort *)(lVar9 + 0x16 + uVar29);
                    uVar4 = *(undefined4 *)(uVar29 + 8 + lVar9);
                    lStack_a0 = 0;
                    local_98 = 0;
                    uStack_90 = 0xf;
                    local_a8 = (undefined8 *******)0x0;
                    if (puVar28 <= puVar30) {
                      uVar2 = *puVar15;
                      puVar15 = puVar28;
                      if (0x7fff < uVar2) {
                        switch(uVar2) {
                        case 0x8000:
                          lVar9 = lVar9 + 0x17;
                          break;
                        case 0x8001:
                        case 0x8002:
                          lVar9 = lVar9 + 0x18;
                          break;
                        case 0x8003:
                        case 0x8004:
                          lVar9 = lVar9 + 0x1a;
                          break;
                        default:
                          goto switchD_140023931_caseD_8005;
                        case 0x8009:
                        case 0x800a:
                          lVar9 = lVar9 + 0x1e;
                        }
                        puVar28 = (ushort *)(lVar9 + uVar29);
                        puVar15 = puVar28;
                        if (puVar30 < puVar28) goto switchD_140023931_caseD_8005;
                      }
                      for (; puVar28 < puVar30; puVar28 = (ushort *)((longlong)puVar28 + 1)) {
                        if ((char)*puVar28 == '\0') {
                          uVar29 = (longlong)puVar28 - (longlong)puVar15;
                          if (uVar29 < 0x10) {
                            local_98 = uVar29;
                            FUN_1400d9b40(&local_a8,(undefined8 *)puVar15,uVar29);
                            *(undefined1 *)((longlong)&local_a8 + uVar29) = 0;
                          }
                          else {
                            if (0x7fffffffffffffff < uVar29) {
                    /* WARNING: Subroutine does not return */
                              FUN_140007200();
                            }
                            uVar21 = uVar29 | 0xf;
                            if (uVar21 < 0x8000000000000000) {
                              if (uVar21 < 0x16) {
                                uVar21 = 0x16;
                              }
                              uVar16 = uVar21 + 1;
                              if (uVar16 == 0) {
                                pppppppuVar26 = (undefined8 *******)0x0;
                              }
                              else {
                                if (0xfff < uVar16) {
                                  uVar19 = uVar21 + 0x28;
                                  if (uVar19 <= uVar16) goto LAB_140024161;
                                  goto LAB_140023a2e;
                                }
                                pppppppuVar26 = (undefined8 *******)FUN_1400aa670(uVar16);
                              }
                            }
                            else {
                              uVar21 = 0x7fffffffffffffff;
                              uVar19 = 0x8000000000000027;
LAB_140023a2e:
                              ppppppuVar10 = (undefined8 ******)FUN_1400aa670(uVar19);
                              if (ppppppuVar10 == (undefined8 ******)0x0) {
                                pcVar6 = (code *)swi(0x29);
                                (*pcVar6)(5);
                                puVar24 = auStack_150;
LAB_140024161:
                    /* WARNING: Subroutine does not return */
                                *(undefined **)(puVar24 + -8) = &UNK_140024166;
                                FUN_1400070a0();
                              }
                              pppppppuVar26 =
                                   (undefined8 *******)
                                   ((longlong)ppppppuVar10 + 0x27U & 0xffffffffffffffe0);
                              pppppppuVar26[-1] = ppppppuVar10;
                            }
                            local_98 = uVar29;
                            uStack_90 = uVar21;
                            FUN_1400d9b40(pppppppuVar26,(undefined8 *)puVar15,uVar29);
                            *(undefined1 *)((longlong)pppppppuVar26 + uVar29) = 0;
                            local_a8 = pppppppuVar26;
                          }
                          plVar13 = FUN_14001d040(local_e8,(longlong *)&local_88,&local_a8);
                          *(undefined4 *)(*plVar13 + 0x30) = uVar4;
                          if (0xf < uStack_90) {
                            if ((0xfff < uStack_90 + 1) &&
                               (0x1f < (ulonglong)
                                       ((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))))
                            goto LAB_14002417b;
                            FUN_1400aa6c0();
                          }
                          puVar20 = local_128;
                          uVar33 = local_134;
                          goto switchD_140023931_caseD_8005;
                        }
                      }
                      uVar33 = local_134;
                    }
switchD_140023931_caseD_8005:
                  }
                }
              }
            }
            if ((int)((longlong)puStack_120 - (longlong)puVar20 >> 2) + uVar33 <= uVar7 + 1) break;
            plVar13 = local_110;
            uVar7 = uVar7 + 1;
          } while( true );
        }
        local_130 = (longlong *)*local_108;
        plVar13 = (longlong *)local_108[1];
        local_108 = plVar13;
        if (local_130 != plVar13) {
LAB_140023b17:
          plVar17 = local_130;
          if (local_130[8] != 0) {
            uVar29 = local_130[2];
            uVar21 = local_130[3];
            plVar13 = local_130;
            if (0xf < uVar21) {
              plVar13 = (longlong *)*local_130;
            }
            uVar19 = 0xcbf29ce484222325;
            uVar16 = 0;
            if (uVar29 != 0) {
              do {
                uVar19 = (uVar19 ^ *(byte *)((longlong)plVar13 + uVar16)) * 0x100000001b3;
                uVar16 = uVar16 + 1;
              } while (uVar16 < uVar29);
            }
            lVar9 = *(longlong *)(local_e0[2] + 8 + (local_e0[5] & uVar19) * 0x10);
            plVar13 = local_130;
            if (lVar9 != local_e0[0]) {
              lVar5 = *(longlong *)(local_e0[2] + (local_e0[5] & uVar19) * 0x10);
              do {
                puVar27 = (undefined8 *)(lVar9 + 0x10);
                if (0xf < *(ulonglong *)(lVar9 + 0x28)) {
                  puVar27 = (undefined8 *)*puVar27;
                }
                if (uVar21 < 0x10) {
                  plVar17 = plVar13;
                }
                else {
                  plVar17 = (longlong *)*plVar13;
                }
                if (uVar29 == *(ulonglong *)(lVar9 + 0x20)) {
                  if (uVar29 == 0) goto LAB_140023bd7;
                  iVar8 = memcmp(plVar17,puVar27,uVar29);
                  plVar13 = local_130;
                  if (iVar8 == 0) goto LAB_140023bd7;
                }
                if (lVar9 == lVar5) break;
                lVar9 = *(longlong *)(lVar9 + 8);
              } while( true );
            }
            goto LAB_140024078;
          }
          goto LAB_140023ec2;
        }
LAB_140023ed4:
        uVar29 = 1;
LAB_140023ed6:
        FUN_14001e350(local_e0 + 2);
        FUN_14001e600(local_e0);
        if (local_128 == (undefined8 *)0x0) {
          return uVar29;
        }
        if (((longlong)local_118 - (longlong)local_128 & 0xfffffffffffffffcU) < 0x1000) {
          FUN_1400aa6c0();
          return uVar29;
        }
        if ((ulonglong)((longlong)local_128 + (-8 - local_128[-1])) < 0x20) {
          FUN_1400aa6c0();
          return uVar29;
        }
        pcVar6 = (code *)swi(0x29);
        (*pcVar6)(5);
        puVar23 = auStack_150;
      }
      else {
        uVar16 = (ulonglong)uVar7 * 4;
        if (uVar16 < 0x1000) {
          puVar20 = (undefined8 *)FUN_1400aa670(uVar16);
LAB_140023597:
          FUN_1400d9b40(puVar20,local_128,(longlong)puStack_120 - (longlong)local_128);
          if (local_128 != (undefined8 *)0x0) {
            if ((0xfff < ((longlong)local_118 - (longlong)local_128 & 0xfffffffffffffffcU)) &&
               (puVar23 = auStack_158,
               0x1f < (ulonglong)((longlong)local_128 + (-8 - local_128[-1])))) goto LAB_140024147;
            FUN_1400aa6c0();
          }
          local_118 = (undefined8 *)(uVar16 + (longlong)puVar20);
          puStack_120 = puVar20;
          goto LAB_14002360d;
        }
        puVar23 = auStack_158;
        if (uVar16 + 0x27 <= uVar16) goto LAB_14002414e;
        lVar9 = FUN_1400aa670(uVar16 + 0x27);
        puVar23 = auStack_158;
        if (lVar9 != 0) {
          puVar20 = (undefined8 *)(lVar9 + 0x27U & 0xffffffffffffffe0);
          puVar20[-1] = lVar9;
          goto LAB_140023597;
        }
      }
LAB_140024147:
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      puVar23 = puVar23 + 8;
LAB_14002414e:
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar23 + -8) = &UNK_140024153;
      FUN_1400070a0();
    }
  }
  uVar29 = 0x14;
  pcVar18 = "truncated TPI stream";
LAB_14002410f:
  plVar13 = FUN_140001840(param_3,(undefined8 *)pcVar18,uVar29);
  return (ulonglong)plVar13 & 0xffffffffffffff00;
LAB_140023bd7:
  if (lVar9 == 0) {
    lVar9 = local_e0[0];
  }
  if (lVar9 == local_e0[0]) {
LAB_140024078:
    puVar12 = FUN_1400014f0(local_68,"type not found in TPI: ",plVar13);
    FUN_14000a480(local_f8,(longlong *)puVar12);
  }
  else {
    cVar31 = '\0';
    local_138 = '\0';
    uVar33 = *(uint *)(lVar9 + 0x30);
    if (uVar33 != 0) {
      plVar17 = plVar13;
      do {
        if (cVar31 != '\0') goto LAB_140023eb3;
        if ((uVar33 < local_134) ||
           ((ulonglong)((longlong)puStack_120 - (longlong)puVar20 >> 2) <=
            (ulonglong)(uVar33 - local_134))) goto LAB_140023f37;
        uVar33 = *(uint *)((longlong)puVar20 + (ulonglong)(uVar33 - local_134) * 4);
        uVar29 = (ulonglong)uVar33;
        lVar9 = *local_110;
        if ((ulonglong)(local_110[1] - lVar9) < (ulonglong)(uVar33 + 4)) goto LAB_140023f37;
        uVar2 = *(ushort *)(uVar29 + lVar9);
        if ((uVar2 < 2) || ((ulonglong)(local_110[1] - lVar9) < (ulonglong)(uVar2 + 2 + uVar33)))
        goto LAB_140023f37;
        puVar12 = (ulonglong *)(lVar9 + 4 + uVar29);
        cVar31 = '\0';
        if (*(short *)(uVar29 + 2 + lVar9) != 0x1203) break;
        puVar32 = (ulonglong *)((ulonglong)uVar2 + 2 + uVar29 + lVar9);
        uVar33 = 0;
        if (puVar32 < (ulonglong *)(lVar9 + 6 + uVar29)) {
          cVar31 = local_138;
          break;
        }
        do {
          if ((byte)*puVar12 < 0xf0) {
            cVar31 = local_138;
            if ((short)*puVar12 == 0x150d) {
              if (puVar32 < puVar12 + 1) break;
              local_88 = 0;
              lStack_a0 = 0;
              local_98 = 0;
              uStack_90 = 0xf;
              local_a8 = (undefined8 *******)0x0;
              local_100 = puVar12 + 1;
              uVar11 = FUN_1400227b0((ulonglong *)&local_100,puVar32,&local_88);
              cVar31 = local_138;
              if (((char)uVar11 == '\0') || (puVar32 <= local_100)) break;
              puVar22 = local_100;
              while ((byte)*puVar22 != 0) {
                puVar22 = (ulonglong *)((longlong)puVar22 + 1);
                if (puVar32 <= puVar22) goto LAB_140023d4f;
              }
              FUN_140001840((longlong *)&local_a8,local_100,(longlong)puVar22 - (longlong)local_100)
              ;
              uVar29 = uStack_90;
              pppppppuVar26 = local_a8;
              puVar22 = (ulonglong *)((longlong)puVar22 + 1);
              if ((ulonglong)local_130[7] < 0x10) {
                plVar17 = plVar13 + 4;
              }
              else {
                plVar17 = (longlong *)plVar13[4];
              }
              _Buf1 = &local_a8;
              if (0xf < uStack_90) {
                _Buf1 = local_a8;
              }
              if ((local_98 == local_130[6]) &&
                 ((local_98 == 0 || (iVar8 = memcmp(_Buf1,plVar17,local_98), iVar8 == 0)))) {
                *(undefined4 *)local_130[8] = (undefined4)local_88;
                cVar31 = '\x01';
                local_138 = '\x01';
                if (0xf < uVar29) {
                  if (uVar29 + 1 < 0x1000) {
                    FUN_1400aa6c0();
                  }
                  else {
                    if (0x1f < (ulonglong)
                               ((longlong)pppppppuVar26 + (-8 - (longlong)pppppppuVar26[-1])))
                    goto LAB_14002417b;
                    FUN_1400aa6c0();
                  }
                }
                break;
              }
              if (0xf < uVar29) {
                if (uVar29 + 1 < 0x1000) {
                  FUN_1400aa6c0();
                }
                else {
                  if (0x1f < (ulonglong)
                             ((longlong)pppppppuVar26 + (-8 - (longlong)pppppppuVar26[-1])))
                  goto LAB_14002417b;
                  FUN_1400aa6c0();
                }
              }
            }
            else {
              if (((short)*puVar12 != 0x1404) || (puVar22 = puVar12 + 1, puVar32 < puVar22)) break;
              uVar33 = *(uint *)((longlong)puVar12 + 4);
            }
          }
          else {
            puVar22 = (ulonglong *)((longlong)puVar12 + (ulonglong)((byte)*puVar12 & 0xf));
          }
          puVar12 = puVar22;
          cVar31 = local_138;
        } while ((ulonglong *)((longlong)puVar22 + 2U) <= puVar32);
LAB_140023d4f:
        plVar17 = local_130;
        puVar20 = local_128;
      } while (uVar33 != 0);
    }
    if (cVar31 != '\0') {
      plVar17 = local_130;
LAB_140023eb3:
      plVar13 = local_108;
LAB_140023ec2:
      local_130 = plVar17 + 9;
      if (local_130 == plVar13) goto LAB_140023ed4;
      goto LAB_140023b17;
    }
LAB_140023f37:
    plVar17 = local_130;
    puVar12 = FUN_1400014f0(local_68,"member not found in TPI: ",local_130);
    plVar13 = FUN_140001720((longlong *)puVar12,(undefined8 *)&DAT_1400e3cf8,1);
    local_a8 = (undefined8 *******)*plVar13;
    lStack_a0 = plVar13[1];
    local_98 = plVar13[2];
    uStack_90 = plVar13[3];
    *(undefined1 *)plVar13 = 0;
    plVar13[2] = 0;
    plVar13[3] = 0xf;
    plVar13 = plVar17 + 4;
    if (0xf < (ulonglong)plVar17[7]) {
      plVar13 = (longlong *)*plVar13;
    }
    puVar12 = (ulonglong *)FUN_140001720((longlong *)&local_a8,plVar13,plVar17[6]);
    local_88 = *puVar12;
    uStack_80 = puVar12[1];
    local_78 = puVar12[2];
    uStack_70 = puVar12[3];
    *(undefined1 *)puVar12 = 0;
    puVar12[2] = 0;
    puVar12[3] = 0xf;
    FUN_14000a480(local_f8,(longlong *)&local_88);
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 - 8)) - 8)) {
        pcVar6 = (code *)swi(0x29);
        (*pcVar6)(5);
        goto LAB_140024174;
      }
      FUN_1400aa6c0();
    }
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
LAB_140024174:
        pcVar6 = (code *)swi(0x29);
        (*pcVar6)(5);
        goto LAB_14002417b;
      }
      FUN_1400aa6c0();
    }
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = (undefined8 *******)((ulonglong)local_a8 & 0xffffffffffffff00);
  }
  if (0xf < local_50) {
    if (0xfff < local_50 + 1) {
      if (0x1f < (local_68[0] - *(longlong *)(local_68[0] - 8)) - 8) {
LAB_14002417b:
        pcVar6 = (code *)swi(0x29);
        (*pcVar6)();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      FUN_1400aa6c0();
      uVar29 = 0;
      goto LAB_140023ed6;
    }
    FUN_1400aa6c0();
  }
  uVar29 = 0;
  goto LAB_140023ed6;
}


