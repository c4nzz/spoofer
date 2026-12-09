// FUN_14005df70 @ 14005df70  size=0x9d

uint * FUN_14005df70(int *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint local_18 [2];
  undefined8 local_10;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  puVar5 = puVar2;
  uVar6 = (longlong)iVar1;
  if (iVar1 != 0) {
    do {
      uVar3 = uVar6 >> 1;
      if (puVar5[uVar3 * 4] < param_2) {
        puVar5 = puVar5 + uVar3 * 4 + 4;
        uVar3 = uVar6 + ~uVar3;
      }
      uVar6 = uVar3;
    } while (uVar3 != 0);
  }
  if ((puVar5 == puVar2 + (longlong)iVar1 * 4) || (*puVar5 != param_2)) {
    local_18[0] = param_2;
    local_10 = param_3;
    lVar4 = FUN_140071fb0(param_1,(longlong)puVar5,(undefined8 *)local_18);
    return (uint *)(lVar4 + 8);
  }
  return puVar5 + 2;
}


