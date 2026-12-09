// FUN_140031090 @ 140031090  size=0x48

void FUN_140031090(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 == (undefined8 *)param_1[2]) {
    FUN_14002a450(param_1,puVar1,param_2);
    return;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uVar2 = param_2[1];
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  uVar2 = param_2[3];
  puVar1[2] = param_2[2];
  puVar1[3] = uVar2;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  param_1[1] = param_1[1] + 0x20;
  return;
}


