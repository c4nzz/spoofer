// FUN_140014cd0 @ 140014cd0  size=0xd89

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140014cd0(void)

{
  code *pcVar1;
  longlong lVar2;
  NTSTATUS NVar3;
  uint uVar4;
  LSTATUS LVar5;
  char *pcVar6;
  LPCWSTR ***ppppWVar7;
  undefined8 ****ppppuVar8;
  LPCWSTR ***ppppWVar9;
  ulonglong uVar10;
  int iVar11;
  undefined1 auStackY_258 [32];
  undefined4 local_1e8;
  HKEY local_1e0;
  byte local_1d8;
  char *local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  LPCWSTR ***local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  ulonglong local_198;
  LPCWSTR ***local_190;
  undefined8 uStack_188;
  ulonglong local_180;
  ulonglong local_178;
  ulonglong local_170;
  ulonglong uStack_168;
  LPCWSTR ***local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  ulonglong local_148;
  LPCWSTR ***local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  ulonglong local_128;
  LPCWSTR ***local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined8 ****local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_258;
  local_1d0 = (char *)0x0;
  uStack_1c8 = 0;
  pcVar6 = (char *)FUN_1400aa670(0x30);
  local_1c0 = 0x24;
  local_1b8 = 0x2f;
  builtin_strncpy(pcVar6,"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ",0x25);
  local_190 = (LPCWSTR ***)0x0;
  uStack_188 = 0;
  local_180 = 0;
  local_178 = 0;
  local_1d0 = pcVar6;
  FUN_140001c50(&local_190,(undefined8 *)L"DESKTOP-",8);
  iVar11 = 7;
  do {
    do {
      local_1e8 = 0;
      NVar3 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_1e8,4,2);
      if (NVar3 != 0) {
        uVar4 = std::_Random_device();
        local_1e8 = CONCAT31(local_1e8._1_3_,(char)uVar4);
        uVar4 = std::_Random_device();
        local_1e8._0_2_ = CONCAT11((char)uVar4,(UCHAR)local_1e8);
        uVar4 = std::_Random_device();
        local_1e8._0_3_ = CONCAT12((char)uVar4,(undefined2)local_1e8);
        uVar4 = std::_Random_device();
        local_1e8 = CONCAT13((char)uVar4,(undefined3)local_1e8);
      }
      uVar10 = local_180;
    } while (0xfffffffb < local_1e8);
    if (local_180 < local_178) {
      ppppWVar7 = (LPCWSTR ***)&local_190;
      if (7 < local_178) {
        ppppWVar7 = local_190;
      }
      lVar2 = local_180 * 2;
      local_180 = local_180 + 1;
      *(short *)((longlong)ppppWVar7 + lVar2) = (short)pcVar6[(ulonglong)local_1e8 % 0x24];
      *(WCHAR *)((longlong)ppppWVar7 + (uVar10 + 1) * 2) = L'\0';
    }
    else {
      FUN_1400093a0(&local_190,1,(ulonglong)local_1d8,(short)pcVar6[(ulonglong)local_1e8 % 0x24]);
    }
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  ppppWVar7 = (LPCWSTR ***)&local_190;
  if (7 < local_178) {
    ppppWVar7 = local_190;
  }
  SetComputerNameW((LPCWSTR)ppppWVar7);
  ppppWVar7 = (LPCWSTR ***)&local_190;
  if (7 < local_178) {
    ppppWVar7 = local_190;
  }
  SetComputerNameExW(ComputerNamePhysicalDnsHostname,(LPCWSTR)ppppWVar7);
  ppppWVar7 = (LPCWSTR ***)&local_190;
  if (7 < local_178) {
    ppppWVar7 = local_190;
  }
  SetComputerNameExW(ComputerNamePhysicalNetBIOS,(LPCWSTR)ppppWVar7);
  ppppWVar7 = (LPCWSTR ***)&local_190;
  if (7 < local_178) {
    ppppWVar7 = local_190;
  }
  SetEnvironmentVariableW(L"COMPUTERNAME",(LPCWSTR)ppppWVar7);
  FUN_14000e390(L"SeRestorePrivilege");
  FUN_14000e390(L"SeBackupPrivilege");
  local_140 = (LPCWSTR ***)0x0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = 0;
  FUN_140001c50(&local_140,(undefined8 *)L"ComputerName",0xc);
  local_1b0 = (LPCWSTR ***)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  FUN_140001c50(&local_1b0,
                (undefined8 *)
                L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",0x40);
  local_1e0 = (HKEY)0x0;
  ppppWVar7 = (LPCWSTR ***)&local_1b0;
  if (7 < local_198) {
    ppppWVar7 = local_1b0;
  }
  LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,0x102,&local_1e0);
  if (LVar5 == 0) {
LAB_140014f83:
    if (local_1e0 != (HKEY)0x0) {
      ppppWVar7 = (LPCWSTR ***)&local_190;
      if (7 < local_178) {
        ppppWVar7 = local_190;
      }
      ppppWVar9 = (LPCWSTR ***)&local_140;
      if (7 < local_128) {
        ppppWVar9 = local_140;
      }
      RegSetValueExW(local_1e0,(LPCWSTR)ppppWVar9,0,1,(BYTE *)ppppWVar7,(int)local_180 * 2 + 2);
      RegCloseKey(local_1e0);
    }
  }
  else {
    local_1e8 = 0;
    ppppWVar7 = (LPCWSTR ***)&local_1b0;
    if (7 < local_198) {
      ppppWVar7 = local_1b0;
    }
    LVar5 = RegCreateKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,(LPWSTR)0x0,4,0x102,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_1e0,&local_1e8);
    if (LVar5 == 0) goto LAB_140014f83;
  }
  if (7 < local_198) {
    if ((0xfff < local_198 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
    goto LAB_140015a51;
    FUN_1400aa6c0();
  }
  local_1b0 = (LPCWSTR ***)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  FUN_140001c50(&local_1b0,
                (undefined8 *)L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ComputerName",0x3a
               );
  local_1e0 = (HKEY)0x0;
  ppppWVar7 = (LPCWSTR ***)&local_1b0;
  if (7 < local_198) {
    ppppWVar7 = local_1b0;
  }
  LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,0x102,&local_1e0);
  if (LVar5 == 0) {
LAB_1400150da:
    if (local_1e0 != (HKEY)0x0) {
      ppppWVar7 = (LPCWSTR ***)&local_190;
      if (7 < local_178) {
        ppppWVar7 = local_190;
      }
      ppppWVar9 = (LPCWSTR ***)&local_140;
      if (7 < local_128) {
        ppppWVar9 = local_140;
      }
      RegSetValueExW(local_1e0,(LPCWSTR)ppppWVar9,0,1,(BYTE *)ppppWVar7,(int)local_180 * 2 + 2);
      RegCloseKey(local_1e0);
    }
  }
  else {
    local_1e8 = 0;
    ppppWVar7 = (LPCWSTR ***)&local_1b0;
    if (7 < local_198) {
      ppppWVar7 = local_1b0;
    }
    LVar5 = RegCreateKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,(LPWSTR)0x0,4,0x102,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_1e0,&local_1e8);
    if (LVar5 == 0) goto LAB_1400150da;
  }
  if (7 < local_198) {
    if ((0xfff < local_198 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
    goto LAB_140015a51;
    FUN_1400aa6c0();
  }
  local_160 = (LPCWSTR ***)0x0;
  uStack_158 = 0;
  local_150 = 0;
  local_148 = 0;
  FUN_140001c50(&local_160,(undefined8 *)L"Hostname",8);
  local_1b0 = (LPCWSTR ***)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  FUN_140001c50(&local_1b0,(undefined8 *)L"SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                0x32);
  local_1e0 = (HKEY)0x0;
  ppppWVar7 = (LPCWSTR ***)&local_1b0;
  if (7 < local_198) {
    ppppWVar7 = local_1b0;
  }
  LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,0x102,&local_1e0);
  if (LVar5 == 0) {
LAB_140015251:
    if (local_1e0 != (HKEY)0x0) {
      ppppWVar7 = (LPCWSTR ***)&local_190;
      if (7 < local_178) {
        ppppWVar7 = local_190;
      }
      ppppWVar9 = (LPCWSTR ***)&local_160;
      if (7 < local_148) {
        ppppWVar9 = local_160;
      }
      RegSetValueExW(local_1e0,(LPCWSTR)ppppWVar9,0,1,(BYTE *)ppppWVar7,(int)local_180 * 2 + 2);
      RegCloseKey(local_1e0);
    }
  }
  else {
    local_1e8 = 0;
    ppppWVar7 = (LPCWSTR ***)&local_1b0;
    if (7 < local_198) {
      ppppWVar7 = local_1b0;
    }
    LVar5 = RegCreateKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,(LPWSTR)0x0,4,0x102,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_1e0,&local_1e8);
    if (LVar5 == 0) goto LAB_140015251;
  }
  if (local_198 < 8) {
LAB_1400152f3:
    local_1a0 = 0;
    local_198 = 7;
    local_1b0 = (LPCWSTR ***)((ulonglong)local_1b0 & 0xffffffffffff0000);
    if (7 < local_148) {
      if ((0xfff < local_148 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1]))))
      goto LAB_140015a51;
      FUN_1400aa6c0();
    }
    local_160 = (LPCWSTR ***)0x0;
    uStack_158 = 0;
    local_150 = 0;
    local_148 = 0;
    FUN_140001c50(&local_160,(undefined8 *)L"NV Hostname",0xb);
    local_1b0 = (LPCWSTR ***)0x0;
    uStack_1a8 = 0;
    local_1a0 = 0;
    local_198 = 0;
    FUN_140001c50(&local_1b0,(undefined8 *)L"SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters"
                  ,0x32);
    local_1e0 = (HKEY)0x0;
    ppppWVar7 = (LPCWSTR ***)&local_1b0;
    if (7 < local_198) {
      ppppWVar7 = local_1b0;
    }
    LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,0x102,&local_1e0);
    if (LVar5 == 0) {
LAB_140015425:
      if (local_1e0 != (HKEY)0x0) {
        ppppWVar7 = (LPCWSTR ***)&local_190;
        if (7 < local_178) {
          ppppWVar7 = local_190;
        }
        ppppWVar9 = (LPCWSTR ***)&local_160;
        if (7 < local_148) {
          ppppWVar9 = local_160;
        }
        RegSetValueExW(local_1e0,(LPCWSTR)ppppWVar9,0,1,(BYTE *)ppppWVar7,(int)local_180 * 2 + 2);
        RegCloseKey(local_1e0);
      }
    }
    else {
      local_1e8 = 0;
      ppppWVar7 = (LPCWSTR ***)&local_1b0;
      if (7 < local_198) {
        ppppWVar7 = local_1b0;
      }
      LVar5 = RegCreateKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,(LPWSTR)0x0,4,0x102,
                              (LPSECURITY_ATTRIBUTES)0x0,&local_1e0,&local_1e8);
      if (LVar5 == 0) goto LAB_140015425;
    }
    if (7 < local_198) {
      if ((local_198 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_1400154c7;
      }
      goto LAB_140015a35;
    }
LAB_1400154c7:
    local_1a0 = 0;
    local_198 = 7;
    local_1b0 = (LPCWSTR ***)((ulonglong)local_1b0 & 0xffffffffffff0000);
    if (7 < local_148) {
      if ((0xfff < local_148 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1]))))
      goto LAB_140015a51;
      FUN_1400aa6c0();
    }
    SendMessageTimeoutW((HWND)0xffff,0x1a,0,0x1400e2a70,2,500,(PDWORD_PTR)0x0);
    local_170 = 0;
    uStack_168 = 0;
    NVar3 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_170,0x10,2);
    if (NVar3 != 0) {
      uVar10 = 0;
      do {
        uVar4 = std::_Random_device();
        *(char *)((longlong)&local_170 + uVar10) = (char)uVar4;
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0x10);
    }
    local_170 = local_170 & 0xfffffffffffffff | 0x4000000000000000;
    uStack_168 = uStack_168 & 0xffffffffffffff3f | 0x80;
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_100 = (undefined8 ****)0x0;
    uStack_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    FUN_140001c50(&local_100,(undefined8 *)L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",
                  0x32);
    ppppuVar8 = &local_100;
    if (7 < local_e8) {
      ppppuVar8 = local_100;
    }
    FUN_140009810((undefined2 *)&local_d8,(longlong)ppppuVar8,local_170 & 0xffffffff,
                  local_170 >> 0x20 & 0xffff);
    local_160 = (LPCWSTR ***)0x0;
    uStack_158 = 0;
    local_150 = 0;
    local_148 = 0;
    uVar10 = FUN_1400b0ed0((undefined1 (*) [32])&local_d8);
    FUN_140001c50(&local_160,&local_d8,uVar10);
    local_120 = (LPCWSTR ***)0x0;
    uStack_118 = 0;
    local_110 = 0;
    local_108 = 0;
    FUN_140001c50(&local_120,(undefined8 *)L"HwProfileGuid",0xd);
    local_1b0 = (LPCWSTR ***)0x0;
    uStack_1a8 = 0;
    local_1a0 = 0;
    local_198 = 0;
    FUN_140001c50(&local_1b0,
                  (undefined8 *)
                  L"SYSTEM\\CurrentControlSet\\Control\\IDConfigDB\\Hardware Profiles\\0001",0x42);
    local_1e0 = (HKEY)0x0;
    ppppWVar7 = (LPCWSTR ***)&local_1b0;
    if (7 < local_198) {
      ppppWVar7 = local_1b0;
    }
    LVar5 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,0x102,&local_1e0);
    if (LVar5 == 0) {
LAB_140015782:
      if (local_1e0 != (HKEY)0x0) {
        ppppWVar7 = (LPCWSTR ***)&local_160;
        if (7 < local_148) {
          ppppWVar7 = local_160;
        }
        ppppWVar9 = (LPCWSTR ***)&local_120;
        if (7 < local_108) {
          ppppWVar9 = local_120;
        }
        RegSetValueExW(local_1e0,(LPCWSTR)ppppWVar9,0,1,(BYTE *)ppppWVar7,(int)local_150 * 2 + 2);
        RegCloseKey(local_1e0);
      }
    }
    else {
      local_1e8 = 0;
      ppppWVar7 = (LPCWSTR ***)&local_1b0;
      if (7 < local_198) {
        ppppWVar7 = local_1b0;
      }
      LVar5 = RegCreateKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)ppppWVar7,0,(LPWSTR)0x0,4,0x102,
                              (LPSECURITY_ATTRIBUTES)0x0,&local_1e0,&local_1e8);
      if (LVar5 == 0) goto LAB_140015782;
    }
    if (7 < local_198) {
      if ((local_198 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_140015821;
      }
      goto LAB_140015a3c;
    }
LAB_140015821:
    local_1a0 = 0;
    local_198 = 7;
    local_1b0 = (LPCWSTR ***)((ulonglong)local_1b0 & 0xffffffffffff0000);
    if (7 < local_108) {
      if ((local_108 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14001587e;
      }
      goto LAB_140015a43;
    }
LAB_14001587e:
    local_110 = 0;
    local_108 = 7;
    local_120 = (LPCWSTR ***)((ulonglong)local_120 & 0xffffffffffff0000);
    if (local_148 < 8) {
LAB_1400158dc:
      if (7 < local_e8) {
        if ((0xfff < local_e8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1]))))
        goto LAB_140015a51;
        FUN_1400aa6c0();
      }
      local_f0 = 0;
      local_e8 = 7;
      local_100 = (undefined8 ****)((ulonglong)local_100 & 0xffffffffffff0000);
      if (local_128 < 8) {
LAB_140015985:
        local_130 = 0;
        local_128 = 7;
        local_140 = (LPCWSTR ***)((ulonglong)local_140 & 0xffffffffffff0000);
        if (local_178 < 8) {
LAB_1400159dc:
          local_180 = 0;
          local_178 = 7;
          local_190 = (LPCWSTR ***)((ulonglong)local_190 & 0xffffffffffff0000);
          FUN_1400aa6c0();
          return;
        }
        if ((local_178 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_1400159dc;
        }
      }
      else {
        if ((local_128 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1])) < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140015985;
        }
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
      }
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      goto LAB_140015a2e;
    }
    if ((local_148 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_1400158dc;
    }
  }
  else {
    if ((local_198 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_1400152f3;
    }
LAB_140015a2e:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140015a35:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140015a3c:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140015a43:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
LAB_140015a51:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


