// FUN_1400ca5ac @ 1400ca5ac  size=0x11e

int FUN_1400ca5ac(uint param_1,LPWSTR param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  
  if (param_1 == 0xfffffffe) {
    p_Var3 = FUN_1400c3a1c();
    *(undefined4 *)p_Var3 = 0;
    p_Var3 = FUN_1400c3a40();
    *(undefined4 *)p_Var3 = 9;
    return -1;
  }
  if (((int)param_1 < 0) || (DAT_14014d370 <= param_1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    if ((*(byte *)((&DAT_14014cf70)[(longlong)(int)param_1 >> 6] + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
      if (param_3 < 0x80000000) {
        __acrt_lowio_lock_fh(param_1);
        iVar2 = -1;
        if ((*(byte *)((&DAT_14014cf70)[(longlong)(int)param_1 >> 6] + 0x38 +
                      (ulonglong)(param_1 & 0x3f) * 0x48) & 1) == 0) {
          p_Var3 = FUN_1400c3a40();
          *(undefined4 *)p_Var3 = 9;
          p_Var3 = FUN_1400c3a1c();
          *(undefined4 *)p_Var3 = 0;
        }
        else {
          iVar2 = FUN_1400ca6cc(param_1,param_2,param_3);
        }
        __acrt_lowio_unlock_fh(param_1);
        return iVar2;
      }
      p_Var3 = FUN_1400c3a1c();
      *(undefined4 *)p_Var3 = 0;
      p_Var3 = FUN_1400c3a40();
      *(undefined4 *)p_Var3 = 0x16;
      goto LAB_1400ca632;
    }
  }
  p_Var3 = FUN_1400c3a1c();
  *(undefined4 *)p_Var3 = 0;
  p_Var3 = FUN_1400c3a40();
  *(undefined4 *)p_Var3 = 9;
LAB_1400ca632:
  FUN_1400c5e84();
  return -1;
}


