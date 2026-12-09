// FUN_14006ccc0 @ 14006ccc0  size=0x99

void FUN_14006ccc0(int *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint local_18 [2];
  undefined8 local_10;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  puVar4 = puVar2;
  uVar5 = (longlong)iVar1;
  if (iVar1 != 0) {
    do {
      uVar3 = uVar5 >> 1;
      if (puVar4[uVar3 * 4] < param_2) {
        puVar4 = puVar4 + uVar3 * 4 + 4;
        uVar3 = uVar5 + ~uVar3;
      }
      uVar5 = uVar3;
    } while (uVar3 != 0);
  }
  if ((puVar4 == puVar2 + (longlong)iVar1 * 4) || (*puVar4 != param_2)) {
    local_18[0] = param_2;
    local_10 = param_3;
    FUN_140071fb0(param_1,(longlong)puVar4,(undefined8 *)local_18);
    return;
  }
  *(undefined8 *)(puVar4 + 2) = param_3;
  return;
}


