// FUN_14000ad70 @ 14000ad70  size=0xce

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD FUN_14000ad70(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  DWORD DVar5;
  undefined1 auStack_288 [32];
  _WIN32_FIND_DATAW local_268;
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_288;
  puVar3 = (undefined8 *)*param_1;
  do {
    DVar5 = FUN_1400a8ed0((HANDLE)puVar3[8],&local_268);
    if (DVar5 == 0x12) {
      plVar4 = (longlong *)param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      if (plVar4 == (longlong *)0x0) {
        return 0;
      }
      LOCK();
      plVar1 = plVar4 + 1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 != 0) {
        return 0;
      }
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
        return 0;
      }
      return 0;
    }
    if (DVar5 != 0) {
      return DVar5;
    }
  } while ((local_268.cFileName[0] == L'.') &&
          ((local_268.cFileName[1] == L'\0' ||
           ((local_268.cFileName[1] == L'.' && (local_268.cFileName[2] == L'\0'))))));
  FUN_14000b860(puVar3,&local_268.dwFileAttributes);
  return 0;
}


