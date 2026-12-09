// FUN_14005d510 @ 14005d510  size=0x6b

uint FUN_14005d510(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  uVar4 = (longlong)iVar1;
  puVar5 = puVar2;
  if (iVar1 != 0) {
    do {
      uVar3 = uVar4 >> 1;
      if (puVar5[uVar3 * 4] < param_2) {
        puVar5 = puVar5 + uVar3 * 4 + 4;
        uVar3 = uVar4 + ~uVar3;
      }
      uVar4 = uVar3;
    } while (uVar3 != 0);
  }
  if ((puVar5 == puVar2 + (longlong)iVar1 * 4) || (*puVar5 != param_2)) {
    return param_3;
  }
  return puVar5[2];
}


