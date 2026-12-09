// FUN_1400546d0 @ 1400546d0  size=0xb5

void FUN_1400546d0(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint *puVar3;
  longlong *plVar4;
  
  lVar2 = **(longlong **)(DAT_14014c000 + 0x2020);
  *(int *)(DAT_14014c000 + 0xf4) = *(int *)(DAT_14014c000 + 0xf4) + 1;
  puVar3 = *(uint **)(param_1 + 0x2c8);
  if (1 < (int)puVar3[0x23]) {
    FUN_14007eda0((int *)(puVar3 + 0x22),puVar3);
  }
  FUN_140075210(lVar2 + 0x60,*(int **)(lVar2 + 0xb0 + (longlong)param_2 * 8),
                *(int **)(param_1 + 0x2c8));
  plVar4 = *(longlong **)(param_1 + 0x1b8);
  plVar1 = plVar4 + *(int *)(param_1 + 0x1b0);
  if (*(int *)(param_1 + 0x1b0) != 0) {
    do {
      lVar2 = *plVar4;
      if ((*(char *)(lVar2 + 0xcc) != '\0') && (*(char *)(lVar2 + 0xd4) == '\0')) {
        FUN_1400546d0(lVar2,param_2);
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != plVar1);
  }
  return;
}


