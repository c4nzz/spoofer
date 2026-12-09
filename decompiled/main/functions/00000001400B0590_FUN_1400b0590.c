// FUN_1400b0590 @ 1400b0590  size=0xd8

int FUN_1400b0590(longlong *param_1,int param_2,longlong param_3,int param_4,longlong *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong local_10;
  
  uVar1 = *(ulonglong *)(param_3 + 8);
  uVar2 = param_5[1];
  if ((uVar1 < uVar2) || (local_10 = param_1[1], uVar2 < local_10)) {
    return -1;
  }
  if ((longlong)(uVar2 - local_10) < (longlong)(uVar1 - uVar2)) {
    lVar3 = *param_1;
    if (local_10 < uVar2) {
      do {
        FUN_1400b04d0(lVar3,(longlong *)&local_10);
        param_2 = param_2 + 1;
      } while (local_10 < (ulonglong)param_5[1]);
    }
  }
  else {
    lVar3 = *param_5;
    param_2 = param_4;
    local_10 = uVar2;
    if (uVar2 < uVar1) {
      while( true ) {
        FUN_1400b04d0(lVar3,(longlong *)&local_10);
        param_2 = param_4 + -1;
        if (*(ulonglong *)(param_3 + 8) <= local_10) break;
        param_4 = param_2;
      }
    }
  }
  return param_2;
}


