// FUN_140008270 @ 140008270  size=0x6e

undefined8 * FUN_140008270(undefined8 *param_1,undefined8 *param_2,undefined1 (*param_3) [32])

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  
  uVar2 = FUN_1400b0ed0(param_3);
  puVar3 = FUN_1400017b0(param_2,(undefined8 *)param_3,uVar2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar3[1];
  *param_1 = *puVar3;
  param_1[1] = uVar1;
  uVar1 = puVar3[3];
  param_1[2] = puVar3[2];
  param_1[3] = uVar1;
  *(undefined2 *)puVar3 = 0;
  puVar3[2] = 0;
  puVar3[3] = 7;
  return param_1;
}


