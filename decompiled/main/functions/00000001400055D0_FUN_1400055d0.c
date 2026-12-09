// FUN_1400055d0 @ 1400055d0  size=0x99

void FUN_1400055d0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_1400a6b10((uint *)(param_1 + 0x10));
  if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  if (*(int *)(param_1 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x80);
  if (puVar1 == *(undefined8 **)(param_1 + 0x88)) {
    FUN_140001d80((longlong *)(param_1 + 0x78),puVar1,param_2);
  }
  else {
    FUN_140002b70(puVar1,param_2);
    *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x80) + 0x20;
  }
  FUN_1400a6ba0(param_1 + 0x10);
  return;
}


