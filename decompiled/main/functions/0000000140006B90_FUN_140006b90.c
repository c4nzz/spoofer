// FUN_140006b90 @ 140006b90  size=0xa1

void FUN_140006b90(longlong param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  HANDLE pvVar4;
  DWORD local_20 [2];
  HANDLE local_18 [2];
  
  LOCK();
  cVar1 = *(char *)(param_1 + 9);
  *(char *)(param_1 + 9) = '\x01';
  UNLOCK();
  if (cVar1 != '\0') {
    return;
  }
  plVar3 = (longlong *)FUN_1400aa670(8);
  if (plVar3 != (longlong *)0x0) {
    *plVar3 = param_1;
  }
  pvVar4 = FUN_1400b0c48((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_1400023e0,plVar3,0,local_20);
  if (pvVar4 == (HANDLE)0x0) {
    local_20[0] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  if ((local_20[0] == 0) || (local_18[0] = pvVar4, iVar2 = FUN_1400a6ae0(local_18), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(1);
  }
  return;
}


