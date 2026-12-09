// FUN_140086160 @ 140086160  size=0x38

void FUN_140086160(int *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((*(longlong *)(param_1 + 0x1e) == param_2[1]) && (*(longlong *)(param_1 + 0x1c) == *param_2))
  {
    return;
  }
  lVar2 = *param_2;
  lVar3 = param_2[1];
  *(longlong *)(param_1 + 0x1c) = lVar2;
  *(longlong *)(param_1 + 0x1e) = lVar3;
  plVar1 = (longlong *)(*(longlong *)(param_1 + 0x2e) + ((longlong)param_1[0x2c] + -1) * 0x10);
  *plVar1 = lVar2;
  plVar1[1] = lVar3;
  FUN_140085920(param_1);
  return;
}


