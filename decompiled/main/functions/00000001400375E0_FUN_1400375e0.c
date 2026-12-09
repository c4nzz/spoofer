// FUN_1400375e0 @ 1400375e0  size=0xb2

void FUN_1400375e0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  
  FUN_140009870(param_2,param_3);
  FUN_140009870(param_2 + 4,param_3 + 4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 8);
  *(undefined1 *)((longlong)param_2 + 0x44) = *(undefined1 *)((longlong)param_3 + 0x44);
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  uVar2 = param_3[10] - param_3[9];
  if (uVar2 != 0) {
    if (0x7fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_140007220();
    }
    FUN_14000aed0(param_2 + 9,uVar2);
    puVar1 = (undefined8 *)param_2[9];
    uVar2 = param_3[10] - (longlong)param_3[9];
    FUN_1400d9b40(puVar1,(undefined8 *)param_3[9],uVar2);
    param_2[10] = uVar2 + (longlong)puVar1;
  }
  return;
}


