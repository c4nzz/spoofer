// FUN_14009d600 @ 14009d600  size=0xb0

int FUN_14009d600(longlong *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  if (*(char *)(*param_1 + 0x78) != '\0') {
    iVar2 = FUN_14009d6b0((longlong)param_1,param_2);
    return iVar2;
  }
  iVar2 = (int)param_1[3];
  if (param_2 < iVar2) {
    iVar2 = FUN_14005e8f0(local_res8,(byte *)(param_1[4] + (longlong)param_2),
                          (byte *)(param_1[4] + (longlong)iVar2));
    iVar2 = param_2 + iVar2;
  }
  else {
    iVar2 = iVar2 + 1;
  }
  iVar1 = (int)param_1[3];
  iVar3 = iVar2 - iVar1;
  if (iVar2 < iVar1) {
    do {
      uVar4 = FUN_1400a1800((longlong)param_1,iVar2);
      if ((int)uVar4 != 0) break;
      iVar3 = (int)param_1[3];
      if (iVar2 < iVar3) {
        iVar3 = FUN_14005e8f0(local_res18,(byte *)((longlong)iVar2 + param_1[4]),
                              (byte *)(param_1[4] + (longlong)iVar3));
        iVar2 = iVar2 + iVar3;
      }
      else {
        iVar2 = iVar3 + 1;
      }
    } while (iVar2 < iVar1);
    iVar3 = iVar2 - iVar1;
  }
  if (iVar2 != iVar1 && SBORROW4(iVar2,iVar1) == iVar3 < 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


