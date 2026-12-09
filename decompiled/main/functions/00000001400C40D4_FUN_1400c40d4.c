// FUN_1400c40d4 @ 1400c40d4  size=0x2c

void FUN_1400c40d4(uint param_1,char param_2)

{
  HANDLE hProcess;
  
  if (param_2 != '\0') {
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,param_1);
  }
  FUN_1400c4104(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


