// FUN_140077b50 @ 140077b50  size=0x60

void FUN_140077b50(uint *param_1,undefined8 param_2,undefined8 param_3,uint *param_4)

{
  longlong lVar1;
  int local_res8;
  uint uStackX_c;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  FUN_140078e20((longlong)param_1,1,param_3,(ulonglong)param_4);
  FUN_14007bed0(&local_res8,param_1);
  if (((*(int *)(lVar1 + 0x9c) != 0) ||
      (local_res8 != *(int *)(*(longlong *)(param_1 + 0xe) + 0x24))) ||
     (uStackX_c != *(uint *)(*(longlong *)(param_1 + 0xe) + 0x28))) {
    FUN_14007c230(param_1,(undefined8 *)CONCAT44(uStackX_c,local_res8),(ulonglong)uStackX_c,param_4)
    ;
  }
  return;
}


