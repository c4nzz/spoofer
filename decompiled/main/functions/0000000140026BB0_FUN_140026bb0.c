// FUN_140026bb0 @ 140026bb0  size=0x100

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140026bb0(undefined8 *param_1,uint *param_2)

{
  ulonglong uVar1;
  undefined1 auStack_f8 [32];
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  undefined8 *local_88;
  undefined8 local_78 [10];
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStack_f8;
  local_98 = (uint)*(byte *)((longlong)param_2 + 0xf);
  local_a0 = (uint)*(byte *)((longlong)param_2 + 0xe);
  local_a8 = (uint)*(byte *)((longlong)param_2 + 0xd);
  local_b0 = (uint)(byte)param_2[3];
  local_b8 = (uint)*(byte *)((longlong)param_2 + 0xb);
  local_c0 = (uint)*(byte *)((longlong)param_2 + 10);
  local_c8 = (uint)*(byte *)((longlong)param_2 + 9);
  local_d0 = (uint)(byte)param_2[2];
  local_d8 = (uint)*(ushort *)((longlong)param_2 + 6);
  local_88 = param_1;
  FUN_1400097b0((undefined2 *)local_78,0x1400e0580,(ulonglong)*param_2,(ulonglong)(ushort)param_2[1]
               );
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = FUN_1400b0ed0((undefined1 (*) [32])local_78);
  FUN_140001c50(param_1,local_78,uVar1);
  return param_1;
}


