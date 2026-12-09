// FUN_1400bc978 @ 1400bc978  size=0x1d00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1400bc978(uint *param_1,undefined8 *param_2)

{
  byte bVar1;
  longlong lVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  __acrt_ptd *p_Var8;
  ulonglong *puVar9;
  undefined8 uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined7 uVar24;
  uint uVar25;
  uint *puVar26;
  rsize_t rVar27;
  uint *puVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulonglong uVar32;
  bool bVar33;
  undefined1 auStackY_d78 [32];
  uint local_cf4 [115];
  undefined4 local_b28;
  undefined1 local_b24 [460];
  uint local_958;
  uint local_954 [115];
  uint local_788;
  uint local_784 [115];
  uint local_5b8;
  uint local_5b4 [115];
  uint local_3e8;
  undefined8 local_3e4;
  uint local_218;
  uint local_214 [115];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_d78;
  uVar29 = *param_1;
  uVar5 = param_1[1];
  uVar4 = (-(uint)(*(char *)(param_2 + 1) != '\0') & 0x1d) + 0x19;
  local_788 = 0;
  puVar28 = param_1 + 2;
  uVar20 = 0;
  if ((int)uVar29 < 0) {
    uVar29 = 0;
  }
  uVar32 = 0;
  uVar25 = 0;
  uVar31 = uVar29;
  if (uVar5 <= uVar29) {
    uVar31 = uVar5;
  }
  uVar29 = uVar29 - uVar31;
  puVar26 = (uint *)((longlong)param_1 + (ulonglong)uVar31 + 8);
  puVar7 = (uint *)((longlong)param_1 + (ulonglong)uVar5 + 8);
  uVar5 = (int)puVar7 - (int)puVar26;
  if (puVar28 != puVar26) {
    do {
      uVar31 = (uint)uVar32;
      if (uVar25 == 9) {
        if (uVar20 != 0) {
          uVar23 = 0;
          uVar15 = 0;
          do {
            uVar25 = (int)uVar15 + 1;
            uVar14 = (ulonglong)local_784[uVar15] * 1000000000 + uVar23;
            local_784[uVar15] = (uint)uVar14;
            uVar23 = uVar14 >> 0x20;
            uVar15 = (ulonglong)uVar25;
          } while (uVar25 != uVar20);
          uVar20 = (uint)(uVar14 >> 0x20);
          if (uVar20 == 0) {
            uVar20 = local_788;
          }
          else if (local_788 < 0x73) {
            local_784[local_788] = uVar20;
            local_788 = local_788 + 1;
            uVar20 = local_788;
          }
          else {
            local_788 = 0;
            uVar20 = 0;
          }
        }
        if (uVar31 != 0) {
          uVar15 = 0;
          uVar25 = 0;
          if (uVar20 != 0) {
            do {
              uVar20 = (int)uVar15 + 1;
              uVar23 = local_784[uVar15] + uVar32;
              local_784[uVar15] = (uint)uVar23;
              uVar32 = uVar23 >> 0x20;
              uVar31 = (uint)(uVar23 >> 0x20);
              uVar15 = (ulonglong)uVar20;
            } while (uVar20 != local_788);
            uVar20 = local_788;
            uVar25 = local_788;
            if (uVar31 == 0) goto LAB_1400bcb23;
          }
          if (uVar25 < 0x73) {
            local_784[uVar25] = uVar31;
            uVar20 = local_788 + 1;
            local_788 = uVar20;
          }
          else {
            uVar20 = 0;
            local_788 = 0;
          }
        }
LAB_1400bcb23:
        uVar31 = 0;
        uVar25 = 0;
      }
      uVar30 = *puVar28;
      uVar25 = uVar25 + 1;
      puVar28 = (uint *)((longlong)puVar28 + 1);
      uVar31 = (uint)(byte)uVar30 + uVar31 * 10;
      uVar32 = (ulonglong)uVar31;
    } while (puVar28 != puVar26);
    if (uVar25 != 0) {
      for (uVar30 = uVar25 / 10; uVar30 != 0; uVar30 = uVar30 - uVar18) {
        uVar18 = uVar30;
        if (0x26 < uVar30) {
          uVar18 = 0x26;
        }
        uVar22 = uVar18 - 1;
        bVar11 = (&DAT_140108672)[(ulonglong)uVar22 * 4];
        bVar1 = (&DAT_140108673)[(ulonglong)uVar22 * 4];
        local_218 = (uint)bVar1 + (uint)bVar11;
        FUN_1400da1f0((undefined1 (*) [32])local_214,0,(ulonglong)bVar11 * 4);
        FUN_1400d9b40((undefined8 *)(local_214 + bVar11),
                      (undefined8 *)
                      (&DAT_140107d60 +
                      (ulonglong)*(ushort *)(&DAT_140108670 + (ulonglong)uVar22 * 4) * 4),
                      (ulonglong)bVar1 << 2);
        uVar22 = local_784[0];
        if (local_218 < 2) {
          uVar15 = (ulonglong)local_214[0];
          if (local_214[0] == 0) {
LAB_1400bcbf4:
            local_788 = 0;
            uVar20 = 0;
            goto LAB_1400bcf12;
          }
          if ((local_214[0] == 1) || (uVar20 == 0)) goto LAB_1400bcf12;
          uVar14 = 0;
          uVar23 = 0;
          do {
            uVar6 = (int)uVar23 + 1;
            uVar16 = local_784[uVar23] * uVar15 + uVar14;
            local_784[uVar23] = (uint)uVar16;
            uVar14 = uVar16 >> 0x20;
            uVar22 = (uint)(uVar16 >> 0x20);
            uVar23 = (ulonglong)uVar6;
          } while (uVar6 != uVar20);
LAB_1400bcc47:
          uVar20 = 0;
          if (uVar22 == 0) {
            uVar20 = local_788;
            goto LAB_1400bcf12;
          }
          if (local_788 < 0x73) {
            local_784[local_788] = uVar22;
            local_788 = local_788 + 1;
            uVar20 = local_788;
            goto LAB_1400bcf12;
          }
          local_788 = 0;
          bVar33 = false;
        }
        else {
          if (uVar20 < 2) {
            uVar15 = (ulonglong)local_784[0];
            uVar23 = (ulonglong)local_218 * 4;
            local_788 = local_218;
            if ((ulonglong)local_218 != 0) {
              if (uVar23 < 0x1cd) {
                FUN_1400d9b40((undefined8 *)local_784,(undefined8 *)local_214,uVar23);
              }
              else {
                FUN_1400da1f0((undefined1 (*) [32])local_784,0,0x1cc);
                p_Var8 = FUN_1400c3a40();
                *(undefined4 *)p_Var8 = 0x22;
                FUN_1400c5e84();
              }
            }
            if (uVar22 == 0) goto LAB_1400bcbf4;
            uVar20 = local_788;
            if ((uVar22 != 1) && (local_788 != 0)) {
              uVar14 = 0;
              uVar23 = 0;
              do {
                uVar20 = (int)uVar23 + 1;
                uVar16 = local_784[uVar23] * uVar15 + uVar14;
                local_784[uVar23] = (uint)uVar16;
                uVar14 = uVar16 >> 0x20;
                uVar22 = (uint)(uVar16 >> 0x20);
                uVar23 = (ulonglong)uVar20;
              } while (uVar20 != local_788);
              goto LAB_1400bcc47;
            }
          }
          else {
            puVar28 = local_784;
            puVar17 = local_214;
            if (uVar20 <= local_218) {
              uVar22 = uVar20;
            }
            else {
              puVar17 = local_784;
              uVar22 = local_218;
              puVar28 = local_214;
            }
            local_5b8 = 0;
            uVar15 = 0;
            uVar6 = local_218;
            if (uVar20 > local_218) {
              uVar6 = uVar20;
            }
            local_788 = 0;
            if (uVar22 != 0) {
              do {
                uVar19 = (uint)uVar15;
                uVar20 = puVar28[uVar15];
                if (uVar20 == 0) {
                  if (uVar19 == local_788) {
                    local_788 = uVar19 + 1;
                    local_5b4[uVar15] = 0;
                    local_5b8 = local_788;
                  }
                }
                else {
                  uVar23 = 0;
                  uVar21 = uVar19;
                  if (uVar6 != 0) {
                    do {
                      uVar21 = (uint)uVar15;
                      uVar14 = uVar15;
                      if (uVar21 == 0x73) break;
                      if (uVar21 == local_788) {
                        local_5b4[uVar15] = 0;
                        local_5b8 = uVar21 + 1;
                      }
                      uVar14 = (ulonglong)(uVar21 + 1);
                      uVar23 = (ulonglong)puVar17[-uVar19 + uVar21] * (ulonglong)uVar20 + uVar23 +
                               (ulonglong)local_5b4[uVar15];
                      local_5b4[uVar15] = (uint)uVar23;
                      uVar23 = uVar23 >> 0x20;
                      uVar15 = uVar14;
                      local_788 = local_5b8;
                    } while (-uVar19 + uVar21 + 1 != uVar6);
                    uVar21 = (uint)uVar14;
                    uVar20 = (uint)uVar23;
                    while (uVar20 != 0) {
                      uVar21 = (uint)uVar14;
                      if (uVar21 == 0x73) goto LAB_1400bcfe4;
                      if (uVar21 == local_788) {
                        local_5b4[uVar14] = 0;
                        local_5b8 = uVar21 + 1;
                      }
                      uVar20 = local_5b4[uVar14];
                      uVar21 = uVar21 + 1;
                      local_5b4[uVar14] = (uint)(uVar20 + uVar23);
                      uVar20 = (uint)(uVar20 + uVar23 >> 0x20);
                      uVar23 = (ulonglong)uVar20;
                      uVar14 = (ulonglong)uVar21;
                      local_788 = local_5b8;
                    }
                  }
                  if (uVar21 == 0x73) goto LAB_1400bcfe4;
                }
                uVar15 = (ulonglong)(uVar19 + 1);
              } while (uVar19 + 1 != uVar22);
            }
            uVar15 = (ulonglong)local_788 * 4;
            if ((ulonglong)local_788 != 0) {
              if (uVar15 < 0x1cd) {
                FUN_1400d9b40((undefined8 *)local_784,(undefined8 *)local_5b4,uVar15);
              }
              else {
                FUN_1400da1f0((undefined1 (*) [32])local_784,0,0x1cc);
                p_Var8 = FUN_1400c3a40();
                *(undefined4 *)p_Var8 = 0x22;
                FUN_1400c5e84();
              }
            }
            uVar20 = local_788;
          }
LAB_1400bcf12:
          bVar33 = true;
        }
        if (!bVar33) goto LAB_1400bcfe4;
      }
      if (uVar25 % 10 != 0) {
        uVar25 = *(uint *)(&DAT_140108708 + (ulonglong)(uVar25 % 10 - 1) * 4);
        if (uVar25 == 0) {
LAB_1400bcfe4:
          local_788 = 0;
          uVar20 = 0;
        }
        else if ((uVar25 != 1) && (uVar20 != 0)) {
          uVar23 = 0;
          uVar15 = 0;
          do {
            uVar30 = (int)uVar15 + 1;
            uVar14 = (ulonglong)local_784[uVar15] * (ulonglong)uVar25 + uVar23;
            local_784[uVar15] = (uint)uVar14;
            uVar23 = uVar14 >> 0x20;
            uVar15 = (ulonglong)uVar30;
          } while (uVar30 != uVar20);
          uVar20 = (uint)(uVar14 >> 0x20);
          if (uVar20 == 0) {
            uVar20 = local_788;
          }
          else {
            if (0x72 < local_788) goto LAB_1400bcfe4;
            local_784[local_788] = uVar20;
            local_788 = local_788 + 1;
            uVar20 = local_788;
          }
        }
      }
      if (uVar31 != 0) {
        uVar15 = 0;
        uVar25 = 0;
        if (uVar20 != 0) {
          do {
            uVar25 = (int)uVar15 + 1;
            uVar20 = local_784[uVar15];
            local_784[uVar15] = (uint)(uVar20 + uVar32);
            uVar31 = (uint)(uVar20 + uVar32 >> 0x20);
            uVar32 = (ulonglong)uVar31;
            uVar15 = (ulonglong)uVar25;
          } while (uVar25 != local_788);
          uVar20 = local_788;
          uVar25 = local_788;
          if (uVar31 == 0) goto LAB_1400bd070;
        }
        if (uVar25 < 0x73) {
          local_784[uVar25] = uVar31;
          uVar20 = local_788 + 1;
          local_788 = uVar20;
        }
        else {
          uVar20 = 0;
          local_788 = 0;
        }
      }
    }
  }
LAB_1400bd070:
  if (uVar29 == 0) {
LAB_1400bd5a1:
    if (uVar20 == 0) goto LAB_1400bd5a6;
    iVar13 = 0x1f;
    bVar33 = local_784[uVar20 - 1] == 0;
    if (!bVar33) {
      for (; local_784[uVar20 - 1] >> iVar13 == 0; iVar13 = iVar13 + -1) {
      }
    }
    if (bVar33) {
      iVar13 = 0;
    }
    else {
      iVar13 = iVar13 + 1;
    }
    uVar29 = (uVar20 - 1) * 0x20 + iVar13;
  }
  else {
    for (uVar31 = uVar29 / 10; uVar31 != 0; uVar31 = uVar31 - uVar25) {
      uVar25 = uVar31;
      if (0x26 < uVar31) {
        uVar25 = 0x26;
      }
      uVar30 = uVar25 - 1;
      bVar11 = (&DAT_140108672)[(ulonglong)uVar30 * 4];
      bVar1 = (&DAT_140108673)[(ulonglong)uVar30 * 4];
      local_218 = (uint)bVar1 + (uint)bVar11;
      FUN_1400da1f0((undefined1 (*) [32])local_214,0,(ulonglong)bVar11 * 4);
      FUN_1400d9b40((undefined8 *)(local_214 + bVar11),
                    (undefined8 *)
                    (&DAT_140107d60 +
                    (ulonglong)*(ushort *)(&DAT_140108670 + (ulonglong)uVar30 * 4) * 4),
                    (ulonglong)bVar1 << 2);
      uVar30 = local_784[0];
      if (local_218 < 2) {
        uVar32 = (ulonglong)local_214[0];
        if (local_214[0] == 0) {
LAB_1400bd133:
          local_788 = 0;
          uVar20 = 0;
          goto LAB_1400bd440;
        }
        if ((local_214[0] == 1) || (uVar20 == 0)) goto LAB_1400bd440;
        uVar23 = 0;
        uVar15 = 0;
        do {
          uVar18 = (int)uVar15 + 1;
          uVar14 = local_784[uVar15] * uVar32 + uVar23;
          local_784[uVar15] = (uint)uVar14;
          uVar23 = uVar14 >> 0x20;
          uVar30 = (uint)(uVar14 >> 0x20);
          uVar15 = (ulonglong)uVar18;
        } while (uVar18 != uVar20);
LAB_1400bd186:
        uVar20 = 0;
        if (uVar30 == 0) {
          uVar20 = local_788;
          goto LAB_1400bd440;
        }
        if (local_788 < 0x73) {
          local_784[local_788] = uVar30;
          local_788 = local_788 + 1;
          uVar20 = local_788;
          goto LAB_1400bd440;
        }
        local_788 = 0;
        bVar33 = false;
      }
      else {
        if (uVar20 < 2) {
          uVar32 = (ulonglong)local_784[0];
          uVar15 = (ulonglong)local_218 * 4;
          local_788 = local_218;
          if ((ulonglong)local_218 != 0) {
            if (uVar15 < 0x1cd) {
              FUN_1400d9b40((undefined8 *)local_784,(undefined8 *)local_214,uVar15);
            }
            else {
              FUN_1400da1f0((undefined1 (*) [32])local_784,0,0x1cc);
              p_Var8 = FUN_1400c3a40();
              *(undefined4 *)p_Var8 = 0x22;
              FUN_1400c5e84();
            }
          }
          if (uVar30 == 0) goto LAB_1400bd133;
          uVar20 = local_788;
          if ((uVar30 != 1) && (local_788 != 0)) {
            uVar23 = 0;
            uVar15 = 0;
            do {
              uVar20 = (int)uVar15 + 1;
              uVar14 = local_784[uVar15] * uVar32 + uVar23;
              local_784[uVar15] = (uint)uVar14;
              uVar23 = uVar14 >> 0x20;
              uVar30 = (uint)(uVar14 >> 0x20);
              uVar15 = (ulonglong)uVar20;
            } while (uVar20 != local_788);
            goto LAB_1400bd186;
          }
        }
        else {
          puVar28 = local_784;
          puVar17 = local_214;
          if (uVar20 <= local_218) {
            uVar30 = uVar20;
          }
          else {
            puVar17 = local_784;
            uVar30 = local_218;
            puVar28 = local_214;
          }
          local_5b8 = 0;
          uVar32 = 0;
          uVar18 = local_218;
          if (uVar20 > local_218) {
            uVar18 = uVar20;
          }
          local_788 = 0;
          if (uVar30 != 0) {
            do {
              uVar22 = (uint)uVar32;
              uVar20 = puVar28[uVar32];
              if (uVar20 == 0) {
                if (uVar22 == local_788) {
                  local_788 = uVar22 + 1;
                  local_5b4[uVar32] = 0;
                  local_5b8 = local_788;
                }
              }
              else {
                uVar15 = 0;
                uVar6 = uVar22;
                if (uVar18 != 0) {
                  do {
                    uVar6 = (uint)uVar32;
                    uVar23 = uVar32;
                    if (uVar6 == 0x73) break;
                    if (uVar6 == local_788) {
                      local_5b4[uVar32] = 0;
                      local_5b8 = uVar6 + 1;
                    }
                    uVar23 = (ulonglong)(uVar6 + 1);
                    uVar15 = (ulonglong)puVar17[-uVar22 + uVar6] * (ulonglong)uVar20 + uVar15 +
                             (ulonglong)local_5b4[uVar32];
                    local_5b4[uVar32] = (uint)uVar15;
                    uVar15 = uVar15 >> 0x20;
                    uVar32 = uVar23;
                    local_788 = local_5b8;
                  } while (-uVar22 + uVar6 + 1 != uVar18);
                  uVar6 = (uint)uVar23;
                  uVar20 = (uint)uVar15;
                  while (uVar20 != 0) {
                    uVar6 = (uint)uVar23;
                    if (uVar6 == 0x73) goto LAB_1400bd51a;
                    if (uVar6 == local_788) {
                      local_5b4[uVar23] = 0;
                      local_5b8 = uVar6 + 1;
                    }
                    uVar20 = local_5b4[uVar23];
                    uVar6 = uVar6 + 1;
                    local_5b4[uVar23] = (uint)(uVar15 + uVar20);
                    uVar20 = (uint)(uVar15 + uVar20 >> 0x20);
                    uVar15 = (ulonglong)uVar20;
                    uVar23 = (ulonglong)uVar6;
                    local_788 = local_5b8;
                  }
                }
                if (uVar6 == 0x73) goto LAB_1400bd51a;
              }
              uVar32 = (ulonglong)(uVar22 + 1);
            } while (uVar22 + 1 != uVar30);
          }
          uVar32 = (ulonglong)local_788 * 4;
          if ((ulonglong)local_788 != 0) {
            if (uVar32 < 0x1cd) {
              FUN_1400d9b40((undefined8 *)local_784,(undefined8 *)local_5b4,uVar32);
            }
            else {
              FUN_1400da1f0((undefined1 (*) [32])local_784,0,0x1cc);
              p_Var8 = FUN_1400c3a40();
              *(undefined4 *)p_Var8 = 0x22;
              FUN_1400c5e84();
            }
          }
          uVar20 = local_788;
        }
LAB_1400bd440:
        bVar33 = true;
      }
      if (!bVar33) goto LAB_1400bd51a;
    }
    if (uVar29 % 10 == 0) goto LAB_1400bd5a1;
    uVar29 = *(uint *)(&DAT_140108708 + (ulonglong)(uVar29 % 10 - 1) * 4);
    if (uVar29 == 0) {
      local_788 = 0;
      uVar20 = 0;
      goto LAB_1400bd5a1;
    }
    if (uVar29 == 1) goto LAB_1400bd5a1;
    if (uVar20 != 0) {
      uVar15 = 0;
      uVar32 = 0;
      do {
        uVar31 = (int)uVar32 + 1;
        uVar23 = (ulonglong)local_784[uVar32] * (ulonglong)uVar29 + uVar15;
        local_784[uVar32] = (uint)uVar23;
        uVar15 = uVar23 >> 0x20;
        uVar32 = (ulonglong)uVar31;
      } while (uVar31 != uVar20);
      uVar29 = (uint)(uVar23 >> 0x20);
      if (uVar29 == 0) {
        uVar20 = local_788;
      }
      else {
        if (0x72 < local_788) {
LAB_1400bd51a:
          puVar9 = (ulonglong *)*param_2;
          if (*(char *)(param_2 + 1) == '\0') {
            *(uint *)puVar9 =
                 (-(uint)((char)param_1[0xc2] != '\0') & 0x80000000) + 0x7f800000 |
                 (uint)*puVar9 & 0x7f800000;
          }
          else {
            *puVar9 = (-(ulonglong)((char)param_1[0xc2] != '\0') & 0x8000000000000000) +
                      0x7ff0000000000000 | *puVar9 & 0x7ff0000000000000;
          }
          return 3;
        }
        local_784[local_788] = uVar29;
        local_788 = local_788 + 1;
        uVar20 = local_788;
      }
      goto LAB_1400bd5a1;
    }
LAB_1400bd5a6:
    uVar29 = 0;
  }
  uVar24 = (undefined7)((ulonglong)param_1 >> 8);
  if ((uVar29 < uVar4) && (uVar31 = 0, uVar5 != 0)) {
    uVar30 = 0;
    uVar32 = 0;
    local_958 = 0;
    uVar25 = uVar31;
    if (puVar26 != puVar7) {
      do {
        uVar18 = (uint)uVar32;
        if (uVar25 == 9) {
          if (uVar30 != 0) {
            uVar23 = 0;
            uVar15 = 0;
            do {
              uVar25 = (int)uVar15 + 1;
              uVar14 = (ulonglong)local_954[uVar15] * 1000000000 + uVar23;
              local_954[uVar15] = (uint)uVar14;
              uVar23 = uVar14 >> 0x20;
              uVar15 = (ulonglong)uVar25;
            } while (uVar25 != uVar30);
            uVar25 = (uint)(uVar14 >> 0x20);
            if (uVar25 != 0) {
              if (local_958 < 0x73) {
                local_954[local_958] = uVar25;
                local_958 = local_958 + 1;
                uVar30 = local_958;
                goto LAB_1400bd6aa;
              }
              local_218 = 0;
              local_958 = 0;
              memcpy_s(local_954,0x1cc,local_214,0);
            }
            uVar30 = local_958;
          }
LAB_1400bd6aa:
          if (uVar18 != 0) {
            uVar25 = uVar31;
            uVar22 = 0;
            if (uVar30 != 0) {
              do {
                uVar30 = uVar25 + 1;
                uVar15 = local_954[uVar25] + uVar32;
                local_954[uVar25] = (uint)uVar15;
                uVar32 = uVar15 >> 0x20;
                uVar18 = (uint)(uVar15 >> 0x20);
                uVar25 = uVar30;
              } while (uVar30 != local_958);
              uVar22 = local_958;
              uVar30 = local_958;
              if (uVar18 == 0) goto LAB_1400bd741;
            }
            if (uVar22 < 0x73) {
              local_954[uVar22] = uVar18;
              local_958 = local_958 + 1;
              uVar30 = local_958;
            }
            else {
              local_218 = 0;
              local_958 = 0;
              memcpy_s(local_954,0x1cc,local_214,0);
              uVar30 = local_958;
            }
          }
LAB_1400bd741:
          uVar18 = 0;
          uVar25 = uVar31;
        }
        uVar22 = *puVar26;
        uVar25 = uVar25 + 1;
        puVar26 = (uint *)((longlong)puVar26 + 1);
        uVar18 = (uint)(byte)uVar22 + uVar18 * 10;
        uVar32 = (ulonglong)uVar18;
      } while (puVar26 != puVar7);
      if (uVar25 != 0) {
        for (uVar31 = uVar25 / 10; uVar31 != 0; uVar31 = uVar31 - uVar22) {
          uVar22 = uVar31;
          if (0x26 < uVar31) {
            uVar22 = 0x26;
          }
          uVar15 = (ulonglong)(uVar22 - 1);
          bVar11 = (&DAT_140108672)[uVar15 * 4];
          bVar1 = (&DAT_140108673)[uVar15 * 4];
          local_218 = (uint)bVar1 + (uint)bVar11;
          FUN_1400da1f0((undefined1 (*) [32])local_214,0,(ulonglong)bVar11 * 4);
          FUN_1400d9b40((undefined8 *)(local_214 + bVar11),
                        (undefined8 *)
                        (&DAT_140107d60 + (ulonglong)*(ushort *)(&DAT_140108670 + uVar15 * 4) * 4),
                        (ulonglong)bVar1 << 2);
          uVar6 = local_954[0];
          if (local_218 < 2) {
            uVar15 = (ulonglong)local_214[0];
            if (local_214[0] == 0) goto LAB_1400bd817;
            if ((local_214[0] == 1) || (uVar30 == 0)) goto LAB_1400bdaf7;
            uVar14 = 0;
            uVar23 = 0;
            do {
              uVar6 = (int)uVar23 + 1;
              uVar16 = local_954[uVar23] * uVar15 + uVar14;
              local_954[uVar23] = (uint)uVar16;
              uVar14 = uVar16 >> 0x20;
              uVar19 = (uint)(uVar16 >> 0x20);
              uVar23 = (ulonglong)uVar6;
            } while (uVar6 != uVar30);
LAB_1400bd877:
            if (uVar19 == 0) goto LAB_1400bdaf0;
            if (local_958 < 0x73) {
              local_954[local_958] = uVar19;
              local_958 = local_958 + 1;
              uVar30 = local_958;
              goto LAB_1400bdaf7;
            }
            local_218 = 0;
            local_958 = 0;
            memcpy_s(local_954,0x1cc,local_214,0);
            bVar33 = false;
            uVar30 = local_958;
          }
          else {
            puVar28 = local_214;
            puVar7 = local_954;
            if (uVar30 < 2) {
              local_958 = local_218;
              memcpy_s(puVar7,0x1cc,puVar28,(ulonglong)local_218 << 2);
              if (uVar6 != 0) {
                uVar30 = local_958;
                if ((uVar6 != 1) && (local_958 != 0)) {
                  uVar23 = 0;
                  uVar15 = 0;
                  do {
                    uVar30 = (int)uVar15 + 1;
                    uVar14 = (ulonglong)local_954[uVar15] * (ulonglong)uVar6 + uVar23;
                    local_954[uVar15] = (uint)uVar14;
                    uVar23 = uVar14 >> 0x20;
                    uVar19 = (uint)(uVar14 >> 0x20);
                    uVar15 = (ulonglong)uVar30;
                  } while (uVar30 != local_958);
                  goto LAB_1400bd877;
                }
                goto LAB_1400bdaf7;
              }
LAB_1400bd817:
              local_218 = 0;
              puVar28 = local_214;
              local_958 = 0;
              rVar27 = 0;
            }
            else {
              if (uVar30 <= local_218) {
                uVar6 = uVar30;
              }
              else {
                puVar28 = local_954;
                puVar7 = local_214;
                uVar6 = local_218;
              }
              uVar15 = 0;
              local_958 = 0;
              uVar19 = local_218;
              if (uVar30 > local_218) {
                uVar19 = uVar30;
              }
              local_5b8 = 0;
              if (uVar6 != 0) {
                do {
                  uVar21 = (uint)uVar15;
                  uVar30 = puVar7[uVar15];
                  if (uVar30 == 0) {
                    if (uVar21 == local_958) {
                      local_958 = uVar21 + 1;
                      local_5b4[uVar15] = 0;
                      local_5b8 = local_958;
                    }
                  }
                  else {
                    uVar23 = 0;
                    if (uVar19 == 0) {
                      uVar30 = uVar21;
                    }
                    else {
                      do {
                        uVar12 = (uint)uVar15;
                        uVar14 = uVar15;
                        if (uVar12 == 0x73) break;
                        if (uVar12 == local_958) {
                          local_5b4[uVar15] = 0;
                          local_5b8 = uVar12 + 1;
                        }
                        uVar14 = (ulonglong)(uVar12 + 1);
                        uVar23 = (ulonglong)puVar28[-uVar21 + uVar12] * (ulonglong)uVar30 +
                                 (ulonglong)local_5b4[uVar15] + uVar23;
                        local_5b4[uVar15] = (uint)uVar23;
                        uVar23 = uVar23 >> 0x20;
                        uVar15 = uVar14;
                        local_958 = local_5b8;
                      } while (-uVar21 + uVar12 + 1 != uVar19);
                      uVar30 = (uint)uVar14;
                      uVar12 = (uint)uVar23;
                      while (uVar12 != 0) {
                        uVar30 = (uint)uVar14;
                        if (uVar30 == 0x73) goto LAB_1400bdbba;
                        if (uVar30 == local_958) {
                          local_5b4[uVar14] = 0;
                          local_5b8 = uVar30 + 1;
                        }
                        uVar12 = local_5b4[uVar14];
                        uVar30 = uVar30 + 1;
                        local_5b4[uVar14] = (uint)(uVar12 + uVar23);
                        uVar12 = (uint)(uVar12 + uVar23 >> 0x20);
                        uVar23 = (ulonglong)uVar12;
                        uVar14 = (ulonglong)uVar30;
                        local_958 = local_5b8;
                      }
                    }
                    if (uVar30 == 0x73) {
LAB_1400bdbba:
                      local_b28 = 0;
                      local_958 = 0;
                      memcpy_s(local_954,0x1cc,local_b24,0);
                      goto LAB_1400bdbe1;
                    }
                  }
                  uVar15 = (ulonglong)(uVar21 + 1);
                } while (uVar21 + 1 != uVar6);
              }
              puVar28 = local_5b4;
              rVar27 = (ulonglong)local_958 << 2;
            }
            memcpy_s(local_954,0x1cc,puVar28,rVar27);
LAB_1400bdaf0:
            uVar30 = local_958;
LAB_1400bdaf7:
            bVar33 = true;
          }
          if (!bVar33) goto LAB_1400bdbe1;
        }
        if (uVar25 % 10 != 0) {
          uVar31 = *(uint *)(&DAT_140108708 + (ulonglong)(uVar25 % 10 - 1) * 4);
          if (uVar31 == 0) {
LAB_1400bdbe1:
            local_958 = 0;
            memcpy_s(local_954,0x1cc,local_cf4,0);
LAB_1400bdc02:
            uVar30 = local_958;
          }
          else if ((uVar31 != 1) && (uVar30 != 0)) {
            uVar23 = 0;
            uVar15 = 0;
            do {
              uVar25 = (int)uVar15 + 1;
              uVar14 = (ulonglong)local_954[uVar15] * (ulonglong)uVar31 + uVar23;
              local_954[uVar15] = (uint)uVar14;
              uVar23 = uVar14 >> 0x20;
              uVar15 = (ulonglong)uVar25;
            } while (uVar25 != uVar30);
            uVar31 = (uint)(uVar14 >> 0x20);
            if (uVar31 == 0) goto LAB_1400bdc02;
            if (0x72 < local_958) goto LAB_1400bdbe1;
            local_954[local_958] = uVar31;
            local_958 = local_958 + 1;
            uVar30 = local_958;
          }
        }
        if (uVar18 != 0) {
          uVar15 = 0;
          uVar31 = 0;
          if (uVar30 != 0) {
            do {
              uVar25 = (int)uVar15 + 1;
              uVar31 = local_954[uVar15];
              local_954[uVar15] = (uint)(uVar31 + uVar32);
              uVar18 = (uint)(uVar31 + uVar32 >> 0x20);
              uVar32 = (ulonglong)uVar18;
              uVar15 = (ulonglong)uVar25;
            } while (uVar25 != local_958);
            uVar31 = local_958;
            uVar30 = local_958;
            if (uVar18 == 0) goto LAB_1400bdc9e;
          }
          if (uVar31 < 0x73) {
            local_954[uVar31] = uVar18;
            local_958 = local_958 + 1;
            uVar30 = local_958;
          }
          else {
            local_958 = 0;
            memcpy_s(local_954,0x1cc,local_cf4,0);
            uVar30 = local_958;
          }
        }
      }
    }
LAB_1400bdc9e:
    if ((int)*param_1 < 0) {
      uVar5 = uVar5 - *param_1;
    }
    uVar25 = 1;
    local_3e4 = 1;
    local_3e8 = 1;
    for (uVar31 = uVar5 / 10; uVar31 != 0; uVar31 = uVar31 - uVar18) {
      uVar18 = uVar31;
      if (0x26 < uVar31) {
        uVar18 = 0x26;
      }
      uVar32 = (ulonglong)(uVar18 - 1);
      bVar11 = (&DAT_140108672)[uVar32 * 4];
      bVar1 = (&DAT_140108673)[uVar32 * 4];
      local_218 = (uint)bVar1 + (uint)bVar11;
      FUN_1400da1f0((undefined1 (*) [32])local_214,0,(ulonglong)bVar11 * 4);
      FUN_1400d9b40((undefined8 *)(local_214 + bVar11),
                    (undefined8 *)
                    (&DAT_140107d60 + (ulonglong)*(ushort *)(&DAT_140108670 + uVar32 * 4) * 4),
                    (ulonglong)bVar1 << 2);
      if (local_218 < 2) {
        uVar32 = (ulonglong)local_214[0];
        if (local_214[0] == 0) {
          local_3e8 = 0;
          memcpy_s(&local_3e4,0x1cc,local_cf4,0);
LAB_1400bdd9b:
          uVar25 = local_3e8;
LAB_1400bdda2:
          bVar33 = true;
        }
        else {
          if ((local_214[0] == 1) || (uVar25 == 0)) goto LAB_1400bdda2;
          uVar23 = 0;
          uVar15 = 0;
          do {
            uVar22 = (int)uVar15 + 1;
            uVar14 = local_5b4[uVar15 + 0x74] * uVar32 + uVar23;
            local_5b4[uVar15 + 0x74] = (uint)uVar14;
            uVar23 = uVar14 >> 0x20;
            uVar15 = (ulonglong)uVar22;
          } while (uVar22 != uVar25);
          uVar25 = (uint)(uVar14 >> 0x20);
          if (uVar25 == 0) goto LAB_1400bdd9b;
          if (local_3e8 < 0x73) {
            local_5b4[(ulonglong)local_3e8 + 0x74] = uVar25;
            uVar25 = local_3e8 + 1;
            local_3e8 = uVar25;
            goto LAB_1400bdda2;
          }
          local_3e8 = 0;
          memcpy_s(&local_3e4,0x1cc,local_cf4,0);
          bVar33 = false;
          uVar25 = local_3e8;
        }
      }
      else {
        puVar28 = local_214;
        puVar7 = (uint *)&local_3e4;
        if (uVar25 < 2) {
          uVar25 = (uint)local_3e4;
          uVar32 = local_3e4 & 0xffffffff;
          local_3e8 = local_218;
          memcpy_s(puVar7,0x1cc,puVar28,(ulonglong)local_218 << 2);
          if (uVar25 == 0) {
            puVar28 = local_cf4;
            local_3e8 = 0;
            rVar27 = 0;
            goto LAB_1400be0c2;
          }
          if ((uVar25 != 1) && (local_3e8 != 0)) {
            uVar23 = 0;
            uVar15 = 0;
            do {
              uVar25 = (int)uVar15 + 1;
              uVar14 = local_5b4[uVar15 + 0x74] * uVar32 + uVar23;
              local_5b4[uVar15 + 0x74] = (uint)uVar14;
              uVar23 = uVar14 >> 0x20;
              uVar15 = (ulonglong)uVar25;
            } while (uVar25 != local_3e8);
            uVar25 = (uint)(uVar14 >> 0x20);
            if (uVar25 != 0) {
              if (0x72 < local_3e8) {
                local_3e8 = 0;
                memcpy_s(&local_3e4,0x1cc,local_cf4,0);
                bVar33 = false;
                uVar25 = local_3e8;
                goto LAB_1400be0da;
              }
              local_5b4[(ulonglong)local_3e8 + 0x74] = uVar25;
              local_3e8 = local_3e8 + 1;
            }
          }
        }
        else {
          if (local_218 < uVar25) {
            puVar28 = (uint *)&local_3e4;
            uVar22 = local_218;
            puVar7 = local_214;
          }
          else {
            uVar22 = uVar25;
          }
          uVar32 = 0;
          uVar6 = 0;
          uVar19 = local_218;
          if (local_218 < uVar25) {
            uVar19 = uVar25;
          }
          local_5b8 = 0;
          if (uVar22 != 0) {
            do {
              uVar21 = (uint)uVar32;
              uVar25 = puVar7[uVar32];
              if (uVar25 == 0) {
                if (uVar21 == uVar6) {
                  uVar6 = uVar21 + 1;
                  local_5b4[uVar32] = 0;
                  local_5b8 = uVar6;
                }
              }
              else {
                uVar15 = 0;
                if (uVar19 == 0) {
                  uVar25 = uVar21;
                }
                else {
                  do {
                    uVar12 = (uint)uVar32;
                    uVar23 = uVar32;
                    if (uVar12 == 0x73) break;
                    if (uVar12 == uVar6) {
                      local_5b4[uVar32] = 0;
                      local_5b8 = uVar12 + 1;
                    }
                    uVar23 = (ulonglong)(uVar12 + 1);
                    uVar15 = (ulonglong)puVar28[-uVar21 + uVar12] * (ulonglong)uVar25 + uVar15 +
                             (ulonglong)local_5b4[uVar32];
                    local_5b4[uVar32] = (uint)uVar15;
                    uVar15 = uVar15 >> 0x20;
                    uVar32 = uVar23;
                    uVar6 = local_5b8;
                  } while (-uVar21 + uVar12 + 1 != uVar19);
                  uVar25 = (uint)uVar23;
                  uVar12 = (uint)uVar15;
                  while (uVar12 != 0) {
                    uVar25 = (uint)uVar23;
                    if (uVar25 == 0x73) goto LAB_1400be155;
                    if (uVar25 == uVar6) {
                      local_5b4[uVar23] = 0;
                      local_5b8 = uVar25 + 1;
                    }
                    uVar6 = local_5b4[uVar23];
                    uVar25 = uVar25 + 1;
                    local_5b4[uVar23] = (uint)(uVar6 + uVar15);
                    uVar12 = (uint)(uVar6 + uVar15 >> 0x20);
                    uVar15 = (ulonglong)uVar12;
                    uVar23 = (ulonglong)uVar25;
                    uVar6 = local_5b8;
                  }
                }
                if (uVar25 == 0x73) {
LAB_1400be155:
                  local_b28 = 0;
                  local_3e8 = 0;
                  memcpy_s(&local_3e4,0x1cc,local_b24,0);
                  goto LAB_1400be1fb;
                }
              }
              uVar32 = (ulonglong)(uVar21 + 1);
            } while (uVar21 + 1 != uVar22);
          }
          puVar28 = local_5b4;
          rVar27 = (ulonglong)uVar6 << 2;
          local_3e8 = uVar6;
LAB_1400be0c2:
          memcpy_s(&local_3e4,0x1cc,puVar28,rVar27);
        }
        bVar33 = true;
        uVar25 = local_3e8;
      }
LAB_1400be0da:
      if (!bVar33) goto LAB_1400be1fb;
    }
    uVar31 = 0;
    if (uVar5 % 10 != 0) {
      uVar5 = *(uint *)(&DAT_140108708 + (ulonglong)(uVar5 % 10 - 1) * 4);
      if (uVar5 == 0) {
        local_3e8 = 0;
        memcpy_s(&local_3e4,0x1cc,local_cf4,0);
LAB_1400be13e:
        uVar25 = local_3e8;
      }
      else if ((uVar5 != 1) && (uVar25 != 0)) {
        uVar15 = 0;
        uVar32 = 0;
        do {
          uVar18 = (int)uVar32 + 1;
          uVar23 = (ulonglong)local_5b4[uVar32 + 0x74] * (ulonglong)uVar5 + uVar15;
          local_5b4[uVar32 + 0x74] = (uint)uVar23;
          uVar15 = uVar23 >> 0x20;
          uVar32 = (ulonglong)uVar18;
        } while (uVar18 != uVar25);
        uVar5 = (uint)(uVar23 >> 0x20);
        if (uVar5 == 0) goto LAB_1400be13e;
        if (0x72 < local_3e8) {
LAB_1400be1fb:
          local_3e8 = 0;
          memcpy_s(&local_3e4,0x1cc,local_cf4,0);
          uVar29 = param_1[0xc2];
          if (*(char *)(param_2 + 1) == '\0') {
            puVar28 = (uint *)FUN_1400bc424(param_2);
            *puVar28 = -(uint)((char)uVar29 != '\0') & 0x80000000;
          }
          else {
            puVar9 = (ulonglong *)FUN_1400bc3e8(param_2);
            *puVar9 = -(ulonglong)((char)uVar29 != '\0') & 0x8000000000000000;
          }
          return 2;
        }
        local_5b4[(ulonglong)local_3e8 + 0x74] = uVar5;
        uVar25 = local_3e8 + 1;
        local_3e8 = uVar25;
      }
    }
    if (uVar30 == 0) {
      uVar5 = 0;
    }
    else {
      iVar13 = 0x1f;
      bVar33 = local_954[uVar30 - 1] == 0;
      if (!bVar33) {
        for (; local_954[uVar30 - 1] >> iVar13 == 0; iVar13 = iVar13 + -1) {
        }
      }
      if (bVar33) {
        uVar5 = uVar31;
      }
      else {
        uVar5 = iVar13 + 1;
      }
      uVar5 = (uVar30 - 1) * 0x20 + uVar5;
    }
    if (uVar25 != 0) {
      iVar13 = 0x1f;
      bVar33 = local_5b4[(ulonglong)(uVar25 - 1) + 0x74] == 0;
      if (!bVar33) {
        for (; local_5b4[(ulonglong)(uVar25 - 1) + 0x74] >> iVar13 == 0; iVar13 = iVar13 + -1) {
        }
      }
      if (!bVar33) {
        uVar31 = iVar13 + 1;
      }
      uVar31 = (uVar25 - 1) * 0x20 + uVar31;
    }
    uVar5 = -(uint)(uVar5 < uVar31) & uVar31 - uVar5;
    uVar31 = uVar30;
    if (uVar5 != 0) {
      sVar3 = (sbyte)(uVar5 & 0x1f);
      bVar11 = 0x20 - sVar3;
      uVar22 = uVar5 >> 5;
      uVar18 = (int)(1L << (bVar11 & 0x3f)) - 1;
      iVar13 = 0x1f;
      bVar33 = local_954[uVar30 - 1] == 0;
      if (!bVar33) {
        for (; local_954[uVar30 - 1] >> iVar13 == 0; iVar13 = iVar13 + -1) {
        }
      }
      if (bVar33) {
        iVar13 = 0;
      }
      else {
        iVar13 = iVar13 + 1;
      }
      if ((uVar22 + uVar30 < 0x74) &&
         (uVar31 = (0x20U - iVar13 < (uVar5 & 0x1f)) + uVar22 + uVar30, uVar31 < 0x74)) {
        uVar6 = uVar31 - 1;
        if (uVar6 != uVar22 - 1) {
          while( true ) {
            uVar19 = uVar6 - uVar22;
            if (uVar19 < uVar30) {
              uVar21 = local_954[uVar19];
            }
            else {
              uVar21 = 0;
            }
            if (uVar19 - 1 < uVar30) {
              uVar30 = local_954[uVar19 - 1];
            }
            else {
              uVar30 = 0;
            }
            local_954[uVar6] = (uVar30 & ~uVar18) >> (bVar11 & 0x1f) | (uVar21 & uVar18) << sVar3;
            uVar6 = uVar6 - 1;
            if (uVar6 == uVar22 - 1) break;
            uVar30 = local_958;
          }
        }
        uVar30 = 0;
        if (uVar22 != 0) {
          do {
            uVar32 = (ulonglong)uVar30;
            uVar30 = uVar30 + 1;
            local_954[uVar32] = 0;
          } while (uVar30 != uVar22);
        }
        local_958 = uVar31;
      }
      else {
        local_958 = 0;
        memcpy_s(local_954,0x1cc,local_cf4,0);
        uVar31 = local_958;
      }
    }
    uVar4 = uVar4 - uVar29;
    uVar30 = uVar4;
    if (uVar29 != 0) {
      if (uVar4 < uVar5) {
        bVar33 = true;
        goto LAB_1400be62c;
      }
      uVar30 = uVar4 - uVar5;
    }
    if (uVar25 < uVar31) {
LAB_1400be44a:
      bVar33 = false;
    }
    else {
      uVar18 = uVar31;
      if (uVar31 < uVar25) {
        bVar33 = true;
      }
      else {
        do {
          uVar18 = uVar18 - 1;
          if (uVar18 == 0xffffffff) goto LAB_1400be44a;
        } while (local_954[uVar18] == local_5b4[(ulonglong)uVar18 + 0x74]);
        bVar33 = local_954[uVar18] <= local_5b4[(ulonglong)uVar18 + 0x74];
      }
    }
    if (bVar33) {
      uVar5 = uVar5 + 1;
    }
    uVar18 = uVar30 >> 5;
    sVar3 = (sbyte)(uVar30 & 0x1f);
    bVar11 = 0x20 - sVar3;
    uVar25 = (int)(1L << (bVar11 & 0x3f)) - 1;
    iVar13 = 0x1f;
    bVar33 = local_954[uVar31 - 1] == 0;
    if (!bVar33) {
      for (; local_954[uVar31 - 1] >> iVar13 == 0; iVar13 = iVar13 + -1) {
      }
    }
    if (bVar33) {
      iVar13 = 0;
    }
    else {
      iVar13 = iVar13 + 1;
    }
    if ((uVar18 + uVar31 < 0x74) &&
       (uVar30 = (0x20U - iVar13 < (uVar30 & 0x1f)) + uVar18 + uVar31, uVar30 < 0x74)) {
      uVar22 = uVar30 - 1;
      if (uVar22 != uVar18 - 1) {
        while( true ) {
          uVar6 = uVar22 - uVar18;
          if (uVar6 < uVar31) {
            uVar19 = local_954[uVar6];
          }
          else {
            uVar19 = 0;
          }
          if (uVar6 - 1 < uVar31) {
            uVar31 = local_954[uVar6 - 1];
          }
          else {
            uVar31 = 0;
          }
          local_954[uVar22] = (uVar31 & ~uVar25) >> (bVar11 & 0x1f) | (uVar19 & uVar25) << sVar3;
          uVar22 = uVar22 - 1;
          if (uVar22 == uVar18 - 1) break;
          uVar31 = local_958;
        }
      }
      uVar31 = 0;
      if (uVar18 != 0) {
        do {
          uVar32 = (ulonglong)uVar31;
          uVar31 = uVar31 + 1;
          local_954[uVar32] = 0;
        } while (uVar31 != uVar18);
      }
      local_958 = uVar30;
    }
    else {
      local_958 = 0;
      memcpy_s(local_954,0x1cc,local_cf4,0);
    }
    uVar32 = FUN_1400be730(&local_958,&local_3e8);
    bVar33 = local_958 == 0;
    lVar2 = 0x3f;
    if (uVar32 != 0) {
      for (; uVar32 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    if (uVar32 == 0) {
      uVar31 = 0;
    }
    else {
      uVar31 = (int)lVar2 + 1;
    }
    if (uVar4 < uVar31) {
      bVar11 = (char)uVar31 - (byte)uVar4;
      if ((!bVar33) || (bVar33 = true, (uVar32 & (1L << (bVar11 & 0x3f)) - 1U) != 0)) {
        bVar33 = false;
      }
      uVar32 = uVar32 >> (bVar11 & 0x3f);
    }
    uVar31 = 0;
    if (uVar20 != 0) {
      uVar31 = local_784[0];
    }
    uVar15 = 0;
    if (1 < uVar20) {
      uVar15 = (ulonglong)local_784[1];
    }
    uVar5 = ~uVar5;
    if (uVar29 != 0) {
      uVar5 = uVar29 - 2;
    }
    uVar10 = FUN_1400bc460(uVar32 + ((uVar15 << 0x20) + (ulonglong)uVar31 << ((byte)uVar4 & 0x3f)),
                           uVar5,CONCAT71(uVar24,(char)param_1[0xc2]),bVar33,param_2);
  }
  else {
    bVar33 = uVar5 != 0;
LAB_1400be62c:
    uVar10 = FUN_1400bc818(&local_788,uVar29,CONCAT71(uVar24,(char)param_1[0xc2]),bVar33,param_2);
  }
  return uVar10;
}


