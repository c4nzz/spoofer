// FUN_1400c43e8 @ 1400c43e8  size=0x179

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1400c43e8(int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  __acrt_ptd *p_Var3;
  longlong *plVar4;
  ulonglong uVar5;
  short *psVar6;
  int iVar7;
  longlong *local_res10;
  ulonglong local_res18;
  ulonglong local_res20;
  
  iVar7 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (1 < param_1 - 1U) {
    p_Var3 = FUN_1400c3a40();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_1400c5e84();
    return 0x16;
  }
  GetModuleFileNameW((HMODULE)0x0,(LPWSTR)&DAT_14014cbe0,0x104);
  _DAT_14014d4a8 = &DAT_14014cbe0;
  if ((DAT_14014d4d0 == (short *)0x0) || (psVar6 = DAT_14014d4d0, *DAT_14014d4d0 == 0)) {
    psVar6 = (short *)&DAT_14014cbe0;
  }
  local_res18 = 0;
  local_res20 = 0;
  FUN_1400c41e4(psVar6,(undefined8 *)0x0,(short *)0x0,(longlong *)&local_res18,
                (longlong *)&local_res20);
  uVar5 = local_res18;
  plVar4 = __acrt_allocate_buffer_for_argv(local_res18,local_res20,2);
  if (plVar4 == (longlong *)0x0) {
    p_Var3 = FUN_1400c3a40();
    iVar7 = 0xc;
    *(undefined4 *)p_Var3 = 0xc;
  }
  else {
    FUN_1400c41e4(psVar6,plVar4,(short *)(plVar4 + uVar5),(longlong *)&local_res18,
                  (longlong *)&local_res20);
    if (param_1 != 1) {
      local_res10 = (longlong *)0x0;
      uVar5 = thunk_FUN_1400d336c(plVar4,&local_res10);
      plVar2 = local_res10;
      if ((int)uVar5 != 0) {
        FUN_1400c5f70(local_res10);
        local_res10 = (longlong *)0x0;
        FUN_1400c5f70(plVar4);
        return (int)uVar5;
      }
      _DAT_14014d4b0 = 0;
      lVar1 = *local_res10;
      while (lVar1 != 0) {
        local_res10 = local_res10 + 1;
        _DAT_14014d4b0 = _DAT_14014d4b0 + 1;
        lVar1 = *local_res10;
      }
      local_res10 = (longlong *)0x0;
      DAT_14014d4c0 = plVar2;
      FUN_1400c5f70((LPVOID)0x0);
      local_res10 = (longlong *)0x0;
      goto LAB_1400c4549;
    }
    _DAT_14014d4b0 = (int)local_res18 + -1;
    DAT_14014d4c0 = plVar4;
  }
  plVar4 = (longlong *)0x0;
LAB_1400c4549:
  FUN_1400c5f70(plVar4);
  return iVar7;
}


