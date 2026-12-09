// FUN_1400145b0 @ 1400145b0  size=0x29f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400145b0(LPCWSTR param_1)

{
  code *pcVar1;
  LARGE_INTEGER LVar2;
  BOOL BVar3;
  HANDLE hFile;
  longlong lVar4;
  LPCWSTR pWVar5;
  undefined8 ******ppppppuVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  LARGE_INTEGER LVar9;
  undefined1 (*lpBuffer) [32];
  undefined1 auStackY_a8 [8];
  undefined1 auStackY_a0 [24];
  DWORD local_68 [2];
  LARGE_INTEGER local_60;
  undefined8 ******local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStackY_a8;
  pWVar5 = param_1;
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    pWVar5 = *(LPCWSTR *)param_1;
  }
  hFile = CreateFileW(pWVar5,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffffffffffff) {
LAB_140014772:
    if (*(ulonglong *)(param_1 + 0xc) < 8) {
      pWVar5 = param_1;
    }
    else {
      pWVar5 = *(LPCWSTR *)param_1;
    }
    local_48 = 0;
    local_58 = (undefined8 ******)0x0;
    uStack_50 = 0;
    local_40 = 0;
    FUN_140001c50(&local_58,(undefined8 *)pWVar5,*(ulonglong *)(param_1 + 8));
    ppppppuVar6 = &local_58;
    if (7 < local_40) {
      ppppppuVar6 = local_58;
    }
    FUN_1400a9350(ppppppuVar6);
    if (local_40 < 8) {
      return;
    }
    if ((local_40 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])) < 0x20)) {
      FUN_1400aa6c0();
      return;
    }
  }
  else {
    local_60.QuadPart = 0;
    BVar3 = GetFileSizeEx(hFile,&local_60);
    puVar7 = auStackY_a8;
    if ((BVar3 == 0) || (local_60.QuadPart < 1)) {
LAB_140014769:
      CloseHandle(hFile);
      goto LAB_140014772;
    }
    LVar9.s = local_60.s;
    if (0x10000 < local_60.QuadPart) {
      LVar9.QuadPart = 0x10000;
    }
    if (LVar9.QuadPart == 0) {
      puVar8 = (undefined1 *)0x0;
      lpBuffer = (undefined1 (*) [32])0x0;
LAB_1400146da:
      if (0 < local_60.QuadPart) {
        LVar9.s = local_60.s;
        do {
          local_68[0] = 0;
          LVar2.s = LVar9.s;
          if ((longlong)puVar8 - (longlong)lpBuffer < LVar9.QuadPart) {
            LVar2.QuadPart = (longlong)puVar8 - (longlong)lpBuffer;
          }
          BVar3 = WriteFile(hFile,lpBuffer,LVar2.s.LowPart,local_68,(LPOVERLAPPED)0x0);
        } while (((BVar3 != 0) && (local_68[0] != 0)) &&
                (LVar9.QuadPart = LVar9.QuadPart - (ulonglong)local_68[0], 0 < LVar9.QuadPart));
      }
      FlushFileBuffers(hFile);
      if (lpBuffer != (undefined1 (*) [32])0x0) {
        if ((0xfff < (ulonglong)((longlong)puVar8 - (longlong)lpBuffer)) &&
           (0x1f < (ulonglong)((longlong)lpBuffer + (-8 - *(longlong *)(lpBuffer[-1] + 0x18)))))
        goto LAB_14001483e;
        FUN_1400aa6c0();
      }
      goto LAB_140014769;
    }
    if (0x7fffffffffffffff < (ulonglong)LVar9.s) goto LAB_140014845;
    if ((ulonglong)LVar9.s < 0x1000) {
      lpBuffer = (undefined1 (*) [32])FUN_1400aa670(LVar9.QuadPart);
LAB_1400146bc:
      puVar8 = *lpBuffer + LVar9.QuadPart;
      FUN_1400da1f0(lpBuffer,0,LVar9.QuadPart);
      goto LAB_1400146da;
    }
    if ((longlong)LVar9.s + 0x27U <= (ulonglong)LVar9.s) {
                    /* WARNING: Subroutine does not return */
      FUN_1400070a0();
    }
    lVar4 = FUN_1400aa670((longlong)LVar9.s + 0x27U);
    if (lVar4 != 0) {
      lpBuffer = (undefined1 (*) [32])(lVar4 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(lpBuffer[-1] + 0x18) = lVar4;
      goto LAB_1400146bc;
    }
  }
LAB_14001483e:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  puVar7 = auStackY_a0;
LAB_140014845:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar7 + -8) = &UNK_14001484a;
  FUN_140007220();
}


