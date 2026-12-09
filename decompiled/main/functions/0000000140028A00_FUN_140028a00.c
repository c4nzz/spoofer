// FUN_140028a00 @ 140028a00  size=0xae5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140028a00(ushort param_1,uint param_2,char param_3,longlong *param_4)

{
  char *_Str;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  BOOL BVar4;
  int iVar5;
  BOOL BVar6;
  DWORD DVar7;
  HANDLE hFile;
  longlong *plVar8;
  size_t _Size;
  ulonglong uVar9;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 uVar10;
  undefined4 extraout_var_01;
  undefined1 (*pauVar11) [32];
  undefined4 extraout_var_02;
  short *psVar12;
  short *psVar13;
  uint uVar14;
  undefined8 *puVar15;
  LPDWORD lpNumberOfBytesRead;
  undefined **ppuVar16;
  bool bVar17;
  undefined1 auStackY_358 [32];
  byte local_318;
  DWORD local_314 [5];
  longlong local_300 [4];
  undefined8 local_2e0 [2];
  ulonglong local_2d0;
  ulonglong local_2c8;
  undefined8 local_2c0 [2];
  undefined8 local_2b0;
  ulonglong local_2a8;
  short local_27c;
  undefined4 local_27a;
  short local_276 [3];
  WCHAR local_270 [20];
  undefined1 local_248 [4];
  undefined4 auStack_244 [127];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_358;
  local_314[2] = 0;
  FUN_140026680(local_270,0x1400e4030,(ulonglong)param_1,param_4);
  hFile = CreateFileW(local_270,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if ((hFile == (HANDLE)0xffffffffffffffff) &&
     (hFile = CreateFileW(local_270,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0),
     hFile == (HANDLE)0xffffffffffffffff)) {
    plVar8 = FUN_140008580(param_4,(undefined8 *)L"volume in use - could not open for raw write",
                           0x2c);
    goto LAB_14002948e;
  }
  FUN_1400da1f0((undefined1 (*) [32])local_248,0,0x200);
  local_314[0] = 0;
  SetFilePointer(hFile,0,(PLONG)0x0,0);
  lpNumberOfBytesRead = local_314;
  BVar4 = ReadFile(hFile,local_248,0x200,lpNumberOfBytesRead,(LPOVERLAPPED)0x0);
  if ((BVar4 != 0) && (local_314[0] == 0x200)) {
    ppuVar16 = &PTR_DAT_1400e3fb0;
LAB_140028b40:
    _Str = ppuVar16[3];
    _Size = strlen(_Str);
    iVar5 = memcmp(local_248 + *(uint *)(ppuVar16 + 2),_Str,_Size);
    if (iVar5 != 0) goto code_r0x000140028b66;
    if (param_3 != '\0') {
      FUN_140026680((undefined2 *)local_2c0,0x1400e4130,(ulonglong)*(uint *)(ppuVar16 + 1),
                    lpNumberOfBytesRead);
      FUN_140026680((undefined2 *)local_300,0x1400e4138,*ppuVar16,lpNumberOfBytesRead);
      FUN_140008580(param_4,(undefined8 *)L"dry run: would write ",0x15);
      if (param_2 < 10) {
        local_27a._2_2_ = (short)param_2 + 0x30;
        psVar13 = (short *)((longlong)&local_27a + 2);
      }
      else {
        psVar13 = local_276;
        do {
          psVar12 = psVar13;
          uVar9 = (ulonglong)param_2;
          uVar14 = (uint)(uVar9 / 100);
          psVar13 = psVar12 + -2;
          *(undefined4 *)psVar13 =
               *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)(param_2 + uVar14 * -100) * 4);
          param_2 = uVar14;
        } while (9 < uVar14);
        if (uVar14 != 0) {
          psVar13 = psVar12 + -3;
          *psVar13 = (short)(uVar9 / 100) + 0x30;
        }
      }
      FUN_140007f10(local_2e0,(undefined8 *)psVar13,(undefined8 *)local_276);
      puVar15 = local_2e0;
      if (7 < local_2c8) {
        puVar15 = (undefined8 *)CONCAT62(local_2e0[0]._2_6_,local_2e0[0]._0_2_);
      }
      FUN_1400017b0(param_4,puVar15,local_2d0);
      if (7 < local_2c8) {
        if ((local_2c8 * 2 + 2 < 0x1000) ||
           ((CONCAT62(local_2e0[0]._2_6_,local_2e0[0]._0_2_) -
            *(longlong *)(CONCAT62(local_2e0[0]._2_6_,local_2e0[0]._0_2_) + -8)) - 8U < 0x20)) {
          FUN_1400aa6c0();
          goto LAB_140028cb8;
        }
        goto LAB_1400294c1;
      }
LAB_140028cb8:
      lVar1 = param_4[2];
      if ((ulonglong)(param_4[3] - lVar1) < 6) {
        FUN_1400026f0(param_4,6,(ulonglong)local_318,(undefined8 *)L" at 0x",6);
      }
      else {
        param_4[2] = lVar1 + 6;
        plVar8 = param_4;
        if (7 < (ulonglong)param_4[3]) {
          plVar8 = (longlong *)*param_4;
        }
        FUN_1400d9b40((undefined8 *)((longlong)plVar8 + lVar1 * 2),(undefined8 *)L" at 0x",0xc);
        *(undefined2 *)((longlong)plVar8 + (lVar1 + 6) * 2) = 0;
      }
      uVar9 = FUN_1400b0ed0((undefined1 (*) [32])local_2c0);
      lVar1 = param_4[2];
      if ((ulonglong)(param_4[3] - lVar1) < uVar9) {
        FUN_1400026f0(param_4,uVar9,(ulonglong)local_318,local_2c0,uVar9);
      }
      else {
        param_4[2] = lVar1 + uVar9;
        plVar8 = param_4;
        if (7 < (ulonglong)param_4[3]) {
          plVar8 = (longlong *)*param_4;
        }
        FUN_1400d9b40((undefined8 *)((longlong)plVar8 + lVar1 * 2),local_2c0,uVar9 * 2);
        *(undefined2 *)((longlong)plVar8 + (lVar1 + uVar9) * 2) = 0;
      }
      lVar1 = param_4[2];
      if ((ulonglong)(param_4[3] - lVar1) < 2) {
        FUN_1400026f0(param_4,2,(ulonglong)local_318,(undefined8 *)&DAT_1400e4180,2);
      }
      else {
        param_4[2] = lVar1 + 2;
        plVar8 = param_4;
        if (7 < (ulonglong)param_4[3]) {
          plVar8 = (longlong *)*param_4;
        }
        *(undefined4 *)((longlong)plVar8 + lVar1 * 2) = 0x280020;
        *(undefined2 *)((longlong)plVar8 + (lVar1 + 2) * 2) = 0;
      }
      uVar9 = FUN_1400b0ed0((undefined1 (*) [32])local_300);
      lVar1 = param_4[2];
      if ((ulonglong)(param_4[3] - lVar1) < uVar9) {
        FUN_1400026f0(param_4,uVar9,(ulonglong)local_318,local_300,uVar9);
      }
      else {
        param_4[2] = lVar1 + uVar9;
        plVar8 = param_4;
        if (7 < (ulonglong)param_4[3]) {
          plVar8 = (longlong *)*param_4;
        }
        FUN_1400d9b40((undefined8 *)((longlong)plVar8 + lVar1 * 2),local_300,uVar9 * 2);
        *(undefined2 *)((longlong)plVar8 + (lVar1 + uVar9) * 2) = 0;
      }
      uVar9 = param_4[2];
      if (param_4[3] != uVar9) {
        param_4[2] = uVar9 + 1;
        if (7 < (ulonglong)param_4[3]) {
          param_4 = (longlong *)*param_4;
        }
        *(undefined4 *)((longlong)param_4 + uVar9 * 2) = 0x29;
        BVar4 = CloseHandle(hFile);
        return CONCAT71((int7)(CONCAT44(extraout_var,BVar4) >> 8),1);
      }
      FUN_1400026f0(param_4,1,(ulonglong)local_318,(undefined8 *)&DAT_1400e4188,1);
      BVar4 = CloseHandle(hFile);
      uVar10 = CONCAT44(extraout_var_00,BVar4);
LAB_140028ea9:
      return CONCAT71((int7)((ulonglong)uVar10 >> 8),1);
    }
    local_314[1] = 0;
    BVar4 = DeviceIoControl(hFile,0x90018,(LPVOID)0x0,0,(LPVOID)0x0,0,local_314 + 1,
                            (LPOVERLAPPED)0x0);
    if (BVar4 == 0) {
      local_314[3] = GetLastError();
      BVar4 = DeviceIoControl(hFile,0x90020,(LPVOID)0x0,0,(LPVOID)0x0,0,local_314 + 1,
                              (LPOVERLAPPED)0x0);
      if (BVar4 == 0) {
        DVar7 = GetLastError();
      }
      else {
        DVar7 = 0;
      }
      BVar6 = DeviceIoControl(hFile,0x90018,(LPVOID)0x0,0,(LPVOID)0x0,0,local_314 + 1,
                              (LPOVERLAPPED)0x0);
      if (BVar6 != 0 || BVar4 != 0) goto LAB_14002914e;
      if (DVar7 == 0) {
        DVar7 = local_314[3];
      }
      CloseHandle(hFile);
      if (DVar7 == 5) {
        local_300[0] = 0;
        local_300[1] = 0;
        local_300[2] = 0;
        local_300[3] = 0;
        FUN_140001c50(local_300,
                      (undefined8 *)
                      L"volume is busy - Windows holds it open; serial unchanged (other vectors still applied)"
                      ,0x56);
        plVar8 = local_300;
        iVar5 = 1;
        bVar3 = false;
        bVar17 = false;
      }
      else {
        if (DVar7 < 10) {
          local_27a._2_2_ = (short)DVar7 + 0x30;
          psVar13 = (short *)((longlong)&local_27a + 2);
        }
        else {
          psVar13 = local_276;
          do {
            psVar12 = psVar13;
            uVar9 = (ulonglong)DVar7;
            uVar14 = (uint)(uVar9 / 100);
            psVar13 = psVar12 + -2;
            *(undefined4 *)psVar13 =
                 *(undefined4 *)(&DAT_1400df9f0 + (ulonglong)(DVar7 + uVar14 * -100) * 4);
            DVar7 = uVar14;
          } while (9 < uVar14);
          if (uVar14 != 0) {
            psVar13 = psVar12 + -3;
            *psVar13 = (short)(uVar9 / 100) + 0x30;
          }
        }
        FUN_140007f10(local_2e0,(undefined8 *)psVar13,(undefined8 *)local_276);
        local_314[2] = 0x302;
        plVar8 = FUN_1400288c0(local_2c0,(undefined1 (*) [32])L"lock volume failed: ",
                               (undefined1 (*) [32])local_2e0);
        iVar5 = 0;
        bVar3 = true;
        bVar17 = true;
      }
      plVar8 = FUN_14000a530(param_4,plVar8);
      if (bVar17) {
        if (local_2a8 < 8) {
LAB_1400290ca:
          local_2b0 = 0;
          local_2a8 = 7;
          local_2c0[0]._0_2_ = 0;
          goto LAB_1400290da;
        }
        if ((local_2a8 * 2 + 2 < 0x1000) ||
           ((CONCAT62(local_2c0[0]._2_6_,local_2c0[0]._0_2_) -
            *(longlong *)(CONCAT62(local_2c0[0]._2_6_,local_2c0[0]._0_2_) + -8)) - 8U < 0x20)) {
          plVar8 = (longlong *)FUN_1400aa6c0();
          goto LAB_1400290ca;
        }
        goto LAB_1400294c8;
      }
LAB_1400290da:
      if (bVar3) {
        if (local_2c8 < 8) {
LAB_140029131:
          local_2d0 = 0;
          local_2c8 = 7;
          local_2e0[0]._0_2_ = 0;
          goto LAB_140029346;
        }
        if ((local_2c8 * 2 + 2 < 0x1000) ||
           ((CONCAT62(local_2e0[0]._2_6_,local_2e0[0]._0_2_) -
            *(longlong *)(CONCAT62(local_2e0[0]._2_6_,local_2e0[0]._0_2_) + -8)) - 8U < 0x20)) {
          plVar8 = (longlong *)FUN_1400aa6c0();
          goto LAB_140029131;
        }
        goto LAB_1400294cf;
      }
    }
    else {
LAB_14002914e:
      uVar9 = (ulonglong)*(uint *)(ppuVar16 + 1);
      local_248[uVar9] = (char)param_2;
      local_248[uVar9 + 1] = (char)(param_2 >> 8);
      local_248[uVar9 + 2] = (char)(param_2 >> 0x10);
      local_248[uVar9 + 3] = (char)(param_2 >> 0x18);
      if (*(int *)((longlong)ppuVar16 + 0xc) == 8) {
        *(undefined4 *)((longlong)auStack_244 + uVar9) = 0;
      }
      SetFilePointer(hFile,0,(PLONG)0x0,0);
      BVar4 = WriteFile(hFile,local_248,0x200,local_314,(LPOVERLAPPED)0x0);
      DVar7 = GetLastError();
      DeviceIoControl(hFile,0x9001c,(LPVOID)0x0,0,(LPVOID)0x0,0,local_314,(LPOVERLAPPED)0x0);
      BVar6 = CloseHandle(hFile);
      uVar10 = CONCAT44(extraout_var_01,BVar6);
      if ((BVar4 != 0) && (local_314[0] == 0x200)) goto LAB_140028ea9;
      bVar17 = DVar7 != 5;
      if (bVar17) {
        pauVar11 = (undefined1 (*) [32])FUN_1400294f0(local_2e0,DVar7);
        local_314[2] = 0x10;
        plVar8 = FUN_1400288c0(local_2c0,(undefined1 (*) [32])L"write boot sector failed: ",pauVar11
                              );
        iVar5 = 0;
      }
      else {
        local_300[0] = 0;
        local_300[1] = 0;
        local_300[2] = 0;
        local_300[3] = 0;
        FUN_140001c50(local_300,
                      (undefined8 *)L"volume is busy - boot sector write denied; serial unchanged",
                      0x3b);
        plVar8 = local_300;
        iVar5 = 8;
      }
      plVar8 = FUN_14000a530(param_4,plVar8);
      if (bVar17) {
        if (7 < local_2a8) {
          if ((0xfff < local_2a8 * 2 + 2) &&
             (0x1f < (CONCAT62(local_2c0[0]._2_6_,local_2c0[0]._0_2_) -
                     *(longlong *)(CONCAT62(local_2c0[0]._2_6_,local_2c0[0]._0_2_) + -8)) - 8U))
          goto LAB_1400294d6;
          plVar8 = (longlong *)FUN_1400aa6c0();
        }
        local_2b0 = 0;
        local_2a8 = 7;
        local_2c0[0]._0_2_ = 0;
      }
      if (!bVar17) goto LAB_140029346;
      if (7 < local_2c8) {
        if ((0xfff < local_2c8 * 2 + 2) &&
           (0x1f < (CONCAT62(local_2e0[0]._2_6_,local_2e0[0]._0_2_) -
                   *(longlong *)(CONCAT62(local_2e0[0]._2_6_,local_2e0[0]._0_2_) + -8)) - 8U))
        goto LAB_1400294dd;
        plVar8 = (longlong *)FUN_1400aa6c0();
      }
      local_2d0 = 0;
      local_2c8 = 7;
      local_2e0[0]._0_2_ = 0;
    }
LAB_140029346:
    if ((iVar5 == 0) || ((ulonglong)local_300[3] < 8)) goto LAB_14002948e;
    if (local_300[3] * 2 + 2U < 0x1000) {
      plVar8 = (longlong *)FUN_1400aa6c0();
      goto LAB_14002948e;
    }
    if ((local_300[0] - *(longlong *)(local_300[0] + -8)) - 8U < 0x20) {
      plVar8 = (longlong *)FUN_1400aa6c0();
      goto LAB_14002948e;
    }
    goto LAB_1400294c1;
  }
  DVar7 = GetLastError();
  pauVar11 = (undefined1 (*) [32])FUN_1400294f0(local_300,DVar7);
  plVar8 = FUN_1400288c0(local_2c0,(undefined1 (*) [32])L"read boot sector failed: ",pauVar11);
  FUN_14000a530(param_4,plVar8);
  if (7 < local_2a8) {
    if ((0xfff < local_2a8 * 2 + 2) &&
       (0x1f < (CONCAT62(local_2c0[0]._2_6_,local_2c0[0]._0_2_) -
               *(longlong *)(CONCAT62(local_2c0[0]._2_6_,local_2c0[0]._0_2_) + -8)) - 8U)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      goto LAB_1400294c1;
    }
    FUN_1400aa6c0();
  }
  local_2b0 = 0;
  local_2a8 = 7;
  local_2c0[0]._0_2_ = 0;
  if (7 < (ulonglong)local_300[3]) {
    if ((0xfff < local_300[3] * 2 + 2U) &&
       (0x1f < (local_300[0] - *(longlong *)(local_300[0] + -8)) - 8U)) {
LAB_1400294c1:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
LAB_1400294c8:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
LAB_1400294cf:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
LAB_1400294d6:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
LAB_1400294dd:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      pcVar2 = (code *)swi(3);
      uVar9 = (*pcVar2)();
      return uVar9;
    }
    FUN_1400aa6c0();
  }
LAB_140029485:
  BVar4 = CloseHandle(hFile);
  plVar8 = (longlong *)CONCAT44(extraout_var_02,BVar4);
LAB_14002948e:
  return (ulonglong)plVar8 & 0xffffffffffffff00;
code_r0x000140028b66:
  ppuVar16 = ppuVar16 + 4;
  if (ppuVar16 == (undefined **)L"\\\\.\\%c:") goto code_r0x000140028b76;
  goto LAB_140028b40;
code_r0x000140028b76:
  FUN_140008580(param_4,(undefined8 *)L"unrecognised filesystem on that volume",0x26);
  goto LAB_140029485;
}


