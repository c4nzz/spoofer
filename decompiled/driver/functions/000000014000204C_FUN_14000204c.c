// FUN_14000204c @ 14000204c  size=0x948

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_14000204c(FILE *param_1,wchar_t *param_2,undefined8 param_3,wchar_t *param_4)

{
  char *pcVar1;
  ushort uVar2;
  ushort *puVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  wchar_t *pwVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined7 extraout_var;
  wchar_t *pwVar10;
  uint uVar11;
  wchar_t *pwVar12;
  FILE *pFVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  wchar_t wVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  wchar_t *pwVar23;
  undefined1 auStack_4d8 [32];
  undefined8 local_4b8;
  int local_4a8;
  uint local_4a4;
  uint local_4a0;
  wchar_t local_49c [2];
  int local_498;
  int local_494;
  char local_490 [4];
  wchar_t local_48c;
  short local_48a;
  uint local_488;
  wchar_t *local_480;
  int local_478;
  FILE *local_470;
  undefined4 local_468;
  uint local_464;
  wchar_t *local_460;
  wchar_t *local_458;
  wchar_t local_448 [255];
  undefined2 local_249;
  ulonglong local_48;
  
  local_48 = DAT_140005010 ^ (ulonglong)auStack_4d8;
  local_468 = 0;
  uVar14 = 0;
  local_488 = 0;
  uVar16 = 0;
  uVar19 = 0;
  local_4a0 = 0;
  pwVar12 = (wchar_t *)0x0;
  local_4a4 = 0;
  local_478 = 0;
  local_480 = param_4;
  local_470 = param_1;
  FUN_140002d40((longlong *)local_448,0,(undefined1 *)0x400);
  local_49c[0] = L'\0';
  local_498 = 0;
  if ((param_1 == (FILE *)0x0) || (param_2 == (wchar_t *)0x0)) {
LAB_140002953:
    local_4b8 = 0;
    _guard_check_icall();
    iVar20 = -1;
  }
  else {
    wVar17 = *param_2;
    iVar20 = 0;
    local_4a8 = 0;
    uVar18 = 0;
    local_494 = 0;
    if (wVar17 != L'\0') {
      do {
        pwVar23 = param_2 + 1;
        if (iVar20 < 0) break;
        uVar22 = 0;
        if ((ushort)(wVar17 + L'￠') < 0x5b) {
          uVar21 = (int)(char)(&DAT_140004140)[(ushort)wVar17] & 0xf;
        }
        else {
          uVar21 = uVar22;
        }
        uVar11 = (uint)(ushort)wVar17;
        local_494 = (int)(char)(&DAT_140004160)[(int)(local_494 + uVar21 * 8)] >> 4;
        local_460 = pwVar23;
        if (local_494 == 0) {
LAB_140002812:
          local_498 = 1;
          write_char(wVar17,local_470,&local_4a8);
LAB_1400026c4:
          iVar20 = local_4a8;
LAB_1400026cc:
        }
        else if (local_494 == 1) {
          uVar16 = 0xffffffff;
          uVar19 = 0xffffffff;
          local_478 = 0;
          local_4a0 = 0xffffffff;
          local_488 = 0;
          local_4a4 = 0;
          local_498 = 0;
          uVar14 = uVar22;
        }
        else if (local_494 == 2) {
          if (uVar11 == 0x20) {
            uVar14 = uVar14 | 2;
          }
          else if (uVar11 == 0x23) {
            uVar14 = uVar14 | 0x80;
          }
          else if (uVar11 == 0x2b) {
            uVar14 = uVar14 | 1;
          }
          else if (uVar11 == 0x2d) {
            uVar14 = uVar14 | 4;
          }
          else if (uVar11 == 0x30) {
            uVar14 = uVar14 | 8;
          }
        }
        else if (local_494 == 3) {
          if (wVar17 == L'*') {
            uVar22 = *(uint *)param_4;
            local_480 = param_4 + 4;
            if ((int)uVar22 < 0) {
              uVar14 = uVar14 | 4;
            }
            local_488 = -uVar22;
            if (-1 < (int)uVar22) {
              local_488 = uVar22;
            }
          }
          else {
            local_488 = uVar11 + (local_488 * 5 + -0x18) * 2;
          }
        }
        else if (local_494 == 4) {
          local_4a0 = 0;
          uVar19 = uVar22;
          uVar16 = uVar22;
        }
        else if (local_494 == 5) {
          if (wVar17 == L'*') {
            local_4a0 = *(uint *)param_4;
            local_480 = param_4 + 4;
            uVar19 = local_4a0;
            uVar16 = local_4a0;
            if ((int)local_4a0 < 0) {
              local_4a0 = 0xffffffff;
              uVar19 = 0xffffffff;
              uVar16 = 0xffffffff;
            }
          }
          else {
            local_4a0 = uVar11 + (uVar19 * 5 + -0x18) * 2;
            uVar19 = local_4a0;
            uVar16 = local_4a0;
          }
        }
        else if (local_494 == 6) {
          if (uVar11 == 0x49) {
LAB_140002762:
            uVar22 = uVar14 | 0x8000;
            if (wVar17 == L'I') {
              if ((*pwVar23 == L'6') && (param_2[2] == L'4')) {
                pwVar23 = param_2 + 3;
                uVar14 = uVar22;
              }
              else {
                if ((*pwVar23 != L'3') || (param_2[2] != L'2')) goto LAB_1400027e7;
                pwVar23 = param_2 + 3;
                uVar14 = uVar14 & 0xffff7fff;
              }
            }
            else {
              uVar14 = uVar22;
              if (wVar17 != L'j') {
LAB_1400027e7:
                if ((ushort)(*pwVar23 + L'ﾨ') < 0x21) {
                  uVar14 = uVar22;
                  if ((0x120821001U >> ((ulonglong)(ushort)(*pwVar23 + L'ﾨ') & 0x3f) & 1) != 0)
                  goto LAB_1400026d6;
                }
                local_494 = 0;
                uVar14 = uVar22;
                goto LAB_140002812;
              }
            }
          }
          else if (uVar11 == 0x68) {
            uVar14 = uVar14 | 0x20;
          }
          else {
            if (uVar11 == 0x6a) goto LAB_140002762;
            if (uVar11 == 0x6c) {
              wVar17 = *pwVar23;
              if (wVar17 == L'l') {
                pwVar23 = param_2 + 2;
              }
              uVar22 = 0x1000;
              if (wVar17 != L'l') {
                uVar22 = 0x10;
              }
              uVar14 = uVar14 | uVar22;
            }
            else {
              if (uVar11 == 0x74) goto LAB_140002762;
              if (uVar11 == 0x77) {
                uVar14 = uVar14 | 0x800;
              }
              else if (uVar11 == 0x7a) goto LAB_140002762;
            }
          }
        }
        else if (local_494 == 7) {
          if ((ushort)wVar17 < 0x6a) {
            if (wVar17 == L'i') {
LAB_1400021dd:
              uVar14 = uVar14 | 0x40;
LAB_1400021e0:
              uVar18 = 10;
              goto LAB_1400021eb;
            }
            if (uVar11 == 0x43) {
              if ((uVar14 & 0x830) == 0) {
                uVar14 = uVar14 | 0x20;
              }
LAB_14000231a:
              local_49c[0] = *param_4;
              local_480 = param_4 + 4;
              local_498 = 1;
              if ((uVar14 & 0x20) == 0) {
                local_448[0] = local_49c[0];
              }
              else {
                local_490[0] = (char)local_49c[0];
                local_490[1] = 0;
                iVar6 = mbtowc(local_448,local_490,(longlong)DAT_140005004);
                if (iVar6 < 0) {
                  local_478 = 1;
                }
              }
              pwVar12 = local_448;
              uVar18 = 1;
            }
            else if (uVar11 == 0x53) {
              if ((uVar14 & 0x830) == 0) {
                uVar14 = uVar14 | 0x20;
              }
LAB_1400022a1:
              pwVar12 = *(wchar_t **)param_4;
              uVar22 = uVar19;
              if (uVar19 == 0xffffffff) {
                uVar22 = 0x7fffffff;
              }
              local_480 = param_4 + 4;
              if ((uVar14 & 0x20) == 0) {
                local_498 = 1;
                pwVar10 = L"(null)";
                pwVar7 = L"(null)";
                if (pwVar12 != (wchar_t *)0x0) {
                  pwVar10 = pwVar12;
                  pwVar7 = pwVar12;
                }
                for (; (uVar22 != 0 && (uVar22 = uVar22 - 1, *pwVar10 != L'\0'));
                    pwVar10 = pwVar10 + 1) {
                }
                uVar18 = (longlong)pwVar10 - (longlong)pwVar7 >> 1 & 0xffffffff;
                pwVar12 = pwVar7;
              }
              else {
                if (pwVar12 == (wchar_t *)0x0) {
                  pwVar12 = L"渨汵⥬";
                }
                pwVar10 = pwVar12;
                uVar18 = 0;
                if (0 < (int)uVar22) {
                  do {
                    if ((char)*pwVar10 == '\0') break;
                    pwVar10 = (wchar_t *)((longlong)pwVar10 + 1);
                    uVar21 = (int)uVar18 + 1;
                    uVar18 = (ulonglong)uVar21;
                  } while ((int)uVar21 < (int)uVar22);
                }
              }
            }
            else {
              if (uVar11 == 0x58) goto LAB_1400023f5;
              if (uVar11 == 0x5a) {
                puVar3 = *(ushort **)param_4;
                local_480 = param_4 + 4;
                if ((puVar3 == (ushort *)0x0) ||
                   (pwVar12 = *(wchar_t **)(puVar3 + 4), pwVar12 == (wchar_t *)0x0)) {
                  pwVar12 = L"渨汵⥬";
                  uVar8 = 0xffffffffffffffff;
                  do {
                    uVar18 = uVar8 + 1;
                    pcVar1 = "null)" + uVar8;
                    uVar8 = uVar18;
                  } while (*pcVar1 != '\0');
                }
                else {
                  uVar2 = *puVar3;
                  if (puVar3[1] < uVar2) goto LAB_140002953;
                  uVar18 = (ulonglong)(uint)uVar2;
                  if ((uVar14 >> 0xb & 1) == 0) {
                    local_498 = 0;
                  }
                  else {
                    if (((~(uint)uVar2 & 1) == 0) || ((~(uint)pwVar12 & 1) == 0))
                    goto LAB_140002953;
                    uVar18 = (ulonglong)(uVar2 >> 1);
                    local_498 = 1;
                  }
                }
              }
              else {
                if (uVar11 == 99) goto LAB_14000231a;
                if (uVar11 == 100) goto LAB_1400021dd;
              }
            }
LAB_140002556:
            if (local_478 != 0) goto LAB_1400026cc;
            if ((uVar14 & 0x40) != 0) {
              if ((uVar14 >> 8 & 1) == 0) {
                if ((uVar14 & 1) == 0) {
                  if ((uVar14 & 2) == 0) goto LAB_1400025a4;
                  local_48c = L' ';
                }
                else {
                  local_48c = L'+';
                }
              }
              else {
                local_48c = L'-';
              }
              local_4a4 = 1;
            }
LAB_1400025a4:
            uVar19 = local_4a4;
            iVar6 = (int)uVar18;
            iVar20 = (local_488 - iVar6) - local_4a4;
            if ((uVar14 & 0xc) == 0) {
              write_multi_char(L' ',iVar20,local_470,&local_4a8);
            }
            FUN_140002a38(&local_48c,uVar19,local_470,&local_4a8);
            pFVar13 = local_470;
            if ((uVar14 & 0xc) == 8) {
              write_multi_char(L'0',iVar20,local_470,&local_4a8);
            }
            if ((local_498 == 0) && (0 < iVar6)) {
              uVar8 = uVar18 & 0xffffffff;
              pwVar23 = pwVar12;
              do {
                uVar19 = (int)uVar8 - 1;
                iVar6 = mbtowc(local_49c,(char *)pwVar23,(longlong)DAT_140005004);
                if (iVar6 == 2) {
                  uVar19 = (int)uVar8 - 2;
                }
                else if (iVar6 < 1) {
                  local_4a8 = -1;
                  pFVar13 = local_470;
                  pwVar23 = local_460;
                  goto LAB_140002697;
                }
                uVar8 = (ulonglong)uVar19;
                write_char(local_49c[0],local_470,&local_4a8);
                pwVar23 = (wchar_t *)((longlong)pwVar23 + (longlong)iVar6);
              } while (0 < (int)uVar19);
              pFVar13 = local_470;
              pwVar23 = local_460;
            }
            else {
              FUN_140002a38(pwVar12,iVar6,pFVar13,&local_4a8);
            }
LAB_140002697:
            if ((-1 < local_4a8) && ((uVar14 & 4) != 0)) {
              write_multi_char(L' ',iVar20,pFVar13,&local_4a8);
              uVar19 = local_4a0;
              uVar16 = local_4a0;
              goto LAB_1400026c4;
            }
            iVar20 = local_4a8;
            uVar19 = local_4a0;
            uVar16 = local_4a0;
          }
          else {
            if (wVar17 != L'n') {
              if (wVar17 == L'o') {
                uVar18 = 8;
                if ((char)uVar14 < '\0') {
                  uVar14 = uVar14 | 0x200;
                }
              }
              else {
                if (wVar17 == L'p') {
                  uVar16 = 0x10;
                  uVar19 = 0x10;
                  uVar14 = uVar14 | 0x8000;
LAB_1400023f5:
                  local_468 = 7;
                }
                else {
                  if (wVar17 == L's') goto LAB_1400022a1;
                  if (wVar17 == L'u') goto LAB_1400021e0;
                  if (wVar17 != L'x') goto LAB_140002556;
                  local_468 = 0x27;
                }
                if ((char)uVar14 < '\0') {
                  local_4a4 = 2;
                  local_48a = (short)local_468 + 0x51;
                  local_48c = L'0';
                }
                uVar18 = 0x10;
              }
LAB_1400021eb:
              local_480 = param_4 + 4;
              if ((uVar14 >> 0xf == 0) && ((uVar14 >> 0xc & 1) == 0)) {
                if ((uVar14 & 0x20) == 0) {
                  if ((uVar14 & 0x40) != 0) {
                    uVar8 = (ulonglong)(int)*(uint *)param_4;
                    goto LAB_14000246c;
                  }
                  uVar8 = (ulonglong)*(uint *)param_4;
                }
                else if ((uVar14 & 0x40) == 0) {
                  uVar8 = (ulonglong)(ushort)*param_4;
                }
                else {
                  uVar8 = (ulonglong)*param_4;
LAB_14000246c:
                  if ((longlong)uVar8 < 0) {
                    uVar8 = -uVar8;
                    uVar14 = uVar14 | 0x100;
                  }
                }
              }
              else {
                uVar8 = *(ulonglong *)param_4;
                if ((uVar14 & 0x40) != 0) goto LAB_14000246c;
              }
              uVar9 = uVar8 & 0xffffffff;
              if ((uVar14 & 0x9000) != 0) {
                uVar9 = uVar8;
              }
              if ((int)uVar19 < 0) {
                uVar16 = 1;
              }
              else {
                uVar14 = uVar14 & 0xfffffff7;
                if (0x200 < (int)uVar19) {
                  uVar16 = 0x200;
                }
              }
              local_4a4 = -(uint)(uVar9 != 0) & local_4a4;
              pwVar10 = &local_249;
              while ((uVar19 = uVar16 - 1, 0 < (int)uVar16 || (uVar9 != 0))) {
                uVar16 = (int)(uVar9 % uVar18) + 0x30;
                cVar15 = (char)uVar16;
                uVar9 = uVar9 / uVar18;
                if (0x39 < uVar16) {
                  cVar15 = cVar15 + (char)local_468;
                }
                *(char *)pwVar10 = cVar15;
                pwVar10 = (wchar_t *)((longlong)pwVar10 + -1);
                uVar16 = uVar19;
              }
              pwVar12 = (wchar_t *)((longlong)pwVar10 + 1);
              uVar22 = (int)&local_249 - (int)pwVar10;
              uVar18 = (ulonglong)uVar22;
              local_4a0 = uVar19;
              local_464 = local_4a4;
              local_458 = local_480;
              if ((uVar14 >> 9 & 1) == 0) {
                uVar16 = uVar19;
              }
              else {
                if (uVar22 != 0) {
                  uVar16 = uVar19;
                  if (*(char *)pwVar12 == '0') goto LAB_140002556;
                }
                uVar18 = (ulonglong)(uVar22 + 1);
                *(undefined1 *)pwVar10 = 0x30;
                pwVar12 = pwVar10;
                uVar16 = uVar19;
              }
              goto LAB_140002556;
            }
            local_480 = param_4 + 4;
            piVar4 = *(int **)param_4;
            bVar5 = FUN_140002b5c();
            if ((int)CONCAT71(extraout_var,bVar5) == 0) goto LAB_140002953;
            if ((uVar14 & 0x20) == 0) {
              *piVar4 = iVar20;
            }
            else {
              *(short *)piVar4 = (short)iVar20;
            }
            local_478 = 1;
          }
        }
LAB_1400026d6:
        wVar17 = *pwVar23;
        param_4 = local_480;
        param_2 = pwVar23;
      } while (wVar17 != L'\0');
    }
  }
  return iVar20;
}


