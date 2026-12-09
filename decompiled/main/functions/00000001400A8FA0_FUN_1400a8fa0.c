// FUN_1400a8fa0 @ 1400a8fa0  size=0x323

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

DWORD FUN_1400a8fa0(LPCWSTR param_1,ulonglong *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  uint uVar5;
  undefined1 auStack_2c8 [32];
  undefined8 local_2a8;
  uint local_2a0 [2];
  ulonglong local_298;
  undefined4 local_290;
  uint local_28c;
  DWORD DStack_288;
  DWORD local_284;
  uint local_280;
  _WIN32_FIND_DATAW local_278;
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStack_2c8;
  if (((param_3 & 1) != 0) && ((param_3 & 4) != 0)) {
    return 0x57;
  }
  uVar5 = param_3 & 0xfffffffe;
  if ((((param_3 & 2) != 0) && (param_4 != 0xffffffff)) &&
     (((param_4 >> 10 & 1) == 0 || ((param_3 & 1) == 0)))) {
    *(uint *)(param_2 + 2) = param_4;
    uVar5 = param_3 & 0xfffffffc;
  }
  if (uVar5 == 0) {
    return 0;
  }
  if (((uVar5 & 0x2a) != 0) &&
     (((param_4 == 0xffffffff || ((param_4 >> 10 & 1) == 0)) || ((param_3 & 1) == 0)))) {
    BVar2 = GetFileAttributesExW(param_1,GetFileExInfoStandard,local_2a0);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 != 0x20) {
        return DVar3;
      }
      pvVar4 = FindFirstFileW(param_1,&local_278);
      if (pvVar4 == (HANDLE)0xffffffffffffffff) {
        DVar3 = GetLastError();
        return DVar3;
      }
      FindClose(pvVar4);
      local_28c = local_278.ftLastWriteTime.dwLowDateTime;
      DStack_288 = local_278.ftLastWriteTime.dwHighDateTime;
    }
    else {
      local_278.ftLastWriteTime.dwHighDateTime = DStack_288;
      local_278.ftLastWriteTime.dwLowDateTime = local_28c;
      local_278.dwFileAttributes = local_2a0[0];
      local_278.nFileSizeLow = local_280;
      local_278.nFileSizeHigh = local_284;
    }
    if (((param_3 & 1) == 0) || ((local_278.dwFileAttributes >> 10 & 1) == 0)) {
      *(DWORD *)(param_2 + 2) = local_278.dwFileAttributes;
      param_2[1] = CONCAT44(local_278.nFileSizeHigh,local_278.nFileSizeLow);
      *param_2 = (ulonglong)local_278.ftLastWriteTime & 0xffffffff00000000 | (ulonglong)local_28c;
      uVar1 = uVar5 & 0xffffffd5;
      if (((local_278.dwFileAttributes >> 10 & 1) == 0) && ((uVar5 & 4) != 0)) {
        *(undefined4 *)((longlong)param_2 + 0x14) = 0;
        uVar1 = uVar5 & 0xffffffd1;
      }
      uVar5 = uVar1;
      if (uVar5 == 0) {
        return 0;
      }
    }
  }
  DVar3 = FUN_1400a92d0(&local_2a8,param_1,0x80,((byte)param_3 & 1 ^ 1 | 0x10) << 0x15);
  if (DVar3 == 0) {
    pvVar4 = (HANDLE)CONCAT44(local_2a8._4_4_,(undefined4)local_2a8);
    if ((uVar5 & 0x26) != 0) {
      BVar2 = GetFileInformationByHandleEx(pvVar4,FileBasicInfo,local_2a0,0x28);
      if (BVar2 == 0) {
        DVar3 = GetLastError();
        if (pvVar4 == (HANDLE)0xffffffffffffffff) {
          return DVar3;
        }
        BVar2 = CloseHandle(pvVar4);
        if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1400c11b8();
        }
        return DVar3;
      }
      *param_2 = CONCAT44(local_28c,local_290);
      *(uint *)(param_2 + 2) = local_280;
      if ((uVar5 & 4) == 0) {
        uVar5 = uVar5 & 0xffffffdd;
      }
      else if ((local_280 >> 10 & 1) == 0) {
        *(undefined4 *)((longlong)param_2 + 0x14) = 0;
        uVar5 = uVar5 & 0xffffffd9;
      }
      else {
        BVar2 = GetFileInformationByHandleEx(pvVar4,FileAttributeTagInfo,&local_2a8,8);
        if (BVar2 == 0) {
          DVar3 = GetLastError();
          if (pvVar4 == (HANDLE)0xffffffffffffffff) {
            return DVar3;
          }
          BVar2 = CloseHandle(pvVar4);
          if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_1400c11b8();
          }
          return DVar3;
        }
        uVar5 = uVar5 & 0xffffffd9;
        *(undefined4 *)((longlong)param_2 + 0x14) = local_2a8._4_4_;
      }
    }
    if ((uVar5 & 0x18) != 0) {
      BVar2 = GetFileInformationByHandleEx(pvVar4,FileStandardInfo,local_2a0,0x18);
      if (BVar2 == 0) {
        DVar3 = GetLastError();
        if ((pvVar4 != (HANDLE)0xffffffffffffffff) && (BVar2 = CloseHandle(pvVar4), BVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_1400c11b8();
        }
        return DVar3;
      }
      uVar5 = uVar5 & 0xffffffe7;
      param_2[1] = local_298;
      *(undefined4 *)(param_2 + 3) = local_290;
    }
    if (uVar5 == 0) {
      if (pvVar4 == (HANDLE)0xffffffffffffffff) {
        return 0;
      }
      BVar2 = CloseHandle(pvVar4);
      if (BVar2 != 0) {
        return 0;
      }
    }
    else if ((pvVar4 == (HANDLE)0xffffffffffffffff) || (BVar2 = CloseHandle(pvVar4), BVar2 != 0)) {
      return 0x32;
    }
  }
  else if (((HANDLE)CONCAT44(local_2a8._4_4_,(undefined4)local_2a8) == (HANDLE)0xffffffffffffffff)
          || (BVar2 = CloseHandle((HANDLE)CONCAT44(local_2a8._4_4_,(undefined4)local_2a8)),
             BVar2 != 0)) {
    return DVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1400c11b8();
}


