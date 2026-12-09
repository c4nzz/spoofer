// FUN_14009d170 @ 14009d170  size=0xeb

int FUN_14009d170(longlong param_1,uint param_2,byte *param_3,int param_4)

{
  uint uVar1;
  longlong lVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  lVar6 = (longlong)(int)param_2;
  uVar5 = *(uint *)(param_1 + 0x10) & 0x400000;
  if ((uVar5 == 0) && (iVar4 = *(int *)(param_1 + 0x58) + ~uVar1, iVar4 < param_4)) {
    pbVar3 = FUN_14005eba0(param_3,param_3 + param_4,param_3 + iVar4);
    param_4 = (int)pbVar3 - (int)param_3;
  }
  if (param_4 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x28) < (int)(uVar1 + 1 + param_4)) && (uVar5 != 0)) {
    iVar4 = 0x20;
    if (0x1f < param_4) {
      iVar4 = param_4;
    }
    FUN_140072bc0((int *)(param_1 + 0x28),iVar4 + 1 + uVar1);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x30);
  }
  lVar2 = *(longlong *)(param_1 + 0x30);
  if (param_2 != uVar1) {
    FUN_1400d9b40((undefined8 *)(param_4 + lVar6 + lVar2),(undefined8 *)(lVar6 + lVar2),
                  (longlong)(int)(uVar1 - param_2));
  }
  FUN_1400d9b40((undefined8 *)(lVar6 + lVar2),(undefined8 *)param_3,(longlong)param_4);
  iVar4 = *(int *)(param_1 + 0x18) + param_4;
  *(undefined2 *)(param_1 + 0x73) = 0x101;
  *(int *)(param_1 + 0x18) = iVar4;
  *(undefined1 *)((longlong)iVar4 + *(longlong *)(param_1 + 0x30)) = 0;
  return param_4;
}


