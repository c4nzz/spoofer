// FUN_140036400 @ 140036400  size=0x14a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140036400(undefined8 *param_1,undefined1 (*param_2) [32],undefined1 (*param_3) [32])

{
  code *pcVar1;
  bool bVar2;
  LSTATUS LVar3;
  ulonglong uVar4;
  undefined1 auStackY_78 [32];
  HKEY local_48;
  longlong local_40 [5];
  
  local_40[4] = DAT_14013bd80 ^ (ulonglong)auStackY_78;
  local_48 = (HKEY)0x0;
  LVar3 = RegOpenKeyExW((HKEY)0xffffffff80000002,(LPCWSTR)param_2,0,0x20019,&local_48);
  if (local_48 != (HKEY)0x0) {
    RegCloseKey(local_48);
  }
  if (LVar3 == 0) {
    *(int *)*param_1 = *(int *)*param_1 + 1;
    uVar4 = FUN_140032b20(param_3);
    if ((char)uVar4 == '\0') {
      local_40[1] = 0;
      local_40[2] = 0;
      local_40[3] = 7;
      local_40[0] = 0;
      bVar2 = FUN_140033270((HKEY)0xffffffff80000002,param_2,param_3,local_40);
      if (!bVar2) {
        *(undefined1 *)param_1[1] = 1;
      }
      if (7 < (ulonglong)local_40[3]) {
        if ((0xfff < local_40[3] * 2 + 2U) &&
           (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
          pcVar1 = (code *)swi(0x29);
          (*pcVar1)(5);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        FUN_1400aa6c0();
      }
    }
    LVar3 = RegDeleteTreeW((HKEY)0xffffffff80000002,(LPCWSTR)param_2);
    if (LVar3 == 0) {
      *(int *)param_1[2] = *(int *)param_1[2] + 1;
    }
  }
  return;
}


