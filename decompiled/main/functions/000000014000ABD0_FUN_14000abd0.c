// FUN_14000abd0 @ 14000abd0  size=0x135

uint * FUN_14000abd0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint *puVar8;
  
  bVar3 = FUN_14000e9c0(param_2);
  if (!bVar3) {
    if (*(ulonglong *)(param_1 + 6) < 8) {
      puVar8 = param_1;
    }
    else {
      puVar8 = *(uint **)param_1;
    }
    puVar1 = (uint *)((longlong)puVar8 + *(longlong *)(param_1 + 4) * 2);
    puVar7 = param_2;
    if (7 < *(ulonglong *)(param_2 + 6)) {
      puVar7 = *(uint **)param_2;
    }
    puVar2 = (uint *)((longlong)puVar7 + *(longlong *)(param_2 + 4) * 2);
    puVar4 = FUN_14000b1b0(puVar8,puVar1);
    puVar5 = FUN_14000b1b0(puVar7,puVar2);
    if ((puVar7 == puVar5) ||
       (uVar6 = FUN_14000b7d0((longlong)puVar8,(longlong)puVar4,(longlong)puVar7,(longlong)puVar5),
       (int)uVar6 == 0)) {
      if ((puVar5 == puVar2) || (((short)*puVar5 != 0x5c && ((short)*puVar5 != 0x2f)))) {
        if (puVar4 == puVar1) {
          if ((longlong)puVar4 - (longlong)puVar8 < 6) goto LAB_14000acdd;
        }
        else if ((*(short *)((longlong)puVar1 + -2) == 0x5c) ||
                (*(short *)((longlong)puVar1 + -2) == 0x2f)) goto LAB_14000acdd;
        FUN_14000f510((undefined8 *)param_1,0x5c);
      }
      else {
        FUN_14000e760((longlong *)param_1,(longlong)puVar4 - (longlong)puVar8 >> 1);
      }
LAB_14000acdd:
      FUN_1400017b0((undefined8 *)param_1,(undefined8 *)puVar5,
                    (longlong)puVar2 - (longlong)puVar5 >> 1);
      return param_1;
    }
  }
  if (param_1 != param_2) {
    if (*(ulonglong *)(param_2 + 6) < 8) {
      FUN_140008580((longlong *)param_1,(undefined8 *)param_2,*(ulonglong *)(param_2 + 4));
    }
    else {
      FUN_140008580((longlong *)param_1,*(undefined8 **)param_2,*(ulonglong *)(param_2 + 4));
    }
  }
  return param_1;
}


