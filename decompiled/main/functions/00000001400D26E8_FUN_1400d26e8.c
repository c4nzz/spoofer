// FUN_1400d26e8 @ 1400d26e8  size=0x1f8

ulonglong FUN_1400d26e8(LPWSTR param_1,byte *param_2,ulonglong param_3,longlong *param_4)

{
  UINT UVar1;
  int iVar2;
  DWORD DVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  uint local_res8 [2];
  byte *local_res10;
  
  uVar4 = 0;
  if (param_1 != (LPWSTR)0x0) {
    if (param_3 == 0) {
      return 0;
    }
    *param_1 = L'\0';
  }
  local_res10 = param_2;
  if (param_2 == (byte *)0x0) {
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_4);
    return 0xffffffffffffffff;
  }
  if ((char)param_4[5] == '\0') {
    FUN_1400b2120(param_4);
  }
  UVar1 = *(UINT *)(param_4[3] + 0xc);
  if (UVar1 == 0xfde9) {
    local_res8[0] = 0;
    local_res8[1] = 0;
    uVar4 = FUN_1400c83c8((ushort *)param_1,&local_res10,param_3,local_res8,(longlong)param_4);
    return uVar4;
  }
  lVar5 = *(longlong *)(param_4[3] + 0x138);
  if (param_1 == (LPWSTR)0x0) {
    uVar4 = 0xffffffffffffffff;
    if (lVar5 == 0) {
      do {
        uVar4 = uVar4 + 1;
      } while (local_res10[uVar4] != 0);
    }
    else {
      iVar2 = FUN_1400d0148(UVar1,9,(LPCSTR)local_res10,-1,(LPWSTR)0x0,0);
      lVar5 = (longlong)iVar2;
      if (lVar5 != 0) goto LAB_1400d28ca;
      *(undefined1 *)(param_4 + 6) = 1;
      *(undefined4 *)((longlong)param_4 + 0x2c) = 0x2a;
    }
  }
  else if (lVar5 == 0) {
    if (param_3 != 0) {
      do {
        *param_1 = (ushort)local_res10[uVar4];
        if (local_res10[uVar4] == 0) {
          return uVar4;
        }
        uVar4 = uVar4 + 1;
        param_1 = param_1 + 1;
      } while (uVar4 < param_3);
    }
  }
  else {
    uVar6 = (uint)param_3;
    uVar4 = 0xffffffffffffffff;
    iVar2 = FUN_1400d0148(UVar1,9,(LPCSTR)local_res10,-1,param_1,uVar6);
    lVar5 = (longlong)iVar2;
    if (lVar5 != 0) {
LAB_1400d28ca:
      return lVar5 - 1;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x7a) {
      uVar8 = param_3 & 0xffffffff;
      pbVar9 = local_res10;
      uVar7 = uVar6;
      while (uVar7 != 0) {
        uVar7 = (int)uVar8 - 1;
        uVar8 = (ulonglong)uVar7;
        if (*pbVar9 == 0) break;
        if ((*(short *)(*(longlong *)param_4[3] + (ulonglong)*pbVar9 * 2) < 0) &&
           (pbVar9 = pbVar9 + 1, *pbVar9 == 0)) goto LAB_1400d280f;
        pbVar9 = pbVar9 + 1;
      }
      iVar2 = FUN_1400d0148(*(UINT *)(param_4[3] + 0xc),1,(LPCSTR)local_res10,
                            (int)pbVar9 - (int)local_res10,param_1,uVar6);
      if ((longlong)iVar2 != 0) {
        return (longlong)iVar2;
      }
    }
LAB_1400d280f:
    *(undefined1 *)(param_4 + 6) = 1;
    *(undefined4 *)((longlong)param_4 + 0x2c) = 0x2a;
    *param_1 = L'\0';
  }
  return uVar4;
}


