// FUN_140002ae0 @ 140002ae0  size=0x89

undefined8 * FUN_140002ae0(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_140002b70(param_3,param_1);
    FUN_140002b70(param_3 + 4,param_1 + 4);
    FUN_140002b70(param_3 + 8,param_1 + 8);
    *(undefined1 *)(param_3 + 0xc) = *(undefined1 *)(param_1 + 0xc);
    param_3 = param_3 + 0xd;
    param_1 = param_1 + 0xd;
  }
  return param_3;
}


