// FUN_1400a9350 @ 1400a9350  size=0x336

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1400a9350(undefined8 param_1)

{
  bool bVar1;
  DWORD DVar2;
  BOOL BVar3;
  HANDLE pvVar4;
  undefined1 auStack_88 [32];
  undefined8 *local_68;
  undefined1 local_58;
  undefined2 uStack_57;
  undefined1 uStack_55;
  DWORD DStack_54;
  undefined1 local_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  uint local_28;
  ulonglong local_20;
  
  local_20 = DAT_14013bd80 ^ (ulonglong)auStack_88;
  DVar2 = FUN_1400a92d0((longlong *)&local_50,param_1,0x10180,0x2200000);
  if (DVar2 == 0) {
    pvVar4 = (HANDLE)CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,local_50)));
    bVar1 = true;
LAB_1400a939e:
    local_58 = 0x13;
    uStack_57 = 0;
    uStack_55 = 0;
    BVar3 = SetFileInformationByHandle(pvVar4,0x15,&local_58,4);
    if (BVar3 != 0) {
LAB_1400a93c5:
      if ((pvVar4 != (HANDLE)0xffffffffffffffff) && (BVar3 = CloseHandle(pvVar4), BVar3 == 0)) {
LAB_1400a967c:
                    /* WARNING: Subroutine does not return */
        FUN_1400c11b8();
      }
LAB_1400a93dc:
      local_58 = 1;
      DStack_54 = 0;
      goto LAB_1400a9648;
    }
    DVar2 = GetLastError();
    if (((DVar2 != 1) && (DVar2 != 0x32)) && (DVar2 != 0x57)) {
LAB_1400a947f:
      if ((pvVar4 != (HANDLE)0xffffffffffffffff) && (BVar3 = CloseHandle(pvVar4), BVar3 == 0))
      goto LAB_1400a967c;
LAB_1400a9496:
      DStack_54 = DVar2;
      goto LAB_1400a9644;
    }
    DVar2 = FUN_1400a8e50(pvVar4);
    if (DVar2 == 0) goto LAB_1400a93c5;
    if ((DVar2 != 5) || (!bVar1)) goto LAB_1400a947f;
    BVar3 = GetFileInformationByHandleEx(pvVar4,FileBasicInfo,&local_48,0x28);
    if (BVar3 != 0) {
      if ((local_28 & 1) == 0) {
        if ((pvVar4 != (HANDLE)0xffffffffffffffff) && (BVar3 = CloseHandle(pvVar4), BVar3 == 0))
        goto LAB_1400a9682;
        goto LAB_1400a9496;
      }
      local_28 = local_28 ^ 1;
      BVar3 = SetFileInformationByHandle(pvVar4,FileBasicInfo,&local_48,0x28);
      if (BVar3 == 0) goto LAB_1400a94d3;
      DVar2 = FUN_1400a8e50(pvVar4);
      if (DVar2 != 0) {
        if (DVar2 == 5) {
          local_28 = local_28 | 1;
          BVar3 = SetFileInformationByHandle(pvVar4,FileBasicInfo,&local_48,0x28);
          if (BVar3 != 0) {
            DVar2 = 5;
            if (pvVar4 != (HANDLE)0xffffffffffffffff) {
              BVar3 = CloseHandle(pvVar4);
              if (BVar3 == 0) goto LAB_1400a9682;
              DStack_54 = DVar2;
              goto LAB_1400a9644;
            }
            goto LAB_1400a9496;
          }
          goto LAB_1400a94d3;
        }
        DStack_54 = GetLastError();
        if (pvVar4 == (HANDLE)0xffffffffffffffff) goto LAB_1400a94f2;
        BVar3 = CloseHandle(pvVar4);
        if (BVar3 == 0) goto LAB_1400a967c;
        uStack_57 = uStack_4f;
        local_58 = 0;
        goto LAB_1400a9650;
      }
      if (pvVar4 == (HANDLE)0xffffffffffffffff) goto LAB_1400a93dc;
      BVar3 = CloseHandle(pvVar4);
      if (BVar3 == 0) goto LAB_1400a9682;
      local_58 = 1;
      DStack_54 = 0;
      goto LAB_1400a9648;
    }
LAB_1400a94d3:
    DStack_54 = GetLastError();
    if ((pvVar4 != (HANDLE)0xffffffffffffffff) && (BVar3 = CloseHandle(pvVar4), BVar3 == 0)) {
LAB_1400a9682:
                    /* WARNING: Subroutine does not return */
      FUN_1400c11b8();
    }
LAB_1400a94f2:
    uStack_57 = uStack_4f;
    local_58 = 0;
  }
  else {
    if (DVar2 == 5) {
      local_40 = 0x2200000;
      local_68 = &local_48;
      local_48 = 0x20;
      bVar1 = false;
      local_38 = 0;
      uStack_30 = 0;
      pvVar4 = (HANDLE)CreateFile2(param_1,0x10000,7,3);
      if ((pvVar4 == (HANDLE)0xffffffffffffffff) && (DStack_54 = GetLastError(), DStack_54 != 0)) {
        uStack_57 = uStack_4f;
        uStack_55 = uStack_4d;
        local_58 = 0;
        goto LAB_1400a9657;
      }
      goto LAB_1400a939e;
    }
    if (DVar2 < 0x41) {
      if (((DVar2 == 0x40) || (DVar2 == 2)) || ((DVar2 == 3 || (DVar2 == 0x35)))) {
LAB_1400a962a:
        DVar2 = 0;
      }
    }
    else if (((DVar2 == 0x7b) || (DVar2 == 0xa1)) || (DVar2 == 0x10b)) goto LAB_1400a962a;
    pvVar4 = (HANDLE)CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,local_50)));
    if ((pvVar4 != (HANDLE)0xffffffffffffffff) && (BVar3 = CloseHandle(pvVar4), BVar3 == 0))
    goto LAB_1400a967c;
    DStack_54 = DVar2;
LAB_1400a9644:
    local_58 = 0;
LAB_1400a9648:
    uStack_57 = uStack_4f;
  }
LAB_1400a9650:
  uStack_55 = uStack_4d;
LAB_1400a9657:
  return CONCAT44(DStack_54,CONCAT13(uStack_55,CONCAT21(uStack_57,local_58)));
}


