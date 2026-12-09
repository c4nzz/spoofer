// FUN_1400c307c @ 1400c307c  size=0x88

ulonglong FUN_1400c307c(short *param_1,longlong *param_2)

{
  int iVar1;
  ulonglong in_RAX;
  undefined4 extraout_var;
  
  if ((int)param_2[2] == 0) {
    in_RAX = param_2[1] - 2;
    if ((in_RAX < 2) && (in_RAX = FUN_1400c328c(*param_2,param_2[1]), (char)in_RAX != '\0')) {
      iVar1 = FUN_1400b9210(param_1,0x40,*param_2,param_2[1]);
      if (iVar1 == 0) {
        iVar1 = FUN_1400b9210(param_1 + 0x90,0x55,*param_2,param_2[1]);
        if (iVar1 == 0) {
          return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
        }
      }
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}


