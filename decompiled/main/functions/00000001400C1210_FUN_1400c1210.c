// FUN_1400c1210 @ 1400c1210  size=0x2f

undefined4 FUN_1400c1210(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  lVar1 = FUN_1400c5940();
  local_res8[0] = *(longlong *)(lVar1 + 0x90);
  __acrt_update_locale_info(lVar1,local_res8);
  return *(undefined4 *)(local_res8[0] + 0xc);
}


