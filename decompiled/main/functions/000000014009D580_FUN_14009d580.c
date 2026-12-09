// FUN_14009d580 @ 14009d580  size=0x72

uint FUN_14009d580(longlong param_1,int param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if (param_2 < 1) {
LAB_14009d5d9:
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = FUN_14005eb70(*(ulonglong *)(param_1 + 0x20),
                          (longlong)param_2 + *(ulonglong *)(param_1 + 0x20));
    uVar3 = (int)uVar1 - *(int *)(param_1 + 0x20);
    while ((-1 < (int)uVar3 && (uVar2 = FUN_1400a1800(param_1,uVar3), (int)uVar2 == 0))) {
      if (uVar3 == 0) goto LAB_14009d5d9;
      uVar1 = FUN_14005eb70(*(ulonglong *)(param_1 + 0x20),
                            (ulonglong)uVar3 + *(ulonglong *)(param_1 + 0x20));
      uVar3 = (int)uVar1 - *(int *)(param_1 + 0x20);
    }
  }
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  return uVar3;
}


