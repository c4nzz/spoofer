// FUN_1400b1634 @ 1400b1634  size=0x79a

uint FUN_1400b1634(longlong *param_1,longlong *param_2,uint param_3,uint param_4)

{
  short sVar1;
  wint_t *pwVar2;
  short *psVar3;
  ushort *puVar4;
  longlong *plVar5;
  int iVar6;
  __acrt_ptd *p_Var7;
  uint uVar8;
  uint uVar9;
  wint_t _C;
  uint uVar10;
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
  
  pwVar2 = (wint_t *)*param_2;
  if (pwVar2 == (wint_t *)0x0) {
    p_Var7 = FUN_1400c3a40();
    *(undefined4 *)p_Var7 = 0x16;
    FUN_1400c5e84();
LAB_1400b16b1:
    if ((longlong *)param_2[1] != (longlong *)0x0) {
      *(longlong *)param_2[1] = *param_2;
    }
    return 0;
  }
  if ((param_3 != 0) && (0x22 < param_3 - 2)) {
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_1);
    goto LAB_1400b16b1;
  }
  _C = *pwVar2;
  *param_2 = (longlong)(pwVar2 + 1);
  if ((char)param_1[5] == '\0') {
    FUN_1400b2120(param_1);
  }
  while (iVar6 = iswctype(_C,8), iVar6 != 0) {
    _C = *(wint_t *)*param_2;
    *param_2 = (longlong)((wint_t *)*param_2 + 1);
  }
  uVar10 = param_4 & 0xff | 2;
  if (_C != 0x2d) {
    uVar10 = param_4 & 0xff;
  }
  if ((_C - 0x2b & 0xfffd) == 0) {
    _C = *(ushort *)*param_2;
    *param_2 = (longlong)((ushort *)*param_2 + 1);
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
  if ((param_3 & 0xffffffef) != 0) goto LAB_1400b1aa1;
  if (_C < 0x30) goto LAB_1400b19f2;
  if (_C < 0x3a) {
LAB_1400b1837:
    iVar6 = (uint)_C - iVar6;
LAB_1400b19ed:
    if (iVar6 == -1) goto LAB_1400b19f2;
LAB_1400b1a18:
    if (iVar6 != 0) goto LAB_1400b1a92;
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
      goto LAB_1400b1aa1;
    }
    _C = psVar3[1];
    *param_2 = (longlong)(psVar3 + 2);
    uVar8 = 0x10;
  }
  else {
    if (_C < 0xff10) {
      if (0x65f < _C) {
        if (_C < 0x66a) {
          iVar6 = _C - 0x660;
          goto LAB_1400b19ed;
        }
        if (0x6ef < _C) {
          if (_C < 0x6fa) {
            iVar6 = _C - 0x6f0;
            goto LAB_1400b19ed;
          }
          if (0x965 < _C) {
            if (_C < 0x970) {
              iVar6 = _C - 0x966;
              goto LAB_1400b19ed;
            }
            if (0x9e5 < _C) {
              if (_C < 0x9f0) {
                iVar6 = _C - 0x9e6;
                goto LAB_1400b19ed;
              }
              if (0xa65 < _C) {
                if (_C < 0xa70) {
                  iVar6 = _C - 0xa66;
                  goto LAB_1400b19ed;
                }
                iVar6 = 0xae6;
                if ((0xae5 < _C) &&
                   ((_C < 0xaf0 ||
                    ((iVar6 = 0xb66, 0xb65 < _C &&
                     ((_C < 0xb70 ||
                      ((iVar6 = 0xc66, 0xc65 < _C &&
                       ((_C < 0xc70 ||
                        ((iVar6 = 0xce6, 0xce5 < _C &&
                         ((_C < 0xcf0 ||
                          ((iVar6 = 0xd66, 0xd65 < _C &&
                           ((_C < 0xd70 ||
                            ((iVar6 = 0xe50, 0xe4f < _C &&
                             ((_C < 0xe5a ||
                              ((iVar6 = 0xed0, 0xecf < _C &&
                               ((_C < 0xeda ||
                                ((iVar6 = 0xf20, 0xf1f < _C &&
                                 ((_C < 0xf2a ||
                                  ((iVar6 = 0x1040, 0x103f < _C &&
                                   ((_C < 0x104a ||
                                    ((iVar6 = 0x17e0, 0x17df < _C &&
                                     ((_C < 0x17ea || (iVar6 = 0x1810, (ushort)(_C + 0xe7f0) < 10)))
                                     ))))))))))))))))))))))))))))))))))))) goto LAB_1400b1837;
              }
            }
          }
        }
      }
    }
    else if (_C < 0xff1a) {
      iVar6 = _C - 0xff10;
      goto LAB_1400b19ed;
    }
LAB_1400b19f2:
    uVar8 = (uint)_C;
    if ((_C - 0x41 < 0x1a) || (_C - 0x61 < 0x1a)) {
      if (_C - 0x61 < 0x1a) {
        uVar8 = _C - 0x20;
      }
      iVar6 = uVar8 - 0x37;
      goto LAB_1400b1a18;
    }
LAB_1400b1a92:
    uVar8 = 10;
  }
  if (param_3 != 0) {
    uVar8 = param_3;
  }
  param_3 = uVar8;
