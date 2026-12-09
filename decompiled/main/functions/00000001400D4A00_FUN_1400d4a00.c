// FUN_1400d4a00 @ 1400d4a00  size=0x75

undefined8 FUN_1400d4a00(uint param_1)

{
  __acrt_ptd *p_Var1;
  
  if (param_1 == 0xfffffffe) {
    p_Var1 = FUN_1400c3a1c();
    *(undefined4 *)p_Var1 = 0;
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_14014d370)) {
      if ((*(byte *)((&DAT_14014cf70)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        return *(undefined8 *)
                ((&DAT_14014cf70)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
                (ulonglong)(param_1 & 0x3f) * 0x48);
      }
    }
    p_Var1 = FUN_1400c3a1c();
    *(undefined4 *)p_Var1 = 0;
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 9;
    FUN_1400c5e84();
  }
  return 0xffffffffffffffff;
}


