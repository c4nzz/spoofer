// BCryptGenRandom @ 1400a6aa7  size=0x6

NTSTATUS __stdcall
BCryptGenRandom(BCRYPT_ALG_HANDLE hAlgorithm,PUCHAR pbBuffer,ULONG cbBuffer,ULONG dwFlags)

{
  NTSTATUS NVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001400a6aa7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NVar1 = BCryptGenRandom(hAlgorithm,pbBuffer,cbBuffer,dwFlags);
  return NVar1;
}


