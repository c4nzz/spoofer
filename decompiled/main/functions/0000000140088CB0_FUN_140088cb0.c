// FUN_140088cb0 @ 140088cb0  size=0x158

void FUN_140088cb0(int *param_1,char param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7,int param_8)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 10);
    lVar3 = (longlong)param_1[0xc] * 0xe;
    *(undefined2 *)(lVar3 + 4 + lVar1) = (undefined2)param_5;
    *(undefined2 *)(lVar3 + 6 + lVar1) = (undefined2)param_6;
    *(char *)(lVar3 + 0xc + lVar1) = param_2;
    *(short *)(lVar3 + lVar1) = (short)param_3;
    *(short *)(lVar3 + 2 + lVar1) = (short)param_4;
    *(undefined2 *)((longlong)param_1[0xc] * 0xe + 8 + *(longlong *)(param_1 + 10)) =
         (undefined2)param_7;
    *(undefined2 *)((longlong)param_1[0xc] * 0xe + 10 + *(longlong *)(param_1 + 10)) =
         (undefined2)param_8;
    param_1[0xc] = param_1[0xc] + 1;
    return;
  }
  if ((param_1[7] < param_3) || (iVar6 = param_1[7], param_1[1] == 0)) {
    param_1[7] = param_3;
    iVar6 = param_3;
  }
  if ((param_1[9] < param_4) || (iVar4 = param_1[9], param_1[1] == 0)) {
    param_1[9] = param_4;
    iVar4 = param_4;
  }
  if ((param_3 < param_1[6]) || (iVar5 = param_1[6], param_1[1] == 0)) {
    param_1[6] = param_3;
    iVar5 = param_3;
  }
  if ((param_4 < param_1[8]) || (iVar2 = param_1[8], param_1[1] == 0)) {
    param_1[8] = param_4;
    iVar2 = param_4;
  }
  param_1[1] = 1;
  if (param_2 != '\x04') {
    param_1[0xc] = param_1[0xc] + 1;
    return;
  }
  if (iVar6 < param_5) {
    param_1[7] = param_5;
    iVar6 = param_5;
  }
  if (iVar4 < param_6) {
    param_1[9] = param_6;
    iVar4 = param_6;
  }
  if (param_5 < iVar5) {
    param_1[6] = param_5;
    iVar5 = param_5;
  }
  if (param_6 < iVar2) {
    param_1[8] = param_6;
    iVar2 = param_6;
  }
  if (iVar6 < param_7) {
    param_1[7] = param_7;
  }
  if (iVar4 < param_8) {
    param_1[9] = param_8;
  }
  if (param_7 < iVar5) {
    param_1[6] = param_7;
  }
  param_1[0xc] = param_1[0xc] + 1;
  if (param_8 < iVar2) {
    param_1[8] = param_8;
  }
  return;
}


