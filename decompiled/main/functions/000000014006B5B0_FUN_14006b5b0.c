// FUN_14006b5b0 @ 14006b5b0  size=0x79

void FUN_14006b5b0(LPCSTR param_1)

{
  undefined *puVar1;
  FILE *pFVar2;
  longlong local_res8;
  
  *(undefined4 *)(DAT_14014c000 + 0x276c) = 0;
  if (param_1 != (LPCSTR)0x0) {
    local_res8 = 0;
    puVar1 = FUN_14006b630(&local_res8);
    pFVar2 = (FILE *)FUN_14005e160(param_1,"wt");
    if (pFVar2 != (FILE *)0x0) {
      FUN_1400b8cdc(puVar1,1,local_res8,(longlong)pFVar2);
      FUN_1400b7a08(pFVar2);
    }
  }
  return;
}


