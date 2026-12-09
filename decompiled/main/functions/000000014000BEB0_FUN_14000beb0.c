// FUN_14000beb0 @ 14000beb0  size=0x20d7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14000beb0(longlong *param_1)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  undefined1 *puVar4;
  DWORD DVar5;
  BOOL BVar6;
  UINT BufferSize;
  UINT UVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [32];
  ulonglong *puVar13;
  size_t sVar14;
  undefined8 *******pppppppuVar15;
  short *psVar16;
  undefined8 *puVar17;
  HANDLE hDevice;
  longlong lVar18;
  ulonglong uVar19;
  LPCWSTR ******pppppppWVar20;
  undefined1 (*pauVar21) [32];
  undefined8 *******pppppppuVar22;
  undefined1 (*pauVar23) [32];
  undefined1 *puVar24;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  undefined1 auStackY_978 [8];
  undefined1 auStackY_970 [24];
  byte local_8d8;
  DWORD local_8d0 [2];
  undefined1 (*local_8c8) [32];
  uint local_8c0;
  undefined1 (*local_8b8) [32];
  undefined1 (*pauStack_8b0) [32];
  undefined1 (*local_8a8) [32];
  DWORD local_8a0 [2];
  longlong *local_898;
  undefined1 (*local_890) [32];
  longlong *local_888;
  undefined8 local_880 [4];
  undefined1 (*local_860) [32];
  undefined1 (*pauStack_858) [32];
  ulonglong local_850;
  ulonglong local_848;
  LPCWSTR ******local_840;
  ulonglong uStack_838;
  ulonglong local_830;
  undefined1 (*pauStack_828) [32];
  undefined8 *******local_820;
  undefined8 uStack_818;
  ulonglong local_810;
  ulonglong local_808;
  ulonglong local_800 [4];
  ulonglong local_7e0;
  ulonglong uStack_7d8;
  ulonglong local_7d0;
  ulonglong uStack_7c8;
  longlong local_7c0 [4];
  undefined1 (*local_7a0) [32];
  ulonglong uStack_798;
  ulonglong local_790;
  ulonglong uStack_788;
  undefined8 local_780;
  undefined4 uStack_778;
  longlong local_770 [4];
  undefined8 *******local_750 [2];
  ulonglong local_740;
  ulonglong local_738;
  undefined8 *******local_730 [2];
  ulonglong local_720;
  ulonglong local_718;
  undefined8 *******local_710 [2];
  ulonglong local_700;
  ulonglong local_6f8;
  undefined8 *******local_6f0 [2];
  ulonglong local_6e0;
  ulonglong local_6d8;
  WCHAR local_6d0 [4];
  WCHAR local_6c8 [16];
  longlong local_6a8 [5];
  undefined8 uStack_680;
  short asStack_67e [3];
  undefined8 local_678;
  undefined8 uStack_670;
  WCHAR local_668 [264];
  char local_458 [24];
  uint local_440;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_978;
  *param_1 = 0;
  param_1[1] = 0;
  local_898 = param_1;
  local_888 = param_1;
  plVar9 = FUN_14000be40(param_1,1);
  *plVar9 = (longlong)plVar9;
  plVar9[1] = (longlong)plVar9;
  plVar9[2] = (longlong)plVar9;
  *(undefined2 *)(plVar9 + 3) = 0x101;
  *param_1 = (longlong)plVar9;
  local_8d0[0] = 1;
  local_820 = (undefined8 *******)0x0;
  uStack_818 = 0;
  local_810 = 0;
  local_808 = 0;
  FUN_140001c50(&local_820,(undefined8 *)L"MachineGuid",0xb);
  local_860 = (undefined1 (*) [32])0x0;
  pauStack_858 = (undefined1 (*) [32])0x0;
  local_850 = 0;
  local_848 = 0;
  FUN_140001c50(&local_860,(undefined8 *)L"SOFTWARE\\Microsoft\\Cryptography",0x1f);
  plVar9 = FUN_14000f5b0(local_800,(HKEY)0xffffffff80000002,(LPCWSTR)&local_860,(LPCWSTR)&local_820)
  ;
  local_830 = 0xb;
  pauStack_828 = (undefined1 (*) [32])0xf;
  local_840 = (LPCWSTR ******)0x47656e696863614d;
  uStack_838 = 0x646975;
  plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_840);
  FUN_14000a480(plVar10,plVar9);
  if (pauStack_828 < 0x10) {
LAB_14000c025:
    local_830 = 0;
    pauStack_828 = (undefined1 (*) [32])0xf;
    local_840 = (LPCWSTR ******)((ulonglong)local_840 & 0xffffffffffffff00);
    if (0xf < local_800[3]) {
      if ((local_800[3] + 1 < 0x1000) ||
         ((local_800[0] - *(longlong *)(local_800[0] - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14000c07e;
      }
      goto LAB_14000df56;
    }
LAB_14000c07e:
    local_800[2] = 0;
    local_800[3] = 0xf;
    local_800[0] = local_800[0] & 0xffffffffffffff00;
    if (7 < local_848) {
      if ((local_848 * 2 + 2 < 0x1000) ||
         ((ulonglong)
          ((longlong)local_860 +
          (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_860[-1] + 0x18))) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14000c0de;
      }
      goto LAB_14000df5d;
    }
LAB_14000c0de:
    local_850 = 0;
    local_848 = 7;
    local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffff0000);
    if (7 < local_808) {
      if ((local_808 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_820 + (-8 - (longlong)local_820[-1])) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14000c13b;
      }
LAB_14000df41:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
LAB_14000df48:
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(5);
      goto LAB_14000df4f;
    }
LAB_14000c13b:
    local_820 = (undefined8 *******)0x0;
    uStack_818 = 0;
    local_810 = 0;
    local_808 = 0;
    FUN_140001c50(&local_820,(undefined8 *)L"ProductId",9);
    local_860 = (undefined1 (*) [32])0x0;
    pauStack_858 = (undefined1 (*) [32])0x0;
    local_850 = 0;
    local_848 = 0;
    FUN_140001c50(&local_860,(undefined8 *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",0x2c);
    plVar9 = FUN_14000f5b0(local_7c0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_860,
                           (LPCWSTR)&local_820);
    local_830 = 9;
    pauStack_828 = (undefined1 (*) [32])0xf;
    local_840 = (LPCWSTR ******)0x49746375646f7250;
    uStack_838 = 100;
    plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_840);
    FUN_14000a480(plVar10,plVar9);
    if (pauStack_828 < 0x10) {
LAB_14000c231:
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0xf;
      local_840 = (LPCWSTR ******)((ulonglong)local_840 & 0xffffffffffffff00);
      FUN_140003190(local_7c0);
      if (7 < local_848) {
        FUN_140007010(&local_860,(longlong)local_860,local_848);
      }
      local_850 = 0;
      local_848 = 7;
      local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffff0000);
      if (7 < local_808) {
        FUN_140007010(&local_820,(longlong)local_820,local_808);
      }
      local_820 = (undefined8 *******)0x0;
      uStack_818 = 0;
      local_810 = 0;
      local_808 = 0;
      FUN_140001c50(&local_820,(undefined8 *)L"HwProfileGuid",0xd);
      local_860 = (undefined1 (*) [32])0x0;
      pauStack_858 = (undefined1 (*) [32])0x0;
      local_850 = 0;
      local_848 = 0;
      FUN_140001c50(&local_860,
                    (undefined8 *)
                    L"SYSTEM\\CurrentControlSet\\Control\\IDConfigDB\\Hardware Profiles\\0001",0x42)
      ;
      plVar9 = FUN_14000f5b0(local_7c0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_860,
                             (LPCWSTR)&local_820);
      local_830 = 0xd;
      pauStack_828 = (undefined1 (*) [32])0xf;
      local_840 = (LPCWSTR ******)0x6c69666f72507748;
      uStack_838 = 0x6469754765;
      plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_840);
      FUN_14000a480(plVar10,plVar9);
      if (0xf < pauStack_828) {
        if ((0xfff < (longlong)pauStack_828 + 1U) &&
           (0x1f < (ulonglong)((longlong)local_840 + (-8 - (longlong)local_840[-1]))))
        goto LAB_14000df6b;
        FUN_1400aa6c0();
      }
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0xf;
      local_840 = (LPCWSTR ******)((ulonglong)local_840 & 0xffffffffffffff00);
      FUN_140003190(local_7c0);
      if (7 < local_848) {
        FUN_140007010(&local_860,(longlong)local_860,local_848);
      }
      local_850 = 0;
      local_848 = 7;
      local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffff0000);
      if (7 < local_808) {
        FUN_140007010(&local_820,(longlong)local_820,local_808);
      }
      local_820 = (undefined8 *******)0x0;
      uStack_818 = 0;
      local_810 = 0;
      local_808 = 0;
      FUN_140001c50(&local_820,(undefined8 *)L"BaseBoardSerialNumber",0x15);
      local_860 = (undefined1 (*) [32])0x0;
      pauStack_858 = (undefined1 (*) [32])0x0;
      local_850 = 0;
      local_848 = 0;
      FUN_140001c50(&local_860,(undefined8 *)L"HARDWARE\\DESCRIPTION\\System\\BIOS",0x20);
      plVar9 = FUN_14000f5b0(local_7c0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_860,
                             (LPCWSTR)&local_820);
      local_840 = (LPCWSTR ******)0x0;
      uStack_838 = 0;
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0x0;
      local_8c8 = (undefined1 (*) [32])0x1f;
      local_840 = (LPCWSTR ******)FUN_1400016a0(&local_840,(ulonglong *)&local_8c8);
      local_830 = 0x13;
      pauStack_828 = local_8c8;
      *local_840 = (LPCWSTR *****)0x6573614220676552;
      local_840[1] = (LPCWSTR *****)0x7265536472616f42;
      builtin_strncpy((char *)((longlong)local_840 + 0xf),"rial",4);
      *(char *)((longlong)local_840 + 0x13) = '\0';
      plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_840);
      FUN_14000a480(plVar10,plVar9);
      if ((undefined1 (*) [32])0xf < pauStack_828) {
        FUN_140006fc0(&local_840,(longlong)local_840,(longlong)pauStack_828);
      }
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0xf;
      local_840 = (LPCWSTR ******)((ulonglong)local_840 & 0xffffffffffffff00);
      FUN_140003190(local_7c0);
      if (7 < local_848) {
        FUN_140007010(&local_860,(longlong)local_860,local_848);
      }
      local_850 = 0;
      local_848 = 7;
      local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffff0000);
      if (7 < local_808) {
        FUN_140007010(&local_820,(longlong)local_820,local_808);
      }
      local_820 = (undefined8 *******)0x0;
      uStack_818 = 0;
      local_810 = 0;
      local_808 = 0;
      FUN_140001c50(&local_820,(undefined8 *)L"SystemSerialNumber",0x12);
      local_860 = (undefined1 (*) [32])0x0;
      pauStack_858 = (undefined1 (*) [32])0x0;
      local_850 = 0;
      local_848 = 0;
      FUN_140001c50(&local_860,(undefined8 *)L"HARDWARE\\DESCRIPTION\\System\\BIOS",0x20);
      plVar9 = FUN_14000f5b0(local_7c0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_860,
                             (LPCWSTR)&local_820);
      local_840 = (LPCWSTR ******)0x0;
      uStack_838 = 0;
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0x0;
      local_8c8 = (undefined1 (*) [32])0x1f;
      local_840 = (LPCWSTR ******)FUN_1400016a0(&local_840,(ulonglong *)&local_8c8);
      local_830 = 0x10;
      pauStack_828 = local_8c8;
      *local_840 = (LPCWSTR *****)0x7473795320676552;
      local_840[1] = (LPCWSTR *****)0x6c61697265536d65;
      *(char *)(local_840 + 2) = '\0';
      plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_840);
      FUN_14000a480(plVar10,plVar9);
      if ((undefined1 (*) [32])0xf < pauStack_828) {
        FUN_140006fc0(&local_840,(longlong)local_840,(longlong)pauStack_828);
      }
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0xf;
      local_840 = (LPCWSTR ******)((ulonglong)local_840 & 0xffffffffffffff00);
      FUN_140003190(local_7c0);
      if (7 < local_848) {
        FUN_140007010(&local_860,(longlong)local_860,local_848);
      }
      local_850 = 0;
      local_848 = 7;
      local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffff0000);
      if (7 < local_808) {
        FUN_140007010(&local_820,(longlong)local_820,local_808);
      }
      local_6c8[0] = L'\0';
      local_6c8[1] = L'\0';
      local_6c8[2] = L'\0';
      local_6c8[3] = L'\0';
      local_6c8[4] = L'\0';
      local_6c8[5] = L'\0';
      local_6c8[6] = L'\0';
      local_6c8[7] = L'\0';
      local_6c8[8] = L'\0';
      local_6c8[9] = L'\0';
      local_6c8[10] = L'\0';
      local_6c8[0xb] = L'\0';
      local_6c8[0xc] = L'\0';
      local_6c8[0xd] = L'\0';
      local_6c8[0xe] = L'\0';
      local_6c8[0xf] = L'\0';
      local_8a0[1] = 0x10;
      DVar5 = GetEnvironmentVariableW(L"COMPUTERNAME",local_6c8,0x10);
      if (DVar5 == 0) {
        BVar6 = GetComputerNameW((LPWSTR)local_6c8,local_8a0 + 1);
        if (BVar6 != 0) {
          local_800[0] = 0;
          local_800[1] = 0;
          local_800[2] = 0;
          local_800[3] = 0;
          uVar11 = FUN_1400b0ed0((undefined1 (*) [32])local_6c8);
          FUN_140001c50(local_800,(undefined8 *)local_6c8,uVar11);
          plVar9 = FUN_140006680(local_7c0,(LPCWSTR)local_800);
          local_810 = 0xc;
          local_808 = 0xf;
          local_820 = (undefined8 *******)0x72657475706d6f43;
          uStack_818 = 0x656d614e;
          plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_820);
          FUN_14000a480(plVar10,plVar9);
          FUN_140003190((longlong *)&local_820);
          FUN_140003190(local_7c0);
          goto LAB_14000c80a;
        }
      }
      else {
        local_800[0] = 0;
        local_800[1] = 0;
        local_800[2] = 0;
        local_800[3] = 0;
        uVar11 = FUN_1400b0ed0((undefined1 (*) [32])local_6c8);
        FUN_140001c50(local_800,(undefined8 *)local_6c8,uVar11);
        plVar9 = FUN_140006680(local_7c0,(LPCWSTR)local_800);
        local_810 = 0xc;
        local_808 = 0xf;
        local_820 = (undefined8 *******)0x72657475706d6f43;
        uStack_818 = 0x656d614e;
        plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_820);
        FUN_14000a480(plVar10,plVar9);
        FUN_140003190((longlong *)&local_820);
        FUN_140003190(local_7c0);
