// FUN_1400c31fc @ 1400c31fc  size=0x8e

ulonglong FUN_1400c31fc(longlong param_1,longlong *param_2)

{
  ulonglong in_RAX;
  undefined8 uVar1;
  
  if ((((int)param_2[2] != 0) || (param_2[1] != 4)) ||
     (in_RAX = FUN_1400c328c(*param_2,4), (char)in_RAX == '\0')) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar1 = FUN_1400cff10((short *)(param_1 + 0x120),0x55,(short *)&DAT_140106b24,1);
  if (((int)uVar1 != 0) ||
     (uVar1 = FUN_1400cff10((short *)(param_1 + 0x120),0x55,(short *)*param_2,param_2[1]),
     (int)uVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}


