// FUN_14007d010 @ 14007d010  size=0x66

uint FUN_14007d010(int *param_1,ushort param_2)

{
  uint *puVar1;
  float local_res8 [8];
  
  if ((128.0 <= (float)param_1[5]) || ((param_1[0x13] & 0x10000000U) != 0)) {
    local_res8[0] = 0.0;
    puVar1 = FUN_14007ccd0(param_1,param_2,local_res8);
    if (puVar1 == (uint *)0x0) {
      return (uint)local_res8[0];
    }
  }
  else {
    puVar1 = FUN_14007ccd0(param_1,param_2,(float *)0x0);
    if (puVar1 == (uint *)0x0) {
      return param_1[4];
    }
  }
  return puVar1[1];
}


