// __acrt_lowio_ensure_fh_exists @ 1400d464c  size=0xa8

/* Library Function - Single Match
    __acrt_lowio_ensure_fh_exists
   
   Library: Visual Studio 2019 Release */

undefined4 __acrt_lowio_ensure_fh_exists(uint param_1)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  if (param_1 < 0x2000) {
    uVar5 = 0;
    __acrt_lock(7);
    lVar4 = 0;
    iVar1 = DAT_14014d370;
    while (iVar1 <= (int)param_1) {
      if ((&DAT_14014cf70)[lVar4] == 0) {
        puVar3 = __acrt_lowio_create_handle_array();
        (&DAT_14014cf70)[lVar4] = puVar3;
        if (puVar3 == (undefined8 *)0x0) {
          uVar5 = 0xc;
          break;
        }
        iVar1 = DAT_14014d370 + 0x40;
        DAT_14014d370 = iVar1;
      }
      lVar4 = lVar4 + 1;
    }
    __acrt_unlock(7);
  }
  else {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 9;
    FUN_1400c5e84();
    uVar5 = 9;
  }
  return uVar5;
}


