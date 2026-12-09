// FUN_14009d260 @ 14009d260  size=0xc9

void FUN_14009d260(undefined4 *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  float local_res8;
  undefined4 local_resc;
  longlong local_res10;
  
  lVar1 = param_2[4];
  lVar2 = *param_2;
  uVar3 = (int)param_2[3] + lVar1;
  local_res10 = 0;
  FUN_14007d080(&local_res8,*(longlong **)(lVar2 + 0x11c0),*(float *)(lVar2 + 0x11d0),uVar3,
                *(float *)(lVar2 + 0x2540),(byte *)(lVar1 + param_3),(byte *)uVar3,(byte *)uVar3,
                &local_res10,(float *)0x0,8.40779e-45);
  param_1[5] = ((int)local_res10 - (int)lVar1) - param_3;
  param_1[1] = local_res8;
  param_1[2] = local_resc;
  param_1[4] = local_resc;
  *param_1 = 0;
  param_1[3] = 0;
  return;
}