LAB_1400b1aa1:
  uVar8 = 0;
  do {
    if (_C < 0x30) goto LAB_1400b1c6e;
    if (_C < 0x3a) {
      uVar9 = _C - 0x30;
LAB_1400b1c69:
      if (uVar9 == 0xffffffff) goto LAB_1400b1c6e;
    }
    else {
      if (_C < 0xff10) {
        if (0x65f < _C) {
          if (_C < 0x66a) {
            uVar9 = _C - 0x660;
            goto LAB_1400b1c69;
          }
          if (0x6ef < _C) {
            if (_C < 0x6fa) {
              uVar9 = _C - 0x6f0;
              goto LAB_1400b1c69;
            }
            if (0x965 < _C) {
              iVar6 = 0x966;
              if (_C < 0x970) {
LAB_1400b1b35:
                uVar9 = (uint)_C - iVar6;
                goto LAB_1400b1c69;
              }
              if (0x9e5 < _C) {
                iVar6 = 0x9e6;
                if (_C < 0x9f0) goto LAB_1400b1b35;
                if (0xa65 < _C) {
                  iVar6 = 0xa66;
                  if (_C < 0xa70) goto LAB_1400b1b35;
                  if (0xae5 < _C) {
                    iVar6 = local_a8;
                    if (_C < 0xaf0) goto LAB_1400b1b35;
                    if (0xb65 < _C) {
                      iVar6 = local_a0;
                      if (_C < 0xb70) goto LAB_1400b1b35;
                      if (0xc65 < _C) {
                        iVar6 = local_98;
                        if (_C < 0xc70) goto LAB_1400b1b35;
                        if (0xce5 < _C) {
                          iVar6 = local_90;
                          if (_C < 0xcf0) goto LAB_1400b1b35;
                          if (0xd65 < _C) {
                            iVar6 = local_88;
                            if (_C < 0xd70) goto LAB_1400b1b35;
                            if (0xe4f < _C) {
                              iVar6 = local_80;
                              if (_C < 0xe5a) goto LAB_1400b1b35;
                              if (0xecf < _C) {
                                iVar6 = local_78;
                                if (_C < 0xeda) goto LAB_1400b1b35;
                                if (0xf1f < _C) {
                                  iVar6 = local_70;
                                  if (_C < 0xf2a) goto LAB_1400b1b35;
                                  if (0x103f < _C) {
                                    iVar6 = local_68;
                                    if (_C < 0x104a) goto LAB_1400b1b35;
                                    if (0x17df < _C) {
                                      iVar6 = local_60;
                                      if (_C < 0x17ea) goto LAB_1400b1b35;
                                      if ((ushort)(_C + 0xe7f0) < 10) {
                                        uVar9 = _C - 0x1810;
                                        goto LAB_1400b1c69;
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
      else if (_C < 0xff1a) {
        uVar9 = _C - 0xff10;
        goto LAB_1400b1c69;
      }
LAB_1400b1c6e:
      uVar9 = (uint)_C;
      if (((_C < 0x41) || (0x5a < _C)) && ((uVar9 < 0x61 || (0x7a < _C)))) {
        uVar9 = 0xffffffff;
      }
      else {
        if ((ushort)(_C - 0x61) < 0x1a) {
          uVar9 = uVar9 - 0x20;
        }
        uVar9 = uVar9 - 0x37;
      }
    }
    puVar4 = (ushort *)*param_2;
    if (param_3 <= uVar9) break;
    _C = *puVar4;
    uVar9 = uVar8 * param_3 + uVar9;
    *param_2 = (longlong)(puVar4 + 1);
    uVar10 = uVar10 | (uint)(uVar9 < uVar8 * param_3 ||
                            (uint)(0xffffffff / (ulonglong)param_3) < uVar8) << 2 | 8;
    uVar8 = uVar9;
  } while( true );
  *param_2 = (longlong)(puVar4 + -1);
  if ((_C != 0) && (puVar4[-1] != _C)) {
    p_Var7 = FUN_1400c3a40();
    *(undefined4 *)p_Var7 = 0x16;
    FUN_1400c5e84();
  }
  if ((uVar10 & 8) == 0) {
    *param_2 = (longlong)pwVar2;
    if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
      return 0;
    }
    *(undefined8 *)param_2[1] = pwVar2;
    return 0;
  }
  if ((uVar10 & 4) == 0) {
    if ((uVar10 & 1) == 0) {
      if ((uVar10 & 2) == 0) goto LAB_1400b1d6b;
LAB_1400b1d8a:
      uVar8 = -uVar8;
      goto LAB_1400b1d6b;
    }
    if ((uVar10 & 2) == 0) {
      if (uVar8 < 0x80000000) goto LAB_1400b1d6b;
    }
    else if (uVar8 < 0x80000001) goto LAB_1400b1d8a;
  }
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x22;
  if ((uVar10 & 1) != 0) {
    plVar5 = (longlong *)param_2[1];
    if ((uVar10 & 2) != 0) {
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
LAB_1400b1d6b:
  if ((longlong *)param_2[1] != (longlong *)0x0) {
    *(longlong *)param_2[1] = *param_2;
  }
  return uVar8;
}


