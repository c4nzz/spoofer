// FUN_140059e50 @ 140059e50  size=0x68

void FUN_140059e50(int *param_1,int param_2,undefined8 param_3,longlong param_4)

{
  short *psVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  
  lVar2 = (longlong)(short)param_1[2];
  if (param_1[lVar2 * 2 + 3] != param_2) {
    iVar4 = (short)param_1[2] + 1;
    sVar3 = (short)iVar4 + (short)(iVar4 / 6) * -6;
    *(short *)(param_1 + 2) = sVar3;
    lVar2 = (longlong)sVar3;
    param_1[lVar2 * 2 + 4] = 0;
    param_1[lVar2 * 2 + 3] = param_2;
  }
  if (param_4 == -1) {
    psVar1 = (short *)(lVar2 * 8 + 0x12 + (longlong)param_1);
    *psVar1 = *psVar1 + 1;
    param_1[1] = param_1[1] + 1;
    return;
  }
  *(short *)(param_1 + lVar2 * 2 + 4) = (short)param_1[lVar2 * 2 + 4] + 1;
  *param_1 = *param_1 + 1;
  return;
}


