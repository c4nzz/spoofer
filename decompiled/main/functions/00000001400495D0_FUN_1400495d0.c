// FUN_1400495d0 @ 1400495d0  size=0x38

undefined8 FUN_1400495d0(longlong param_1,ulonglong param_2)

{
  undefined8 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  uVar1 = FUN_1400496d0(param_1 + (param_2 & 0xffffffff) * 8,local_res8,8);
  if ((char)uVar1 == '\0') {
    local_res8[0] = 0;
  }
  return local_res8[0];
}


