// FUN_140094510 @ 140094510  size=0x66

void FUN_140094510(int *param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (param_1[1] < param_2) {
    puVar1 = (undefined8 *)FUN_140061180((longlong)param_2 * 0x90);
    if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
      FUN_1400d9b40(puVar1,*(undefined8 **)(param_1 + 2),(longlong)*param_1 * 0x90);
      FUN_1400611d0(*(longlong *)(param_1 + 2));
    }
    *(undefined8 **)(param_1 + 2) = puVar1;
    param_1[1] = param_2;
  }
  return;
}


