// FUN_14000be40 @ 14000be40  size=0x6f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14000be40(undefined8 param_1,ulonglong param_2)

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
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined1 (*pauVar13) [32];
  ulonglong *puVar14;
  size_t sVar15;
  undefined8 *******pppppppuVar16;
  short *psVar17;
  undefined8 *puVar18;
  HANDLE hDevice;
  ulonglong uVar19;
  ulonglong uVar20;
  LPCWSTR ******pppppppWVar21;
  undefined1 (*pauVar22) [32];
  undefined8 *******pppppppuVar23;
  undefined1 (*pauVar24) [32];
  undefined1 *puVar25;
  ulonglong uVar26;
  uint uVar27;
  uint uVar28;
  ulonglong uVar29;
  undefined1 auStackY_998 [8];
  undefined1 auStackY_990 [24];
  byte bStack_8f8;
  DWORD aDStack_8f0 [2];
  undefined1 (*pauStack_8e8) [32];
  uint uStack_8e0;
  undefined1 (*pauStack_8d8) [32];
  undefined1 (*pauStack_8d0) [32];
  undefined1 (*pauStack_8c8) [32];
  DWORD aDStack_8c0 [2];
  longlong *plStack_8b8;
  undefined1 (*pauStack_8b0) [32];
  longlong *plStack_8a8;
  undefined8 auStack_8a0 [4];
  undefined1 (*pauStack_880) [32];
  undefined1 (*pauStack_878) [32];
  ulonglong uStack_870;
  ulonglong uStack_868;
  LPCWSTR ******pppppppWStack_860;
  ulonglong uStack_858;
  ulonglong uStack_850;
  undefined1 (*pauStack_848) [32];
  undefined8 *******pppppppuStack_840;
  undefined8 uStack_838;
  ulonglong uStack_830;
  ulonglong uStack_828;
  ulonglong auStack_820 [4];
  ulonglong uStack_800;
  ulonglong uStack_7f8;
  ulonglong uStack_7f0;
  ulonglong uStack_7e8;
  longlong alStack_7e0 [4];
  undefined1 (*pauStack_7c0) [32];
  ulonglong uStack_7b8;
  ulonglong uStack_7b0;
  ulonglong uStack_7a8;
  undefined8 uStack_7a0;
  undefined4 uStack_798;
  longlong alStack_790 [4];
  undefined8 *******apppppppuStack_770 [2];
  ulonglong uStack_760;
  ulonglong uStack_758;
  undefined8 *******apppppppuStack_750 [2];
  ulonglong uStack_740;
  ulonglong uStack_738;
  undefined8 *******apppppppuStack_730 [2];
  ulonglong uStack_720;
  ulonglong uStack_718;
  undefined8 *******apppppppuStack_710 [2];
  ulonglong uStack_700;
  ulonglong uStack_6f8;
  WCHAR aWStack_6f0 [4];
  WCHAR aWStack_6e8 [16];
  longlong alStack_6c8 [5];
  undefined8 uStack_6a0;
  short asStack_69e [3];
  undefined8 uStack_698;
  undefined8 uStack_690;
  WCHAR aWStack_688 [264];
  char acStack_478 [24];
  uint uStack_460;
  ulonglong uStack_78;
  
  if (0x2aaaaaaaaaaaaaa < param_2) {
LAB_14000bea3:
                    /* WARNING: Subroutine does not return */
    FUN_1400070a0();
  }
  uVar19 = param_2 * 0x60;
  if (uVar19 == 0) {
    return (longlong *)0x0;
  }
  if (uVar19 < 0x1000) {
    plVar10 = (longlong *)FUN_1400aa670(uVar19);
    return plVar10;
  }
  if (uVar19 + 0x27 <= uVar19) goto LAB_14000bea3;
  lVar9 = FUN_1400aa670(uVar19 + 0x27);
  if (lVar9 != 0) {
    plVar10 = (longlong *)(lVar9 + 0x27U & 0xffffffffffffffe0);
    plVar10[-1] = lVar9;
    return plVar10;
  }
  plVar10 = (longlong *)&DAT_00000005;
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)();
  uStack_78 = DAT_14013bd80 ^ (ulonglong)auStackY_998;
  *plVar10 = 0;
  plVar10[1] = 0;
  plStack_8b8 = plVar10;
  plStack_8a8 = plVar10;
  plVar11 = FUN_14000be40(plVar10,1);
  *plVar11 = (longlong)plVar11;
  plVar11[1] = (longlong)plVar11;
  plVar11[2] = (longlong)plVar11;
  *(undefined2 *)(plVar11 + 3) = 0x101;
  *plVar10 = (longlong)plVar11;
  aDStack_8f0[0] = 1;
  pppppppuStack_840 = (undefined8 *******)0x0;
  uStack_838 = 0;
  uStack_830 = 0;
  uStack_828 = 0;
  FUN_140001c50(&pppppppuStack_840,(undefined8 *)L"MachineGuid",0xb);
  pauStack_880 = (undefined1 (*) [32])0x0;
  pauStack_878 = (undefined1 (*) [32])0x0;
  uStack_870 = 0;
  uStack_868 = 0;
  FUN_140001c50(&pauStack_880,(undefined8 *)L"SOFTWARE\\Microsoft\\Cryptography",0x1f);
  plVar11 = FUN_14000f5b0(auStack_820,(HKEY)0xffffffff80000002,(LPCWSTR)&pauStack_880,
                          (LPCWSTR)&pppppppuStack_840);
  uStack_850 = 0xb;
  pauStack_848 = (undefined1 (*) [32])0xf;
  pppppppWStack_860 = (LPCWSTR ******)0x47656e696863614d;
  uStack_858 = 0x646975;
  plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppWStack_860);
  FUN_14000a480(plVar12,plVar11);
  if (pauStack_848 < 0x10) {
LAB_14000c025:
    uStack_850 = 0;
    pauStack_848 = (undefined1 (*) [32])0xf;
    pppppppWStack_860 = (LPCWSTR ******)((ulonglong)pppppppWStack_860 & 0xffffffffffffff00);
    if (0xf < auStack_820[3]) {
      if ((auStack_820[3] + 1 < 0x1000) ||
         ((auStack_820[0] - *(longlong *)(auStack_820[0] - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14000c07e;
      }
      goto LAB_14000df56;
    }
LAB_14000c07e:
    auStack_820[2] = 0;
    auStack_820[3] = 0xf;
    auStack_820[0] = auStack_820[0] & 0xffffffffffffff00;
    if (7 < uStack_868) {
      if ((uStack_868 * 2 + 2 < 0x1000) ||
         ((ulonglong)
          ((longlong)pauStack_880 +
          (-8 - (longlong)*(undefined1 (**) [32])((longlong)pauStack_880[-1] + 0x18))) < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14000c0de;
      }
      goto LAB_14000df5d;
    }
LAB_14000c0de:
    uStack_870 = 0;
    uStack_868 = 7;
    pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffff0000);
    if (7 < uStack_828) {
      if ((uStack_828 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)pppppppuStack_840 + (-8 - (longlong)pppppppuStack_840[-1])) < 0x20))
      {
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
    pppppppuStack_840 = (undefined8 *******)0x0;
    uStack_838 = 0;
    uStack_830 = 0;
    uStack_828 = 0;
    FUN_140001c50(&pppppppuStack_840,(undefined8 *)L"ProductId",9);
    pauStack_880 = (undefined1 (*) [32])0x0;
    pauStack_878 = (undefined1 (*) [32])0x0;
    uStack_870 = 0;
    uStack_868 = 0;
    FUN_140001c50(&pauStack_880,(undefined8 *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                  0x2c);
    plVar11 = FUN_14000f5b0(alStack_7e0,(HKEY)0xffffffff80000002,(LPCWSTR)&pauStack_880,
                            (LPCWSTR)&pppppppuStack_840);
    uStack_850 = 9;
    pauStack_848 = (undefined1 (*) [32])0xf;
    pppppppWStack_860 = (LPCWSTR ******)0x49746375646f7250;
    uStack_858 = 100;
    plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppWStack_860);
    FUN_14000a480(plVar12,plVar11);
    if (pauStack_848 < 0x10) {
LAB_14000c231:
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0xf;
      pppppppWStack_860 = (LPCWSTR ******)((ulonglong)pppppppWStack_860 & 0xffffffffffffff00);
      FUN_140003190(alStack_7e0);
      if (7 < uStack_868) {
        FUN_140007010(&pauStack_880,(longlong)pauStack_880,uStack_868);
      }
      uStack_870 = 0;
      uStack_868 = 7;
      pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffff0000);
      if (7 < uStack_828) {
        FUN_140007010(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
      }
      pppppppuStack_840 = (undefined8 *******)0x0;
      uStack_838 = 0;
      uStack_830 = 0;
      uStack_828 = 0;
      FUN_140001c50(&pppppppuStack_840,(undefined8 *)L"HwProfileGuid",0xd);
      pauStack_880 = (undefined1 (*) [32])0x0;
      pauStack_878 = (undefined1 (*) [32])0x0;
      uStack_870 = 0;
      uStack_868 = 0;
      FUN_140001c50(&pauStack_880,
                    (undefined8 *)
                    L"SYSTEM\\CurrentControlSet\\Control\\IDConfigDB\\Hardware Profiles\\0001",0x42)
      ;
      plVar11 = FUN_14000f5b0(alStack_7e0,(HKEY)0xffffffff80000002,(LPCWSTR)&pauStack_880,
                              (LPCWSTR)&pppppppuStack_840);
      uStack_850 = 0xd;
      pauStack_848 = (undefined1 (*) [32])0xf;
      pppppppWStack_860 = (LPCWSTR ******)0x6c69666f72507748;
      uStack_858 = 0x6469754765;
      plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppWStack_860);
      FUN_14000a480(plVar12,plVar11);
      if (0xf < pauStack_848) {
        if ((0xfff < (longlong)pauStack_848 + 1U) &&
           (0x1f < (ulonglong)((longlong)pppppppWStack_860 + (-8 - (longlong)pppppppWStack_860[-1]))
           )) goto LAB_14000df6b;
        FUN_1400aa6c0();
      }
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0xf;
      pppppppWStack_860 = (LPCWSTR ******)((ulonglong)pppppppWStack_860 & 0xffffffffffffff00);
      FUN_140003190(alStack_7e0);
      if (7 < uStack_868) {
        FUN_140007010(&pauStack_880,(longlong)pauStack_880,uStack_868);
      }
      uStack_870 = 0;
      uStack_868 = 7;
      pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffff0000);
      if (7 < uStack_828) {
        FUN_140007010(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
      }
      pppppppuStack_840 = (undefined8 *******)0x0;
      uStack_838 = 0;
      uStack_830 = 0;
      uStack_828 = 0;
      FUN_140001c50(&pppppppuStack_840,(undefined8 *)L"BaseBoardSerialNumber",0x15);
      pauStack_880 = (undefined1 (*) [32])0x0;
      pauStack_878 = (undefined1 (*) [32])0x0;
      uStack_870 = 0;
      uStack_868 = 0;
      FUN_140001c50(&pauStack_880,(undefined8 *)L"HARDWARE\\DESCRIPTION\\System\\BIOS",0x20);
      plVar11 = FUN_14000f5b0(alStack_7e0,(HKEY)0xffffffff80000002,(LPCWSTR)&pauStack_880,
                              (LPCWSTR)&pppppppuStack_840);
      pppppppWStack_860 = (LPCWSTR ******)0x0;
      uStack_858 = 0;
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0x0;
      pauStack_8e8 = (undefined1 (*) [32])0x1f;
      pppppppWStack_860 =
           (LPCWSTR ******)FUN_1400016a0(&pppppppWStack_860,(ulonglong *)&pauStack_8e8);
      uStack_850 = 0x13;
      pauStack_848 = pauStack_8e8;
      *pppppppWStack_860 = (LPCWSTR *****)0x6573614220676552;
      pppppppWStack_860[1] = (LPCWSTR *****)0x7265536472616f42;
      builtin_strncpy((char *)((longlong)pppppppWStack_860 + 0xf),"rial",4);
      *(char *)((longlong)pppppppWStack_860 + 0x13) = '\0';
      plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppWStack_860);
      FUN_14000a480(plVar12,plVar11);
      if ((undefined1 (*) [32])0xf < pauStack_848) {
        FUN_140006fc0(&pppppppWStack_860,(longlong)pppppppWStack_860,(longlong)pauStack_848);
      }
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0xf;
      pppppppWStack_860 = (LPCWSTR ******)((ulonglong)pppppppWStack_860 & 0xffffffffffffff00);
      FUN_140003190(alStack_7e0);
      if (7 < uStack_868) {
        FUN_140007010(&pauStack_880,(longlong)pauStack_880,uStack_868);
      }
      uStack_870 = 0;
      uStack_868 = 7;
      pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffff0000);
      if (7 < uStack_828) {
        FUN_140007010(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
      }
      pppppppuStack_840 = (undefined8 *******)0x0;
      uStack_838 = 0;
      uStack_830 = 0;
      uStack_828 = 0;
      FUN_140001c50(&pppppppuStack_840,(undefined8 *)L"SystemSerialNumber",0x12);
      pauStack_880 = (undefined1 (*) [32])0x0;
      pauStack_878 = (undefined1 (*) [32])0x0;
      uStack_870 = 0;
      uStack_868 = 0;
      FUN_140001c50(&pauStack_880,(undefined8 *)L"HARDWARE\\DESCRIPTION\\System\\BIOS",0x20);
      plVar11 = FUN_14000f5b0(alStack_7e0,(HKEY)0xffffffff80000002,(LPCWSTR)&pauStack_880,
                              (LPCWSTR)&pppppppuStack_840);
      pppppppWStack_860 = (LPCWSTR ******)0x0;
      uStack_858 = 0;
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0x0;
      pauStack_8e8 = (undefined1 (*) [32])0x1f;
      pppppppWStack_860 =
           (LPCWSTR ******)FUN_1400016a0(&pppppppWStack_860,(ulonglong *)&pauStack_8e8);
      uStack_850 = 0x10;
      pauStack_848 = pauStack_8e8;
      *pppppppWStack_860 = (LPCWSTR *****)0x7473795320676552;
      pppppppWStack_860[1] = (LPCWSTR *****)0x6c61697265536d65;
      *(char *)(pppppppWStack_860 + 2) = '\0';
      plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppWStack_860);
      FUN_14000a480(plVar12,plVar11);
      if ((undefined1 (*) [32])0xf < pauStack_848) {
        FUN_140006fc0(&pppppppWStack_860,(longlong)pppppppWStack_860,(longlong)pauStack_848);
      }
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0xf;
      pppppppWStack_860 = (LPCWSTR ******)((ulonglong)pppppppWStack_860 & 0xffffffffffffff00);
      FUN_140003190(alStack_7e0);
      if (7 < uStack_868) {
        FUN_140007010(&pauStack_880,(longlong)pauStack_880,uStack_868);
      }
      uStack_870 = 0;
      uStack_868 = 7;
      pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffff0000);
      if (7 < uStack_828) {
        FUN_140007010(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
      }
      aWStack_6e8[0] = L'\0';
      aWStack_6e8[1] = L'\0';
      aWStack_6e8[2] = L'\0';
      aWStack_6e8[3] = L'\0';
      aWStack_6e8[4] = L'\0';
      aWStack_6e8[5] = L'\0';
      aWStack_6e8[6] = L'\0';
      aWStack_6e8[7] = L'\0';
      aWStack_6e8[8] = L'\0';
      aWStack_6e8[9] = L'\0';
      aWStack_6e8[10] = L'\0';
      aWStack_6e8[0xb] = L'\0';
      aWStack_6e8[0xc] = L'\0';
      aWStack_6e8[0xd] = L'\0';
      aWStack_6e8[0xe] = L'\0';
      aWStack_6e8[0xf] = L'\0';
      aDStack_8c0[1] = 0x10;
      DVar5 = GetEnvironmentVariableW(L"COMPUTERNAME",aWStack_6e8,0x10);
      if (DVar5 == 0) {
        BVar6 = GetComputerNameW((LPWSTR)aWStack_6e8,aDStack_8c0 + 1);
        if (BVar6 != 0) {
          auStack_820[0] = 0;
          auStack_820[1] = 0;
          auStack_820[2] = 0;
          auStack_820[3] = 0;
          uVar19 = FUN_1400b0ed0((undefined1 (*) [32])aWStack_6e8);
          FUN_140001c50(auStack_820,(undefined8 *)aWStack_6e8,uVar19);
          plVar11 = FUN_140006680(alStack_7e0,(LPCWSTR)auStack_820);
          uStack_830 = 0xc;
          uStack_828 = 0xf;
          pppppppuStack_840 = (undefined8 *******)0x72657475706d6f43;
          uStack_838 = 0x656d614e;
          plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppuStack_840);
          FUN_14000a480(plVar12,plVar11);
          FUN_140003190((longlong *)&pppppppuStack_840);
          FUN_140003190(alStack_7e0);
          goto LAB_14000c80a;
        }
      }
      else {
        auStack_820[0] = 0;
        auStack_820[1] = 0;
        auStack_820[2] = 0;
        auStack_820[3] = 0;
        uVar19 = FUN_1400b0ed0((undefined1 (*) [32])aWStack_6e8);
        FUN_140001c50(auStack_820,(undefined8 *)aWStack_6e8,uVar19);
        plVar11 = FUN_140006680(alStack_7e0,(LPCWSTR)auStack_820);
        uStack_830 = 0xc;
        uStack_828 = 0xf;
        pppppppuStack_840 = (undefined8 *******)0x72657475706d6f43;
        uStack_838 = 0x656d614e;
        plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppuStack_840);
        FUN_14000a480(plVar12,plVar11);
        FUN_140003190((longlong *)&pppppppuStack_840);
        FUN_140003190(alStack_7e0);
LAB_14000c80a:
        FUN_140003200((longlong *)auStack_820);
      }
      pppppppuStack_840 = (undefined8 *******)0x0;
      uStack_838 = 0;
      uStack_830 = 0;
      uStack_828 = 0;
      FUN_140001c50(&pppppppuStack_840,(undefined8 *)L"ComputerName",0xc);
      pauStack_880 = (undefined1 (*) [32])0x0;
      pauStack_878 = (undefined1 (*) [32])0x0;
      uStack_870 = 0;
      uStack_868 = 0;
      FUN_140001c50(&pauStack_880,
                    (undefined8 *)
                    L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",0x40);
      plVar11 = FUN_14000f5b0(alStack_7e0,(HKEY)0xffffffff80000002,(LPCWSTR)&pauStack_880,
                              (LPCWSTR)&pppppppuStack_840);
      pppppppWStack_860 = (LPCWSTR ******)0x0;
      uStack_858 = 0;
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0x0;
      FUN_140001b50(&pppppppWStack_860,(undefined8 *)"ActiveComputerName",0x12);
      plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppWStack_860);
      FUN_14000a480(plVar12,plVar11);
      if (0xf < pauStack_848) {
        FUN_140006fc0(&pppppppWStack_860,(longlong)pppppppWStack_860,(longlong)pauStack_848);
      }
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0xf;
      pppppppWStack_860 = (LPCWSTR ******)((ulonglong)pppppppWStack_860 & 0xffffffffffffff00);
      FUN_140003190(alStack_7e0);
      if (7 < uStack_868) {
        FUN_140007010(&pauStack_880,(longlong)pauStack_880,uStack_868);
      }
      uStack_870 = 0;
      uStack_868 = 7;
      pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffff0000);
      if (7 < uStack_828) {
        FUN_140007010(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
      }
      pppppppuStack_840 = (undefined8 *******)0x0;
      uStack_838 = 0;
      uStack_830 = 0;
      uStack_828 = 0;
      FUN_140001c50(&pppppppuStack_840,(undefined8 *)L"ComputerName",0xc);
      pauStack_880 = (undefined1 (*) [32])0x0;
      pauStack_878 = (undefined1 (*) [32])0x0;
      uStack_870 = 0;
      uStack_868 = 0;
      FUN_140001c50(&pauStack_880,
                    (undefined8 *)L"SYSTEM\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
                    0x3a);
      plVar11 = FUN_14000f5b0(alStack_7e0,(HKEY)0xffffffff80000002,(LPCWSTR)&pauStack_880,
                              (LPCWSTR)&pppppppuStack_840);
      pppppppWStack_860 = (LPCWSTR ******)0x0;
      uStack_858 = 0;
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0x0;
      FUN_140001b50(&pppppppWStack_860,(undefined8 *)"PendingComputerName",0x13);
      plVar12 = FUN_14000a5e0(plVar10,(longlong *)&pppppppWStack_860);
      FUN_14000a480(plVar12,plVar11);
      if (0xf < pauStack_848) {
        FUN_140006fc0(&pppppppWStack_860,(longlong)pppppppWStack_860,(longlong)pauStack_848);
      }
      uStack_850 = 0;
      pauStack_848 = (undefined1 (*) [32])0xf;
      pppppppWStack_860 = (LPCWSTR ******)((ulonglong)pppppppWStack_860 & 0xffffffffffffff00);
      FUN_140003190(alStack_7e0);
      if (7 < uStack_868) {
        FUN_140007010(&pauStack_880,(longlong)pauStack_880,uStack_868);
      }
      uStack_870 = 0;
      uStack_868 = 7;
      pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffff0000);
      if (7 < uStack_828) {
        FUN_140007010(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
      }
      FUN_1400da1f0((undefined1 (*) [32])aWStack_688,0,0x208);
      GetWindowsDirectoryW(aWStack_688,0x104);
      if (aWStack_688[0] == L'\0') {
        aWStack_688[0] = L'C';
      }
      aWStack_6f0[1] = L':';
      aWStack_6f0[2] = L'\\';
      aWStack_6f0[3] = 0;
      aDStack_8c0[0] = 0;
      aWStack_6f0[0] = aWStack_688[0];
      BVar6 = GetVolumeInformationW
                        (aWStack_6f0,(LPWSTR)0x0,0,aDStack_8c0,(LPDWORD)0x0,(LPDWORD)0x0,(LPWSTR)0x0
                         ,0);
      if (BVar6 != 0) {
        pauStack_7c0 = (undefined1 (*) [32])0x0;
        uStack_7b8 = 0;
        FUN_14001c670((undefined1 *)&pauStack_7c0,0x10,0x1400e2c74,(ulonglong)aDStack_8c0[0]);
        pauVar13 = FUN_140002ed0((undefined1 (*) [32])alStack_7e0,1,(byte)aWStack_6f0[0]);
        uStack_870 = 0xf;
        uStack_868 = 0xf;
        pauStack_880 = (undefined1 (*) [32])0x5320656d756c6f56;
        pauStack_878 = (undefined1 (*) [32])0x28206c61697265;
        FUN_140002cd0(alStack_790,(ulonglong)bStack_8f8,&pauStack_880,(undefined8 *)pauVar13);
        puVar14 = (ulonglong *)FUN_140001720(alStack_790,(undefined8 *)&DAT_1400e2c7c,2);
        pppppppWStack_860 = (LPCWSTR ******)*puVar14;
        uStack_858 = puVar14[1];
        uStack_850 = puVar14[2];
        pauStack_848 = (undefined1 (*) [32])puVar14[3];
        *(undefined1 *)puVar14 = 0;
        puVar14[2] = 0;
        puVar14[3] = 0xf;
        aDStack_8f0[0] = 0x31;
        plVar11 = FUN_14000a5e0(plVar10,(longlong *)&pppppppWStack_860);
        sVar15 = strlen((char *)&pauStack_7c0);
        FUN_140001840(plVar11,&pauStack_7c0,sVar15);
        if (0xf < pauStack_848) {
          FUN_140006fc0(&pppppppWStack_860,(longlong)pppppppWStack_860,(longlong)pauStack_848);
        }
        uStack_850 = 0;
        pauStack_848 = (undefined1 (*) [32])0xf;
        pppppppWStack_860 = (LPCWSTR ******)((ulonglong)pppppppWStack_860 & 0xffffffffffffff00);
        FUN_140003190(alStack_790);
        if (0xf < uStack_868) {
          FUN_140006fc0(&pauStack_880,(longlong)pauStack_880,uStack_868);
        }
        FUN_140003190(alStack_7e0);
      }
      BufferSize = GetSystemFirmwareTable(0x52534d42,0,(PVOID)0x0,0);
      if (7 < BufferSize) {
        pauStack_880 = (undefined1 (*) [32])0x0;
        pauStack_878 = (undefined1 (*) [32])0x0;
        uStack_870 = 0;
        FUN_14000ae40((ulonglong *)&pauStack_880,(ulonglong)BufferSize);
        pauVar22 = pauStack_880;
        pauVar13 = (undefined1 (*) [32])(*pauStack_880 + BufferSize);
        uStack_7a0 = pauVar13;
        FUN_1400da1f0(pauStack_880,0,(ulonglong)BufferSize);
        pauStack_878 = pauVar13;
        UVar7 = GetSystemFirmwareTable(0x52534d42,0,pauVar22,BufferSize);
        if ((UVar7 == BufferSize) &&
           (pauStack_8e8 = (undefined1 (*) [32])(*pauVar22 + 8),
           (undefined1 (*) [32])(*pauVar22 + 0xc) <= pauVar13)) {
          do {
            bVar1 = (*pauStack_8e8)[1];
            if ((bVar1 < 4) ||
               (pauVar22 = (undefined1 (*) [32])(*pauStack_8e8 + bVar1), pauVar13 < pauVar22))
            break;
            pauVar24 = (undefined1 (*) [32])(*pauVar22 + 1);
            for (pauStack_7c0 = pauVar22;
                (pauVar24 < pauVar13 &&
                (((*pauStack_7c0)[0] != '\0' || ((*pauStack_7c0)[1] != '\0'))));
                pauStack_7c0 = (undefined1 (*) [32])(*pauStack_7c0 + 1)) {
              pauVar24 = (undefined1 (*) [32])(*pauStack_7c0 + 2);
            }
            pauVar24 = (undefined1 (*) [32])(*pauStack_7c0 + 2);
            pauStack_8b0 = pauVar24;
            if (pauVar13 < pauVar24) break;
            cVar2 = (*pauStack_8e8)[0];
            if (cVar2 == '\x01') {
              if (0x18 < bVar1) {
                FUN_140014860(apppppppuStack_770,pauVar22,pauVar24,(*pauStack_8e8)[7]);
                uVar19 = uStack_760;
                if (uStack_760 != 0) {
                  pppppppuStack_840 = (undefined8 *******)0x0;
                  uStack_838 = 0;
                  uStack_830 = 0;
                  uStack_828 = 0;
                  FUN_140001b50(&pppppppuStack_840,(undefined8 *)"SMBIOS System Serial",0x14);
                  pppppppuVar16 =
                       (undefined8 *******)FUN_14000a5e0(plVar10,(longlong *)&pppppppuStack_840);
                  if ((undefined8 ********)pppppppuVar16 != apppppppuStack_770) {
                    pppppppuVar23 = apppppppuStack_770;
                    if (0xf < uStack_758) {
                      pppppppuVar23 = apppppppuStack_770[0];
                    }
                    FUN_140001840((longlong *)pppppppuVar16,pppppppuVar23,uVar19);
                  }
                  if (0xf < uStack_828) {
                    FUN_140006fc0(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
                  }
                }
                alStack_6c8[0] = 0;
                alStack_6c8[1] = 0;
                alStack_6c8[2] = 0;
                alStack_6c8[3] = 0;
                alStack_6c8[4] = 0;
                uStack_6a0 = 0;
                uStack_698 = 0;
                uStack_690 = 0;
                FUN_14001c670((undefined1 *)alStack_6c8,0x40,0x1400e2cb0,
                              (ulonglong)(byte)(*pauStack_8e8)[0xb]);
                pppppppuStack_840 = (undefined8 *******)0x0;
                uStack_838 = 0;
                uStack_830 = 0;
                uStack_828 = 0;
                FUN_140001b50(&pppppppuStack_840,(undefined8 *)"SMBIOS System UUID",0x12);
                plVar10 = plStack_8b8;
                plVar11 = FUN_14000a5e0(plStack_8b8,(longlong *)&pppppppuStack_840);
                sVar15 = strlen((char *)alStack_6c8);
                FUN_140001840(plVar11,alStack_6c8,sVar15);
                FUN_140003190((longlong *)&pppppppuStack_840);
                FUN_140003190((longlong *)apppppppuStack_770);
                pauVar24 = pauStack_8b0;
                pauVar13 = uStack_7a0;
              }
            }
            else if (cVar2 == '\x02') {
              if (7 < bVar1) {
                FUN_140014860(apppppppuStack_750,pauVar22,pauVar24,(*pauStack_8e8)[7]);
                uVar19 = uStack_740;
                if (uStack_740 != 0) {
                  pppppppuStack_840 = (undefined8 *******)0x0;
                  uStack_838 = 0;
                  uStack_830 = 0;
                  uStack_828 = 0;
                  FUN_140001b50(&pppppppuStack_840,(undefined8 *)"SMBIOS Baseboard Serial",0x17);
                  pppppppuVar16 =
                       (undefined8 *******)FUN_14000a5e0(plVar10,(longlong *)&pppppppuStack_840);
                  if ((undefined8 ********)pppppppuVar16 != apppppppuStack_750) {
                    pppppppuVar23 = apppppppuStack_750;
                    if (0xf < uStack_738) {
                      pppppppuVar23 = apppppppuStack_750[0];
                    }
                    FUN_140001840((longlong *)pppppppuVar16,pppppppuVar23,uVar19);
                  }
                  if (0xf < uStack_828) {
                    FUN_140006fc0(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
                  }
                }
                pppppppuVar16 = apppppppuStack_750;
LAB_14000d0a3:
                FUN_140003190((longlong *)pppppppuVar16);
              }
            }
            else if ((cVar2 == '\x03') && (7 < bVar1)) {
              FUN_140014860(apppppppuStack_730,pauVar22,pauVar24,(*pauStack_8e8)[7]);
              uVar19 = uStack_720;
              if (uStack_720 != 0) {
                pppppppuStack_840 = (undefined8 *******)0x0;
                uStack_838 = 0;
                uStack_830 = 0;
                uStack_828 = 0;
                FUN_140001b50(&pppppppuStack_840,(undefined8 *)"SMBIOS Chassis Serial",0x15);
                pppppppuVar16 =
                     (undefined8 *******)FUN_14000a5e0(plVar10,(longlong *)&pppppppuStack_840);
                if ((undefined8 ********)pppppppuVar16 != apppppppuStack_730) {
                  pppppppuVar23 = apppppppuStack_730;
                  if (0xf < uStack_718) {
                    pppppppuVar23 = apppppppuStack_730[0];
                  }
                  FUN_140001840((longlong *)pppppppuVar16,pppppppuVar23,uVar19);
                }
                if (0xf < uStack_828) {
                  FUN_140006fc0(&pppppppuStack_840,(longlong)pppppppuStack_840,uStack_828);
                }
              }
              pppppppuVar16 = apppppppuStack_730;
              goto LAB_14000d0a3;
            }
            pauStack_8e8 = pauVar24;
          } while ((undefined1 (*) [32])(*pauStack_7c0 + 6) <= pauVar13);
        }
        FUN_14000bc40((longlong *)&pauStack_880);
      }
      uVar27 = 0;
      pppppppuStack_840 = (undefined8 *******)0x0;
      uStack_838 = 0;
      uStack_830 = 0;
      uStack_828 = 0;
      FUN_140001c50(&pppppppuStack_840,(undefined8 *)L"\\\\.\\PhysicalDrive",0x11);
      plVar10 = plStack_8b8;
      do {
        psVar17 = FUN_1400096c0(asStack_69e,uVar27);
        FUN_140007f10(auStack_820,(undefined8 *)psVar17,(undefined8 *)asStack_69e);
        pppppppuVar16 = &pppppppuStack_840;
        if (7 < uStack_828) {
          pppppppuVar16 = pppppppuStack_840;
        }
        puVar18 = FUN_140009090(auStack_820,0,pppppppuVar16,uStack_830);
        pppppppWStack_860 = (LPCWSTR ******)*puVar18;
        uStack_858 = puVar18[1];
        uStack_850 = puVar18[2];
        pauStack_848 = (undefined1 (*) [32])puVar18[3];
        *(undefined2 *)puVar18 = 0;
        puVar18[2] = 0;
        puVar18[3] = 7;
        if (7 < auStack_820[3]) {
          if ((0xfff < auStack_820[3] * 2 + 2) &&
             (0x1f < (auStack_820[0] - *(longlong *)(auStack_820[0] - 8)) - 8)) goto LAB_14000df72;
          FUN_1400aa6c0();
        }
        auStack_820[2] = 0;
        auStack_820[3] = 7;
        auStack_820[0] = auStack_820[0] & 0xffffffffffff0000;
        pppppppWVar21 = (LPCWSTR ******)&pppppppWStack_860;
        if (7 < pauStack_848) {
          pppppppWVar21 = pppppppWStack_860;
        }
        hDevice = CreateFileW((LPCWSTR)pppppppWVar21,0,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0)
        ;
        if (hDevice == (HANDLE)0xffffffffffffffff) {
          if (7 < pauStack_848) {
            if ((0xfff < (longlong)pauStack_848 * 2 + 2U) &&
               (0x1f < (ulonglong)
                       ((longlong)pppppppWStack_860 + (-8 - (longlong)pppppppWStack_860[-1]))))
            goto LAB_14000df48;
            FUN_1400aa6c0();
          }
        }
        else {
          uStack_7a0._4_4_ = 0;
          uStack_798 = 0;
          uStack_7a0._0_4_ = 0;
          FUN_1400da1f0((undefined1 (*) [32])acStack_478,0,0x400);
          aDStack_8f0[0] = 0;
          BVar6 = DeviceIoControl(hDevice,0x2d1400,&uStack_7a0,0xc,acStack_478,0x400,aDStack_8f0,
                                  (LPOVERLAPPED)0x0);
          if ((((BVar6 != 0) && (0x27 < aDStack_8f0[0])) &&
              (uVar19 = (ulonglong)uStack_460, uStack_460 != 0)) && (uStack_460 < aDStack_8f0[0])) {
            uStack_800 = 0;
            uStack_7f8 = 0;
            uStack_7f0 = 0;
            uStack_7e8 = 0;
            sVar15 = strlen(acStack_478 + uVar19);
            FUN_140001b50(&uStack_800,(undefined8 *)(acStack_478 + uVar19),sVar15);
            FUN_14001c4d0(apppppppuStack_710,(longlong *)&uStack_800);
            uVar19 = uStack_700;
            if (uStack_700 != 0) {
              pauStack_878 = (undefined1 (*) [32])0x0;
              uStack_870 = 7;
              uStack_868 = 0xf;
              pauStack_880 = (undefined1 (*) [32])0x6c616972655320;
              puVar18 = FUN_1400073a0(alStack_7e0,uVar27);
              auStack_820[1] = 0;
              auStack_820[2] = 4;
              auStack_820[3] = 0xf;
              auStack_820[0] = 0x6b736944;
              FUN_140002cd0(&uStack_800,(ulonglong)bStack_8f8,auStack_820,puVar18);
              FUN_140002cd0(alStack_790,(ulonglong)bStack_8f8,&uStack_800,&pauStack_880);
              pppppppuVar16 = (undefined8 *******)FUN_14000a5e0(plVar10,alStack_790);
              if ((undefined8 ********)pppppppuVar16 != apppppppuStack_710) {
                pppppppuVar23 = apppppppuStack_710;
                if (0xf < uStack_6f8) {
                  pppppppuVar23 = apppppppuStack_710[0];
                }
                FUN_140001840((longlong *)pppppppuVar16,pppppppuVar23,uVar19);
              }
              FUN_140003190(alStack_790);
              FUN_140003190((longlong *)&uStack_800);
              if (0xf < auStack_820[3]) {
                FUN_140006fc0(auStack_820,auStack_820[0],auStack_820[3]);
              }
              FUN_140003190(alStack_7e0);
              if (0xf < uStack_868) {
                FUN_140006fc0(&pauStack_880,(longlong)pauStack_880,uStack_868);
              }
            }
            FUN_140003190((longlong *)apppppppuStack_710);
          }
          CloseHandle(hDevice);
          if (7 < pauStack_848) {
            if ((longlong)pauStack_848 * 2 + 2U < 0x1000) {
              FUN_1400aa6c0();
            }
            else {
              if (0x1f < (ulonglong)
                         ((longlong)pppppppWStack_860 + (-8 - (longlong)pppppppWStack_860[-1])))
              goto LAB_14000df48;
              FUN_1400aa6c0();
            }
          }
        }
        puVar25 = auStackY_998;
        uVar27 = uVar27 + 1;
      } while (uVar27 < 8);
      uStack_8e0 = 0x4000;
      pauStack_8d8 = (undefined1 (*) [32])0x0;
      pauStack_8d0 = (undefined1 (*) [32])0x0;
      pauStack_8c8 = (undefined1 (*) [32])0x0;
      lVar9 = FUN_1400aa670(0x4027);
      if (lVar9 != 0) {
        pauStack_8d8 = (undefined1 (*) [32])(lVar9 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(pauStack_8d8[-1] + 0x18) = lVar9;
        pauVar13 = pauStack_8d8 + 0x200;
        pauStack_8c8 = pauVar13;
        FUN_1400da1f0(pauStack_8d8,0,0x4000);
        pauStack_8d0 = pauVar13;
        iVar8 = GetAdaptersAddresses(0,0x10,0,pauStack_8d8);
        pauVar13 = pauStack_8d0;
        if (iVar8 == 0x6f) {
          uVar19 = (ulonglong)uStack_8e0;
          uVar29 = (longlong)pauStack_8d0 - (longlong)pauStack_8d8;
          if (uVar19 < uVar29) {
            pauStack_8d0 = (undefined1 (*) [32])(*pauStack_8d8 + uVar19);
LAB_14000d6f5:
          }
          else if (uVar29 < uVar19) {
            uVar20 = (longlong)pauStack_8c8 - (longlong)pauStack_8d8;
            if (uVar19 <= uVar20) {
              FUN_1400da1f0(pauStack_8d0,0,uVar19 - uVar29);
              pauStack_8d0 = (undefined1 (*) [32])((uVar19 - uVar29) + (longlong)pauVar13);
              goto LAB_14000d6f5;
            }
            uVar26 = 0x7fffffffffffffff;
            if (0x7fffffffffffffff - (uVar20 >> 1) < uVar20) {
              uVar20 = 0x8000000000000026;
LAB_14000d60a:
              lVar9 = FUN_1400aa670(uVar20);
              if (lVar9 != 0) {
                pauVar13 = (undefined1 (*) [32])(lVar9 + 0x27U & 0xffffffffffffffe0);
                *(longlong *)(pauVar13[-1] + 0x18) = lVar9;
                goto LAB_14000d667;
              }
LAB_14000df34:
              pcVar3 = (code *)swi(0x29);
              (*pcVar3)(5);
              puVar25 = auStackY_990;
LAB_14000df3b:
                    /* WARNING: Subroutine does not return */
              *(undefined8 *)(puVar25 + -8) = 0x14000df40;
              FUN_1400070a0();
            }
            uVar20 = (uVar20 >> 1) + uVar20;
            if ((uVar20 < uVar19) || (uVar20 != 0)) {
              uVar26 = uVar19;
              if (uVar19 <= uVar20) {
                uVar26 = uVar20;
              }
              if (0xfff < uVar26) {
                uVar20 = uVar26 + 0x27;
                if (uVar20 <= uVar26) goto LAB_14000df3b;
                goto LAB_14000d60a;
              }
              pauVar13 = (undefined1 (*) [32])FUN_1400aa670(uVar26);
            }
            else {
              pauVar13 = (undefined1 (*) [32])0x0;
              uVar26 = uVar20;
            }
LAB_14000d667:
            FUN_1400da1f0((undefined1 (*) [32])(uVar29 + (longlong)pauVar13),0,uVar19 - uVar29);
            FUN_1400d9b40((undefined8 *)pauVar13,(undefined8 *)pauStack_8d8,
                          (longlong)pauStack_8d0 - (longlong)pauStack_8d8);
            if (pauStack_8d8 != (undefined1 (*) [32])0x0) {
              if ((0xfff < (ulonglong)((longlong)pauStack_8c8 - (longlong)pauStack_8d8)) &&
                 (0x1f < (ulonglong)
                         ((longlong)pauStack_8d8 + (-8 - *(longlong *)(pauStack_8d8[-1] + 0x18)))))
              goto LAB_14000df34;
              FUN_1400aa6c0();
            }
            pauStack_8d0 = (undefined1 (*) [32])(*pauVar13 + uVar19);
            pauStack_8c8 = (undefined1 (*) [32])(*pauVar13 + uVar26);
            pauStack_8d8 = pauVar13;
          }
          iVar8 = GetAdaptersAddresses(0,0x10,0,pauStack_8d8);
        }
        if ((iVar8 == 0) &&
           (uVar27 = 0, pauVar13 = pauStack_8d8, pauStack_8d8 != (undefined1 (*) [32])0x0)) {
LAB_14000d731:
          if ((*(int *)(pauVar13[2] + 0x18) == 6) &&
             ((*(int *)(pauVar13[3] + 4) == 6 || (*(int *)(pauVar13[3] + 4) == 0x47)))) {
            pauVar22 = (undefined1 (*) [32])L"Adapter";
            if (*(undefined1 (**) [32])(pauVar13[2] + 8) != (undefined1 (*) [32])0x0) {
              pauVar22 = *(undefined1 (**) [32])(pauVar13[2] + 8);
            }
            uStack_800 = 0;
            uStack_7f8 = 0;
            uStack_7f0 = 0;
            uStack_7e8 = 0;
            uVar19 = FUN_1400b0ed0(pauVar22);
            FUN_140001c50(&uStack_800,(undefined8 *)pauVar22,uVar19);
            plVar11 = FUN_140006680(alStack_7e0,(LPCWSTR)&uStack_800);
            FUN_14001c4d0(&pppppppWStack_860,plVar11);
            if (7 < uStack_7e8) {
              if ((0xfff < uStack_7e8 * 2 + 2) &&
                 (0x1f < (uStack_800 - *(longlong *)(uStack_800 - 8)) - 8)) goto LAB_14000df80;
              FUN_1400aa6c0();
            }
            uStack_7f0 = 0;
            uStack_7e8 = 7;
            uStack_800 = uStack_800 & 0xffffffffffff0000;
            pauVar22 = (undefined1 (*) [32])&DAT_1400e20bc;
            if (*(undefined1 (**) [32])pauVar13[2] != (undefined1 (*) [32])0x0) {
              pauVar22 = *(undefined1 (**) [32])pauVar13[2];
            }
            auStack_820[0] = 0;
            auStack_820[1] = 0;
            auStack_820[2] = 0;
            auStack_820[3] = 0;
            uVar19 = FUN_1400b0ed0(pauVar22);
            FUN_140001c50(auStack_820,(undefined8 *)pauVar22,uVar19);
            plVar11 = FUN_140006680(auStack_8a0,(LPCWSTR)auStack_820);
            FUN_14001c4d0(&pauStack_880,plVar11);
            if (7 < auStack_820[3]) {
              if ((0xfff < auStack_820[3] * 2 + 2) &&
                 (0x1f < (auStack_820[0] - *(longlong *)(auStack_820[0] - 8)) - 8))
              goto LAB_14000df79;
              FUN_1400aa6c0();
            }
            auStack_820[2] = 0;
            auStack_820[3] = 7;
            auStack_820[0] = auStack_820[0] & 0xffffffffffff0000;
            if (8 < uStack_850) {
              uVar19 = 0;
              do {
                pppppppWVar21 = (LPCWSTR ******)&pppppppWStack_860;
                if (0xf < pauStack_848) {
                  pppppppWVar21 = pppppppWStack_860;
                }
                uVar29 = FUN_1400b1410((byte *)((longlong)pppppppWVar21 + uVar19),
                                       (byte *)"Bluetooth",9);
                if ((int)uVar29 == 0) goto LAB_14000ddf6;
                uVar19 = uVar19 + 1;
              } while (uVar19 <= uStack_850 - 9);
            }
            if (8 < uStack_870) {
              uVar19 = 0;
              do {
                pauVar22 = (undefined1 (*) [32])&pauStack_880;
                if (0xf < uStack_868) {
                  pauVar22 = pauStack_880;
                }
                uVar29 = FUN_1400b1410((byte *)((longlong)*pauVar22 + uVar19),(byte *)"Bluetooth",9)
                ;
                if ((int)uVar29 == 0) goto LAB_14000ddf6;
                uVar19 = uVar19 + 1;
              } while (uVar19 <= uStack_870 - 9);
            }
            if (6 < uStack_850) {
              uVar19 = 0;
              do {
                pppppppWVar21 = (LPCWSTR ******)&pppppppWStack_860;
                if (0xf < pauStack_848) {
                  pppppppWVar21 = pppppppWStack_860;
                }
                uVar29 = FUN_1400b1410((byte *)((longlong)pppppppWVar21 + uVar19),(byte *)"Virtual",
                                       7);
                if ((int)uVar29 == 0) goto LAB_14000ddf6;
                uVar19 = uVar19 + 1;
              } while (uVar19 <= uStack_850 - 7);
            }
            if (6 < uStack_870) {
              uVar19 = 0;
              do {
                pauVar22 = (undefined1 (*) [32])&pauStack_880;
                if (0xf < uStack_868) {
                  pauVar22 = pauStack_880;
                }
                uVar29 = FUN_1400b1410((byte *)((longlong)*pauVar22 + uVar19),(byte *)"Virtual",7);
                if ((int)uVar29 == 0) goto LAB_14000ddf6;
                uVar19 = uVar19 + 1;
              } while (uVar19 <= uStack_870 - 7);
            }
            if (2 < uStack_850) {
              uVar19 = 0;
              do {
                pppppppWVar21 = (LPCWSTR ******)&pppppppWStack_860;
                if (0xf < pauStack_848) {
                  pppppppWVar21 = pppppppWStack_860;
                }
                uVar29 = FUN_1400b1410((byte *)((longlong)pppppppWVar21 + uVar19),&DAT_1400e2d98,3);
                if ((int)uVar29 == 0) goto LAB_14000ddf6;
                uVar19 = uVar19 + 1;
              } while (uVar19 <= uStack_850 - 3);
            }
            if (2 < uStack_870) {
              uVar19 = 0;
              do {
                pauVar22 = (undefined1 (*) [32])&pauStack_880;
                if (0xf < uStack_868) {
                  pauVar22 = pauStack_880;
                }
                uVar29 = FUN_1400b1410((byte *)((longlong)*pauVar22 + uVar19),&DAT_1400e2d98,3);
                if ((int)uVar29 == 0) goto LAB_14000ddf6;
                uVar19 = uVar19 + 1;
              } while (uVar19 <= uStack_870 - 3);
              if (2 < uStack_870) {
                uVar19 = 0;
                do {
                  pauVar22 = (undefined1 (*) [32])&pauStack_880;
                  if (0xf < uStack_868) {
                    pauVar22 = pauStack_880;
                  }
                  uVar29 = FUN_1400b1410((byte *)((longlong)*pauVar22 + uVar19),&DAT_1400e2d9c,3);
                  if ((int)uVar29 == 0) goto LAB_14000ddf6;
                  uVar19 = uVar19 + 1;
                } while (uVar19 <= uStack_870 - 3);
              }
            }
            if (5 < uStack_870) {
              uVar19 = 0;
              do {
                pauVar22 = (undefined1 (*) [32])&pauStack_880;
                if (0xf < uStack_868) {
                  pauVar22 = pauStack_880;
                }
                uVar29 = FUN_1400b1410((byte *)((longlong)*pauVar22 + uVar19),(byte *)"Wintun",6);
                if ((int)uVar29 == 0) goto LAB_14000ddf6;
                uVar19 = uVar19 + 1;
              } while (uVar19 <= uStack_870 - 6);
            }
            alStack_790[0] = 0;
            alStack_790[1] = 0;
            alStack_790[2] = 0;
            alStack_790[3] = 0;
            FUN_14001c670((undefined1 *)alStack_790,0x20,0x1400e2da8,
                          (ulonglong)(byte)pauVar13[2][0x10]);
            uVar28 = uVar27 + 1;
            puVar18 = FUN_1400073a0(alStack_6c8,uVar27);
            auStack_820[0] = 0;
            auStack_820[1] = 0;
            auStack_820[2] = 0;
            auStack_820[3] = 0;
            FUN_140001b50(auStack_820,(undefined8 *)"MAC [",5);
            FUN_140002cd0(alStack_7e0,(ulonglong)bStack_8f8,auStack_820,puVar18);
            puVar14 = (ulonglong *)FUN_140001720(alStack_7e0,(undefined8 *)&DAT_1400e2dc8,2);
            pauStack_7c0 = (undefined1 (*) [32])*puVar14;
            uStack_7b8 = puVar14[1];
            uStack_7b0 = puVar14[2];
            uStack_7a8 = puVar14[3];
            *(undefined1 *)puVar14 = 0;
            puVar14[2] = 0;
            puVar14[3] = 0xf;
            pppppppWVar21 = (LPCWSTR ******)&pppppppWStack_860;
            if (0xf < pauStack_848) {
              pppppppWVar21 = pppppppWStack_860;
            }
            puVar14 = (ulonglong *)FUN_140001720((longlong *)&pauStack_7c0,pppppppWVar21,uStack_850)
            ;
            uStack_800 = *puVar14;
            uStack_7f8 = puVar14[1];
            uStack_7f0 = puVar14[2];
            uStack_7e8 = puVar14[3];
            *(undefined1 *)puVar14 = 0;
            puVar14[2] = 0;
            puVar14[3] = 0xf;
            plVar11 = FUN_14000a5e0(plVar10,(longlong *)&uStack_800);
            sVar15 = strlen((char *)alStack_790);
            FUN_140001840(plVar11,alStack_790,sVar15);
            FUN_140003190((longlong *)&uStack_800);
            if (0xf < uStack_7a8) {
              FUN_140006fc0(&pauStack_7c0,(longlong)pauStack_7c0,uStack_7a8);
            }
            uStack_7b0 = 0;
            uStack_7a8 = 0xf;
            pauStack_7c0 = (undefined1 (*) [32])((ulonglong)pauStack_7c0 & 0xffffffffffffff00);
            FUN_140003190(alStack_7e0);
            if (0xf < auStack_820[3]) {
              FUN_140006fc0(auStack_820,auStack_820[0],auStack_820[3]);
            }
            FUN_140003190(alStack_6c8);
            if (0xf < uStack_868) {
              FUN_140006fc0(&pauStack_880,(longlong)pauStack_880,uStack_868);
            }
            uStack_870 = 0;
            uStack_868 = 0xf;
            pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffffff00);
            uVar27 = uVar28;
            if (0xf < pauStack_848) {
              FUN_140006fc0(&pppppppWStack_860,(longlong)pppppppWStack_860,(longlong)pauStack_848);
            }
          }
LAB_14000ddaa:
          puVar4 = *pauVar13;
          pauVar13 = *(undefined1 (**) [32])(puVar4 + 8);
          if (*(undefined1 (**) [32])(puVar4 + 8) == (undefined1 (*) [32])0x0) goto LAB_14000ddbb;
          goto LAB_14000d731;
        }
LAB_14000ddbb:
        if (pauStack_8d8 != (undefined1 (*) [32])0x0) {
          if ((0xfff < (ulonglong)((longlong)pauStack_8c8 - (longlong)pauStack_8d8)) &&
             (0x1f < (ulonglong)
                     ((longlong)pauStack_8d8 + (-8 - *(longlong *)(pauStack_8d8[-1] + 0x18)))))
          goto LAB_14000df48;
          FUN_1400aa6c0();
          pauStack_8d8 = (undefined1 (*) [32])0x0;
          pauStack_8d0 = (undefined1 (*) [32])0x0;
          pauStack_8c8 = (undefined1 (*) [32])0x0;
        }
        if (uStack_828 < 8) {
          return plVar10;
        }
        if ((uStack_828 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)pppppppuStack_840 + (-8 - (longlong)pppppppuStack_840[-1])) < 0x20
           )) {
          FUN_1400aa6c0();
          return plVar10;
        }
        goto LAB_14000df41;
      }
      goto LAB_14000df48;
    }
    if (((longlong)pauStack_848 + 1U < 0x1000) ||
       ((ulonglong)((longlong)pppppppWStack_860 + (-8 - (longlong)pppppppWStack_860[-1])) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14000c231;
    }
  }
  else {
    if (((longlong)pauStack_848 + 1U < 0x1000) ||
       ((ulonglong)((longlong)pppppppWStack_860 + (-8 - (longlong)pppppppWStack_860[-1])) < 0x20)) {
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
  plVar10 = (longlong *)(*pcVar3)();
  return plVar10;
LAB_14000ddf6:
  if (0xf < uStack_868) {
    if ((0xfff < uStack_868 + 1) &&
       (0x1f < (ulonglong)
               ((longlong)pauStack_880 +
               (-8 - (longlong)*(undefined1 (**) [32])((longlong)pauStack_880[-1] + 0x18)))))
    goto LAB_14000df80;
    FUN_1400aa6c0();
  }
  uStack_870 = 0;
  uStack_868 = 0xf;
  pauStack_880 = (undefined1 (*) [32])((ulonglong)pauStack_880 & 0xffffffffffffff00);
  if (0xf < pauStack_848) {
    if ((longlong)pauStack_848 + 1U < 0x1000) {
      FUN_1400aa6c0();
    }
    else {
      if (0x1f < (ulonglong)((longlong)pppppppWStack_860 + (-8 - (longlong)pppppppWStack_860[-1])))
      goto LAB_14000df34;
      FUN_1400aa6c0();
    }
  }
  goto LAB_14000ddaa;
}


