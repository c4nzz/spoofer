// FUN_140086260 @ 140086260  size=0x61

void FUN_140086260(int *param_1,int param_2)

{
  undefined8 *puVar1;
  
  if (param_1[1] < param_2) {
    puVar1 = (undefined8 *)FUN_140061180((longlong)param_2 << 5);
    if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
      FUN_1400d9b40(puVar1,*(undefined8 **)(param_1 + 2),(longlong)*param_1 << 5);
      FUN_1400611d0(*(longlong *)(param_1 + 2));
    }
    *(undefined8 **)(param_1 + 2) = puVar1;
    param_1[1] = param_2;
  }
  return;
}


