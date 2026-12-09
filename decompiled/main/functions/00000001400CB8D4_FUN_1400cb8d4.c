// FUN_1400cb8d4 @ 1400cb8d4  size=0x26f

HANDLE FUN_1400cb8d4(uint param_1,LPCSTR param_2,longlong *param_3,longlong *param_4)

{
  HANDLE hObject;
  HANDLE hObject_00;
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  __acrt_ptd *p_Var5;
  HANDLE pvVar6;
  DWORD local_res10 [2];
  LPVOID local_c8;
  uchar *local_c0;
  LPCSTR local_b8;
  __uint64 local_b0;
  _PROCESS_INFORMATION local_a8;
  _STARTUPINFOW local_88;
  
  if ((param_2 == (LPCSTR)0x0) || (param_3 == (longlong *)0x0)) {
LAB_1400cb907:
    p_Var5 = FUN_1400c3a40();
    *(undefined4 *)p_Var5 = 0x16;
    FUN_1400c5e84();
    return (HANDLE)0xffffffffffffffff;
  }
  if (4 < param_1) {
    p_Var5 = FUN_1400c3a1c();
    *(undefined4 *)p_Var5 = 0;
    goto LAB_1400cb907;
  }
  local_b8 = (LPCSTR)0x0;
  local_c8 = (LPVOID)0x0;
  iVar2 = FUN_1400d68bc(param_3,param_4,&local_b8,&local_c8);
  pvVar6 = (HANDLE)0xffffffffffffffff;
  if (iVar2 == -1) goto LAB_1400cb958;
  local_c0 = (uchar *)0x0;
  local_b0 = 0;
  bVar1 = accumulate_inheritable_handles(&local_c0,&local_b0,param_1 != 4);
  if (bVar1) {
    p_Var5 = FUN_1400c3a1c();
    *(undefined4 *)p_Var5 = 0;
    FUN_1400da1f0((undefined1 (*) [32])&local_88,0,0x68);
    local_88.cbReserved2 = (WORD)local_b0;
    local_88.lpReserved2 = local_c0;
    local_a8.dwProcessId = 0;
    local_a8.dwThreadId = 0;
    local_88.cb = 0x68;
    DVar4 = 8;
    if (param_1 != 4) {
      DVar4 = 0;
    }
    local_a8.hProcess = (HANDLE)0x0;
    local_a8.hThread = (HANDLE)0x0;
    BVar3 = FUN_1400d6a20(param_2,local_b8,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1,
                          DVar4,local_c8,(LPCSTR)0x0,&local_88,&local_a8);
    hObject_00 = local_a8.hThread;
    hObject = local_a8.hProcess;
    if (BVar3 == 0) {
LAB_1400cba8f:
      DVar4 = GetLastError();
      FUN_1400c39d0(DVar4);
      if (hObject_00 != (HANDLE)0xffffffffffffffff) {
        CloseHandle(hObject_00);
      }
      if (hObject != (HANDLE)0xffffffffffffffff) {
        CloseHandle(hObject);
      }
    }
    else {
      if (param_1 == 2) {
                    /* WARNING: Subroutine does not return */
        FUN_1400c4190(0);
      }
      if (param_1 == 0) {
        WaitForSingleObject(local_a8.hProcess,0xffffffff);
        local_res10[0] = 0;
        BVar3 = GetExitCodeProcess(local_a8.hProcess,local_res10);
        if (BVar3 == 0) goto LAB_1400cba8f;
        pvVar6 = (HANDLE)(longlong)(int)local_res10[0];
        if (hObject_00 != (HANDLE)0xffffffffffffffff) {
          CloseHandle(hObject_00);
        }
        if (hObject != (HANDLE)0xffffffffffffffff) {
          CloseHandle(hObject);
        }
      }
      else {
        if (param_1 != 4) {
          if (local_a8.hThread != (HANDLE)0xffffffffffffffff) {
            CloseHandle(local_a8.hThread);
          }
          FUN_1400c5f70(local_c0);
          local_c0 = (uchar *)0x0;
          FUN_1400c5f70(local_c8);
          local_c8 = (LPVOID)0x0;
          FUN_1400c5f70(local_b8);
          return hObject;
        }
        if (local_a8.hThread != (HANDLE)0xffffffffffffffff) {
          CloseHandle(local_a8.hThread);
        }
        if (hObject != (HANDLE)0xffffffffffffffff) {
          CloseHandle(hObject);
        }
        pvVar6 = (HANDLE)0x0;
      }
    }
  }
  FUN_1400c5f70(local_c0);
  local_c0 = (uchar *)0x0;
LAB_1400cb958:
  FUN_1400c5f70(local_c8);
  local_c8 = (LPVOID)0x0;
  FUN_1400c5f70(local_b8);
  return pvVar6;
}


