// FUN_1400777a0 @ 1400777a0  size=0x18b

void FUN_1400777a0(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  
  if ((DAT_14014c000 != 0) && ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
    FUN_14005a440(0x140101d28,param_2,param_3,param_4);
  }
  plVar4 = *(longlong **)(param_1 + 0x70);
  plVar1 = plVar4 + *(int *)(param_1 + 0x68);
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      param_3 = 0;
      param_2 = *plVar4;
      FUN_140079400(param_1,param_2,0);
      plVar4 = plVar4 + 1;
    } while (plVar4 != plVar1);
  }
  FUN_140078cb0(param_1,param_2,param_3,param_4);
  FUN_140077a00(param_1,param_2,param_3,param_4);
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x68)) {
    do {
      puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x70) + (longlong)iVar5 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        if (puVar2[1] != 0) {
          FUN_14007b170(puVar2[1],puVar2,0,param_4);
        }
        *(undefined1 *)((longlong)puVar2 + 0x34) = 0;
        *puVar2 = 0;
        if (puVar2[8] != 0) {
          FUN_1400611d0(puVar2[8]);
        }
        if (puVar2[5] != 0) {
          FUN_1400611d0(puVar2[5]);
        }
        FUN_1400611d0((longlong)puVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x68));
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
    *(undefined8 *)(param_1 + 0x68) = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 0x70));
    *(undefined8 *)(param_1 + 0x70) = 0;
  }
  *(undefined1 *)(param_1 + 0x52) = 0;
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 != 0) {
    plVar4 = *(longlong **)(param_1 + 0x98);
    plVar1 = plVar4 + iVar5;
    if (0x1f < ((longlong)iVar5 * 8 | 7U)) {
      do {
        lVar3 = *plVar4;
        if (*(longlong *)(lVar3 + 0x18) == param_1) {
          *(undefined8 *)(lVar3 + 0x20) = 0;
          *(undefined8 *)(lVar3 + 0x28) = 0;
        }
        lVar3 = plVar4[1];
        if (*(longlong *)(lVar3 + 0x18) == param_1) {
          *(undefined8 *)(lVar3 + 0x20) = 0;
          *(undefined8 *)(lVar3 + 0x28) = 0;
        }
        lVar3 = plVar4[2];
        if (*(longlong *)(lVar3 + 0x18) == param_1) {
          *(undefined8 *)(lVar3 + 0x20) = 0;
          *(undefined8 *)(lVar3 + 0x28) = 0;
        }
        lVar3 = plVar4[3];
        if (*(longlong *)(lVar3 + 0x18) == param_1) {
          *(undefined8 *)(lVar3 + 0x20) = 0;
          *(undefined8 *)(lVar3 + 0x28) = 0;
        }
        plVar4 = plVar4 + 4;
      } while (plVar4 < plVar1 + -3);
      if (plVar4 == plVar1) {
        return;
      }
    }
    do {
      lVar3 = *plVar4;
      if (*(longlong *)(lVar3 + 0x18) == param_1) {
        *(undefined8 *)(lVar3 + 0x20) = 0;
        *(undefined8 *)(lVar3 + 0x28) = 0;
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != plVar1);
  }
  return;
}


