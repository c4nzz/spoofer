// FUN_1400b2ab0 @ 1400b2ab0  size=0x76a

uint FUN_1400b2ab0(longlong *param_1,longlong *param_2,uint param_3,uint param_4)

{
  short sVar1;
  ushort *puVar2;
  short *psVar3;
  ushort *puVar4;
  longlong *plVar5;
  int iVar6;
  __acrt_ptd *p_Var7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  int local_a8;
  int local_a0;
  int local_98;
  int local_90;
  int local_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_60;
  
  puVar2 = (ushort *)*param_2;
  if (puVar2 == (ushort *)0x0) {
    p_Var7 = FUN_1400c3a40();
    *(undefined4 *)p_Var7 = 0x16;
    FUN_1400c5e84();
LAB_1400b2b29:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_1);
    goto LAB_1400b2b29;
  }
  uVar10 = *puVar2;
  *param_2 = (longlong)(puVar2 + 1);
  uVar11 = param_4 & 0xff | 2;
  if (uVar10 != 0x2d) {
    uVar11 = param_4 & 0xff;
  }
  if ((uVar10 - 0x2b & 0xfffd) == 0) {
    uVar10 = puVar2[1];
    *param_2 = (longlong)(puVar2 + 2);
  }
  local_a8 = 0xae6;
  iVar6 = 0x30;
  local_a0 = 0xb66;
  local_98 = 0xc66;
  local_90 = 0xce6;
  local_88 = 0xd66;
  local_80 = 0xe50;
  local_78 = 0xed0;
  local_70 = 0xf20;
  local_68 = 0x1040;
  local_60 = 0x17e0;
  if ((param_3 & 0xffffffef) != 0) goto LAB_1400b2eed;
  if (uVar10 < 0x30) goto LAB_1400b2e3e;
  if (uVar10 < 0x3a) {
LAB_1400b2c83:
    iVar6 = (uint)uVar10 - iVar6;
LAB_1400b2e39:
    if (iVar6 == -1) goto LAB_1400b2e3e;
LAB_1400b2e64:
    if (iVar6 != 0) goto LAB_1400b2ede;
    psVar3 = (short *)*param_2;
    sVar1 = *psVar3;
    *param_2 = (longlong)(psVar3 + 1);
    if ((sVar1 - 0x58U & 0xffdf) != 0) {
      *param_2 = (longlong)psVar3;
      uVar8 = 8;
      if (param_3 != 0) {
        uVar8 = param_3;
      }
      param_3 = uVar8;
      if ((sVar1 != 0) && (*psVar3 != sVar1)) {
        p_Var7 = FUN_1400c3a40();
        *(undefined4 *)p_Var7 = 0x16;
        FUN_1400c5e84();
      }
      goto LAB_1400b2eed;
    }
    uVar10 = psVar3[1];
    *param_2 = (longlong)(psVar3 + 2);
    uVar8 = 0x10;
  }
  else {
    if (uVar10 < 0xff10) {
      if (0x65f < uVar10) {
        if (uVar10 < 0x66a) {
          iVar6 = uVar10 - 0x660;
          goto LAB_1400b2e39;
        }
        if (0x6ef < uVar10) {
          if (uVar10 < 0x6fa) {
            iVar6 = uVar10 - 0x6f0;
            goto LAB_1400b2e39;
          }
          if (0x965 < uVar10) {
            if (uVar10 < 0x970) {
              iVar6 = uVar10 - 0x966;
              goto LAB_1400b2e39;
            }
            if (0x9e5 < uVar10) {
              if (uVar10 < 0x9f0) {
                iVar6 = uVar10 - 0x9e6;
                goto LAB_1400b2e39;
              }
              if (0xa65 < uVar10) {
                if (uVar10 < 0xa70) {
                  iVar6 = uVar10 - 0xa66;
                  goto LAB_1400b2e39;
                }
                iVar6 = 0xae6;
                if ((0xae5 < uVar10) &&
                   ((uVar10 < 0xaf0 ||
                    ((iVar6 = 0xb66, 0xb65 < uVar10 &&
                     ((uVar10 < 0xb70 ||
                      ((iVar6 = 0xc66, 0xc65 < uVar10 &&
                       ((uVar10 < 0xc70 ||
                        ((iVar6 = 0xce6, 0xce5 < uVar10 &&
                         ((uVar10 < 0xcf0 ||
                          ((iVar6 = 0xd66, 0xd65 < uVar10 &&
                           ((uVar10 < 0xd70 ||
                            ((iVar6 = 0xe50, 0xe4f < uVar10 &&
                             ((uVar10 < 0xe5a ||
                              ((iVar6 = 0xed0, 0xecf < uVar10 &&
                               ((uVar10 < 0xeda ||
                                ((iVar6 = 0xf20, 0xf1f < uVar10 &&
                                 ((uVar10 < 0xf2a ||
                                  ((iVar6 = 0x1040, 0x103f < uVar10 &&
                                   ((uVar10 < 0x104a ||
                                    ((iVar6 = 0x17e0, 0x17df < uVar10 &&
                                     ((uVar10 < 0x17ea ||
                                      (iVar6 = 0x1810, (ushort)(uVar10 + 0xe7f0) < 10)))))))))))))))
                               ))))))))))))))))))))))))) goto LAB_1400b2c83;
              }
            }
          }
        }
      }
    }
    else if (uVar10 < 0xff1a) {
      iVar6 = uVar10 - 0xff10;
      goto LAB_1400b2e39;
    }
LAB_1400b2e3e:
    uVar8 = (uint)uVar10;
    if ((uVar10 - 0x41 < 0x1a) || (uVar10 - 0x61 < 0x1a)) {
      if (uVar10 - 0x61 < 0x1a) {
        uVar8 = uVar10 - 0x20;
      }
      iVar6 = uVar8 - 0x37;
      goto LAB_1400b2e64;
    }
LAB_1400b2ede:
    uVar8 = 10;
  }
  if (param_3 != 0) {
    uVar8 = param_3;
  }
  param_3 = uVar8;
