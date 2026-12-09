// FUN_140033ce0 @ 140033ce0  size=0x2a3

void FUN_140033ce0(LPBYTE param_1)

{
  LPBYTE pBVar1;
  LSTATUS LVar2;
  DWORD local_res8 [2];
  DWORD local_res10 [2];
  HKEY local_res18;
  
  FUN_1400da1f0((undefined1 (*) [32])(param_1 + 2),0,0x1fe);
  param_1[0] = '\0';
  param_1[1] = '\0';
  local_res18 = (HKEY)0x0;
  LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\Microsoft\\Cryptography",0,0x20019,
                        &local_res18);
  if (LVar2 == 0) {
    local_res8[0] = 0x80;
    local_res10[0] = 0;
    LVar2 = RegQueryValueExW(local_res18,L"MachineGuid",(LPDWORD)0x0,local_res10,param_1,local_res8)
    ;
    RegCloseKey(local_res18);
    if (LVar2 == 0) {
      param_1[0x7e] = '\0';
      param_1[0x7f] = '\0';
    }
  }
  local_res18 = (HKEY)0x0;
  pBVar1 = param_1 + 0x80;
  pBVar1[0] = '\0';
  pBVar1[1] = '\0';
  LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                        0,0x20019,&local_res18);
  if (LVar2 == 0) {
    local_res8[0] = 0x80;
    local_res10[0] = 0;
    LVar2 = RegQueryValueExW(local_res18,L"ProductId",(LPDWORD)0x0,local_res10,pBVar1,local_res8);
    RegCloseKey(local_res18);
    if (LVar2 == 0) {
      param_1[0xfe] = '\0';
      param_1[0xff] = '\0';
    }
  }
  local_res18 = (HKEY)0x0;
  pBVar1 = param_1 + 0x100;
  pBVar1[0] = '\0';
  pBVar1[1] = '\0';
  LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\Microsoft\\SQMClient",0,0x20019,
                        &local_res18);
  if (LVar2 == 0) {
    local_res8[0] = 0x80;
    local_res10[0] = 0;
    LVar2 = RegQueryValueExW(local_res18,L"MachineId",(LPDWORD)0x0,local_res10,pBVar1,local_res8);
    RegCloseKey(local_res18);
    if (LVar2 == 0) {
      param_1[0x17e] = '\0';
      param_1[0x17f] = '\0';
    }
  }
  local_res18 = (HKEY)0x0;
  pBVar1 = param_1 + 0x180;
  pBVar1[0] = '\0';
  pBVar1[1] = '\0';
  LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                        0,0x20019,&local_res18);
  if (LVar2 == 0) {
    local_res8[0] = 0x40;
    local_res10[0] = 0;
    LVar2 = RegQueryValueExW(local_res18,L"InstallDate",(LPDWORD)0x0,local_res10,pBVar1,local_res8);
    RegCloseKey(local_res18);
    if (LVar2 == 0) {
      param_1[0x1be] = '\0';
      param_1[0x1bf] = '\0';
    }
  }
  local_res18 = (HKEY)0x0;
  pBVar1 = param_1 + 0x1c0;
  pBVar1[0] = '\0';
  pBVar1[1] = '\0';
  LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                        0,0x20019,&local_res18);
  if (LVar2 == 0) {
    local_res8[0] = 0x40;
    local_res10[0] = 0;
    LVar2 = RegQueryValueExW(local_res18,L"InstallTime",(LPDWORD)0x0,local_res10,pBVar1,local_res8);
    RegCloseKey(local_res18);
    if (LVar2 == 0) {
      param_1[0x1fe] = '\0';
      param_1[0x1ff] = '\0';
    }
  }
  return;
}


