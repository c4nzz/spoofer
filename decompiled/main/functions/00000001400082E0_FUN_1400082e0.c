// FUN_1400082e0 @ 1400082e0  size=0x5f

undefined8 * FUN_1400082e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if ((ulonglong)param_2[3] < 8) {
    puVar2 = param_2;
  }
  else {
    puVar2 = (undefined8 *)*param_2;
  }
  puVar2 = FUN_140009090(param_3,0,puVar2,param_2[2]);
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


