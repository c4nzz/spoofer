// FUN_1400a22b0 @ 1400a22b0  size=0x6e

void FUN_1400a22b0(longlong *param_1,int *param_2,float param_3,float param_4)

{
  int iVar1;
  uint local_res8 [2];
  undefined4 local_38 [3];
  float local_2c;
  
  if (*(char *)((longlong)param_2 + 0x17) != '\0') {
    FUN_14009d260(local_38,param_1,0);
    param_4 = local_2c;
  }
  iVar1 = FUN_1400a1b50(param_1,param_3,param_4,local_res8);
  *param_2 = iVar1;
  param_2[1] = iVar1;
  param_2[2] = iVar1;
  *(undefined1 *)((longlong)param_2 + 0x16) = 0;
  *(bool *)((longlong)param_1 + 0x77) = local_res8[0] != 0;
  return;
}


