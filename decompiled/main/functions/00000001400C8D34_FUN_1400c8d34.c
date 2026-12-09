// FUN_1400c8d34 @ 1400c8d34  size=0x56

undefined8 * FUN_1400c8d34(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong local_res8 [4];
  
  *param_1 = 0;
  __acrt_lock(8);
  plVar2 = FUN_1400c8da8(local_res8);
  puVar1 = (undefined8 *)*plVar2;
  *param_1 = puVar1;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 2) = 0;
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 3) = 0xffffffff;
  }
  __acrt_unlock(8);
  return param_1;
}


