// FUN_140057ed0 @ 140057ed0  size=0x4b

void FUN_140057ed0(longlong param_1,longlong param_2,float param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar1 = (int)((*(float *)(param_1 + 4) - *(float *)(param_2 + 4)) / param_3);
  iVar2 = 0;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  *param_4 = iVar2;
  uVar3 = FUN_1400b9170();
  if (iVar2 <= (int)(float)uVar3) {
    iVar2 = (int)(float)uVar3;
  }
  *param_5 = iVar2;
  return;
}


