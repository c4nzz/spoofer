// FUN_140029e00 @ 140029e00  size=0x27c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140029e00(void)

{
  WCHAR WVar1;
  undefined1 (*pauVar2) [32];
  BOOL BVar3;
  HDEVINFO DeviceInfoSet;
  ulonglong uVar4;
  ulonglong uVar5;
  WCHAR *pWVar6;
  undefined **ppuVar7;
  DWORD MemberIndex;
  byte bVar8;
  byte bVar9;
  undefined1 auStackY_2a8 [32];
  _SP_CLASSINSTALL_HEADER local_278;
  undefined4 local_270;
  undefined8 local_26c;
  _SP_DEVINFO_DATA local_260;
  WCHAR local_238;
  WCHAR local_236 [255];
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStackY_2a8;
  DeviceInfoSet = SetupDiGetClassDevsW((GUID *)&DAT_140103280,(PCWSTR)0x0,(HWND)0x0,2);
  if (DeviceInfoSet == (HDEVINFO)0xffffffffffffffff) {
    uVar4 = 0xffffffffffffff00;
  }
  else {
    local_260.ClassGuid.Data2 = 0;
    local_260.ClassGuid.Data3 = 0;
    local_260.ClassGuid.Data4[0] = '\0';
    local_260.ClassGuid.Data4[1] = '\0';
    local_260.ClassGuid.Data4[2] = '\0';
    local_260.ClassGuid.Data4[3] = '\0';
    local_260.cbSize = 0x20;
    local_260.ClassGuid.Data1 = 0;
    bVar8 = 0;
    bVar9 = 0;
    local_260.ClassGuid.Data4[4] = '\0';
    local_260.ClassGuid.Data4[5] = '\0';
    local_260.ClassGuid.Data4[6] = '\0';
    local_260.ClassGuid.Data4[7] = '\0';
    local_260.DevInst = 0;
    local_260.Reserved = 0;
    BVar3 = SetupDiEnumDeviceInfo(DeviceInfoSet,0,&local_260);
    if (BVar3 != 0) {
      MemberIndex = 0;
      do {
        FUN_1400da1f0((undefined1 (*) [32])&local_238,0,0x200);
        BVar3 = SetupDiGetDeviceInstanceIdW(DeviceInfoSet,&local_260,&local_238,0x100,(PDWORD)0x0);
        if (((BVar3 != 0) && (local_238 != L'\0')) &&
           ((uVar4 = FUN_1400b9400(&local_238,L"PCI\\",4), (int)uVar4 == 0 ||
            (uVar4 = FUN_1400b9400(&local_238,L"USB\\",4), (int)uVar4 == 0)))) {
          ppuVar7 = &PTR_DAT_14013ba10;
          do {
            pauVar2 = (undefined1 (*) [32])*ppuVar7;
            if ((pauVar2 != (undefined1 (*) [32])0x0) && (*(short *)*pauVar2 != 0)) {
              uVar4 = FUN_1400b0ed0(pauVar2);
              pWVar6 = &local_238;
              WVar1 = local_238;
              while (WVar1 != L'\0') {
                uVar5 = FUN_1400b9400(pWVar6,(WCHAR *)pauVar2,uVar4);
                if ((int)uVar5 == 0) goto LAB_14002a001;
                pWVar6 = pWVar6 + 1;
                WVar1 = *pWVar6;
              }
            }
            ppuVar7 = ppuVar7 + 1;
          } while (ppuVar7 != &PTR_DAT_14013ba50);
          local_278.cbSize = 8;
          local_26c = 1;
          local_278.InstallFunction = 0x12;
          local_270 = 3;
          BVar3 = SetupDiSetClassInstallParamsW(DeviceInfoSet,&local_260,&local_278,0x14);
          if (BVar3 != 0) {
            BVar3 = SetupDiCallClassInstaller(0x12,DeviceInfoSet,&local_260);
            bVar9 = bVar8;
            if (BVar3 != 0) {
              bVar9 = 1;
              bVar8 = 1;
            }
          }
        }
LAB_14002a001:
        MemberIndex = MemberIndex + 1;
        BVar3 = SetupDiEnumDeviceInfo(DeviceInfoSet,MemberIndex,&local_260);
      } while (BVar3 != 0);
    }
    SetupDiDestroyDeviceInfoList(DeviceInfoSet);
    uVar4 = (ulonglong)bVar9;
  }
  return uVar4;
}


