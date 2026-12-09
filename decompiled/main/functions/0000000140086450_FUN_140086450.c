// FUN_140086450 @ 140086450  size=0xb0

void FUN_140086450(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar2 = 8;
  }
  else {
    iVar2 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar2) {
    iVar4 = iVar2;
  }
  if (iVar4 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  puVar3 = (undefined8 *)FUN_140061180((longlong)iVar4 << 2);
  if (*(undefined8 **)(param_1 + 2) != (undefined8 *)0x0) {
    FUN_1400d9b40(puVar3,*(undefined8 **)(param_1 + 2),(longlong)*param_1 << 2);
    FUN_1400611d0(*(longlong *)(param_1 + 2));
  }
  *(undefined8 **)(param_1 + 2) = puVar3;
  param_1[1] = iVar4;
  *param_1 = param_2;
  return;
}


