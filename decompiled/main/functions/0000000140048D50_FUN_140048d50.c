// FUN_140048d50 @ 140048d50  size=0x5d

ulonglong FUN_140048d50(DWORD param_1,LPVOID param_2,DWORD param_3,DWORD param_4)

{
  BOOL BVar1;
  undefined4 extraout_var;
  DWORD local_18 [6];
  
  if ((longlong)DAT_14014a250 - 1U < 0xfffffffffffffffe) {
    local_18[0] = 0;
    BVar1 = DeviceIoControl(DAT_14014a250,param_1,param_2,param_3,param_2,param_4,local_18,
                            (LPOVERLAPPED)0x0);
    return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),BVar1 != 0);
  }
  return (longlong)DAT_14014a250 - 1U & 0xffffffffffffff00;
}


