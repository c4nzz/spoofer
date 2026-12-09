// FUN_14003d480 @ 14003d480  size=0x50

void FUN_14003d480(undefined8 param_1,longlong *param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar1 = *param_3;
  uVar4 = 0;
  lVar2 = *param_2;
  if (uVar1 != 0) {
    do {
      uVar3 = FUN_1400b242c();
      *(char *)(uVar4 + lVar2) = (char)uVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return;
}


