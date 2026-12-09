// thunk_FUN_1400c5f70 @ 1400b9160  size=0x5

void thunk_FUN_1400c5f70(LPVOID param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  __acrt_ptd *p_Var4;
  
  if ((param_1 != (LPVOID)0x0) && (BVar1 = HeapFree(DAT_14014d4d8,0,param_1), BVar1 == 0)) {
    DVar2 = GetLastError();
    uVar3 = FUN_1400c3900(DVar2);
    p_Var4 = FUN_1400c3a40();
    *(uint *)p_Var4 = uVar3;
  }
  return;
}


