// FUN_140077a00 @ 140077a00  size=0x14d

void FUN_140077a00(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  
  puVar7 = *(undefined8 **)(param_1 + 0x70);
  puVar1 = puVar7 + *(int *)(param_1 + 0x68);
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      puVar3 = (undefined8 *)*puVar7;
      if (puVar3[1] != 0) {
        FUN_14007b170(puVar3[1],puVar3,0,param_4);
      }
      *(undefined1 *)((longlong)puVar3 + 0x34) = 0;
      *puVar3 = 0;
      plVar6 = (longlong *)puVar3[5];
      plVar2 = plVar6 + *(int *)(puVar3 + 4);
      for (; plVar6 != plVar2; plVar6 = plVar6 + 1) {
        lVar4 = *(longlong *)(*plVar6 + 0x88);
        if (((lVar4 != 0) || (lVar4 = *(longlong *)(param_1 + 0xa8), lVar4 != 0)) &&
           (*(code **)(lVar4 + 0x20) != (code *)0x0)) {
          (**(code **)(lVar4 + 0x20))(param_1);
        }
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar1);
  }
  lVar4 = *(longlong *)(param_1 + 0x80);
  lVar5 = (longlong)*(int *)(param_1 + 0x78) * 0xa0 + lVar4;
  if (*(int *)(param_1 + 0x78) != 0) {
    do {
      if (*(char *)(lVar4 + 0x34) != '\0') {
        FUN_1400611d0(*(longlong *)(lVar4 + 0x28));
      }
      *(undefined8 *)(lVar4 + 0x28) = 0;
      if (*(longlong *)(lVar4 + 0x48) != 0) {
        FUN_1400611d0(*(longlong *)(lVar4 + 0x48));
      }
      *(undefined8 *)(lVar4 + 0x48) = 0;
      lVar4 = lVar4 + 0xa0;
    } while (lVar4 != lVar5);
  }
  plVar6 = *(longlong **)(param_1 + 0x70);
  plVar2 = plVar6 + *(int *)(param_1 + 0x68);
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      lVar4 = *plVar6;
      if (*(longlong *)(lVar4 + 0x28) != 0) {
        *(undefined8 *)(lVar4 + 0x20) = 0;
        FUN_1400611d0(*(longlong *)(lVar4 + 0x28));
        *(undefined8 *)(lVar4 + 0x28) = 0;
      }
      *(uint *)(lVar4 + 0x10) = *(uint *)(lVar4 + 0x10) | 4;
      plVar6 = plVar6 + 1;
    } while (plVar6 != plVar2);
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  return;
}


