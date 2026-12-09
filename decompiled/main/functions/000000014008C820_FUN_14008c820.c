// FUN_14008c820 @ 14008c820  size=0xd3

int FUN_14008c820(longlong param_1,int param_2,longlong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  int local_78 [14];
  int local_40 [10];
  longlong local_18;
  int local_10;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = FUN_1400878e0(param_1,param_2,param_3);
  }
  else {
    local_78[0] = 1;
    local_78[1] = 0;
    local_78[10] = 0;
    local_78[0xb] = 0;
    local_78[0xc] = 0;
    local_40[0] = 0;
    local_40[1] = 0;
    local_10 = 0;
    local_78[2] = 0;
    local_78[3] = 0;
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    local_78[8] = 0;
    local_78[9] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    local_40[8] = 0;
    local_40[9] = 0;
    uVar2 = FUN_14008a3c0(param_1,param_2,local_78);
    if ((int)uVar2 != 0) {
      local_18 = FUN_140061180((longlong)local_78[0xc] * 0xe);
      *param_3 = local_18;
      uVar2 = FUN_14008a3c0(param_1,param_2,local_40);
      if ((int)uVar2 != 0) {
        return local_10;
      }
    }
    *param_3 = 0;
    iVar1 = 0;
  }
  return iVar1;
}


