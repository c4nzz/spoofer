// FUN_140049480 @ 140049480  size=0x25

undefined8
FUN_140049480(undefined *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  undefined8 uVar1;
  
  *param_4 = 0;
  uVar1 = (*(code *)param_1)(param_2,param_3);
  *param_4 = (char)uVar1;
  return CONCAT71((int7)((ulonglong)uVar1 >> 8),1);
}


