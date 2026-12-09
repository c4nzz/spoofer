// FUN_140008210 @ 140008210  size=0x5d

undefined8 * FUN_140008210(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if ((ulonglong)param_3[3] < 8) {
    puVar2 = param_3;
  }
  else {
    puVar2 = (undefined8 *)*param_3;
  }
  puVar2 = FUN_1400017b0(param_2,puVar2,param_3[2]);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  *(undefined2 *)puVar2 = 0;
  puVar2[2] = 0;
  puVar2[3] = 7;
  return param_1;
}


