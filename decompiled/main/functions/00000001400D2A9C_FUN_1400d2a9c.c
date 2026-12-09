// FUN_1400d2a9c @ 1400d2a9c  size=0x33f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400d2a9c(byte *param_1,LPCWSTR param_2,ulonglong param_3,longlong *param_4)

{
  byte bVar1;
  WCHAR WVar2;
  uint uVar3;
  int iVar4;
  DWORD DVar5;
  ulonglong uVar6;
  LPCWSTR pWVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 auStackY_b8 [32];
  BOOL local_78 [2];
  LPCWSTR local_70;
  int local_68 [2];
  byte local_60 [8];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_b8;
  local_78[0] = 0;
  uVar6 = 0;
  if ((param_1 != (byte *)0x0) && (param_3 == 0)) {
    return 0;
  }
  local_70 = param_2;
  if (param_2 == (LPCWSTR)0x0) {
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_4);
    return 0xffffffffffffffff;
  }
  if ((char)param_4[5] == '\0') {
    FUN_1400b2120(param_4);
  }
  lVar8 = param_4[3];
  uVar3 = *(uint *)(lVar8 + 0xc);
  if (uVar3 == 0xfde9) {
    local_68[0] = 0;
    local_68[1] = 0;
    uVar6 = FUN_1400d8008(param_1,&local_70,param_3,local_68,(longlong)param_4);
    return uVar6;
  }
  if (param_1 == (byte *)0x0) {
    if (*(longlong *)(lVar8 + 0x138) != 0) {
      iVar4 = FUN_1400d3244(uVar3,0,local_70,-1,(LPSTR)0x0,0,(LPCSTR)0x0,local_78);
      if (((longlong)iVar4 != 0) && (local_78[0] == 0)) {
        return (longlong)iVar4 - 1;
      }
LAB_1400d2db0:
      *(undefined4 *)((longlong)param_4 + 0x2c) = 0x2a;
      *(undefined1 *)(param_4 + 6) = 1;
      return 0xffffffffffffffff;
    }
    WVar2 = *local_70;
    uVar6 = 0;
    while( true ) {
      if (WVar2 == L'\0') {
        return uVar6;
      }
      if (0xff < (ushort)WVar2) break;
      local_70 = local_70 + 1;
      uVar6 = uVar6 + 1;
      WVar2 = *local_70;
    }
  }
  else if (*(longlong *)(lVar8 + 0x138) == 0) {
    if (param_3 == 0) {
      return 0;
    }
    while ((ushort)*local_70 < 0x100) {
      param_1[uVar6] = (byte)*local_70;
      WVar2 = *local_70;
      local_70 = local_70 + 1;
      if (WVar2 == L'\0') {
        return uVar6;
      }
      uVar6 = uVar6 + 1;
      if (param_3 <= uVar6) {
        return uVar6;
      }
    }
  }
  else {
    if (*(int *)(lVar8 + 8) != 1) {
      iVar4 = FUN_1400d3244(uVar3,0,local_70,-1,(LPSTR)param_1,(int)param_3,(LPCSTR)0x0,local_78);
      if (local_78[0] == 0) {
        if (iVar4 != 0) {
          return (longlong)iVar4 - 1;
        }
        DVar5 = GetLastError();
        if (DVar5 == 0x7a) {
          uVar6 = 0;
          if (param_3 != 0) {
            do {
              iVar4 = *(int *)(param_4[3] + 8);
              if (5 < iVar4) {
                iVar4 = 5;
              }
              iVar4 = FUN_1400d3244(*(uint *)(param_4[3] + 0xc),0,local_70,1,(LPSTR)local_60,iVar4,
                                    (LPCSTR)0x0,local_78);
              if ((((iVar4 == 0) || (local_78[0] != 0)) || (iVar4 < 0)) ||
                 (uVar9 = (ulonglong)iVar4, 5 < uVar9)) goto LAB_1400d2db0;
              if (param_3 < uVar9 + uVar6) {
                return uVar6;
              }
              lVar8 = 0;
              if (0 < (longlong)uVar9) {
                do {
                  bVar1 = local_60[lVar8];
                  param_1[uVar6] = bVar1;
                  if (bVar1 == 0) {
                    return uVar6;
                  }
                  lVar8 = lVar8 + 1;
                  uVar6 = uVar6 + 1;
                } while (lVar8 < (longlong)uVar9);
              }
              local_70 = local_70 + 1;
            } while (uVar6 < param_3);
          }
          return uVar6;
        }
      }
      goto LAB_1400d2db0;
    }
    if (param_3 != 0) {
      pWVar7 = local_70;
      uVar6 = param_3;
      do {
        if (*pWVar7 == L'\0') {
          param_3 = ((longlong)pWVar7 - (longlong)local_70 >> 1) + 1;
          break;
        }
        pWVar7 = pWVar7 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar4 = FUN_1400d3244(uVar3,0,local_70,(int)param_3,(LPSTR)param_1,(int)param_3,(LPCSTR)0x0,
                          local_78);
    uVar6 = (ulonglong)iVar4;
    if ((iVar4 != 0) && (local_78[0] == 0)) {
      if (param_1[uVar6 - 1] == 0) {
        return uVar6 - 1;
      }
      return uVar6;
    }
  }
  *(undefined1 *)(param_4 + 6) = 1;
  *(undefined4 *)((longlong)param_4 + 0x2c) = 0x2a;
  return 0xffffffffffffffff;
}


