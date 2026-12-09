// FUN_1400056f0 @ 1400056f0  size=0x5d

void FUN_1400056f0(void)

{
  int iVar1;
  longlong *local_res8 [4];
  
  local_res8[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*DAT_14013e018 + 0x48))(DAT_14013e018,0,&DAT_1400dfc98,local_res8);
  if ((-1 < iVar1) && (local_res8[0] != (longlong *)0x0)) {
    (**(code **)(*DAT_14013e008 + 0x48))(DAT_14013e008,local_res8[0],0,&DAT_14013e020);
    (**(code **)(*local_res8[0] + 0x10))();
  }
  return;
}


