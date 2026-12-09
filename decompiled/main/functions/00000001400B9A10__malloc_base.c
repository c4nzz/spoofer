// _malloc_base @ 1400b9a10  size=0x5

LPVOID _malloc_base(ulonglong param_1)

{
  bool bVar1;
  int iVar2;
  undefined7 extraout_var;
  LPVOID pvVar3;
  __acrt_ptd *p_Var4;
  
  if (param_1 < 0xffffffffffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      pvVar3 = HeapAlloc(DAT_14014d4d8,0,param_1);
      if (pvVar3 != (LPVOID)0x0) {
        return pvVar3;
      }
      iVar2 = FUN_1400c5390();
    } while ((iVar2 != 0) &&
            (bVar1 = FUN_1400c3c90(param_1), (int)CONCAT71(extraout_var,bVar1) != 0));
  }
  p_Var4 = FUN_1400c3a40();
  *(undefined4 *)p_Var4 = 0xc;
  return (LPVOID)0x0;
}


