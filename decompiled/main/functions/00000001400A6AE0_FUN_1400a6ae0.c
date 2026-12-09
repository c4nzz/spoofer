// FUN_1400a6ae0 @ 1400a6ae0  size=0x20

undefined4 FUN_1400a6ae0(undefined8 *param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  BVar1 = CloseHandle((HANDLE)*param_1);
  uVar2 = 4;
  if (BVar1 != 0) {
    uVar2 = 0;
  }
  return uVar2;
}


