// truncate_ctrl_z_if_present @ 1400d73b8  size=0xc1

/* Library Function - Single Match
    int __cdecl truncate_ctrl_z_if_present(int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl truncate_ctrl_z_if_present(int param_1)

{
  byte bVar1;
  int iVar2;
  LARGE_INTEGER LVar3;
  __acrt_ptd *p_Var4;
  longlong lVar5;
  WCHAR local_res8 [4];
  
  bVar1 = *(byte *)((&DAT_14014cf70)[(longlong)param_1 >> 6] + 0x38 +
                   (ulonglong)(param_1 & 0x3f) * 0x48);
  if (((bVar1 & 0x48) == 0) && ((char)bVar1 < '\0')) {
    LVar3.QuadPart = FUN_1400cada0(param_1,(LARGE_INTEGER)0xffffffffffffffff,2);
    if (LVar3.QuadPart == -1) {
      p_Var4 = FUN_1400c3a1c();
      if (*(int *)p_Var4 == 0x83) goto LAB_1400d7467;
    }
    else {
      local_res8[0] = L'\0';
      iVar2 = FUN_1400ca6cc(param_1,local_res8,1);
      if ((iVar2 == 0) && (local_res8[0] == L'\x1a')) {
        iVar2 = FUN_1400d9138(param_1,LVar3);
        if (iVar2 == -1) goto LAB_1400d741a;
      }
      lVar5 = FUN_1400cada0(param_1,(LARGE_INTEGER)0x0,0);
      if (lVar5 != -1) goto LAB_1400d7467;
    }
LAB_1400d741a:
    p_Var4 = FUN_1400c3a40();
    iVar2 = *(int *)p_Var4;
  }
  else {
LAB_1400d7467:
    iVar2 = 0;
  }
  return iVar2;
}


