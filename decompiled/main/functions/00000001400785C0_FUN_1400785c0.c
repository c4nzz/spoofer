// FUN_1400785c0 @ 1400785c0  size=0x1ac

void FUN_1400785c0(longlong param_1,undefined8 *param_2,undefined8 *param_3,ulonglong param_4)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  char *pcVar7;
  
  lVar3 = *(longlong *)(param_1 + 0xa0);
  if ((DAT_14014c000 != 0) && ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
    if (*(int *)(param_2 + 4) == 0) {
      pcVar7 = "<unknown>";
    }
    else {
      pcVar7 = *(char **)param_2[5];
    }
    FUN_14005a440(0x140101f70,(double)*(float *)((longlong)param_3 + 0x14),pcVar7,param_4);
  }
  lVar6 = param_3[7];
  lVar4 = (longlong)*(int *)(param_3 + 6) * 0x2c + lVar6;
  if (*(int *)(param_3 + 6) != 0) {
    do {
      if (*(uint *)(lVar6 + 0x28) != 0xffffffff) {
        FUN_14007b670(param_1,*(uint *)(lVar6 + 0x28));
      }
      lVar6 = lVar6 + 0x2c;
    } while (lVar6 != lVar4);
  }
  plVar5 = (longlong *)param_2[5];
  lVar6 = param_3[0xc];
  plVar2 = plVar5 + *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 4) != 0) {
    do {
      lVar4 = *(longlong *)(*plVar5 + 0x88);
      if (lVar4 == 0) {
        lVar4 = *(longlong *)(param_1 + 0xa8);
      }
      if (*(code **)(lVar4 + 0x40) != (code *)0x0) {
        (**(code **)(lVar4 + 0x40))(param_1,*plVar5,param_3,lVar6);
      }
      lVar6 = lVar6 + *(longlong *)(lVar4 + 0x50);
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar2);
  }
  if (param_3[0xc] != 0) {
    FUN_1400611d0(param_3[0xc]);
    param_3[0xc] = 0;
  }
  FUN_14006ccc0((int *)(lVar3 + 0xd8),*(uint *)((longlong)param_3 + 0x54),0);
  piVar1 = (int *)(lVar3 + 0xe8);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(param_3 + 2) = 0;
  if (param_3[7] != 0) {
    param_3[6] = 0;
    FUN_1400611d0(param_3[7]);
    param_3[7] = 0;
  }
  if (param_3[1] != 0) {
    *param_3 = 0;
    FUN_1400611d0(param_3[1]);
    param_3[1] = 0;
  }
  if (param_3[5] != 0) {
    param_3[4] = 0;
    FUN_1400611d0(param_3[5]);
    param_3[5] = 0;
  }
  *(uint *)((longlong)param_3 + 0x4c) = *(uint *)((longlong)param_3 + 0x4c) & 0xfc000000;
  *(uint *)((longlong)param_3 + 0x4c) = *(uint *)((longlong)param_3 + 0x4c) | 0x4000000;
  *(undefined4 *)(param_3 + 8) = 0xffffffff;
  *(undefined8 *)((longlong)param_3 + 0x44) = 0;
  *param_2 = 0;
  return;
}


