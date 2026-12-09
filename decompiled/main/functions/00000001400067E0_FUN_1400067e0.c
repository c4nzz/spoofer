// FUN_1400067e0 @ 1400067e0  size=0x3a1

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400067e0(undefined1 (*param_1) [32])

{
  code *pcVar1;
  ulonglong uVar2;
  BOOL BVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  LPWSTR pWVar8;
  undefined1 *puVar9;
  undefined8 ****ppppuVar10;
  bool bVar11;
  undefined1 auStackY_148 [8];
  undefined1 auStackY_140 [24];
  undefined2 local_f8 [2];
  DWORD local_f4;
  LPWSTR local_f0;
  LPWSTR pWStack_e8;
  LPWSTR local_e0;
  _PROCESS_INFORMATION local_d8;
  _STARTUPINFOW local_b8;
  undefined8 ****local_48 [2];
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  ppppuVar10 = local_48;
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_148;
  local_48[0] = (undefined8 ****)0x0;
  local_48[1] = (undefined8 ****)0x0;
  local_38 = 0;
  local_30 = 0;
  FUN_140001c50(ppppuVar10,
                (undefined8 *)
                L"powershell.exe -NoProfile -NonInteractive -WindowStyle Hidden -Command \"",0x48);
  uVar4 = FUN_1400b0ed0(param_1);
  if (local_30 - local_38 < uVar4) {
    FUN_1400026f0(ppppuVar10,uVar4,(ulonglong)(byte)local_f8[0],(undefined8 *)param_1,uVar4);
  }
  else {
    uVar7 = uVar4 + local_38;
    ppppuVar6 = ppppuVar10;
    if (7 < local_30) {
      ppppuVar6 = local_48[0];
    }
    lVar5 = local_38 * 2;
    local_38 = uVar7;
    FUN_1400d9b40((undefined8 *)((longlong)ppppuVar6 + lVar5),(undefined8 *)param_1,uVar4 * 2);
    *(undefined2 *)((longlong)ppppuVar6 + uVar7 * 2) = 0;
  }
  if (local_30 == local_38) {
    FUN_1400026f0(ppppuVar10,1,(ulonglong)(byte)local_f8[0],(undefined8 *)&DAT_1400dfd44,1);
  }
  else {
    ppppuVar6 = ppppuVar10;
    if (7 < local_30) {
      ppppuVar6 = local_48[0];
    }
    lVar5 = local_38 * 2;
    local_38 = local_38 + 1;
    *(undefined4 *)((longlong)ppppuVar6 + lVar5) = 0x22;
  }
  puVar9 = auStackY_148;
  local_b8.lpReserved = (LPWSTR)0x0;
  local_b8.lpDesktop = (LPWSTR)0x0;
  local_b8.lpTitle = (LPWSTR)0x0;
  local_b8.dwX = 0;
  local_b8.dwY = 0;
  local_b8.dwXSize = 0;
  local_b8.dwYSize = 0;
  local_b8.dwXCountChars = 0;
  local_b8.dwYCountChars = 0;
  local_b8.lpReserved2 = (LPBYTE)0x0;
  local_b8.hStdInput = (HANDLE)0x0;
  local_b8.hStdOutput = (HANDLE)0x0;
  local_b8.hStdError = (HANDLE)0x0;
  local_b8.cb = 0x68;
  local_b8._4_4_ = 0;
  local_b8.dwFillAttribute = 0;
  local_b8.dwFlags = 1;
  local_b8.wShowWindow = 0;
  local_b8.cbReserved2 = 0;
  local_b8._68_4_ = 0;
  local_d8.hProcess = (HANDLE)0x0;
  local_d8.hThread = (HANDLE)0x0;
  local_d8.dwProcessId = 0;
  local_d8.dwThreadId = 0;
  if (local_30 < 8) {
    lVar5 = (longlong)ppppuVar10 + local_38 * 2;
  }
  else {
    lVar5 = (longlong)local_48[0] + local_38 * 2;
    ppppuVar10 = local_48[0];
  }
  local_f0 = (LPWSTR)0x0;
  pWStack_e8 = (LPWSTR)0x0;
  local_e0 = (LPWSTR)0x0;
  uVar4 = lVar5 - (longlong)ppppuVar10;
  if (1 < uVar4) {
    uVar7 = (longlong)uVar4 >> 1;
    if (0x7fffffffffffffff < uVar7) goto LAB_140006b6f;
    uVar2 = uVar7 * 2;
    if (uVar2 == 0) {
      local_f0 = (LPWSTR)0x0;
    }
    else if (uVar2 < 0x1000) {
      local_f0 = (LPWSTR)FUN_1400aa670(uVar2);
    }
    else {
      if (uVar2 + 0x27 <= uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_1400070a0();
      }
      lVar5 = FUN_1400aa670(uVar2 + 0x27);
      if (lVar5 == 0) goto LAB_140006b7b;
      local_f0 = (LPWSTR)(lVar5 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(local_f0 + -4) = lVar5;
    }
    pWVar8 = local_f0 + uVar7;
    pWStack_e8 = local_f0;
    local_e0 = pWVar8;
    FUN_1400d9b40((undefined8 *)local_f0,ppppuVar10,uVar4);
    pWStack_e8 = pWVar8;
  }
  local_f8[0] = 0;
  if (pWStack_e8 == local_e0) {
    FUN_1400021e0((longlong *)&local_f0,(undefined8 *)pWStack_e8,local_f8);
  }
  else {
    *pWStack_e8 = L'\0';
    pWStack_e8 = pWStack_e8 + 1;
  }
  BVar3 = CreateProcessW((LPCWSTR)0x0,local_f0,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0
                         ,0,0x8000000,(LPVOID)0x0,(LPCWSTR)0x0,&local_b8,&local_d8);
  if (BVar3 == 0) {
    bVar11 = false;
  }
  else {
    WaitForSingleObject(local_d8.hProcess,60000);
    local_f4 = 1;
    GetExitCodeProcess(local_d8.hProcess,&local_f4);
    CloseHandle(local_d8.hThread);
    CloseHandle(local_d8.hProcess);
    bVar11 = local_f4 == 0;
  }
  if (local_f0 != (LPWSTR)0x0) {
    if ((0xfff < (ulonglong)(((longlong)local_e0 - (longlong)local_f0 >> 1) * 2)) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - *(longlong *)(local_f0 + -4))))) {
LAB_140006b7b:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      uVar4 = (*pcVar1)();
      return uVar4;
    }
    FUN_1400aa6c0();
    local_f0 = (LPWSTR)0x0;
    pWStack_e8 = (LPWSTR)0x0;
    local_e0 = (LPWSTR)0x0;
  }
  if (7 < local_30) {
    if ((0xfff < local_30 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1])))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      puVar9 = auStackY_140;
LAB_140006b6f:
                    /* WARNING: Subroutine does not return */
      *(undefined8 *)(puVar9 + -8) = 0x140006b74;
      FUN_140007220();
    }
    FUN_1400aa6c0();
  }
  return (ulonglong)bVar11;
}


