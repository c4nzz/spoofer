// FUN_14004b920 @ 14004b920  size=0x124

longlong * FUN_14004b920(longlong *param_1,short *param_2)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  uint *puVar4;
  longlong *plVar5;
  longlong local_58;
  longlong *plStack_50;
  longlong *local_48;
  longlong local_40;
  uint *puStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if ((*param_2 != 0x5a4d) ||
     (lVar2 = (longlong)*(int *)(param_2 + 0x1e), *(int *)(lVar2 + (longlong)param_2) != 0x4550)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  local_58 = 0;
  plStack_50 = (longlong *)0x0;
  local_48 = (longlong *)0x0;
  uVar1 = *(uint *)(lVar2 + 0xb0 + (longlong)param_2);
  if (uVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  puVar3 = (uint *)((longlong)param_2 + (ulonglong)uVar1);
  puVar4 = (uint *)((ulonglong)*(uint *)(lVar2 + 0xb4 + (longlong)param_2) + (longlong)puVar3);
  lVar2 = 0;
  plVar5 = (longlong *)0x0;
  if (puVar3 < puVar4) {
    do {
      if (puVar3[1] == 0) break;
      local_40 = (ulonglong)*puVar3 + (longlong)param_2;
      puStack_38 = puVar3 + 2;
      local_30 = (undefined4)((ulonglong)puVar3[1] - 8 >> 1);
      if (plStack_50 == local_48) {
        FUN_14004b010(&local_58,plStack_50,&local_40);
      }
      else {
        *plStack_50 = local_40;
        plStack_50[1] = (longlong)puStack_38;
        plStack_50[2] = CONCAT44(uStack_2c,local_30);
        plStack_50 = plStack_50 + 3;
      }
      puVar3 = (uint *)((longlong)puVar3 + (ulonglong)puVar3[1]);
    } while (puVar3 < puVar4);
    lVar2 = local_58;
    plVar5 = plStack_50;
  }
  *param_1 = lVar2;
  param_1[1] = (longlong)plVar5;
  param_1[2] = (longlong)local_48;
  return param_1;
}


