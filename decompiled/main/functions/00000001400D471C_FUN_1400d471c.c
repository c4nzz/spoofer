// FUN_1400d471c @ 1400d471c  size=0xbf

undefined8 FUN_1400d471c(uint param_1,HANDLE param_2)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  DWORD nStdHandle;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_14014d370)) {
    if (*(longlong *)
         ((&DAT_14014cf70)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
         (ulonglong)(param_1 & 0x3f) * 0x48) == -1) {
      iVar1 = FUN_1400c50d4();
      if (iVar1 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_1400d479d;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_1400d479d:
      *(HANDLE *)
       ((&DAT_14014cf70)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
       (ulonglong)(param_1 & 0x3f) * 0x48) = param_2;
      return 0;
    }
  }
  p_Var2 = FUN_1400c3a40();
  *(undefined4 *)p_Var2 = 9;
  p_Var2 = FUN_1400c3a1c();
  *(undefined4 *)p_Var2 = 0;
  return 0xffffffff;
}


