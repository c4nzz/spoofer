// FUN_14000e800 @ 14000e800  size=0x60

void FUN_14000e800(PUCHAR param_1,ulonglong param_2)

{
  NTSTATUS NVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if ((((param_1 != (PUCHAR)0x0) && (param_2 != 0)) &&
      (NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,param_1,(ULONG)param_2,2), NVar1 != 0)) &&
     (uVar3 = 0, param_2 != 0)) {
    do {
      uVar2 = std::_Random_device();
      param_1[uVar3] = (UCHAR)uVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}


