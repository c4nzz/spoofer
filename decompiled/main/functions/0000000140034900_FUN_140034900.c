// FUN_140034900 @ 140034900  size=0xda

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_140034900(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  undefined1 auStack_58 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_14013bd80 ^ (ulonglong)auStack_58;
  uVar4 = FUN_140032b20(param_2);
  if ((char)uVar4 == '\0') {
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 7;
    local_38[0] = 0;
    bVar2 = FUN_140033270((HKEY)0xffffffff80000002,param_1,param_2,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)(5);
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return (bool)uVar3;
      }
      FUN_1400aa6c0();
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}


