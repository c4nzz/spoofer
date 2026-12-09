// FUN_1400a9870 @ 1400a9870  size=0xd4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 * FUN_1400a9870(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int local_res10 [2];
  
  *param_1 = std::locale::_Locimp::vftable;
  FUN_1400a9720(local_res10,0);
  lVar3 = param_1[3];
  while (lVar3 != 0) {
    lVar3 = lVar3 + -1;
    plVar1 = *(longlong **)(param_1[2] + lVar3 * 8);
    if ((plVar1 != (longlong *)0x0) &&
       (puVar2 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(), puVar2 != (undefined8 *)0x0)) {
      (**(code **)*puVar2)(puVar2,1);
    }
  }
  thunk_FUN_1400c5f70((LPVOID)param_1[2]);
  FUN_1400a97c0(local_res10);
  if ((LPVOID)param_1[5] != (LPVOID)0x0) {
    thunk_FUN_1400c5f70((LPVOID)param_1[5]);
  }
  param_1[5] = 0;
  *param_1 = std::_Facet_base::vftable;
  if ((param_2 & 1) != 0) {
    FUN_1400aa6c0();
  }
  return param_1;
}


