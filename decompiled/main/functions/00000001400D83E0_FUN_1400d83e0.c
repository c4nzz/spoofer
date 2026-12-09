// FUN_1400d83e0 @ 1400d83e0  size=0x61

bool FUN_1400d83e0(uint *param_1)

{
  undefined8 uVar1;
  uint local_res8 [2];
  
  FUN_1400d7b70(*param_1);
  FUN_1400d7ca0(param_1[1]);
  local_res8[0] = 0;
  local_res8[1] = 0;
  uVar1 = FUN_1400d83c0(local_res8);
  if (((int)uVar1 == 0) && (*param_1 == local_res8[0])) {
    return param_1[1] != local_res8[1];
  }
  return true;
}


