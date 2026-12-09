// FUN_1400460a0 @ 1400460a0  size=0x54

longlong FUN_1400460a0(longlong param_1,uint param_2,ulonglong param_3)

{
  ulonglong uVar1;
  int local_res10 [6];
  
  local_res10[0] = 0;
  uVar1 = FUN_140045880((undefined8 *)local_res10,(undefined8 *)((ulonglong)param_2 + param_1),4);
  if ((char)uVar1 == '\0') {
    return 0;
  }
  return local_res10[0] + param_1 + (param_3 & 0xffffffff);
}


