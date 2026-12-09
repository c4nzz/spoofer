// FUN_1400283e0 @ 1400283e0  size=0x1e3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400283e0(char *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  BOOL BVar2;
  HANDLE hDevice;
  size_t sVar3;
  longlong lVar4;
  char *pcVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined1 auStackY_488 [32];
  DWORD local_448 [2];
  undefined4 local_440;
  undefined8 local_43c;
  char local_428 [24];
  uint local_410;
  HANDLE local_28;
  
  hDevice = (HANDLE)(DAT_14013bd80 ^ (ulonglong)auStackY_488);
  if ((param_1 != (char *)0x0) && (1 < param_2)) {
    *param_1 = '\0';
    local_28 = hDevice;
    hDevice = CreateFileW(L"\\\\.\\PhysicalDrive0",0,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (hDevice != (HANDLE)0xffffffffffffffff) {
      local_43c = 0;
      local_440 = 0;
      FUN_1400da1f0((undefined1 (*) [32])local_428,0,0x400);
      local_448[0] = 0;
      bVar7 = false;
      BVar2 = DeviceIoControl(hDevice,0x2d1400,&local_440,0xc,local_428,0x400,local_448,
                              (LPOVERLAPPED)0x0);
      if ((((BVar2 != 0) && (0x27 < local_448[0])) && (local_410 != 0)) &&
         (local_410 < local_448[0])) {
        pcVar5 = local_428 + local_410;
        uVar6 = 0;
        if (*pcVar5 != '\0') {
          do {
            if (((ulonglong)local_448[0] <= local_410 + uVar6) ||
               (uVar1 = uVar6 + 1, param_2 <= uVar1)) break;
            param_1[uVar6] = pcVar5[uVar6];
            uVar6 = uVar1;
          } while (pcVar5[uVar1] != '\0');
          for (; (uVar6 != 0 && ((param_1[uVar6 - 1] == ' ' || (param_1[uVar6 - 1] == '\t'))));
              uVar6 = uVar6 - 1) {
          }
        }
        param_1[uVar6] = '\0';
        lVar4 = 0;
        for (pcVar5 = param_1; (*pcVar5 == ' ' || (*pcVar5 == '\t')); pcVar5 = pcVar5 + 1) {
          lVar4 = lVar4 + 1;
        }
        if (lVar4 != 0) {
          FUN_1400d9b40((undefined8 *)param_1,(undefined8 *)pcVar5,(uVar6 - lVar4) + 1);
        }
        sVar3 = strlen(param_1);
        bVar7 = 3 < sVar3;
      }
      CloseHandle(hDevice);
      return (ulonglong)bVar7;
    }
  }
  return (ulonglong)hDevice & 0xffffffffffffff00;
}


