// common_xtox_s<unsigned_long,wchar_t> @ 1400d7f44  size=0x69

/* Library Function - Single Match
    int __cdecl common_xtox_s<unsigned long,wchar_t>(unsigned long,wchar_t * __ptr64 const,unsigned
   __int64,unsigned int,bool)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl
common_xtox_s<unsigned_long,wchar_t>
          (ulong param_1,wchar_t *param_2,__uint64 param_3,uint param_4,bool param_5)

{
  __acrt_ptd *p_Var1;
  undefined8 uVar2;
  int iVar3;
  
  if ((param_2 != (wchar_t *)0x0) && (param_3 != 0)) {
    *param_2 = L'\0';
    if (param_3 <= (ulonglong)param_5 + 1) {
      p_Var1 = FUN_1400c3a40();
      iVar3 = 0x22;
      goto LAB_1400d7f5e;
    }
    if (param_4 - 2 < 0x23) {
      uVar2 = FUN_1400d7e70(param_1,param_2,param_3,param_4,param_5);
      return (int)uVar2;
    }
  }
  p_Var1 = FUN_1400c3a40();
  iVar3 = 0x16;
LAB_1400d7f5e:
  *(int *)p_Var1 = iVar3;
  FUN_1400c5e84();
  return iVar3;
}


