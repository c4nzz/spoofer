// FUN_140073270 @ 140073270  size=0x20c

undefined1 (*) [32] FUN_140073270(undefined1 (*param_1) [32])

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(param_1[1] + 0x1c) = 0;
  *(undefined8 *)(param_1[2] + 4) = 0;
  *(undefined8 *)(param_1[2] + 0x10) = 0;
  *(undefined8 *)(param_1[2] + 0x18) = 0;
  *(undefined8 *)param_1[3] = 0;
  *(undefined8 *)(param_1[3] + 8) = 0;
  *(undefined8 *)(param_1[3] + 0x18) = 0;
  *(undefined8 *)param_1[4] = 0;
  *(undefined8 *)(param_1[4] + 8) = 0;
  *(undefined8 *)(param_1[4] + 0x10) = 0;
  *(undefined8 *)(param_1[4] + 0x18) = 0;
  *(undefined8 *)param_1[5] = 0;
  *(undefined8 *)(param_1[5] + 8) = 0;
  *(undefined8 *)(param_1[5] + 0x10) = 0;
  *(undefined8 *)(param_1[5] + 0x18) = 0;
  *(undefined8 *)param_1[6] = 0;
  *(undefined8 *)(param_1[6] + 8) = 0;
  *(undefined8 *)(param_1[6] + 0x10) = 0;
  *(undefined8 *)(param_1[6] + 0x18) = 0;
  *(undefined8 *)param_1[7] = 0;
  *(undefined8 *)(param_1[7] + 8) = 0;
  *(undefined8 *)(param_1[7] + 0x10) = 0;
  *(undefined8 *)(param_1[7] + 0x18) = 0;
  *(undefined8 *)param_1[8] = 0;
  *(undefined8 *)(param_1[8] + 8) = 0;
  *(undefined8 *)(param_1[8] + 0x10) = 0;
  *(undefined8 *)(param_1[8] + 0x18) = 0;
  *(undefined8 *)param_1[9] = 0;
  *(undefined8 *)(param_1[9] + 8) = 0;
  *(undefined8 *)(param_1[9] + 0x10) = 0;
  *(undefined8 *)(param_1[9] + 0x18) = 0;
  *(undefined8 *)param_1[10] = 0;
  *(undefined8 *)(param_1[10] + 8) = 0;
  *(undefined8 *)(param_1[10] + 0x10) = 0;
  *(undefined8 *)(param_1[10] + 0x18) = 0;
  *(undefined8 *)param_1[0xb] = 0;
  *(undefined8 *)(param_1[0xb] + 8) = 0;
  *(undefined8 *)(param_1[0xb] + 0x10) = 0;
  *(undefined8 *)(param_1[0xb] + 0x18) = 0;
  *(undefined8 *)param_1[0xc] = 0;
  *(undefined8 *)(param_1[0xc] + 8) = 0;
  *(undefined8 *)(param_1[0xc] + 0x10) = 0;
  *(undefined8 *)(param_1[0xc] + 0x18) = 0;
  *(undefined8 *)param_1[0xd] = 0;
  *(undefined8 *)(param_1[0xd] + 8) = 0;
  *(undefined8 *)(param_1[0xd] + 0x10) = 0;
  *(undefined8 *)(param_1[0xd] + 0x18) = 0;
  *(undefined8 *)param_1[0xe] = 0;
  *(undefined8 *)(param_1[0xe] + 8) = 0;
  *(undefined8 *)(param_1[0xe] + 0x10) = 0;
  *(undefined8 *)(param_1[0xe] + 0x18) = 0;
  *(undefined8 *)param_1[0xf] = 0;
  *(undefined8 *)(param_1[0xf] + 8) = 0;
  *(undefined8 *)(param_1[0xf] + 0x10) = 0;
  FUN_1400da1f0(param_1,0,0x240);
  do {
    uVar3 = FUN_1400c0290();
    *(int *)(param_1[3] + uVar2 * 8 + 0x18) = (int)uVar3;
    uVar3 = FUN_1400c0e60();
    *(int *)(param_1[3] + uVar2 * 8 + 0x1c) = (int)uVar3;
    uVar1 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar1;
  } while (uVar1 < 0x30);
  return param_1;
}


