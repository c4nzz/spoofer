// FUN_140079aa0 @ 140079aa0  size=0x1c1

void FUN_140079aa0(longlong param_1,undefined8 *param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  if (*(undefined8 **)(param_1 + 0xa8) != param_2) {
    puVar8 = *(undefined8 **)(param_1 + 0x70);
    puVar1 = puVar8 + *(int *)(param_1 + 0x68);
    if (*(int *)(param_1 + 0x68) != 0) {
      do {
        FUN_14007b0e0(param_1,(undefined8 *)*puVar8,param_3,param_4);
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar1);
    }
    lVar6 = *(longlong *)(param_1 + 0xa0);
    if (((lVar6 != 0) && (*(longlong *)(param_1 + 0xa8) != 0)) &&
       (pcVar4 = *(code **)(*(longlong *)(param_1 + 0xa8) + 0x10), pcVar4 != (code *)0x0)) {
      (*pcVar4)(param_1);
      lVar6 = *(longlong *)(param_1 + 0xa0);
    }
    *(undefined8 **)(param_1 + 0xa8) = param_2;
    if (param_2 == (undefined8 *)0x0) {
      puVar7 = &DAT_1400fa0c4;
    }
    else {
      puVar7 = (undefined *)*param_2;
    }
    *(undefined **)(param_1 + 0xb0) = puVar7;
    if (((lVar6 != 0) && (param_2 != (undefined8 *)0x0)) && ((code *)param_2[1] != (code *)0x0)) {
      (*(code *)param_2[1])(param_1);
    }
    plVar10 = *(longlong **)(param_1 + 0x70);
    plVar2 = plVar10 + *(int *)(param_1 + 0x68);
    if (*(int *)(param_1 + 0x68) != 0) {
      do {
        plVar9 = *(longlong **)(*plVar10 + 0x28);
        plVar3 = plVar9 + *(int *)(*plVar10 + 0x20);
        for (; plVar9 != plVar3; plVar9 = plVar9 + 1) {
          lVar6 = *(longlong *)(*plVar9 + 0x88);
          if (lVar6 == 0) {
            lVar6 = *(longlong *)(param_1 + 0xa8);
          }
          if (*(code **)(lVar6 + 0x18) != (code *)0x0) {
            (**(code **)(lVar6 + 0x18))(param_1);
          }
        }
        plVar10 = plVar10 + 1;
      } while (plVar10 != plVar2);
    }
    puVar8 = *(undefined8 **)(param_1 + 0x70);
    puVar1 = puVar8 + *(int *)(param_1 + 0x68);
    if (*(int *)(param_1 + 0x68) != 0) {
      do {
        puVar5 = (undefined8 *)*puVar8;
        plVar10 = (longlong *)puVar5[5];
        plVar2 = plVar10 + *(int *)(puVar5 + 4);
        for (; plVar10 != plVar2; plVar10 = plVar10 + 1) {
          lVar6 = *plVar10;
          if (*(char *)(lVar6 + 0x35) == '\0') {
            if (puVar5[1] != 0) {
              FUN_14007b170(puVar5[1],puVar5,0,param_4);
            }
            *(undefined1 *)((longlong)puVar5 + 0x34) = 0;
            *puVar5 = 0;
            puVar5[1] = param_1;
          }
          *(undefined1 *)(param_1 + 0x52) = 0;
          FUN_140079c70(param_1,(longlong)puVar5,lVar6);
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar1);
    }
  }
  return;
}


