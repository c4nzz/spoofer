// FUN_1400494e0 @ 1400494e0  size=0xdf

undefined8 FUN_1400494e0(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1400a6b10((uint *)&DAT_14013bbd0);
  if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  if (DAT_14013bc1c == 0x7fffffff) {
    DAT_14013bc1c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  uVar1 = 0;
  if (0xfffffffffffffffd < (longlong)DAT_14014a250 - 1U) {
    DAT_14014a250 =
         CreateFileW(L"\\\\.\\ATSZIO",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (0xfffffffffffffffd < (longlong)DAT_14014a250 - 1U) {
      DAT_14014a250 = (HANDLE)0x0;
      FUN_140001840(&DAT_14013bc20,(undefined8 *)"opening \\\\.\\ATSZIO failed",0x19);
      uVar1 = 0xc0000225;
    }
  }
  FUN_1400a6ba0(0x14013bbd0);
  return uVar1;
}