LAB_14000c80a:
        FUN_140003200((longlong *)local_800);
      }
      local_820 = (undefined8 *******)0x0;
      uStack_818 = 0;
      local_810 = 0;
      local_808 = 0;
      FUN_140001c50(&local_820,(undefined8 *)L"ComputerName",0xc);
      local_860 = (undefined1 (*) [32])0x0;
      pauStack_858 = (undefined1 (*) [32])0x0;
      local_850 = 0;
      local_848 = 0;
      FUN_140001c50(&local_860,
                    (undefined8 *)
                    L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",0x40);
      plVar9 = FUN_14000f5b0(local_7c0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_860,
                             (LPCWSTR)&local_820);
      local_840 = (LPCWSTR ******)0x0;
      uStack_838 = 0;
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0x0;
      FUN_140001b50(&local_840,(undefined8 *)"ActiveComputerName",0x12);
      plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_840);
      FUN_14000a480(plVar10,plVar9);
      if (0xf < pauStack_828) {
        FUN_140006fc0(&local_840,(longlong)local_840,(longlong)pauStack_828);
      }
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0xf;
      local_840 = (LPCWSTR ******)((ulonglong)local_840 & 0xffffffffffffff00);
      FUN_140003190(local_7c0);
      if (7 < local_848) {
        FUN_140007010(&local_860,(longlong)local_860,local_848);
      }
      local_850 = 0;
      local_848 = 7;
      local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffff0000);
      if (7 < local_808) {
        FUN_140007010(&local_820,(longlong)local_820,local_808);
      }
      local_820 = (undefined8 *******)0x0;
      uStack_818 = 0;
      local_810 = 0;
      local_808 = 0;
      FUN_140001c50(&local_820,(undefined8 *)L"ComputerName",0xc);
      local_860 = (undefined1 (*) [32])0x0;
      pauStack_858 = (undefined1 (*) [32])0x0;
      local_850 = 0;
      local_848 = 0;
      FUN_140001c50(&local_860,
                    (undefined8 *)L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                    0x3a);
      plVar9 = FUN_14000f5b0(local_7c0,(HKEY)0xffffffff80000002,(LPCWSTR)&local_860,
                             (LPCWSTR)&local_820);
      local_840 = (LPCWSTR ******)0x0;
      uStack_838 = 0;
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0x0;
      FUN_140001b50(&local_840,(undefined8 *)"PendingComputerName",0x13);
      plVar10 = FUN_14000a5e0(param_1,(longlong *)&local_840);
      FUN_14000a480(plVar10,plVar9);
      if (0xf < pauStack_828) {
        FUN_140006fc0(&local_840,(longlong)local_840,(longlong)pauStack_828);
      }
      local_830 = 0;
      pauStack_828 = (undefined1 (*) [32])0xf;
      local_840 = (LPCWSTR ******)((ulonglong)local_840 & 0xffffffffffffff00);
      FUN_140003190(local_7c0);
      if (7 < local_848) {
        FUN_140007010(&local_860,(longlong)local_860,local_848);
      }
      local_850 = 0;
      local_848 = 7;
      local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffff0000);
      if (7 < local_808) {
        FUN_140007010(&local_820,(longlong)local_820,local_808);
      }
      FUN_1400da1f0((undefined1 (*) [32])local_668,0,0x208);
      GetWindowsDirectoryW(local_668,0x104);
      if (local_668[0] == L'\0') {
        local_668[0] = L'C';
      }
      local_6d0[1] = L':';
      local_6d0[2] = L'\\';
      local_6d0[3] = 0;
      local_8a0[0] = 0;
      local_6d0[0] = local_668[0];
      BVar6 = GetVolumeInformationW
                        (local_6d0,(LPWSTR)0x0,0,local_8a0,(LPDWORD)0x0,(LPDWORD)0x0,(LPWSTR)0x0,0);
      if (BVar6 != 0) {
        local_7a0 = (undefined1 (*) [32])0x0;
        uStack_798 = 0;
        FUN_14001c670((undefined1 *)&local_7a0,0x10,0x1400e2c74,(ulonglong)local_8a0[0]);
        pauVar12 = FUN_140002ed0((undefined1 (*) [32])local_7c0,1,(byte)local_6d0[0]);
        local_850 = 0xf;
        local_848 = 0xf;
        local_860 = (undefined1 (*) [32])0x5320656d756c6f56;
        pauStack_858 = (undefined1 (*) [32])0x28206c61697265;
        FUN_140002cd0(local_770,(ulonglong)local_8d8,&local_860,(undefined8 *)pauVar12);
        puVar13 = (ulonglong *)FUN_140001720(local_770,(undefined8 *)&DAT_1400e2c7c,2);
        local_840 = (LPCWSTR ******)*puVar13;
        uStack_838 = puVar13[1];
        local_830 = puVar13[2];
        pauStack_828 = (undefined1 (*) [32])puVar13[3];
        *(undefined1 *)puVar13 = 0;
        puVar13[2] = 0;
        puVar13[3] = 0xf;
        local_8d0[0] = 0x31;
        plVar9 = FUN_14000a5e0(param_1,(longlong *)&local_840);
        sVar14 = strlen((char *)&local_7a0);
        FUN_140001840(plVar9,&local_7a0,sVar14);
        if (0xf < pauStack_828) {
          FUN_140006fc0(&local_840,(longlong)local_840,(longlong)pauStack_828);
        }
        local_830 = 0;
        pauStack_828 = (undefined1 (*) [32])0xf;
        local_840 = (LPCWSTR ******)((ulonglong)local_840 & 0xffffffffffffff00);
        FUN_140003190(local_770);
        if (0xf < local_848) {
          FUN_140006fc0(&local_860,(longlong)local_860,local_848);
        }
        FUN_140003190(local_7c0);
      }
      BufferSize = GetSystemFirmwareTable(0x52534d42,0,(PVOID)0x0,0);
      if (7 < BufferSize) {
        local_860 = (undefined1 (*) [32])0x0;
        pauStack_858 = (undefined1 (*) [32])0x0;
        local_850 = 0;
        FUN_14000ae40((ulonglong *)&local_860,(ulonglong)BufferSize);
        pauVar21 = local_860;
        pauVar12 = (undefined1 (*) [32])(*local_860 + BufferSize);
        local_780 = pauVar12;
        FUN_1400da1f0(local_860,0,(ulonglong)BufferSize);
        pauStack_858 = pauVar12;
        UVar7 = GetSystemFirmwareTable(0x52534d42,0,pauVar21,BufferSize);
        if ((UVar7 == BufferSize) &&
           (local_8c8 = (undefined1 (*) [32])(*pauVar21 + 8),
           (undefined1 (*) [32])(*pauVar21 + 0xc) <= pauVar12)) {
          do {
            bVar1 = (*local_8c8)[1];
            if ((bVar1 < 4) ||
               (pauVar21 = (undefined1 (*) [32])(*local_8c8 + bVar1), pauVar12 < pauVar21)) break;
            pauVar23 = (undefined1 (*) [32])(*pauVar21 + 1);
            for (local_7a0 = pauVar21;
                (pauVar23 < pauVar12 && (((*local_7a0)[0] != '\0' || ((*local_7a0)[1] != '\0'))));
                local_7a0 = (undefined1 (*) [32])(*local_7a0 + 1)) {
              pauVar23 = (undefined1 (*) [32])(*local_7a0 + 2);
            }
            pauVar23 = (undefined1 (*) [32])(*local_7a0 + 2);
            local_890 = pauVar23;
            if (pauVar12 < pauVar23) break;
            cVar2 = (*local_8c8)[0];
            if (cVar2 == '\x01') {
              if (0x18 < bVar1) {
                FUN_140014860(local_750,pauVar21,pauVar23,(*local_8c8)[7]);
                uVar11 = local_740;
                if (local_740 != 0) {
                  local_820 = (undefined8 *******)0x0;
                  uStack_818 = 0;
                  local_810 = 0;
                  local_808 = 0;
                  FUN_140001b50(&local_820,(undefined8 *)"SMBIOS System Serial",0x14);
                  pppppppuVar15 = (undefined8 *******)FUN_14000a5e0(param_1,(longlong *)&local_820);
                  if ((undefined8 ********)pppppppuVar15 != local_750) {
                    pppppppuVar22 = local_750;
                    if (0xf < local_738) {
                      pppppppuVar22 = local_750[0];
                    }
                    FUN_140001840((longlong *)pppppppuVar15,pppppppuVar22,uVar11);
                  }
                  if (0xf < local_808) {
                    FUN_140006fc0(&local_820,(longlong)local_820,local_808);
                  }
                }
                local_6a8[0] = 0;
                local_6a8[1] = 0;
                local_6a8[2] = 0;
                local_6a8[3] = 0;
                local_6a8[4] = 0;
                uStack_680 = 0;
                local_678 = 0;
                uStack_670 = 0;
                FUN_14001c670((undefined1 *)local_6a8,0x40,0x1400e2cb0,
                              (ulonglong)(byte)(*local_8c8)[0xb]);
                local_820 = (undefined8 *******)0x0;
                uStack_818 = 0;
                local_810 = 0;
                local_808 = 0;
                FUN_140001b50(&local_820,(undefined8 *)"SMBIOS System UUID",0x12);
                param_1 = local_898;
                plVar9 = FUN_14000a5e0(local_898,(longlong *)&local_820);
                sVar14 = strlen((char *)local_6a8);
                FUN_140001840(plVar9,local_6a8,sVar14);
                FUN_140003190((longlong *)&local_820);
                FUN_140003190((longlong *)local_750);
                pauVar23 = local_890;
                pauVar12 = local_780;
              }
            }
            else if (cVar2 == '\x02') {
              if (7 < bVar1) {
                FUN_140014860(local_730,pauVar21,pauVar23,(*local_8c8)[7]);
                uVar11 = local_720;
                if (local_720 != 0) {
                  local_820 = (undefined8 *******)0x0;
                  uStack_818 = 0;
                  local_810 = 0;
                  local_808 = 0;
                  FUN_140001b50(&local_820,(undefined8 *)"SMBIOS Baseboard Serial",0x17);
                  pppppppuVar15 = (undefined8 *******)FUN_14000a5e0(param_1,(longlong *)&local_820);
                  if ((undefined8 ********)pppppppuVar15 != local_730) {
                    pppppppuVar22 = local_730;
                    if (0xf < local_718) {
                      pppppppuVar22 = local_730[0];
                    }
                    FUN_140001840((longlong *)pppppppuVar15,pppppppuVar22,uVar11);
                  }
                  if (0xf < local_808) {
                    FUN_140006fc0(&local_820,(longlong)local_820,local_808);
                  }
                }
                pppppppuVar15 = local_730;
LAB_14000d0a3:
                FUN_140003190((longlong *)pppppppuVar15);
              }
            }
            else if ((cVar2 == '\x03') && (7 < bVar1)) {
              FUN_140014860(local_710,pauVar21,pauVar23,(*local_8c8)[7]);
              uVar11 = local_700;
              if (local_700 != 0) {
                local_820 = (undefined8 *******)0x0;
                uStack_818 = 0;
                local_810 = 0;
                local_808 = 0;
                FUN_140001b50(&local_820,(undefined8 *)"SMBIOS Chassis Serial",0x15);
                pppppppuVar15 = (undefined8 *******)FUN_14000a5e0(param_1,(longlong *)&local_820);
                if ((undefined8 ********)pppppppuVar15 != local_710) {
                  pppppppuVar22 = local_710;
                  if (0xf < local_6f8) {
                    pppppppuVar22 = local_710[0];
                  }
                  FUN_140001840((longlong *)pppppppuVar15,pppppppuVar22,uVar11);
                }
                if (0xf < local_808) {
                  FUN_140006fc0(&local_820,(longlong)local_820,local_808);
                }
              }
              pppppppuVar15 = local_710;
              goto LAB_14000d0a3;
            }
            local_8c8 = pauVar23;
          } while ((undefined1 (*) [32])(*local_7a0 + 6) <= pauVar12);
        }
        FUN_14000bc40((longlong *)&local_860);
      }
      uVar26 = 0;
      local_820 = (undefined8 *******)0x0;
      uStack_818 = 0;
      local_810 = 0;
      local_808 = 0;
      FUN_140001c50(&local_820,(undefined8 *)L"\\\\.\\PhysicalDrive",0x11);
      plVar9 = local_898;
      do {
        psVar16 = FUN_1400096c0(asStack_67e,uVar26);
        FUN_140007f10(local_800,(undefined8 *)psVar16,(undefined8 *)asStack_67e);
        pppppppuVar15 = &local_820;
        if (7 < local_808) {
          pppppppuVar15 = local_820;
        }
        puVar17 = FUN_140009090(local_800,0,pppppppuVar15,local_810);
        local_840 = (LPCWSTR ******)*puVar17;
        uStack_838 = puVar17[1];
        local_830 = puVar17[2];
        pauStack_828 = (undefined1 (*) [32])puVar17[3];
        *(undefined2 *)puVar17 = 0;
        puVar17[2] = 0;
        puVar17[3] = 7;
        if (7 < local_800[3]) {
          if ((0xfff < local_800[3] * 2 + 2) &&
             (0x1f < (local_800[0] - *(longlong *)(local_800[0] - 8)) - 8)) goto LAB_14000df72;
          FUN_1400aa6c0();
        }
        local_800[2] = 0;
        local_800[3] = 7;
        local_800[0] = local_800[0] & 0xffffffffffff0000;
        pppppppWVar20 = (LPCWSTR ******)&local_840;
        if (7 < pauStack_828) {
          pppppppWVar20 = local_840;
        }
        hDevice = CreateFileW((LPCWSTR)pppppppWVar20,0,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0)
        ;
        if (hDevice == (HANDLE)0xffffffffffffffff) {
          if (7 < pauStack_828) {
            if ((0xfff < (longlong)pauStack_828 * 2 + 2U) &&
               (0x1f < (ulonglong)((longlong)local_840 + (-8 - (longlong)local_840[-1]))))
            goto LAB_14000df48;
            FUN_1400aa6c0();
          }
        }
        else {
          local_780._4_4_ = 0;
          uStack_778 = 0;
          local_780._0_4_ = 0;
          FUN_1400da1f0((undefined1 (*) [32])local_458,0,0x400);
          local_8d0[0] = 0;
          BVar6 = DeviceIoControl(hDevice,0x2d1400,&local_780,0xc,local_458,0x400,local_8d0,
                                  (LPOVERLAPPED)0x0);
          if ((((BVar6 != 0) && (0x27 < local_8d0[0])) &&
              (uVar11 = (ulonglong)local_440, local_440 != 0)) && (local_440 < local_8d0[0])) {
            local_7e0 = 0;
            uStack_7d8 = 0;
            local_7d0 = 0;
            uStack_7c8 = 0;
            sVar14 = strlen(local_458 + uVar11);
            FUN_140001b50(&local_7e0,(undefined8 *)(local_458 + uVar11),sVar14);
            FUN_14001c4d0(local_6f0,(longlong *)&local_7e0);
            uVar11 = local_6e0;
            if (local_6e0 != 0) {
              pauStack_858 = (undefined1 (*) [32])0x0;
              local_850 = 7;
              local_848 = 0xf;
              local_860 = (undefined1 (*) [32])0x6c616972655320;
              puVar17 = FUN_1400073a0(local_7c0,uVar26);
              local_800[1] = 0;
              local_800[2] = 4;
              local_800[3] = 0xf;
              local_800[0] = 0x6b736944;
              FUN_140002cd0(&local_7e0,(ulonglong)local_8d8,local_800,puVar17);
              FUN_140002cd0(local_770,(ulonglong)local_8d8,&local_7e0,&local_860);
              pppppppuVar15 = (undefined8 *******)FUN_14000a5e0(plVar9,local_770);
              if ((undefined8 ********)pppppppuVar15 != local_6f0) {
                pppppppuVar22 = local_6f0;
                if (0xf < local_6d8) {
                  pppppppuVar22 = local_6f0[0];
                }
                FUN_140001840((longlong *)pppppppuVar15,pppppppuVar22,uVar11);
              }
              FUN_140003190(local_770);
              FUN_140003190((longlong *)&local_7e0);
              if (0xf < local_800[3]) {
                FUN_140006fc0(local_800,local_800[0],local_800[3]);
              }
              FUN_140003190(local_7c0);
              if (0xf < local_848) {
                FUN_140006fc0(&local_860,(longlong)local_860,local_848);
              }
            }
            FUN_140003190((longlong *)local_6f0);
          }
          CloseHandle(hDevice);
          if (7 < pauStack_828) {
            if ((longlong)pauStack_828 * 2 + 2U < 0x1000) {
              FUN_1400aa6c0();
            }
            else {
              if (0x1f < (ulonglong)((longlong)local_840 + (-8 - (longlong)local_840[-1])))
              goto LAB_14000df48;
              FUN_1400aa6c0();
            }
          }
        }
        puVar24 = auStackY_978;
        uVar26 = uVar26 + 1;
      } while (uVar26 < 8);
      local_8c0 = 0x4000;
      local_8b8 = (undefined1 (*) [32])0x0;
      pauStack_8b0 = (undefined1 (*) [32])0x0;
      local_8a8 = (undefined1 (*) [32])0x0;
      lVar18 = FUN_1400aa670(0x4027);
      if (lVar18 != 0) {
        local_8b8 = (undefined1 (*) [32])(lVar18 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(local_8b8[-1] + 0x18) = lVar18;
        pauVar12 = local_8b8 + 0x200;
        local_8a8 = pauVar12;
        FUN_1400da1f0(local_8b8,0,0x4000);
        pauStack_8b0 = pauVar12;
        iVar8 = GetAdaptersAddresses(0,0x10,0,local_8b8);
        pauVar12 = pauStack_8b0;
        if (iVar8 == 0x6f) {
          uVar11 = (ulonglong)local_8c0;
          uVar28 = (longlong)pauStack_8b0 - (longlong)local_8b8;
          if (uVar11 < uVar28) {
            pauStack_8b0 = (undefined1 (*) [32])(*local_8b8 + uVar11);
LAB_14000d6f5:
          }
          else if (uVar28 < uVar11) {
            uVar19 = (longlong)local_8a8 - (longlong)local_8b8;
            if (uVar11 <= uVar19) {
              FUN_1400da1f0(pauStack_8b0,0,uVar11 - uVar28);
              pauStack_8b0 = (undefined1 (*) [32])((uVar11 - uVar28) + (longlong)pauVar12);
              goto LAB_14000d6f5;
            }
            uVar25 = 0x7fffffffffffffff;
            if (0x7fffffffffffffff - (uVar19 >> 1) < uVar19) {
              uVar19 = 0x8000000000000026;
LAB_14000d60a:
              lVar18 = FUN_1400aa670(uVar19);
              if (lVar18 != 0) {
                pauVar12 = (undefined1 (*) [32])(lVar18 + 0x27U & 0xffffffffffffffe0);
                *(longlong *)(pauVar12[-1] + 0x18) = lVar18;
                goto LAB_14000d667;
              }
LAB_14000df34:
              pcVar3 = (code *)swi(0x29);
              (*pcVar3)(5);
              puVar24 = auStackY_970;
LAB_14000df3b:
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)(puVar24 + -8) = 0x14000df40;
              FUN_1400070a0();
            }
            uVar19 = (uVar19 >> 1) + uVar19;
            if ((uVar19 < uVar11) || (uVar19 != 0)) {
              uVar25 = uVar11;
              if (uVar11 <= uVar19) {
                uVar25 = uVar19;
              }
              if (0xfff < uVar25) {
                uVar19 = uVar25 + 0x27;
                if (uVar19 <= uVar25) goto LAB_14000df3b;
                goto LAB_14000d60a;
              }
              pauVar12 = (undefined1 (*) [32])FUN_1400aa670(uVar25);
            }
            else {
              pauVar12 = (undefined1 (*) [32])0x0;
              uVar25 = uVar19;
            }
LAB_14000d667:
            FUN_1400da1f0((undefined1 (*) [32])(uVar28 + (longlong)pauVar12),0,uVar11 - uVar28);
            FUN_1400d9b40((undefined8 *)pauVar12,(undefined8 *)local_8b8,
                          (longlong)pauStack_8b0 - (longlong)local_8b8);
            if (local_8b8 != (undefined1 (*) [32])0x0) {
              if ((0xfff < (ulonglong)((longlong)local_8a8 - (longlong)local_8b8)) &&
                 (0x1f < (ulonglong)
                         ((longlong)local_8b8 + (-8 - *(longlong *)(local_8b8[-1] + 0x18)))))
              goto LAB_14000df34;
              FUN_1400aa6c0();
            }
            pauStack_8b0 = (undefined1 (*) [32])(*pauVar12 + uVar11);
            local_8a8 = (undefined1 (*) [32])(*pauVar12 + uVar25);
            local_8b8 = pauVar12;
          }
          iVar8 = GetAdaptersAddresses(0,0x10,0,local_8b8);
        }
        if ((iVar8 == 0) &&
           (uVar26 = 0, pauVar12 = local_8b8, local_8b8 != (undefined1 (*) [32])0x0)) {
LAB_14000d731:
          if ((*(int *)(pauVar12[2] + 0x18) == 6) &&
             ((*(int *)(pauVar12[3] + 4) == 6 || (*(int *)(pauVar12[3] + 4) == 0x47)))) {
            pauVar21 = (undefined1 (*) [32])L"Adapter";
            if (*(undefined1 (**) [32])(pauVar12[2] + 8) != (undefined1 (*) [32])0x0) {
              pauVar21 = *(undefined1 (**) [32])(pauVar12[2] + 8);
            }
            local_7e0 = 0;
            uStack_7d8 = 0;
            local_7d0 = 0;
            uStack_7c8 = 0;
            uVar11 = FUN_1400b0ed0(pauVar21);
            FUN_140001c50(&local_7e0,(undefined8 *)pauVar21,uVar11);
            plVar10 = FUN_140006680(local_7c0,(LPCWSTR)&local_7e0);
            FUN_14001c4d0(&local_840,plVar10);
            if (7 < uStack_7c8) {
              if ((0xfff < uStack_7c8 * 2 + 2) &&
                 (0x1f < (local_7e0 - *(longlong *)(local_7e0 - 8)) - 8)) goto LAB_14000df80;
              FUN_1400aa6c0();
            }
            local_7d0 = 0;
            uStack_7c8 = 7;
            local_7e0 = local_7e0 & 0xffffffffffff0000;
            pauVar21 = (undefined1 (*) [32])&DAT_1400e20bc;
            if (*(undefined1 (**) [32])pauVar12[2] != (undefined1 (*) [32])0x0) {
              pauVar21 = *(undefined1 (**) [32])pauVar12[2];
            }
            local_800[0] = 0;
            local_800[1] = 0;
            local_800[2] = 0;
            local_800[3] = 0;
            uVar11 = FUN_1400b0ed0(pauVar21);
            FUN_140001c50(local_800,(undefined8 *)pauVar21,uVar11);
            plVar10 = FUN_140006680(local_880,(LPCWSTR)local_800);
            FUN_14001c4d0(&local_860,plVar10);
            if (7 < local_800[3]) {
              if ((0xfff < local_800[3] * 2 + 2) &&
                 (0x1f < (local_800[0] - *(longlong *)(local_800[0] - 8)) - 8)) goto LAB_14000df79;
              FUN_1400aa6c0();
            }
            local_800[2] = 0;
            local_800[3] = 7;
            local_800[0] = local_800[0] & 0xffffffffffff0000;
            if (8 < local_830) {
              uVar11 = 0;
              do {
                pppppppWVar20 = (LPCWSTR ******)&local_840;
                if (0xf < pauStack_828) {
                  pppppppWVar20 = local_840;
                }
                uVar28 = FUN_1400b1410((byte *)((longlong)pppppppWVar20 + uVar11),
                                       (byte *)"Bluetooth",9);
                if ((int)uVar28 == 0) goto LAB_14000ddf6;
                uVar11 = uVar11 + 1;
              } while (uVar11 <= local_830 - 9);
            }
            if (8 < local_850) {
              uVar11 = 0;
              do {
                pauVar21 = (undefined1 (*) [32])&local_860;
                if (0xf < local_848) {
                  pauVar21 = local_860;
                }
                uVar28 = FUN_1400b1410((byte *)((longlong)*pauVar21 + uVar11),(byte *)"Bluetooth",9)
                ;
                if ((int)uVar28 == 0) goto LAB_14000ddf6;
                uVar11 = uVar11 + 1;
              } while (uVar11 <= local_850 - 9);
            }
            if (6 < local_830) {
              uVar11 = 0;
              do {
                pppppppWVar20 = (LPCWSTR ******)&local_840;
                if (0xf < pauStack_828) {
                  pppppppWVar20 = local_840;
                }
                uVar28 = FUN_1400b1410((byte *)((longlong)pppppppWVar20 + uVar11),(byte *)"Virtual",
                                       7);
                if ((int)uVar28 == 0) goto LAB_14000ddf6;
                uVar11 = uVar11 + 1;
              } while (uVar11 <= local_830 - 7);
            }
            if (6 < local_850) {
              uVar11 = 0;
              do {
                pauVar21 = (undefined1 (*) [32])&local_860;
                if (0xf < local_848) {
                  pauVar21 = local_860;
                }
                uVar28 = FUN_1400b1410((byte *)((longlong)*pauVar21 + uVar11),(byte *)"Virtual",7);
                if ((int)uVar28 == 0) goto LAB_14000ddf6;
                uVar11 = uVar11 + 1;
              } while (uVar11 <= local_850 - 7);
            }
            if (2 < local_830) {
              uVar11 = 0;
              do {
                pppppppWVar20 = (LPCWSTR ******)&local_840;
                if (0xf < pauStack_828) {
                  pppppppWVar20 = local_840;
                }
                uVar28 = FUN_1400b1410((byte *)((longlong)pppppppWVar20 + uVar11),&DAT_1400e2d98,3);
                if ((int)uVar28 == 0) goto LAB_14000ddf6;
                uVar11 = uVar11 + 1;
              } while (uVar11 <= local_830 - 3);
            }
            if (2 < local_850) {
              uVar11 = 0;
              do {
                pauVar21 = (undefined1 (*) [32])&local_860;
                if (0xf < local_848) {
                  pauVar21 = local_860;
                }
                uVar28 = FUN_1400b1410((byte *)((longlong)*pauVar21 + uVar11),&DAT_1400e2d98,3);
                if ((int)uVar28 == 0) goto LAB_14000ddf6;
                uVar11 = uVar11 + 1;
              } while (uVar11 <= local_850 - 3);
              if (2 < local_850) {
                uVar11 = 0;
                do {
                  pauVar21 = (undefined1 (*) [32])&local_860;
                  if (0xf < local_848) {
                    pauVar21 = local_860;
                  }
                  uVar28 = FUN_1400b1410((byte *)((longlong)*pauVar21 + uVar11),&DAT_1400e2d9c,3);
                  if ((int)uVar28 == 0) goto LAB_14000ddf6;
                  uVar11 = uVar11 + 1;
                } while (uVar11 <= local_850 - 3);
              }
            }
            if (5 < local_850) {
              uVar11 = 0;
              do {
                pauVar21 = (undefined1 (*) [32])&local_860;
                if (0xf < local_848) {
                  pauVar21 = local_860;
                }
                uVar28 = FUN_1400b1410((byte *)((longlong)*pauVar21 + uVar11),(byte *)"Wintun",6);
                if ((int)uVar28 == 0) goto LAB_14000ddf6;
                uVar11 = uVar11 + 1;
              } while (uVar11 <= local_850 - 6);
            }
            local_770[0] = 0;
            local_770[1] = 0;
            local_770[2] = 0;
            local_770[3] = 0;
            FUN_14001c670((undefined1 *)local_770,0x20,0x1400e2da8,
                          (ulonglong)(byte)pauVar12[2][0x10]);
            uVar27 = uVar26 + 1;
            puVar17 = FUN_1400073a0(local_6a8,uVar26);
            local_800[0] = 0;
            local_800[1] = 0;
            local_800[2] = 0;
            local_800[3] = 0;
            FUN_140001b50(local_800,(undefined8 *)"MAC [",5);
            FUN_140002cd0(local_7c0,(ulonglong)local_8d8,local_800,puVar17);
            puVar13 = (ulonglong *)FUN_140001720(local_7c0,(undefined8 *)&DAT_1400e2dc8,2);
            local_7a0 = (undefined1 (*) [32])*puVar13;
            uStack_798 = puVar13[1];
            local_790 = puVar13[2];
            uStack_788 = puVar13[3];
            *(undefined1 *)puVar13 = 0;
            puVar13[2] = 0;
            puVar13[3] = 0xf;
            pppppppWVar20 = (LPCWSTR ******)&local_840;
            if (0xf < pauStack_828) {
              pppppppWVar20 = local_840;
            }
            puVar13 = (ulonglong *)FUN_140001720((longlong *)&local_7a0,pppppppWVar20,local_830);
            local_7e0 = *puVar13;
            uStack_7d8 = puVar13[1];
            local_7d0 = puVar13[2];
            uStack_7c8 = puVar13[3];
            *(undefined1 *)puVar13 = 0;
            puVar13[2] = 0;
            puVar13[3] = 0xf;
            plVar10 = FUN_14000a5e0(plVar9,(longlong *)&local_7e0);
            sVar14 = strlen((char *)local_770);
            FUN_140001840(plVar10,local_770,sVar14);
            FUN_140003190((longlong *)&local_7e0);
            if (0xf < uStack_788) {
              FUN_140006fc0(&local_7a0,(longlong)local_7a0,uStack_788);
            }
            local_790 = 0;
            uStack_788 = 0xf;
            local_7a0 = (undefined1 (*) [32])((ulonglong)local_7a0 & 0xffffffffffffff00);
            FUN_140003190(local_7c0);
            if (0xf < local_800[3]) {
              FUN_140006fc0(local_800,local_800[0],local_800[3]);
            }
            FUN_140003190(local_6a8);
            if (0xf < local_848) {
              FUN_140006fc0(&local_860,(longlong)local_860,local_848);
            }
            local_850 = 0;
            local_848 = 0xf;
            local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffffff00);
            uVar26 = uVar27;
            if (0xf < pauStack_828) {
              FUN_140006fc0(&local_840,(longlong)local_840,(longlong)pauStack_828);
            }
          }
LAB_14000ddaa:
          puVar4 = *pauVar12;
          pauVar12 = *(undefined1 (**) [32])(puVar4 + 8);
          if (*(undefined1 (**) [32])(puVar4 + 8) == (undefined1 (*) [32])0x0) goto LAB_14000ddbb;
          goto LAB_14000d731;
        }
