// FUN_140007430 @ 140007430  size=0xad2

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140007430(HINSTANCE param_1)

{
  code *pcVar1;
  longlong *plVar2;
  HWND pHVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  char *pcVar10;
  char *pcVar11;
  float *pfVar12;
  char cVar13;
  undefined8 uVar14;
  undefined1 (*pauVar15) [32];
  undefined8 uVar16;
  longlong **pplVar17;
  undefined1 auStackY_298 [32];
  char local_238;
  undefined1 local_237;
  undefined1 local_236;
  undefined1 local_235 [5];
  longlong *local_230;
  undefined8 local_228;
  char local_218 [4];
  int local_214;
  undefined2 local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined4 local_1bc;
  longlong *local_1b8;
  longlong *plStack_1b0;
  longlong local_1a8;
  longlong *plStack_1a0;
  longlong *local_198;
  longlong lStack_190;
  WNDCLASSEXW local_188;
  tagMSG local_138;
  HWND local_108;
  undefined8 local_100;
  undefined8 local_f8;
  ulonglong local_e8 [6];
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
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStackY_298;
  ShellExecuteW((HWND)0x0,L"open",L"https://discord.gg/hexrdm",(LPCWSTR)0x0,(LPCWSTR)0x0,1);
  local_188.cbSize = 0x50;
  local_188.lpfnWndProc = FUN_140006c40;
  local_188.style = 0x40;
  local_188.cbClsExtra = 0;
  local_188.cbWndExtra = 0;
  local_188.hIcon = (HICON)0x0;
  local_188.hInstance = param_1;
  local_188.hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  local_188.hIconSm = (HICON)0x0;
  local_188.hbrBackground = (HBRUSH)0x0;
  local_188.lpszMenuName = (LPCWSTR)0x0;
  local_188.lpszClassName = L"HexRdmWnd";
  RegisterClassExW(&local_188);
  iVar5 = GetSystemMetrics(0);
  iVar6 = GetSystemMetrics(1);
  DAT_14013e030 =
       CreateWindowExW(0,local_188.lpszClassName,L"HexRDm Spoofer",0x80000000,(iVar5 + -0x208) / 2,
                       (iVar6 + -0x230) / 2,0x208,0x230,(HWND)0x0,(HMENU)0x0,local_188.hInstance,
                       (LPVOID)0x0);
  local_138.hwnd = (HWND)0x0;
  local_138._20_8_ = 0;
  local_138.time = 0;
  local_138.pt.y = 2;
  local_138._44_4_ = 0;
  local_f8 = 2;
  local_138.wParam._0_4_ = 0x1c;
  local_138.message = 0x3c;
  local_138._12_4_ = 1;
  local_138.pt.x = 0x20;
  local_138.lParam._4_4_ = 1;
  local_100 = 1;
  local_228 = (ulonglong)local_228._4_4_ << 0x20;
  local_230 = (longlong *)0xa0000000b000;
  local_108 = DAT_14013e030;
  iVar5 = D3D11CreateDeviceAndSwapChain(0,1,0,0);
  if (iVar5 == -0x7785fffc) {
    iVar5 = D3D11CreateDeviceAndSwapChain(0,5,0,0);
  }
  if (iVar5 == 0) {
    FUN_1400056f0();
    ShowWindow(DAT_14013e030,10);
    UpdateWindow(DAT_14013e030);
    uVar14 = 0x538;
    FUN_140059ec0("1.93.1 WIP",0xbd0,0x538,8,0x10,0x14,2);
    FUN_140059980(0);
    puVar7 = (uint *)FUN_14005d500();
    uVar16 = 0;
    *puVar7 = *puVar7 | 1;
    puVar7[8] = 0;
    puVar7[9] = 0;
    FUN_140075a70(*(byte **)(puVar7 + 0xe),(float *)"C:\\Windows\\Fonts\\segoeui.ttf",16.0,
                  (undefined4 *)0x0,0);
    if (*(int *)(*(byte **)(puVar7 + 0xe) + 0x68) == 0) {
      FUN_1400756c0(*(byte **)(puVar7 + 0xe),(undefined4 *)0x0,uVar14,uVar16);
    }
    lVar8 = FUN_14005dd90();
    *(undefined4 *)(lVar8 + 0x14) = 0;
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(undefined4 *)(lVar8 + 0x50) = 0x41100000;
    *(undefined4 *)(lVar8 + 0x1c) = 0x41200000;
    *(undefined4 *)(lVar8 + 0x4c) = 0x41400000;
    *(undefined8 *)(lVar8 + 0x164) = 0x3d851eb83d6147ae;
    *(undefined8 *)(lVar8 + 0x16c) = 0x3f8000003dae147b;
    *(undefined8 *)(lVar8 + 0x3c) = 0x40800000;
    *(undefined8 *)(lVar8 + 0x54) = 0x40800000;
    *(undefined4 *)(lVar8 + 0x44) = 0x40c00000;
    *(undefined4 *)(lVar8 + 0x5c) = 0x41200000;
    *(undefined4 *)(lVar8 + 0x60) = 0x41200000;
    *(undefined4 *)(lVar8 + 0x88) = 0x40c00000;
    *(undefined4 *)(lVar8 + 0x94) = 0x40c00000;
    *(undefined4 *)(lVar8 + 0x20) = 0x3f800000;
    *(undefined8 *)(lVar8 + 0x174) = 0x3d3851ec3d0f5c29;
    *(undefined8 *)(lVar8 + 0x17c) = 0x3f8000003d75c28f;
    *(undefined4 *)(lVar8 + 0x184) = 0x3d8f5c29;
    *(undefined4 *)(lVar8 + 0x188) = 0x3da3d70a;
    *(undefined4 *)(lVar8 + 0x18c) = 0x3de147ae;
    *(undefined4 *)(lVar8 + 400) = 0x3f800000;
    *(undefined4 *)(lVar8 + 0x194) = 0x3e75c28f;
    *(undefined4 *)(lVar8 + 0x198) = 0x3f028f5c;
    *(undefined4 *)(lVar8 + 0x19c) = 0x3f75c28f;
    *(undefined4 *)(lVar8 + 0x1a0) = 0x3ee66666;
    *(undefined8 *)(lVar8 + 0x144) = 0x3f70a3d73f6b851f;
    *(undefined8 *)(lVar8 + 0x14c) = 0x3f8000003f7851ec;
    *(undefined8 *)(lVar8 + 0x154) = 0x3f0f5c293f051eb8;
    *(undefined8 *)(lVar8 + 0x15c) = 0x3f8000003f2147ae;
    *(undefined4 *)(lVar8 + 0x1b4) = 0x3db851ec;
    *(undefined4 *)(lVar8 + 0x1b8) = 0x3dcccccd;
    *(undefined4 *)(lVar8 + 0x1bc) = 0x3e0f5c29;
    *(undefined4 *)(lVar8 + 0x1c0) = 0x3f800000;
    *(undefined4 *)(lVar8 + 0x1c4) = 0x3df5c28f;
    *(undefined4 *)(lVar8 + 0x1c8) = 0x3e0f5c29;
    *(undefined4 *)(lVar8 + 0x1cc) = 0x3e428f5c;
    *(undefined4 *)(lVar8 + 0x1d0) = 0x3f800000;
    *(undefined4 *)(lVar8 + 0x1d4) = 0x3e0f5c29;
    *(undefined4 *)(lVar8 + 0x1d8) = 0x3e23d70a;
    *(undefined4 *)(lVar8 + 0x1dc) = 0x3e6147ae;
    *(undefined4 *)(lVar8 + 0x1e0) = 0x3f800000;
    *(undefined8 *)(lVar8 + 0x2a4) = 0x3f028f5c3e75c28f;
    *(undefined8 *)(lVar8 + 0x2ac) = 0x3f8000003f75c28f;
    *(undefined4 *)(lVar8 + 0x2b4) = 0x3ea3d70a;
    *(undefined4 *)(lVar8 + 0x2b8) = 0x3f170a3d;
    *(undefined4 *)(lVar8 + 700) = 0x3f800000;
    *(undefined4 *)(lVar8 + 0x2c0) = 0x3f800000;
    *(undefined4 *)(lVar8 + 0x2c4) = 0x3e3851ec;
    *(undefined4 *)(lVar8 + 0x2c8) = 0x3ed70a3d;
    *(undefined4 *)(lVar8 + 0x2cc) = 0x3f59999a;
    *(undefined4 *)(lVar8 + 0x2d0) = 0x3f800000;
    *(undefined8 *)(lVar8 + 0x2d4) = 0x3f028f5c3e75c28f;
    *(undefined8 *)(lVar8 + 0x2dc) = 0x3f0ccccd3f75c28f;
    *(undefined8 *)(lVar8 + 0x2e4) = 0x3f028f5c3e75c28f;
    *(undefined8 *)(lVar8 + 0x2ec) = 0x3f8000003f75c28f;
    *(undefined8 *)(lVar8 + 0x2f4) = 0x3f028f5c3e75c28f;
    *(undefined8 *)(lVar8 + 0x2fc) = 0x3f8000003f75c28f;
    *(undefined8 *)(lVar8 + 0x264) = 0x3f028f5c3e75c28f;
    *(undefined8 *)(lVar8 + 0x26c) = 0x3f8000003f75c28f;
    *(undefined8 *)(lVar8 + 0x224) = 0x3d3851ec3d0f5c29;
    *(undefined8 *)(lVar8 + 0x22c) = 0x3f8000003d75c28f;
    *(undefined4 *)(lVar8 + 0x234) = 0x3e3851ec;
    *(undefined4 *)(lVar8 + 0x238) = 0x3e6147ae;
    *(undefined4 *)(lVar8 + 0x23c) = 0x3e99999a;
    *(undefined4 *)(lVar8 + 0x240) = 0x3f800000;
    pHVar3 = DAT_14013e030;
    *(undefined8 *)(lVar8 + 0x244) = 0x3f028f5c3e75c28f;
    *(undefined8 *)(lVar8 + 0x24c) = 0x3f0ccccd3f75c28f;
    *(undefined8 *)(lVar8 + 0x254) = 0x3f028f5c3e75c28f;
    *(undefined8 *)(lVar8 + 0x25c) = 0x3f8000003f75c28f;
    FUN_1400a4ef0(pHVar3);
    FUN_1400a3b70(DAT_14013e008,DAT_14013e010);
    local_218[0] = '\0';
    local_1f0 = 0;
    uStack_1e8 = 0;
    local_214 = 0;
    local_1e0 = 0;
    uStack_1d8 = 0;
    local_210 = 0;
    local_1d0 = 0;
    uStack_1c8 = 0;
    local_200 = 0;
    local_1f8 = 0;
    local_1a8 = 0;
    plStack_1a0 = (longlong *)0x0;
    local_1c0 = 0xffffffff;
    local_208 = 2;
    local_1bc = 0;
    local_1b8 = (longlong *)0x0;
    plStack_1b0 = (longlong *)0x0;
    local_198 = (longlong *)0x0;
    lStack_190 = 0;
    uVar9 = thunk_FUN_1400313b0();
    local_210 = CONCAT11(local_210._1_1_,(char)uVar9);
    local_e8[2] = 0;
    local_e8[1] = 0;
    local_e8[0] = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_e8[3] = 0xf;
    local_a8 = 0;
    uStack_a0 = 0;
    local_237 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_235[0] = 1;
    local_88 = 0;
    uStack_80 = 0;
    local_236 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_238 = '\0';
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    do {
      cVar13 = local_238;
      pplVar17 = (longlong **)0x0;
      pauVar15 = (undefined1 (*) [32])0x0;
      pfVar12 = (float *)0x0;
      iVar5 = PeekMessageW(&local_138,(HWND)0x0,0,0,1);
      while (iVar5 != 0) {
        TranslateMessage(&local_138);
        DispatchMessageW(&local_138);
        if (local_138.message == 0x12) {
          cVar13 = '\x01';
        }
        pplVar17 = (longlong **)0x0;
        pauVar15 = (undefined1 (*) [32])0x0;
        pfVar12 = (float *)0x0;
        local_238 = cVar13;
        iVar5 = PeekMessageW(&local_138,(HWND)0x0,0,0,1);
      }
      if (cVar13 != '\0') break;
      if ((DAT_14013e028 != 0) &&
         (pplVar17 = (longlong **)(ulonglong)DAT_14013e02c, DAT_14013e02c != 0)) {
        if (DAT_14013e020 != (longlong *)0x0) {
          (**(code **)(*DAT_14013e020 + 0x10))();
          pplVar17 = (longlong **)(ulonglong)DAT_14013e02c;
          DAT_14013e020 = (longlong *)0x0;
        }
        (**(code **)(*DAT_14013e018 + 0x68))(DAT_14013e018,0,DAT_14013e028,pplVar17);
        pplVar17 = &local_230;
        local_230 = (longlong *)0x0;
        DAT_14013e02c = 0;
        DAT_14013e028 = 0;
        iVar5 = (**(code **)(*DAT_14013e018 + 0x48))(DAT_14013e018,0,&DAT_1400dfc98);
        if ((-1 < iVar5) && (local_230 != (longlong *)0x0)) {
          pplVar17 = &DAT_14013e020;
          (**(code **)(*DAT_14013e008 + 0x48))(DAT_14013e008,local_230,0);
          (**(code **)(*local_230 + 0x10))();
        }
      }
      FUN_1400a3e80();
      FUN_1400a5730();
      FUN_1400658b0();
      lVar8 = FUN_14005d990();
      local_228 = 0;
      FUN_14006c800((undefined8 *)(lVar8 + 8),0,&local_228);
      FUN_14006c840((undefined8 *)(lVar8 + 0x10),0);
      FUN_140054980((byte *)"HexRdmRoot",(undefined1 *)0x0,0x202f);
      iVar5 = local_214;
      pauVar15 = (undefined1 (*) [32])&local_238;
      if (local_218[0] == '\0') {
        FUN_140005a00(local_218,(byte *)"Sign in to continue",(undefined1 *)pauVar15);
        pplVar17 = (longlong **)&local_237;
        pauVar15 = (undefined1 (*) [32])local_e8;
        pcVar10 = (char *)&local_b8;
        pcVar11 = local_218;
        FUN_140005bf0(pcVar11,(float *)pcVar10,(byte *)pauVar15,(char *)pplVar17);
      }
      else {
        pcVar10 = "Serial Checker";
        if (local_214 == 0) {
          pcVar10 = "Spoofer";
        }
        FUN_140005a00(local_218,(byte *)pcVar10,(undefined1 *)pauVar15);
        if ((local_214 != iVar5) && (local_214 == 1)) {
          FUN_140006b90((longlong)local_218);
        }
        pcVar11 = local_218;
        if (local_214 == 0) {
          pauVar15 = (undefined1 (*) [32])&local_236;
          pcVar10 = local_235;
          FUN_1400060b0((longlong)pcVar11,pcVar10,(char *)pauVar15);
        }
        else {
          FUN_140005750((longlong)pcVar11);
        }
      }
      FUN_14005a9b0(pcVar11,(float *)pcVar10,(float *)pauVar15,(float *)pplVar17);
      FUN_140068170(pcVar11,pcVar10,pauVar15,(float *)pplVar17);
      local_e8[4] = 0x3d3851ec3d0f5c29;
      local_e8[5] = 0x3f8000003d75c28f;
      pplVar17 = (longlong **)0x0;
      (**(code **)(*DAT_14013e010 + 0x108))(DAT_14013e010,1,&DAT_14013e020);
      (**(code **)(*DAT_14013e010 + 400))(DAT_14013e010,DAT_14013e020);
      pcVar10 = FUN_14005d340();
      FUN_1400a3ec0((longlong)pcVar10);
      pauVar15 = (undefined1 (*) [32])0x0;
      pfVar12 = (float *)0x1;
      (**(code **)(*DAT_14013e018 + 0x40))();
    } while (local_238 == '\0');
    FUN_1400a4b90();
    FUN_1400a5a00();
    FUN_14005a950(0,pfVar12,pauVar15,(float *)pplVar17);
    FUN_140005670();
    DestroyWindow(DAT_14013e030);
    UnregisterClassW(local_188.lpszClassName,local_188.hInstance);
    if (0xf < local_e8[3]) {
      if ((0xfff < local_e8[3] + 1) && (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] - 8)) - 8))
      goto LAB_140007efa;
      FUN_1400aa6c0();
    }
    plVar4 = local_198;
    local_e8[2] = 0;
    local_e8[3] = 0xf;
    local_e8[0] = local_e8[0] & 0xffffffffffffff00;
    plVar2 = plStack_1a0;
    if (plStack_1a0 != (longlong *)0x0) {
      for (; plVar2 != plVar4; plVar2 = plVar2 + 4) {
        FUN_140003190(plVar2);
      }
      if ((0xfff < (lStack_190 - (longlong)plStack_1a0 & 0xffffffffffffffe0U)) &&
         (0x1f < (ulonglong)((longlong)plStack_1a0 + (-8 - plStack_1a0[-1])))) goto LAB_140007efa;
      FUN_1400aa6c0();
      plStack_1a0 = (longlong *)0x0;
      local_198 = (longlong *)0x0;
      lStack_190 = 0;
    }
    plVar4 = plStack_1b0;
    plVar2 = local_1b8;
    if (local_1b8 != (longlong *)0x0) {
      for (; plVar2 != plVar4; plVar2 = plVar2 + 0xd) {
        FUN_140003190(plVar2 + 8);
        FUN_140003190(plVar2 + 4);
        FUN_140003190(plVar2);
      }
      if (0xfff < (ulonglong)(((local_1a8 - (longlong)local_1b8) / 0x68) * 0x68)) {
        if ((ulonglong)((longlong)local_1b8 + (-8 - local_1b8[-1])) < 0x20) {
          FUN_1400aa6c0();
          return 0;
        }
LAB_140007efa:
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        uVar14 = (*pcVar1)();
        return uVar14;
      }
      FUN_1400aa6c0();
    }
    uVar14 = 0;
  }
  else {
    FUN_140005670();
    UnregisterClassW(local_188.lpszClassName,local_188.hInstance);
    uVar14 = 1;
  }
  return uVar14;
}


