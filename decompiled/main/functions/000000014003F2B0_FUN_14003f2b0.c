// FUN_14003f2b0 @ 14003f2b0  size=0x1a0

ulonglong FUN_14003f2b0(void)

{
  LSTATUS LVar1;
  LSTATUS LVar2;
  BOOL BVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  HANDLE hSourceProcessHandle;
  HANDLE hTargetProcessHandle;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  DWORD local_res8 [2];
  HANDLE local_res10;
  HKEY local_res18 [2];
  PSECURITY_DESCRIPTOR local_20;
  undefined4 local_18;
  
  FUN_1400b9a28(0x1400ed1d8);
  local_res8[0] = 0;
  local_res18[0] = (HKEY)0x0;
  LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000002,
                        L"SOFTWARE\\Microsoft\\Wbem\\Transports\\Decoupled\\Server",0,0xf003f,
                        local_res18);
  uVar4 = CONCAT44(extraout_var,LVar1);
  if (LVar1 == 0) {
    local_res10 = (HANDLE)CONCAT44(local_res10._4_4_,4);
    LVar1 = RegGetValueW((HKEY)0xffffffff80000002,
                         L"SOFTWARE\\Microsoft\\Wbem\\Transports\\Decoupled\\Server",
                         L"ProcessIdentifier",4,(LPDWORD)0x0,local_res8,(LPDWORD)&local_res10);
    LVar2 = RegCloseKey(local_res18[0]);
    uVar4 = CONCAT44(extraout_var_00,LVar2);
    if (-1 < LVar1) {
      local_res18[0] = (HKEY)0x0;
      uVar4 = FUN_14003f450(local_res8[0],(ulonglong *)local_res18);
      if ((char)uVar4 != '\0') {
        hSourceProcessHandle = OpenProcess(0x40,0,local_res8[0]);
        uVar4 = 0;
        if (hSourceProcessHandle != (HANDLE)0x0) {
          local_res10 = (HANDLE)0x0;
          hTargetProcessHandle = GetCurrentProcess();
          BVar3 = DuplicateHandle(hSourceProcessHandle,local_res18[0],hTargetProcessHandle,
                                  &local_res10,0,0,2);
          uVar4 = CONCAT44(extraout_var_01,BVar3);
          if (BVar3 != 0) {
            local_18 = 0;
            uVar4 = ConvertStringSecurityDescriptorToSecurityDescriptorW
                              (&DAT_1400ed148,1,&local_20,0);
            if ((int)uVar4 != 0) {
              BVar3 = SetKernelObjectSecurity(local_res10,4,local_20);
              uVar4 = CONCAT44(extraout_var_02,BVar3);
              if (BVar3 != 0) {
                BVar3 = CloseHandle(local_res10);
                return CONCAT71((int7)(CONCAT44(extraout_var_03,BVar3) >> 8),1);
              }
            }
          }
        }
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
}


