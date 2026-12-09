// FUN_1400b0b18 @ 1400b0b18  size=0x5d

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400b0b18(undefined8 *param_1)

{
  DWORD dwExitCode;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  INT_PTR IVar4;
  
  if (param_1 == (undefined8 *)0x0) {
    dwExitCode = GetLastError();
                    /* WARNING: Subroutine does not return */
    ExitThread(dwExitCode);
  }
  lVar3 = FUN_1400c5940();
  *(undefined8 **)(lVar3 + 0x3c0) = param_1;
  iVar1 = FUN_1400c6b78();
  if (iVar1 == 2) {
    IVar4 = FUN_1400c6810(1);
    *(bool *)(param_1 + 4) = (int)IVar4 == 0;
  }
  uVar2 = (*(code *)*param_1)(param_1[1]);
  uVar2 = FUN_1400b0d28(uVar2);
                    /* WARNING: Subroutine does not return */
  FUN_1400c4190(uVar2);
}