LAB_1400b2eed:
  uVar8 = 0;
  do {
    if (uVar10 < 0x30) goto LAB_1400b30ba;
    if (uVar10 < 0x3a) {
      uVar9 = uVar10 - 0x30;
LAB_1400b30b5:
      if (uVar9 == 0xffffffff) goto LAB_1400b30ba;
    }
    else {
      if (uVar10 < 0xff10) {
        if (0x65f < uVar10) {
          if (uVar10 < 0x66a) {
            uVar9 = uVar10 - 0x660;
            goto LAB_1400b30b5;
          }
          if (0x6ef < uVar10) {
            if (uVar10 < 0x6fa) {
              uVar9 = uVar10 - 0x6f0;
              goto LAB_1400b30b5;
            }
            if (0x965 < uVar10) {
              iVar6 = 0x966;
              if (uVar10 < 0x970) {
LAB_1400b2f81:
                uVar9 = (uint)uVar10 - iVar6;
                goto LAB_1400b30b5;
              }
              if (0x9e5 < uVar10) {
                iVar6 = 0x9e6;
                if (uVar10 < 0x9f0) goto LAB_1400b2f81;
                if (0xa65 < uVar10) {
                  iVar6 = 0xa66;
                  if (uVar10 < 0xa70) goto LAB_1400b2f81;
                  if (0xae5 < uVar10) {
                    iVar6 = local_a8;
                    if (uVar10 < 0xaf0) goto LAB_1400b2f81;
                    if (0xb65 < uVar10) {
                      iVar6 = local_a0;
                      if (uVar10 < 0xb70) goto LAB_1400b2f81;
                      if (0xc65 < uVar10) {
                        iVar6 = local_98;
                        if (uVar10 < 0xc70) goto LAB_1400b2f81;
                        if (0xce5 < uVar10) {
                          iVar6 = local_90;
                          if (uVar10 < 0xcf0) goto LAB_1400b2f81;
                          if (0xd65 < uVar10) {
                            iVar6 = local_88;
                            if (uVar10 < 0xd70) goto LAB_1400b2f81;
                            if (0xe4f < uVar10) {
                              iVar6 = local_80;
                              if (uVar10 < 0xe5a) goto LAB_1400b2f81;
                              if (0xecf < uVar10) {
                                iVar6 = local_78;
                                if (uVar10 < 0xeda) goto LAB_1400b2f81;
                                if (0xf1f < uVar10) {
                                  iVar6 = local_70;
                                  if (uVar10 < 0xf2a) goto LAB_1400b2f81;
                                  if (0x103f < uVar10) {
                                    iVar6 = local_68;
                                    if (uVar10 < 0x104a) goto LAB_1400b2f81;
                                    if (0x17df < uVar10) {
                                      iVar6 = local_60;
                                      if (uVar10 < 0x17ea) goto LAB_1400b2f81;
                                      if ((ushort)(uVar10 + 0xe7f0) < 10) {
                                        uVar9 = uVar10 - 0x1810;
                                        goto LAB_1400b30b5;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (uVar10 < 0xff1a) {
        uVar9 = uVar10 - 0xff10;
        goto LAB_1400b30b5;
      }
LAB_1400b30ba:
      uVar9 = (uint)uVar10;
      if (((uVar10 < 0x41) || (0x5a < uVar10)) && ((uVar9 < 0x61 || (0x7a < uVar10)))) {
        uVar9 = 0xffffffff;
      }
      else {
        if ((ushort)(uVar10 - 0x61) < 0x1a) {
          uVar9 = uVar9 - 0x20;
        }
        uVar9 = uVar9 - 0x37;
      }
    }
    puVar4 = (ushort *)*param_2;
    if (param_3 <= uVar9) break;
    uVar10 = *puVar4;
    uVar9 = uVar8 * param_3 + uVar9;
    *param_2 = (longlong)(puVar4 + 1);
    uVar11 = uVar11 | (uint)(uVar9 < uVar8 * param_3 ||
                            (uint)(0xffffffff / (ulonglong)param_3) < uVar8) << 2 | 8;
    uVar8 = uVar9;
  } while( true );
  *param_2 = (longlong)(puVar4 + -1);
  if ((uVar10 != 0) && (puVar4[-1] != uVar10)) {
    p_Var7 = FUN_1400c3a40();
    *(undefined4 *)p_Var7 = 0x16;
    FUN_1400c5e84();
  }
  if ((uVar11 & 8) == 0) {
    *param_2 = (longlong)puVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = puVar2;
    return 0;
  }
  if ((uVar11 & 4) == 0) {
    if ((uVar11 & 1) == 0) {
      if ((uVar11 & 2) == 0) goto LAB_1400b31b7;
LAB_1400b31d6:
      uVar8 = -uVar8;
      goto LAB_1400b31b7;
    }
    if ((uVar11 & 2) == 0) {
      if (uVar8 < 0x80000000) goto LAB_1400b31b7;
    }
    else if (uVar8 < 0x80000001) goto LAB_1400b31d6;
  }
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x22;
  if ((uVar11 & 1) != 0) {
    plVar5 = (longlong *)param_2[1];
    if ((uVar11 & 2) != 0) {
      if (plVar5 != (longlong *)0x0) {
        *plVar5 = *param_2;
      }
      return 0x80000000;
    }
    if (plVar5 == (longlong *)0x0) {
      return 0x7fffffff;
    }
    *plVar5 = *param_2;
    return 0x7fffffff;
  }
  uVar8 = 0xffffffff;
LAB_1400b31b7:
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar8;
}


