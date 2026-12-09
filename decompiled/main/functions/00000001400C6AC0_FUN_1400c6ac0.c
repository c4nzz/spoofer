// FUN_1400c6ac0 @ 1400c6ac0  size=0x30

bool FUN_1400c6ac0(void)

{
  BOOL BVar1;
  DWORD local_res8 [8];
  
  local_res8[0] = 0;
  BVar1 = VirtualProtect(&DAT_140158000,0x100,2,local_res8);
  return BVar1 != 0;
}


