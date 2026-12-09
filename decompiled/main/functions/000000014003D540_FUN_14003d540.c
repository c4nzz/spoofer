// FUN_14003d540 @ 14003d540  size=0x1d1e

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14003d540(void)

{
  WCHAR *pWVar1;
  wchar_t *pwVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ushort uVar5;
  code *pcVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  LSTATUS LVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  WCHAR ******ppppppWVar12;
  longlong lVar13;
  WCHAR *pWVar14;
  wchar_t *pwVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar18;
  longlong lVar19;
  WCHAR *******pppppppWVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong lVar23;
  WCHAR *pWVar24;
  wchar_t *pwVar25;
  longlong *plVar26;
  undefined1 auStackY_6d8 [8];
  undefined1 auStackY_6d0 [24];
  HKEY local_698;
  ulonglong *local_690;
  ulonglong *puStack_688;
  ulonglong *local_680;
  HKEY local_678;
  longlong *local_670;
  longlong *local_668;
  longlong local_660;
  undefined **local_658 [7];
  undefined ***local_620;
  undefined **local_618 [7];
  undefined ***local_5e0;
  undefined **local_5d8 [7];
  undefined ***local_5a0;
  undefined **local_598 [7];
  undefined ***local_560;
  undefined **local_558 [7];
  undefined ***local_520;
  undefined **local_518 [7];
  undefined ***local_4e0;
  undefined **local_4d8 [7];
  undefined ***local_4a0;
  WCHAR *******local_498;
  ulonglong uStack_490;
  ulonglong local_488;
  ulonglong uStack_480;
  undefined2 local_478;
  WCHAR local_468 [520];
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_6d8;
  lVar19 = 0x7ffffffe;
  lVar13 = 0x7ffffffe;
  pWVar24 = L"Software\\Blizzard Entertainment";
  lVar22 = 0x208;
  lVar23 = 0x208;
  pWVar14 = local_468;
  do {
    if ((lVar13 == 0) || (*pWVar24 == L'\0')) break;
    *pWVar14 = *pWVar24;
    if ((lVar13 == 1) || (pWVar1 = pWVar24 + 1, *pWVar1 == L'\0')) {
      lVar23 = lVar23 + -1;
      pWVar14 = pWVar14 + 1;
      break;
    }
    pWVar24 = pWVar24 + 2;
    pWVar14[1] = *pWVar1;
    lVar13 = lVar13 + -2;
    pWVar14 = pWVar14 + 2;
    lVar23 = lVar23 + -2;
  } while (lVar23 != 0);
  pWVar24 = pWVar14 + -1;
  if (lVar23 != 0) {
    pWVar24 = pWVar14;
  }
  uVar11 = 0;
  *pWVar24 = L'\0';
  FUN_14003cf80((HKEY)0xffffffff80000001,local_468);
  lVar13 = 0x7ffffffe;
  pwVar25 = L"Software\\Hex-Rays\\IDA\\History";
  lVar23 = 0x208;
  pWVar14 = local_468;
  do {
    if ((lVar13 == 0) || (*pwVar25 == L'\0')) break;
    *pWVar14 = *pwVar25;
    if ((lVar13 == 1) || (pWVar24 = pwVar25 + 1, *pWVar24 == L'\0')) {
      lVar23 = lVar23 + -1;
      pWVar14 = pWVar14 + 1;
      break;
    }
    pwVar25 = pwVar25 + 2;
    pWVar14[1] = *pWVar24;
    lVar13 = lVar13 + -2;
    pWVar14 = pWVar14 + 2;
    lVar23 = lVar23 + -2;
  } while (lVar23 != 0);
  pWVar24 = pWVar14 + -1;
  if (lVar23 != 0) {
    pWVar24 = pWVar14;
  }
  *pWVar24 = L'\0';
  FUN_14003cf80((HKEY)0xffffffff80000001,local_468);
  lVar13 = 0x7ffffffe;
  pwVar25 = L"Software\\Hex-Rays\\IDA\\History64";
  lVar23 = 0x208;
  pWVar14 = local_468;
  do {
    if ((lVar13 == 0) || (*pwVar25 == L'\0')) break;
    *pWVar14 = *pwVar25;
    if ((lVar13 == 1) || (pWVar24 = pwVar25 + 1, *pWVar24 == L'\0')) {
      lVar23 = lVar23 + -1;
      pWVar14 = pWVar14 + 1;
      break;
    }
    pwVar25 = pwVar25 + 2;
    pWVar14[1] = *pWVar24;
    lVar13 = lVar13 + -2;
    pWVar14 = pWVar14 + 2;
    lVar23 = lVar23 + -2;
  } while (lVar23 != 0);
  pWVar24 = pWVar14 + -1;
  if (lVar23 != 0) {
    pWVar24 = pWVar14;
  }
  *pWVar24 = L'\0';
  FUN_14003cf80((HKEY)0xffffffff80000001,local_468);
  lVar13 = 0x7ffffffe;
  pwVar25 = L"Software\\Microsoft\\OneDrive\\Accounts";
  lVar23 = 0x208;
  pWVar14 = local_468;
  do {
    if ((lVar13 == 0) || (*pwVar25 == L'\0')) break;
    *pWVar14 = *pwVar25;
    if ((lVar13 == 1) || (pWVar24 = pwVar25 + 1, *pWVar24 == L'\0')) {
      lVar23 = lVar23 + -1;
      pWVar14 = pWVar14 + 1;
      break;
    }
    pwVar25 = pwVar25 + 2;
    pWVar14[1] = *pWVar24;
    lVar13 = lVar13 + -2;
    pWVar14 = pWVar14 + 2;
    lVar23 = lVar23 + -2;
  } while (lVar23 != 0);
  pWVar24 = pWVar14 + -1;
  if (lVar23 != 0) {
    pWVar24 = pWVar14;
  }
  *pWVar24 = L'\0';
  FUN_14003cf80((HKEY)0xffffffff80000001,local_468);
  FUN_14003ce70((HKEY)0xffffffff80000001,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BitBucket",L"LastEnum");
  lVar13 = 0x7ffffffe;
  pwVar25 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BitBucket\\Volume";
  lVar23 = 0x208;
  pWVar14 = local_468;
  do {
    if ((lVar13 == 0) || (*pwVar25 == L'\0')) break;
    *pWVar14 = *pwVar25;
    if ((lVar13 == 1) || (pWVar24 = pwVar25 + 1, *pWVar24 == L'\0')) {
      lVar23 = lVar23 + -1;
      pWVar14 = pWVar14 + 1;
      break;
    }
    pwVar25 = pwVar25 + 2;
    pWVar14[1] = *pWVar24;
    lVar13 = lVar13 + -2;
    pWVar14 = pWVar14 + 2;
    lVar23 = lVar23 + -2;
  } while (lVar23 != 0);
  pWVar24 = pWVar14 + -1;
  if (lVar23 != 0) {
    pWVar24 = pWVar14;
  }
  *pWVar24 = L'\0';
  FUN_14003cf80((HKEY)0xffffffff80000001,local_468);
  lVar13 = 0x7ffffffe;
  pwVar25 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2";
  lVar23 = 0x208;
  pWVar14 = local_468;
  do {
    if ((lVar13 == 0) || (*pwVar25 == L'\0')) break;
    *pWVar14 = *pwVar25;
    if ((lVar13 == 1) || (pWVar24 = pwVar25 + 1, *pWVar24 == L'\0')) {
      lVar23 = lVar23 + -1;
      pWVar14 = pWVar14 + 1;
      break;
    }
    pwVar25 = pwVar25 + 2;
    pWVar14[1] = *pWVar24;
    lVar13 = lVar13 + -2;
    pWVar14 = pWVar14 + 2;
    lVar23 = lVar23 + -2;
  } while (lVar23 != 0);
  pWVar24 = pWVar14 + -1;
  if (lVar23 != 0) {
    pWVar24 = pWVar14;
  }
  *pWVar24 = L'\0';
  FUN_14003cf80((HKEY)0xffffffff80000001,local_468);
  lVar13 = 0x7ffffffe;
  pwVar25 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist";
  lVar23 = 0x208;
  pWVar14 = local_468;
  do {
    if ((lVar13 == 0) || (*pwVar25 == L'\0')) break;
    *pWVar14 = *pwVar25;
    if ((lVar13 == 1) || (pWVar24 = pwVar25 + 1, *pWVar24 == L'\0')) {
      lVar23 = lVar23 + -1;
      pWVar14 = pWVar14 + 1;
      break;
    }
    pwVar25 = pwVar25 + 2;
    pWVar14[1] = *pWVar24;
    lVar13 = lVar13 + -2;
    pWVar14 = pWVar14 + 2;
    lVar23 = lVar23 + -2;
  } while (lVar23 != 0);
  pWVar24 = pWVar14 + -1;
  if (lVar23 != 0) {
    pWVar24 = pWVar14;
  }
  *pWVar24 = L'\0';
  FUN_14003cf80((HKEY)0xffffffff80000001,local_468);
  iVar16 = 0;
  do {
    FUN_1400da1f0((undefined1 (*) [32])local_468,0,300);
    wsprintfW(local_468,L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\NetworkCards\\%i");
    FUN_14003ccb0((HKEY)0xffffffff80000002,local_468,L"ServiceName",'\0','\x01');
    iVar16 = iVar16 + 1;
  } while (iVar16 != 0x20);
  FUN_14003ccb0((HKEY)0xffffffff80000002,
                L"SYSTEM\\ControlSet001\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\0000"
                ,L"UserModeDriverGUID",'\0','\x01');
  FUN_14003d1b0((HKEY)0xffffffff80000002,
                L"SYSTEM\\ControlSet001\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\0000"
                ,L"MatchingDeviceId");
  FUN_14003d1b0((HKEY)0xffffffff80000002,
                L"SYSTEM\\ControlSet001\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\0000"
                ,L"HardwareInformation.BiosString");
  FUN_14003d1b0((HKEY)0xffffffff80000002,
                L"SYSTEM\\ControlSet001\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\0000"
                ,L"DriverVersion");
  uVar17 = 0;
  do {
    FUN_1400da1f0((undefined1 (*) [32])local_468,0,300);
    wsprintfW(local_468,
              L"SYSTEM\\ControlSet001\\Control\\Class\\{4d36e972-e325-11ce-bfc1-08002be10318}\\%04i"
             );
    local_678 = (HKEY)0x0;
    LVar9 = RegOpenKeyExW((HKEY)0xffffffff80000002,local_468,0,0xf003f,&local_678);
    if (LVar9 == 0) {
      RegDeleteValueW(local_678,L"InstallTimeStamp");
      RegCloseKey(local_678);
    }
    uVar17 = uVar17 + 1;
  } while (uVar17 < 0x20);
  uVar17 = 0;
  do {
    FUN_1400da1f0((undefined1 (*) [32])local_468,0,300);
    wsprintfW(local_468,L"SYSTEM\\ControlSet001\\Control\\IDConfigDB\\Hardware Profiles\\%04i");
    FUN_14003ccb0((HKEY)0xffffffff80000002,local_468,L"HwProfileGuid",'\x01','\x01');
    uVar17 = uVar17 + 1;
  } while (uVar17 < 8);
  FUN_14003ccb0((HKEY)0xffffffff80000002,L"SYSTEM\\ControlSet001\\Control\\ProductOptions",
                L"OSProductContentId",'\x01','\0');
  FUN_14003ccb0((HKEY)0xffffffff80000002,L"SYSTEM\\ControlSet001\\Control\\SystemInformation",
                L"ComputerHardwareId",'\x01','\x01');
  local_698 = (HKEY)0x0;
  LVar9 = RegOpenKeyExW((HKEY)0xffffffff80000002,
                        L"SYSTEM\\ControlSet001\\Control\\SystemInformation",0,0xf003f,&local_698);
  if (LVar9 == 0) {
    local_498 = (WCHAR *******)0x33003200310030;
    uStack_490._0_2_ = L'4';
    uStack_490._2_2_ = L'5';
    uStack_490._4_2_ = L'6';
    uStack_490._6_2_ = L'7';
    local_488._0_2_ = L'8';
    local_488._2_2_ = L'9';
    local_488._4_2_ = L'A';
    local_488._6_2_ = L'B';
    uStack_480._0_2_ = L'C';
    uStack_480._2_2_ = L'D';
    uStack_480._4_2_ = L'E';
    uStack_480._6_2_ = L'F';
    local_478 = 0;
    FUN_1400b9980((short *)&local_498,0x11,0x1400ec0a8);
    FUN_1400da1f0((undefined1 (*) [32])&DAT_14013e120,0,0x2000);
    local_678 = (HKEY)CONCAT44(local_678._4_4_,0x2000);
    LVar9 = RegGetValueW((HKEY)0xffffffff80000002,
                         L"SYSTEM\\ControlSet001\\Control\\SystemInformation",L"ComputerHardwareIds"
                         ,2,(LPDWORD)0x0,&DAT_14013e120,(LPDWORD)&local_678);
    if ((LVar9 == 0) && ((int)local_678 != 0)) {
      uVar10 = FUN_1400b0ed0((undefined1 (*) [32])&DAT_14013e120);
      if (uVar10 != 0) {
        do {
          uVar5 = (&DAT_14013e120)[uVar11];
          if (((0x2e < uVar5) || ((0x404000000400U >> ((ulonglong)uVar5 & 0x3f) & 1) == 0)) &&
             (uVar5 != 0x5c)) {
            uVar10 = FUN_1400b0ed0((undefined1 (*) [32])&local_498);
            uVar17 = FUN_1400b242c();
            (&DAT_14013e120)[uVar11] = local_468[(ulonglong)(longlong)(int)uVar17 % uVar10 - 0x19];
          }
          uVar11 = (ulonglong)((int)uVar11 + 1);
          uVar10 = FUN_1400b0ed0((undefined1 (*) [32])&DAT_14013e120);
        } while (uVar11 < uVar10);
      }
      uVar11 = FUN_1400b0ed0((undefined1 (*) [32])&DAT_14013e120);
      RegSetValueW(local_698,L"ComputerHardwareIds",1,&DAT_14013e120,(int)uVar11 * 2 + 2);
    }
    RegCloseKey(local_698);
  }
  local_658[0] = std::
                 _Func_impl_no_alloc<`void___cdecl_spoof_registry(void)'::`2'::<lambda_1>,void,wchar_t*___ptr64>
                 ::vftable;
  local_620 = local_658;
  FUN_1400b9980((short *)&DAT_140140120,0x5000,0x1400ec860);
  FUN_14003c9e0((HKEY)0xffffffff80000002,(LPCWSTR)&DAT_140140120,L"DriverVersion",
                (longlong)local_658);
  if (local_620 != (undefined ***)0x0) {
    (*(code *)(*local_620)[4])
              (local_620,CONCAT71((int7)((ulonglong)local_658 >> 8),local_620 != local_658));
  }
  local_618[0] = std::
                 _Func_impl_no_alloc<`void___cdecl_spoof_registry(void)'::`2'::<lambda_2>,void,wchar_t*___ptr64>
                 ::vftable;
  local_5e0 = local_618;
  FUN_1400b9980((short *)&DAT_140140120,0x5000,0x1400ec860);
  FUN_14003c9e0((HKEY)0xffffffff80000002,(LPCWSTR)&DAT_140140120,L"HardwareInformation.BiosString",
                (longlong)local_618);
  if (local_5e0 != (undefined ***)0x0) {
    (*(code *)(*local_5e0)[4])
              (local_5e0,CONCAT71((int7)((ulonglong)local_618 >> 8),local_5e0 != local_618));
  }
  local_5d8[0] = std::
                 _Func_impl_no_alloc<`void___cdecl_spoof_registry(void)'::`2'::<lambda_3>,void,wchar_t*___ptr64>
                 ::vftable;
  local_5a0 = local_5d8;
  FUN_1400b9980((short *)&DAT_140140120,0x5000,0x1400ec860);
  FUN_14003c9e0((HKEY)0xffffffff80000002,(LPCWSTR)&DAT_140140120,L"MatchingDeviceId",
                (longlong)local_5d8);
  if (local_5a0 != (undefined ***)0x0) {
    (*(code *)(*local_5a0)[4])
              (local_5a0,CONCAT71((int7)((ulonglong)local_5d8 >> 8),local_5a0 != local_5d8));
  }
  local_598[0] = std::
                 _Func_impl_no_alloc<`void___cdecl_spoof_registry(void)'::`2'::<lambda_4>,void,wchar_t*___ptr64>
                 ::vftable;
  local_560 = local_598;
  FUN_1400b9980((short *)&DAT_140140120,0x5000,0x1400ec860);
  FUN_14003c9e0((HKEY)0xffffffff80000002,(LPCWSTR)&DAT_140140120,L"UserModeDriverGUID",
                (longlong)local_598);
  if (local_560 != (undefined ***)0x0) {
    (*(code *)(*local_560)[4])
              (local_560,CONCAT71((int7)((ulonglong)local_598 >> 8),local_560 != local_598));
  }
  local_558[0] = std::
                 _Func_impl_no_alloc<`void___cdecl_spoof_registry(void)'::`2'::<lambda_5>,void,unsigned_char*___ptr64,unsigned_int>
                 ::vftable;
  local_520 = local_558;
  FUN_1400b9980((short *)&DAT_140140120,0x5000,0x1400ec8c0);
  FUN_14003c700((HKEY)0xffffffff80000002,(LPCWSTR)&DAT_140140120,L"EDID",(longlong)local_558);
  if (local_520 != (undefined ***)0x0) {
    (*(code *)(*local_520)[4])
              (local_520,CONCAT71((int7)((ulonglong)local_558 >> 8),local_520 != local_558));
  }
  FUN_14003d1b0((HKEY)0xffffffff80000002,L"SYSTEM\\ControlSet001\\Services\\monitor\\Enum",L"0");
  local_698 = (HKEY)0x0;
  LVar9 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SYSTEM\\ControlSet001\\Services\\mssmbios",0,
                        0xf003f,&local_698);
  if (LVar9 == 0) {
    RegDeleteValueW(local_698,L"AcpiData");
    RegCloseKey(local_698);
  }
  local_698 = (HKEY)0x0;
  LVar9 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SYSTEM\\ControlSet001\\Services\\mssmbios",0,
                        0xf003f,&local_698);
  if (LVar9 == 0) {
    RegDeleteValueW(local_698,L"BiosData");
    RegCloseKey(local_698);
  }
  local_698 = (HKEY)0x0;
  LVar9 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SYSTEM\\ControlSet001\\Services\\mssmbios",0,
                        0xf003f,&local_698);
  if (LVar9 == 0) {
    RegDeleteValueW(local_698,L"RegistersData");
    RegCloseKey(local_698);
  }
  local_698 = (HKEY)0x0;
  LVar9 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SYSTEM\\ControlSet001\\Services\\mssmbios",0,
                        0xf003f,&local_698);
  if (LVar9 == 0) {
    RegDeleteValueW(local_698,L"SMBiosData");
    RegCloseKey(local_698);
  }
  local_518[0] = std::
                 _Func_impl_no_alloc<`void___cdecl_spoof_registry(void)'::`2'::<lambda_6>,void,unsigned_char*___ptr64,unsigned_int>
                 ::vftable;
  local_4e0 = local_518;
  FUN_1400b9980((short *)&DAT_140140120,0x5000,0x1400eca40);
  FUN_14003c700((HKEY)0xffffffff80000002,(LPCWSTR)&DAT_140140120,L"Dhcpv6DUID",(longlong)local_518);
  if (local_4e0 != (undefined ***)0x0) {
    (*(code *)(*local_4e0)[4])(local_4e0,local_4e0 != local_518);
  }
  local_4d8[0] = std::
                 _Func_impl_no_alloc<`void___cdecl_spoof_registry(void)'::`2'::<lambda_7>,void,unsigned_char*___ptr64,unsigned_int>
                 ::vftable;
  local_4a0 = local_4d8;
  FUN_1400b9980((short *)&DAT_140140120,0x5000,0x1400ecaa0);
  FUN_14003c700((HKEY)0xffffffff80000002,(LPCWSTR)&DAT_140140120,L"WindowsAIKHash",
                (longlong)local_4d8);
  if (local_4a0 != (undefined ***)0x0) {
    (*(code *)(*local_4a0)[4])
              (local_4a0,CONCAT71((int7)((ulonglong)local_4d8 >> 8),local_4a0 != local_4d8));
  }
  FUN_14003ccb0((HKEY)0xffffffff80000002,
                L"SYSTEM\\CurrentControlSet\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\0000"
                ,L"UserModeDriverGUID",'\0','\x01');
  FUN_14003d1b0((HKEY)0xffffffff80000002,
                L"SYSTEM\\CurrentControlSet\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\0000"
                ,L"MatchingDeviceId");
  FUN_14003d1b0((HKEY)0xffffffff80000002,
                L"SYSTEM\\CurrentControlSet\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\0000"
                ,L"HardwareInformation.BiosString");
  FUN_14003d1b0((HKEY)0xffffffff80000002,
                L"SYSTEM\\CurrentControlSet\\Control\\Class\\{4d36e968-e325-11ce-bfc1-08002be10318}\\0000"
                ,L"DriverVersion");
  uVar17 = 0;
  do {
    FUN_1400da1f0((undefined1 (*) [32])local_468,0,300);
    wsprintfW(local_468,
              L"SYSTEM\\CurrentControlSet\\Control\\Class\\{4d36e972-e325-11ce-bfc1-08002be10318}\\%04i"
             );
    local_698 = (HKEY)0x0;
    LVar9 = RegOpenKeyExW((HKEY)0xffffffff80000002,local_468,0,0xf003f,&local_698);
    if (LVar9 == 0) {
      RegDeleteValueW(local_698,L"InstallTimeStamp");
      RegCloseKey(local_698);
    }
    uVar17 = uVar17 + 1;
  } while (uVar17 < 0x20);
  pwVar15 = L"SYSTEM\\MountedDevices";
  pwVar25 = local_468;
  do {
    if ((lVar19 == 0) || (*pwVar15 == L'\0')) break;
    *pwVar25 = *pwVar15;
    if ((lVar19 == 1) || (pwVar2 = pwVar15 + 1, *pwVar2 == L'\0')) {
      lVar22 = lVar22 + -1;
      pwVar25 = pwVar25 + 1;
      break;
    }
    pwVar15 = pwVar15 + 2;
    pwVar25[1] = *pwVar2;
    lVar19 = lVar19 + -2;
    pwVar25 = pwVar25 + 2;
    lVar22 = lVar22 + -2;
  } while (lVar22 != 0);
  pwVar15 = pwVar25 + -1;
  if (lVar22 != 0) {
    pwVar15 = pwVar25;
  }
  *pwVar15 = L'\0';
  FUN_14003cf80((HKEY)0xffffffff80000002,local_468);
  local_690 = (ulonglong *)0x0;
  puStack_688 = (ulonglong *)0x0;
  local_680 = (ulonglong *)0x0;
  local_498 = (WCHAR *******)0x0;
  uStack_490 = 0;
  local_488 = 0;
  uStack_480 = 0;
  FUN_140001c50(&local_498,(undefined8 *)L"Blizzard Entertainment",0x16);
  if (puStack_688 == local_680) {
    FUN_14002a450((longlong *)&local_690,puStack_688,&local_498);
  }
  else {
    *puStack_688 = (ulonglong)local_498;
    puStack_688[1] = uStack_490;
    puStack_688[2] = local_488;
    puStack_688[3] = uStack_480;
    local_488 = 0;
    uStack_480 = 7;
    local_498 = (WCHAR *******)((ulonglong)local_498 & 0xffffffffffff0000);
    puStack_688 = puStack_688 + 4;
  }
  FUN_140003200((longlong *)&local_498);
  local_498 = (WCHAR *******)0x0;
  uStack_490 = 0;
  local_488 = 0;
  uStack_480 = 0;
  FUN_140001c50(&local_498,(undefined8 *)L"IDA\\History",0xb);
  if (puStack_688 == local_680) {
    FUN_14002a450((longlong *)&local_690,puStack_688,&local_498);
    uVar11 = uStack_480;
  }
  else {
    *puStack_688 = (ulonglong)local_498;
    puStack_688[1] = uStack_490;
    puStack_688[2] = local_488;
    puStack_688[3] = uStack_480;
    local_498 = (WCHAR *******)((ulonglong)local_498 & 0xffffffffffff0000);
    puStack_688 = puStack_688 + 4;
    uVar11 = 7;
  }
  if (7 < uVar11) {
    if ((0xfff < uVar11 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
    goto LAB_14003f258;
    FUN_1400aa6c0();
  }
  local_498 = (WCHAR *******)0x0;
  uStack_490 = 0;
  local_488 = 0;
  uStack_480 = 0;
  FUN_140001c50(&local_498,(undefined8 *)L"BitBucket\\Volume",0x10);
  if (puStack_688 == local_680) {
    FUN_14002a450((longlong *)&local_690,puStack_688,&local_498);
  }
  else {
    *puStack_688 = (ulonglong)local_498;
    puStack_688[1] = uStack_490;
    puStack_688[2] = local_488;
    puStack_688[3] = uStack_480;
    local_488 = 0;
    uStack_480 = 7;
    local_498 = (WCHAR *******)((ulonglong)local_498 & 0xffffffffffff0000);
    puStack_688 = puStack_688 + 4;
  }
  FUN_140003200((longlong *)&local_498);
  local_498 = (WCHAR *******)0x0;
  uStack_490 = 0;
  local_488 = 0;
  uStack_480 = 0;
  FUN_140001c50(&local_498,(undefined8 *)L"Explorer\\MountPoints2",0x15);
  if (puStack_688 == local_680) {
    FUN_14002a450((longlong *)&local_690,puStack_688,&local_498);
    uVar11 = uStack_480;
  }
  else {
    *puStack_688 = (ulonglong)local_498;
    puStack_688[1] = uStack_490;
    puStack_688[2] = local_488;
    puStack_688[3] = uStack_480;
    local_498 = (WCHAR *******)((ulonglong)local_498 & 0xffffffffffff0000);
    puStack_688 = puStack_688 + 4;
    uVar11 = 7;
  }
  if (7 < uVar11) {
    if ((0xfff < uVar11 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
    goto LAB_14003f258;
    FUN_1400aa6c0();
  }
  local_498 = (WCHAR *******)0x0;
  uStack_490 = 0;
  local_488 = 0;
  uStack_480 = 0;
  FUN_140001c50(&local_498,(undefined8 *)L"Explorer\\UserAssist",0x13);
  if (puStack_688 == local_680) {
    FUN_14002a450((longlong *)&local_690,puStack_688,&local_498);
    uVar11 = uStack_480;
  }
  else {
    *puStack_688 = (ulonglong)local_498;
    puStack_688[1] = uStack_490;
    puStack_688[2] = local_488;
    puStack_688[3] = uStack_480;
    local_498 = (WCHAR *******)((ulonglong)local_498 & 0xffffffffffff0000);
    puStack_688 = puStack_688 + 4;
    uVar11 = 7;
  }
  if (7 < uVar11) {
    if ((0xfff < uVar11 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
    goto LAB_14003f258;
    FUN_1400aa6c0();
  }
  FUN_14003c3d0((_FILETIME)&local_670,(HKEY)0xffffffff80000003);
  plVar21 = local_670;
  if (local_670 != local_668) {
    do {
      lVar13 = plVar21[2];
      puVar18 = auStackY_6d8;
      if (0x7ffffffffffffffeU - lVar13 < 0x20) goto LAB_14003f252;
      plVar26 = plVar21;
      if (7 < (ulonglong)plVar21[3]) {
        plVar26 = (longlong *)*plVar21;
      }
      local_498 = (WCHAR *******)0x0;
      uStack_490 = 0;
      local_488 = 0;
      uStack_480 = 0;
      uVar11 = lVar13 + 0x20;
      if (7 < uVar11) {
        uVar10 = uVar11 | 7;
        puVar18 = auStackY_6d8;
        if (uVar10 < 0x7fffffffffffffff) {
          if (uVar10 < 10) {
            uVar10 = 10;
          }
          puVar18 = auStackY_6d8;
          if (uVar10 + 1 < 0x8000000000000000) {
            uVar3 = uVar10 * 2 + 2;
            if (uVar3 == 0) {
              pppppppWVar20 = (WCHAR *******)0x0;
              local_498 = (WCHAR *******)0x0;
              goto LAB_14003e6ed;
            }
            if (uVar3 < 0x1000) {
              pppppppWVar20 = (WCHAR *******)FUN_1400aa670(uVar3);
              local_498 = pppppppWVar20;
              goto LAB_14003e6ed;
            }
            uVar4 = uVar10 * 2 + 0x29;
            puVar18 = auStackY_6d8;
            if (uVar3 < uVar4) {
              ppppppWVar12 = (WCHAR ******)FUN_1400aa670(uVar4);
              if (ppppppWVar12 != (WCHAR ******)0x0) {
                pppppppWVar20 = (WCHAR *******)((longlong)ppppppWVar12 + 0x27U & 0xffffffffffffffe0)
                ;
                pppppppWVar20[-1] = ppppppWVar12;
                local_498 = pppppppWVar20;
                goto LAB_14003e6ed;
              }
LAB_14003f24b:
              pcVar6 = (code *)swi(0x29);
              (*pcVar6)(5);
              puVar18 = auStackY_6d0;
LAB_14003f252:
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)(puVar18 + -8) = 0x14003f257;
              FUN_140007200();
            }
          }
        }
        goto LAB_14003f245;
      }
      uVar10 = 7;
      pppppppWVar20 = (WCHAR *******)&local_498;
LAB_14003e6ed:
      local_488 = uVar11;
      uStack_480 = uVar10;
      FUN_1400d9b40(pppppppWVar20,plVar26,lVar13 * 2);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + lVar13 * 2),L"\\Softwar",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 8) * 2),L"e\\Blizza",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x10) * 2),L"rd Enter",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x18) * 2),L"tainment",8);
      *(WCHAR *)((longlong)pppppppWVar20 + uVar11 * 2) = L'\0';
      pppppppWVar20 = (WCHAR *******)&local_498;
      if (7 < uStack_480) {
        pppppppWVar20 = local_498;
      }
      FUN_14003ced0((HKEY)0xffffffff80000003,(WCHAR *)pppppppWVar20);
      if (7 < uStack_480) {
        if ((0xfff < uStack_480 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
        goto LAB_14003f24b;
        FUN_1400aa6c0();
      }
      lVar13 = plVar21[2];
      puVar18 = auStackY_6d8;
      if (0x7ffffffffffffffeU - lVar13 < 0x1e) goto LAB_14003f252;
      plVar26 = plVar21;
      if (7 < (ulonglong)plVar21[3]) {
        plVar26 = (longlong *)*plVar21;
      }
      local_498 = (WCHAR *******)0x0;
      uStack_490 = 0;
      local_488 = 0;
      uStack_480 = 0;
      uVar11 = lVar13 + 0x1e;
      if (uVar11 < 8) {
        uVar10 = 7;
        pppppppWVar20 = (WCHAR *******)&local_498;
      }
      else {
        uVar10 = uVar11 | 7;
        puVar18 = auStackY_6d8;
        if (0x7ffffffffffffffe < uVar10) goto LAB_14003f245;
        if (uVar10 < 10) {
          uVar10 = 10;
        }
        puVar18 = auStackY_6d8;
        if (0x7fffffffffffffff < uVar10 + 1) goto LAB_14003f245;
        uVar3 = uVar10 * 2 + 2;
        if (uVar3 == 0) {
          pppppppWVar20 = (WCHAR *******)0x0;
          local_498 = (WCHAR *******)0x0;
        }
        else if (uVar3 < 0x1000) {
          pppppppWVar20 = (WCHAR *******)FUN_1400aa670(uVar3);
          local_498 = pppppppWVar20;
        }
        else {
          uVar4 = uVar10 * 2 + 0x29;
          puVar18 = auStackY_6d8;
          if (uVar4 <= uVar3) goto LAB_14003f245;
          ppppppWVar12 = (WCHAR ******)FUN_1400aa670(uVar4);
          if (ppppppWVar12 == (WCHAR ******)0x0) goto LAB_14003f24b;
          pppppppWVar20 = (WCHAR *******)((longlong)ppppppWVar12 + 0x27U & 0xffffffffffffffe0);
          pppppppWVar20[-1] = ppppppWVar12;
          local_498 = pppppppWVar20;
        }
      }
      local_488 = uVar11;
      uStack_480 = uVar10;
      FUN_1400d9b40(pppppppWVar20,plVar26,lVar13 * 2);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + lVar13 * 2),L"\\Softwar",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 8) * 2),L"e\\Hex-Ra",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x10) * 2),L"ys\\IDA\\H",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x16) * 2),L"\\History",8);
      *(WCHAR *)((longlong)pppppppWVar20 + uVar11 * 2) = L'\0';
      pppppppWVar20 = (WCHAR *******)&local_498;
      if (7 < uStack_480) {
        pppppppWVar20 = local_498;
      }
      FUN_14003ced0((HKEY)0xffffffff80000003,(WCHAR *)pppppppWVar20);
      if (7 < uStack_480) {
        if ((0xfff < uStack_480 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
        goto LAB_14003f24b;
        FUN_1400aa6c0();
      }
      lVar13 = plVar21[2];
      puVar18 = auStackY_6d8;
      if (0x7ffffffffffffffeU - lVar13 < 0x20) goto LAB_14003f252;
      plVar26 = plVar21;
      if (7 < (ulonglong)plVar21[3]) {
        plVar26 = (longlong *)*plVar21;
      }
      local_498 = (WCHAR *******)0x0;
      uStack_490 = 0;
      local_488 = 0;
      uStack_480 = 0;
      uVar11 = lVar13 + 0x20;
      if (uVar11 < 8) {
        uVar10 = 7;
        pppppppWVar20 = (WCHAR *******)&local_498;
      }
      else {
        uVar10 = uVar11 | 7;
        puVar18 = auStackY_6d8;
        if (0x7ffffffffffffffe < uVar10) goto LAB_14003f245;
        if (uVar10 < 10) {
          uVar10 = 10;
        }
        puVar18 = auStackY_6d8;
        if (0x7fffffffffffffff < uVar10 + 1) goto LAB_14003f245;
        uVar3 = uVar10 * 2 + 2;
        if (uVar3 == 0) {
          pppppppWVar20 = (WCHAR *******)0x0;
          local_498 = (WCHAR *******)0x0;
        }
        else if (uVar3 < 0x1000) {
          pppppppWVar20 = (WCHAR *******)FUN_1400aa670(uVar3);
          local_498 = pppppppWVar20;
        }
        else {
          uVar4 = uVar10 * 2 + 0x29;
          puVar18 = auStackY_6d8;
          if (uVar4 <= uVar3) goto LAB_14003f245;
          ppppppWVar12 = (WCHAR ******)FUN_1400aa670(uVar4);
          if (ppppppWVar12 == (WCHAR ******)0x0) goto LAB_14003f24b;
          pppppppWVar20 = (WCHAR *******)((longlong)ppppppWVar12 + 0x27U & 0xffffffffffffffe0);
          pppppppWVar20[-1] = ppppppWVar12;
          local_498 = pppppppWVar20;
        }
      }
      local_488 = uVar11;
      uStack_480 = uVar10;
      FUN_1400d9b40(pppppppWVar20,plVar26,lVar13 * 2);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + lVar13 * 2),L"\\Softwar",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 8) * 2),L"e\\Hex-Ra",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x10) * 2),L"ys\\IDA\\H",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x18) * 2),L"istory64",8);
      *(WCHAR *)((longlong)pppppppWVar20 + uVar11 * 2) = L'\0';
      pppppppWVar20 = (WCHAR *******)&local_498;
      if (7 < uStack_480) {
        pppppppWVar20 = local_498;
      }
      FUN_14003ced0((HKEY)0xffffffff80000003,(WCHAR *)pppppppWVar20);
      if (7 < uStack_480) {
        if ((0xfff < uStack_480 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
        goto LAB_14003f24b;
        FUN_1400aa6c0();
      }
      lVar13 = plVar21[2];
      puVar18 = auStackY_6d8;
      if (0x7ffffffffffffffeU - lVar13 < 0x44) goto LAB_14003f252;
      plVar26 = plVar21;
      if (7 < (ulonglong)plVar21[3]) {
        plVar26 = (longlong *)*plVar21;
      }
      local_498 = (WCHAR *******)0x0;
      uStack_490 = 0;
      local_488 = 0;
      uStack_480 = 0;
      uVar11 = lVar13 + 0x44;
      if (uVar11 < 8) {
        uVar10 = 7;
        pppppppWVar20 = (WCHAR *******)&local_498;
      }
      else {
        uVar10 = uVar11 | 7;
        puVar18 = auStackY_6d8;
        if (0x7ffffffffffffffe < uVar10) goto LAB_14003f245;
        if (uVar10 < 10) {
          uVar10 = 10;
        }
        puVar18 = auStackY_6d8;
        if (0x7fffffffffffffff < uVar10 + 1) goto LAB_14003f245;
        uVar3 = uVar10 * 2 + 2;
        if (uVar3 == 0) {
          pppppppWVar20 = (WCHAR *******)0x0;
          local_498 = (WCHAR *******)0x0;
        }
        else if (uVar3 < 0x1000) {
          pppppppWVar20 = (WCHAR *******)FUN_1400aa670(uVar3);
          local_498 = pppppppWVar20;
        }
        else {
          uVar4 = uVar10 * 2 + 0x29;
          puVar18 = auStackY_6d8;
          if (uVar4 <= uVar3) goto LAB_14003f245;
          ppppppWVar12 = (WCHAR ******)FUN_1400aa670(uVar4);
          if (ppppppWVar12 == (WCHAR ******)0x0) goto LAB_14003f24b;
          pppppppWVar20 = (WCHAR *******)((longlong)ppppppWVar12 + 0x27U & 0xffffffffffffffe0);
          pppppppWVar20[-1] = ppppppWVar12;
          local_498 = pppppppWVar20;
        }
      }
      local_488 = uVar11;
      uStack_480 = uVar10;
      FUN_1400d9b40(pppppppWVar20,plVar26,lVar13 * 2);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + lVar13 * 2),L"\\Softwar",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 8) * 2),L"e\\Micros",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x10) * 2),L"oft\\Wind",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x18) * 2),L"ows\\Curr",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x20) * 2),L"entVersi",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x28) * 2),L"on\\Explo",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x30) * 2),L"rer\\BitB",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x38) * 2),L"ucket\\Vo",8);
      builtin_memcpy((WCHAR *)((longlong)pppppppWVar20 + (lVar13 + 0x40) * 2),L"lume",8);
      *(WCHAR *)((longlong)pppppppWVar20 + uVar11 * 2) = L'\0';
      pppppppWVar20 = (WCHAR *******)&local_498;
      if (7 < uStack_480) {
        pppppppWVar20 = local_498;
      }
      FUN_14003ced0((HKEY)0xffffffff80000003,(WCHAR *)pppppppWVar20);
      if (7 < uStack_480) {
        if ((0xfff < uStack_480 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
        goto LAB_14003f24b;
        FUN_1400aa6c0();
      }
      lVar13 = plVar21[2];
      puVar18 = auStackY_6d8;
      if (0x7ffffffffffffffeU - lVar13 < 0x40) goto LAB_14003f252;
      plVar26 = plVar21;
      if (7 < (ulonglong)plVar21[3]) {
        plVar26 = (longlong *)*plVar21;
      }
      local_498 = (WCHAR *******)0x0;
      uStack_490 = 0;
      local_488 = 0;
      uStack_480 = 0;
      uVar11 = lVar13 + 0x40;
      if (uVar11 < 8) {
        uVar10 = 7;
        pppppppWVar20 = (WCHAR *******)&local_498;
      }
      else {
        uVar10 = uVar11 | 7;
        puVar18 = auStackY_6d8;
        if (0x7ffffffffffffffe < uVar10) goto LAB_14003f245;
        if (uVar10 < 10) {
          uVar10 = 10;
        }
        puVar18 = auStackY_6d8;
        if (0x7fffffffffffffff < uVar10 + 1) goto LAB_14003f245;
        uVar3 = uVar10 * 2 + 2;
        if (uVar3 == 0) {
          pppppppWVar20 = (WCHAR *******)0x0;
          local_498 = (WCHAR *******)0x0;
        }
        else if (uVar3 < 0x1000) {
          pppppppWVar20 = (WCHAR *******)FUN_1400aa670(uVar3);
          local_498 = pppppppWVar20;
        }
        else {
          uVar4 = uVar10 * 2 + 0x29;
          puVar18 = auStackY_6d8;
          if (uVar4 <= uVar3) goto LAB_14003f245;
          ppppppWVar12 = (WCHAR ******)FUN_1400aa670(uVar4);
          if (ppppppWVar12 == (WCHAR ******)0x0) goto LAB_14003f24b;
          pppppppWVar20 = (WCHAR *******)((longlong)ppppppWVar12 + 0x27U & 0xffffffffffffffe0);
          pppppppWVar20[-1] = ppppppWVar12;
          local_498 = pppppppWVar20;
        }
      }
      local_488 = uVar11;
      uStack_480 = uVar10;
      FUN_1400d9b40(pppppppWVar20,plVar26,lVar13 * 2);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + lVar13 * 2),L"\\Softwar",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 8) * 2),L"e\\Micros",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x10) * 2),L"oft\\Wind",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x18) * 2),L"ows\\Curr",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x20) * 2),L"entVersi",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x28) * 2),L"on\\Explo",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x30) * 2),L"rer\\Moun",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x38) * 2),L"tPoints2",8);
      *(WCHAR *)((longlong)pppppppWVar20 + uVar11 * 2) = L'\0';
      pppppppWVar20 = (WCHAR *******)&local_498;
      if (7 < uStack_480) {
        pppppppWVar20 = local_498;
      }
      FUN_14003ced0((HKEY)0xffffffff80000003,(WCHAR *)pppppppWVar20);
      if (7 < uStack_480) {
        if ((0xfff < uStack_480 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
        goto LAB_14003f24b;
        FUN_1400aa6c0();
      }
      lVar13 = plVar21[2];
      puVar18 = auStackY_6d8;
      if (0x7ffffffffffffffeU - lVar13 < 0x3e) goto LAB_14003f252;
      if ((ulonglong)plVar21[3] < 8) {
        plVar26 = plVar21;
      }
      else {
        plVar26 = (longlong *)*plVar21;
      }
      local_498 = (WCHAR *******)0x0;
      uStack_490 = 0;
      local_488 = 0;
      uStack_480 = 0;
      uVar11 = lVar13 + 0x3e;
      if (uVar11 < 8) {
        uVar10 = 7;
        pppppppWVar20 = (WCHAR *******)&local_498;
      }
      else {
        uVar10 = uVar11 | 7;
        puVar18 = auStackY_6d8;
        if (0x7ffffffffffffffe < uVar10) goto LAB_14003f245;
        if (uVar10 < 10) {
          uVar10 = 10;
        }
        puVar18 = auStackY_6d8;
        if (0x7fffffffffffffff < uVar10 + 1) goto LAB_14003f245;
        uVar3 = uVar10 * 2 + 2;
        if (uVar3 == 0) {
          pppppppWVar20 = (WCHAR *******)0x0;
          local_498 = (WCHAR *******)0x0;
        }
        else if (uVar3 < 0x1000) {
          pppppppWVar20 = (WCHAR *******)FUN_1400aa670(uVar3);
          local_498 = pppppppWVar20;
        }
        else {
          uVar4 = uVar10 * 2 + 0x29;
          puVar18 = auStackY_6d8;
          if (uVar4 <= uVar3) goto LAB_14003f245;
          ppppppWVar12 = (WCHAR ******)FUN_1400aa670(uVar4);
          if (ppppppWVar12 == (WCHAR ******)0x0) goto LAB_14003f24b;
          pppppppWVar20 = (WCHAR *******)((longlong)ppppppWVar12 + 0x27U & 0xffffffffffffffe0);
          pppppppWVar20[-1] = ppppppWVar12;
          local_498 = pppppppWVar20;
        }
      }
      local_488 = uVar11;
      uStack_480 = uVar10;
      FUN_1400d9b40(pppppppWVar20,plVar26,lVar13 * 2);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + lVar13 * 2),L"\\Softwar",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 8) * 2),L"e\\Micros",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x10) * 2),L"oft\\Wind",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x18) * 2),L"ows\\Curr",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x20) * 2),L"entVersi",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x28) * 2),L"on\\Explo",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x30) * 2),L"rer\\User",8);
      builtin_wcsncpy((wchar_t *)((longlong)pppppppWVar20 + (lVar13 + 0x36) * 2),L"erAssist",8);
      *(WCHAR *)((longlong)pppppppWVar20 + uVar11 * 2) = L'\0';
      pppppppWVar20 = (WCHAR *******)&local_498;
      if (7 < uStack_480) {
        pppppppWVar20 = local_498;
      }
      FUN_14003ced0((HKEY)0xffffffff80000003,(WCHAR *)pppppppWVar20);
      if (7 < uStack_480) {
        if ((0xfff < uStack_480 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_498 + (-8 - (longlong)local_498[-1]))))
        goto LAB_14003f24b;
        FUN_1400aa6c0();
      }
      plVar21 = plVar21 + 4;
    } while (plVar21 != local_668);
    plVar21 = local_670;
  }
  plVar26 = plVar21;
  if (plVar21 != (longlong *)0x0) {
    for (; plVar26 != local_668; plVar26 = plVar26 + 4) {
      FUN_140003200(plVar26);
    }
    if ((0xfff < (local_660 - (longlong)plVar21 & 0xffffffffffffffe0U)) &&
       (0x1f < (ulonglong)((longlong)plVar21 + (-8 - plVar21[-1])))) {
LAB_14003f258:
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_1400aa6c0();
  }
  puVar8 = puStack_688;
  puVar7 = local_690;
  if (local_690 != (ulonglong *)0x0) {
    for (; puVar7 != puVar8; puVar7 = puVar7 + 4) {
      FUN_140003200((longlong *)puVar7);
    }
    if ((0xfff < ((longlong)local_680 - (longlong)local_690 & 0xffffffffffffffe0U)) &&
       (0x1f < (longlong)local_690 + (-8 - local_690[-1]))) {
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      puVar18 = auStackY_6d0;
LAB_14003f245:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)(puVar18 + -8) = 0x14003f24a;
      FUN_1400070a0();
    }
    FUN_1400aa6c0();
  }
  return;
}