LAB_14000ddbb:
        if (local_8b8 != (undefined1 (*) [32])0x0) {
          if ((0xfff < (ulonglong)((longlong)local_8a8 - (longlong)local_8b8)) &&
             (0x1f < (ulonglong)((longlong)local_8b8 + (-8 - *(longlong *)(local_8b8[-1] + 0x18)))))
          goto LAB_14000df48;
          FUN_1400aa6c0();
          local_8b8 = (undefined1 (*) [32])0x0;
          pauStack_8b0 = (undefined1 (*) [32])0x0;
          local_8a8 = (undefined1 (*) [32])0x0;
        }
        if (local_808 < 8) {
          return plVar9;
        }
        if ((local_808 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_820 + (-8 - (longlong)local_820[-1])) < 0x20)) {
          FUN_1400aa6c0();
          return plVar9;
        }
        goto LAB_14000df41;
      }
      goto LAB_14000df48;
    }
    if (((longlong)pauStack_828 + 1U < 0x1000) ||
       ((ulonglong)((longlong)local_840 + (-8 - (longlong)local_840[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14000c231;
    }
  }
  else {
    if (((longlong)pauStack_828 + 1U < 0x1000) ||
       ((ulonglong)((longlong)local_840 + (-8 - (longlong)local_840[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14000c025;
    }
LAB_14000df4f:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14000df56:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
LAB_14000df5d:
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(5);
  }
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
LAB_14000df6b:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
LAB_14000df72:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
LAB_14000df79:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
LAB_14000df80:
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
  pcVar3 = (code *)swi(3);
  plVar9 = (longlong *)(*pcVar3)();
  return plVar9;
LAB_14000ddf6:
  if (0xf < local_848) {
    if ((0xfff < local_848 + 1) &&
       (0x1f < (ulonglong)
               ((longlong)local_860 +
               (-8 - (longlong)*(undefined1 (**) [32])((longlong)local_860[-1] + 0x18)))))
    goto LAB_14000df80;
    FUN_1400aa6c0();
  }
  local_850 = 0;
  local_848 = 0xf;
  local_860 = (undefined1 (*) [32])((ulonglong)local_860 & 0xffffffffffffff00);
  if (0xf < pauStack_828) {
    if ((longlong)pauStack_828 + 1U < 0x1000) {
      FUN_1400aa6c0();
    }
    else {
      if (0x1f < (ulonglong)((longlong)local_840 + (-8 - (longlong)local_840[-1])))
      goto LAB_14000df34;
      FUN_1400aa6c0();
    }
  }
  goto LAB_14000ddaa;
}


