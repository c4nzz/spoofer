// FUN_14000f550 @ 14000f550  size=0x55

undefined4 FUN_14000f550(void)

{
  NTSTATUS NVar1;
  uint uVar2;
  undefined4 local_res8;
  
  local_res8 = 0;
  NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)&local_res8,4,2);
  if (NVar1 != 0) {
    uVar2 = std::_Random_device();
    local_res8 = CONCAT31(local_res8._1_3_,(char)uVar2);
    uVar2 = std::_Random_device();
    local_res8._0_2_ = CONCAT11((char)uVar2,(UCHAR)local_res8);
    uVar2 = std::_Random_device();
    local_res8._0_3_ = CONCAT12((char)uVar2,(undefined2)local_res8);
    uVar2 = std::_Random_device();
    local_res8 = CONCAT13((char)uVar2,(undefined3)local_res8);
  }
  return local_res8;
}


