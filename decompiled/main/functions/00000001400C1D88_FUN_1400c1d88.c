// FUN_1400c1d88 @ 1400c1d88  size=0xa1

void FUN_1400c1d88(short *param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1400b9980(param_1,param_2,param_3);
  if ((int)uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (*(short *)(param_3 + 0x80) != 0) {
    FUN_1400c2540(param_1,param_2,2,&DAT_1400e9dac);
  }
  if (*(short *)(param_3 + 0x100) != 0) {
    FUN_1400c2540(param_1,param_2,2,&DAT_140109a08);
  }
  return;
}


