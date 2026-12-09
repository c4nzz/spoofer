// FUN_1400c63ec @ 1400c63ec  size=0xa4

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c63ec(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  FARPROC pFVar1;
  undefined8 local_res8;
  undefined1 local_28 [4];
  int local_24 [3];
  undefined8 *local_18 [2];
  
  local_res8 = param_1;
  if (DAT_140158010 == (FARPROC)0xffffffffffffffff) {
LAB_1400c6450:
    local_18[0] = &local_res8;
    local_24[0] = 4;
    local_24[1] = 4;
    FUN_1400c5fdc(local_28,local_24 + 1,local_18,local_24);
  }
  else {
    pFVar1 = DAT_140158010;
    if (DAT_140158010 == (FARPROC)0x0) {
      pFVar1 = FUN_1400c6070(2,"EnumSystemLocalesEx",(uint *)&DAT_14010acb8,
                             (uint *)"EnumSystemLocalesEx");
      if (pFVar1 == (FARPROC)0x0) goto LAB_1400c6450;
    }
    (*pFVar1)(local_res8,(ulonglong)param_2,param_3,param_4);
  }
  return;
}


