// FUN_1400ca6cc @ 1400ca6cc  size=0x45f

int FUN_1400ca6cc(uint param_1,LPWSTR param_2,uint param_3)

{
  WCHAR *pWVar1;
  byte *pbVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  BOOL BVar6;
  uint uVar7;
  int iVar8;
  __acrt_ptd *p_Var9;
  ulonglong uVar10;
  undefined7 extraout_var;
  WCHAR WVar11;
  LPWSTR pWVar12;
  uint nNumberOfBytesToRead;
  ulonglong uVar13;
  longlong lVar14;
  LPWSTR pWVar15;
  DWORD local_res20 [2];
  DWORD local_68 [2];
  HANDLE local_60;
  ulonglong local_58;
  ulonglong local_50;
  LPWSTR local_48;
  
  if (param_1 == 0xfffffffe) {
    p_Var9 = FUN_1400c3a1c();
    *(undefined4 *)p_Var9 = 0;
    p_Var9 = FUN_1400c3a40();
    *(undefined4 *)p_Var9 = 9;
    return -1;
  }
  if ((-1 < (int)param_1) && (param_1 < DAT_14014d370)) {
    uVar10 = (ulonglong)(param_1 & 0x3f);
    local_50 = 1;
    local_58 = (ulonglong)(longlong)(int)param_1 >> 6;
    lVar14 = (&DAT_14014cf70)[local_58];
    if ((*(byte *)(lVar14 + 0x38 + uVar10 * 0x48) & 1) != 0) {
      if (param_3 < 0x80000000) {
        if ((param_3 == 0) || ((*(byte *)(lVar14 + 0x38 + uVar10 * 0x48) & 2) != 0)) {
          return 0;
        }
        if (param_2 != (LPWSTR)0x0) {
          local_60 = *(HANDLE *)(lVar14 + 0x28 + uVar10 * 0x48);
          pWVar12 = (LPWSTR)0x0;
          cVar3 = *(char *)(lVar14 + 0x39 + uVar10 * 0x48);
          if (cVar3 == '\x01') {
            if ((~param_3 & 1) == 0) goto LAB_1400ca7c6;
            uVar7 = param_3 >> 1;
            if (uVar7 < 4) {
              uVar7 = 4;
            }
            pWVar12 = _malloc_base((ulonglong)uVar7);
            FUN_1400c5f70((LPVOID)0x0);
            FUN_1400c5f70((LPVOID)0x0);
            if (pWVar12 != (LPWSTR)0x0) {
              lVar14 = FUN_1400cada0(param_1,(LARGE_INTEGER)0x0,1);
              *(longlong *)((&DAT_14014cf70)[local_58] + 0x30 + uVar10 * 0x48) = lVar14;
              local_48 = pWVar12;
              goto LAB_1400ca868;
            }
            p_Var9 = FUN_1400c3a40();
            *(undefined4 *)p_Var9 = 0xc;
            p_Var9 = FUN_1400c3a1c();
            *(undefined4 *)p_Var9 = 8;
          }
          else if ((cVar3 == '\x02') && ((~param_3 & 1) == 0)) {
LAB_1400ca7c6:
            p_Var9 = FUN_1400c3a1c();
            *(undefined4 *)p_Var9 = 0;
            p_Var9 = FUN_1400c3a40();
            *(undefined4 *)p_Var9 = 0x16;
            FUN_1400c5e84();
          }
          else {
            local_48 = param_2;
            uVar7 = param_3;
LAB_1400ca868:
            iVar8 = 0;
            pWVar15 = local_48;
            nNumberOfBytesToRead = uVar7;
            if ((((*(byte *)((&DAT_14014cf70)[local_58] + 0x38 + uVar10 * 0x48) & 0x48) != 0) &&
                (cVar4 = *(char *)((&DAT_14014cf70)[local_58] + 0x3a + uVar10 * 0x48), cVar4 != '\n'
                )) && (uVar7 != 0)) {
              *(char *)local_48 = cVar4;
              nNumberOfBytesToRead = uVar7 - 1;
              pWVar15 = (LPWSTR)((longlong)local_48 + 1);
              iVar8 = 1;
              *(undefined1 *)((&DAT_14014cf70)[local_58] + 0x3a + uVar10 * 0x48) = 10;
              if (((cVar3 != '\0') &&
                  (cVar4 = *(char *)((&DAT_14014cf70)[local_58] + 0x3b + uVar10 * 0x48),
                  cVar4 != '\n')) && (nNumberOfBytesToRead != 0)) {
                *(char *)pWVar15 = cVar4;
                iVar8 = 2;
                pWVar15 = local_48 + 1;
                nNumberOfBytesToRead = uVar7 - 2;
                *(undefined1 *)((&DAT_14014cf70)[local_58] + 0x3b + uVar10 * 0x48) = 10;
                if (((cVar3 == '\x01') &&
                    (cVar4 = *(char *)((&DAT_14014cf70)[local_58] + 0x3c + uVar10 * 0x48),
                    cVar4 != '\n')) && (nNumberOfBytesToRead != 0)) {
                  *(char *)pWVar15 = cVar4;
                  iVar8 = 3;
                  pWVar15 = (LPWSTR)((longlong)local_48 + 3);
                  nNumberOfBytesToRead = uVar7 - 3;
                  *(undefined1 *)((&DAT_14014cf70)[local_58] + 0x3c + uVar10 * 0x48) = 10;
                }
              }
            }
            local_68[0] = 0;
            bVar5 = FUN_1400d6148(param_1);
            if ((((int)CONCAT71(extraout_var,bVar5) == 0) ||
                (-1 < *(char *)((&DAT_14014cf70)[local_58] + 0x38 + uVar10 * 0x48))) ||
               (BVar6 = GetConsoleMode(local_60,local_68), BVar6 == 0)) {
              local_50 = local_50 & 0xffffffffffffff00;
LAB_1400ca99e:
              local_res20[0] = 0;
              BVar6 = ReadFile(local_60,pWVar15,nNumberOfBytesToRead,local_res20,(LPOVERLAPPED)0x0);
              if ((BVar6 != 0) && (local_res20[0] <= param_3)) {
                uVar7 = local_res20[0];
LAB_1400ca9e0:
                iVar8 = iVar8 + uVar7;
                if (*(char *)((&DAT_14014cf70)[local_58] + 0x38 + uVar10 * 0x48) < '\0') {
                  if (cVar3 == '\x02') {
                    uVar13 = (ulonglong)(longlong)iVar8 >> 1;
                    if ((char)local_50 == '\0') {
                      iVar8 = FUN_1400ca080(param_1,local_48,uVar13);
                    }
                    else {
                      pWVar1 = local_48;
                      for (pWVar15 = local_48; pWVar15 < local_48 + uVar13;
                          pWVar15 = (LPWSTR)((longlong)pWVar15 + lVar14)) {
                        WVar11 = *pWVar15;
                        if (WVar11 == L'\x1a') {
                          pbVar2 = (byte *)((&DAT_14014cf70)[local_58] + 0x38 + uVar10 * 0x48);
                          *pbVar2 = *pbVar2 | 2;
                          break;
                        }
                        if (((WVar11 == L'\r') && (pWVar15 + 1 < local_48 + uVar13)) &&
                           (pWVar15[1] == L'\n')) {
                          WVar11 = L'\n';
                          lVar14 = 4;
                        }
                        else {
                          lVar14 = 2;
                        }
                        *pWVar1 = WVar11;
                        pWVar1 = pWVar1 + 1;
                      }
                      iVar8 = (int)((longlong)pWVar1 - (longlong)local_48 >> 1) * 2;
                    }
                  }
                  else {
                    iVar8 = FUN_1400ca27c(param_1,(byte *)pWVar15,(longlong)iVar8,param_2,
                                          param_3 >> 1);
                  }
                }
                goto LAB_1400ca97e;
              }
              uVar7 = GetLastError();
              if (uVar7 != 5) {
                if (uVar7 == 0x6d) {
                  iVar8 = 0;
                  goto LAB_1400ca97e;
                }
                goto LAB_1400ca974;
              }
              p_Var9 = FUN_1400c3a40();
              *(undefined4 *)p_Var9 = 9;
              p_Var9 = FUN_1400c3a1c();
              *(undefined4 *)p_Var9 = 5;
            }
            else {
              if (cVar3 != '\x02') goto LAB_1400ca99e;
              local_res20[0] = 0;
              BVar6 = ReadConsoleW(local_60,pWVar15,nNumberOfBytesToRead >> 1,local_res20,
                                   (PCONSOLE_READCONSOLE_CONTROL)0x0);
              if (BVar6 != 0) {
                uVar7 = local_res20[0] * 2;
                goto LAB_1400ca9e0;
              }
              uVar7 = GetLastError();
LAB_1400ca974:
              FUN_1400c39d0(uVar7);
            }
          }
          iVar8 = -1;
LAB_1400ca97e:
          FUN_1400c5f70(pWVar12);
          return iVar8;
        }
      }
      p_Var9 = FUN_1400c3a1c();
      *(undefined4 *)p_Var9 = 0;
      p_Var9 = FUN_1400c3a40();
      *(undefined4 *)p_Var9 = 0x16;
      goto LAB_1400cab0b;
    }
  }
  p_Var9 = FUN_1400c3a1c();
  *(undefined4 *)p_Var9 = 0;
  p_Var9 = FUN_1400c3a40();
  *(undefined4 *)p_Var9 = 9;
LAB_1400cab0b:
  FUN_1400c5e84();
  return -1;
}


