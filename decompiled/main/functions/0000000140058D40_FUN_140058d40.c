// FUN_140058d40 @ 140058d40  size=0xa7

void FUN_140058d40(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar4 = *(int *)(param_1 + 2);
  if (0 < iVar4) {
    do {
      iVar1 = *(int *)(param_1[3] + 8 + (longlong)iVar6 * 0x10);
      if (iVar1 != -1) {
        lVar5 = (longlong)iVar1 * 0xb0;
        lVar2 = param_1[1];
        lVar3 = *(longlong *)(lVar5 + 0xa8 + lVar2);
        if (lVar3 != 0) {
          FUN_1400611d0(lVar3);
          iVar4 = *(int *)(param_1 + 2);
        }
        lVar2 = *(longlong *)(lVar5 + 0x10 + lVar2);
        if (lVar2 != 0) {
          FUN_1400611d0(lVar2);
          iVar4 = *(int *)(param_1 + 2);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  if (param_1[3] != 0) {
    param_1[2] = 0;
    FUN_1400611d0(param_1[3]);
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_1400611d0(param_1[1]);
    param_1[1] = 0;
  }
  param_1[4] = 0;
  return;
}


