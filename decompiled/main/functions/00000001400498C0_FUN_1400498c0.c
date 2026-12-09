// FUN_1400498c0 @ 1400498c0  size=0x7e

undefined8 FUN_1400498c0(ulonglong param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  ulonglong uVar2;
  
  while( true ) {
    if (param_4 == 0) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
    uVar2 = 0x1000 - (ulonglong)((uint)param_2 & 0xfff);
    if (param_4 < uVar2) {
      uVar2 = param_4;
    }
    uVar1 = FUN_140049b20(param_1,param_2);
    in_RAX = 0;
    if ((uVar1 == 0) || (in_RAX = FUN_1400496d0(uVar1,param_3,uVar2), (char)in_RAX == '\0')) break;
    param_2 = param_2 + uVar2;
    param_3 = (undefined8 *)((longlong)param_3 + uVar2);
    param_4 = param_4 - uVar2;
  }
  return in_RAX & 0xffffffffffffff00;
}


