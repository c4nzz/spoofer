// FUN_14007f5c0 @ 14007f5c0  size=0xb1

void FUN_14007f5c0(longlong param_1,float *param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 < *(float *)(param_1 + 0xe0) * 0.25) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (*(int *)(param_1 + 0x50) == iVar1) {
      iVar2 = *(int *)(param_1 + 0x50) + 1;
      if (iVar1 == 0) {
        iVar1 = 8;
      }
      else {
        iVar1 = iVar1 / 2 + iVar1;
      }
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      FUN_140072800((int *)(param_1 + 0x50),iVar2);
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)*(int *)(param_1 + 0x50) * 8) =
         *(undefined8 *)param_2;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    return;
  }
  FUN_1400859e0(param_1,param_2,param_3,param_4 * 4,param_5 * 4,0);
  return;
}


