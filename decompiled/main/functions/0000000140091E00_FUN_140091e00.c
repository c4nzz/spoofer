// FUN_140091e00 @ 140091e00  size=0x55

int * FUN_140091e00(undefined8 param_1,undefined8 param_2,undefined1 (*param_3) [32])

{
  int iVar1;
  int *piVar2;
  int local_res20 [2];
  int local_18 [6];
  
  local_18[0] = 0;
  local_res20[0] = 0;
  iVar1 = FUN_140073150(param_3,0x140102498,local_18,local_res20);
  if ((iVar1 < 2) || (0x1fe < local_res20[0] - 1U)) {
    return (int *)0x0;
  }
  piVar2 = FUN_1400915b0(local_18[0],local_res20[0]);
  return piVar2;
}


