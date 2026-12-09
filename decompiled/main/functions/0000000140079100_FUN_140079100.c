// FUN_140079100 @ 140079100  size=0x2f2

void FUN_140079100(uint *param_1,undefined8 param_2,undefined *param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  int *piVar6;
  uint *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  uint uVar10;
  undefined8 *puVar11;
  ushort *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  uint local_res8;
  uint local_resc;
  
  puVar8 = *(undefined8 **)(param_1 + 0xe);
  if ((puVar8 != (undefined8 *)0x0) && (*(uint *)(puVar8 + 4) != param_1[1])) {
    puVar7 = param_1;
    FUN_14007bed0((int *)&local_res8,param_1);
    FUN_140078cb0((longlong)param_1,puVar7,param_3,param_4);
    param_3 = (undefined *)(ulonglong)local_resc;
    puVar8 = (undefined8 *)(ulonglong)local_res8;
    FUN_14007b940((longlong)param_1,local_res8,local_resc);
    FUN_140078eb0((byte *)param_1,puVar8,param_3,param_4);
    puVar11 = *(undefined8 **)(param_1 + 0x20);
    puVar14 = puVar11 + (longlong)(int)param_1[0x1e] * 0x14;
    if (param_1[0x1e] != 0) {
      do {
        lVar5 = puVar11[0x11];
        if (lVar5 == 0) {
          lVar5 = *(longlong *)(param_1 + 0x2a);
        }
        param_3 = *(undefined **)(lVar5 + 0x18);
        if ((code *)param_3 != (code *)0x0) {
          puVar8 = puVar11;
          (*(code *)param_3)(param_1);
        }
        puVar11 = puVar11 + 0x14;
      } while (puVar11 != puVar14);
    }
    puVar14 = *(undefined8 **)(param_1 + 0x1c);
    puVar11 = puVar14 + (int)param_1[0x1a];
    if (param_1[0x1a] != 0) {
      do {
        puVar3 = (undefined8 *)*puVar14;
        puVar13 = (undefined8 *)puVar3[5];
        puVar1 = puVar13 + *(int *)(puVar3 + 4);
        for (; puVar13 != puVar1; puVar13 = puVar13 + 1) {
          param_3 = (undefined *)*puVar13;
          if ((code)param_3[0x35] == (code)0x0) {
            if (puVar3[1] != 0) {
              FUN_14007b170(puVar3[1],puVar3,0,param_4);
            }
            *(undefined1 *)((longlong)puVar3 + 0x34) = 0;
            *puVar3 = 0;
            puVar3[1] = param_1;
          }
          *(undefined1 *)((longlong)param_1 + 0x52) = 0;
          puVar8 = puVar3;
          FUN_140079c70(param_1,(longlong)puVar3,(longlong)param_3);
        }
        puVar14 = puVar14 + 1;
      } while (puVar14 != puVar11);
    }
  }
  if (*(longlong *)(param_1 + 0x28) == 0) {
    FUN_140078eb0((byte *)param_1,puVar8,param_3,param_4);
  }
  if (param_1[0x1e] == 0) {
    FUN_1400756c0((byte *)param_1,(undefined4 *)0x0,param_3,param_4);
  }
  plVar9 = *(longlong **)(param_1 + 0x26);
  plVar4 = plVar9 + (int)param_1[0x24];
  if (param_1[0x24] != 0) {
    do {
      if (*(longlong *)(*plVar9 + 0x70) != 0) {
        *(byte *)((longlong)param_1 + 0x51) =
             (byte)(*(uint *)(*(longlong *)(*plVar9 + 0x70) + 0x2c) >> 4) & 1;
        break;
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != plVar4);
  }
  if (*(char *)((longlong)param_1 + 0x51) == '\0') {
    *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0xb9) = 1;
    puVar11 = *(undefined8 **)(param_1 + 0x1c);
    puVar8 = puVar11 + (int)param_1[0x1a];
    if (param_1[0x1a] != 0) {
      do {
        plVar4 = (longlong *)*puVar11;
        piVar6 = FUN_140077cc0(plVar4,*(float *)((longlong)plVar4 + 0x1c),-1.0,param_4);
        uVar2 = *(ushort *)((longlong)plVar4 + 0x32);
        if ((uVar2 != 0) &&
           (((ulonglong)(longlong)piVar6[8] <= (ulonglong)uVar2 ||
            (*(short *)(*(longlong *)(piVar6 + 10) + (ulonglong)uVar2 * 2) == -1)))) {
          FUN_14007ccd0(piVar6,uVar2,(float *)0x0);
        }
        uVar2 = *(ushort *)(plVar4 + 6);
        if ((uVar2 != 0) &&
           (((ulonglong)(longlong)piVar6[8] <= (ulonglong)uVar2 ||
            (*(short *)(*(longlong *)(piVar6 + 10) + (ulonglong)uVar2 * 2) == -1)))) {
          FUN_14007ccd0(piVar6,uVar2,(float *)0x0);
        }
        plVar9 = (longlong *)plVar4[5];
        plVar4 = plVar9 + (int)plVar4[4];
        for (; plVar9 != plVar4; plVar9 = plVar9 + 1) {
          puVar12 = &DAT_1401021ec;
          if (*(ushort **)(*plVar9 + 0x40) != (ushort *)0x0) {
            puVar12 = *(ushort **)(*plVar9 + 0x40);
          }
          uVar2 = *puVar12;
          while (uVar2 != 0) {
            uVar10 = (uint)*puVar12;
            if (*puVar12 <= puVar12[1]) {
              do {
                if (0xffff < uVar10) break;
                if (((ulonglong)(longlong)piVar6[8] <= (ulonglong)(uVar10 & 0xffff)) ||
                   (*(short *)(*(longlong *)(piVar6 + 10) + (ulonglong)(uVar10 & 0xffff) * 2) == -1)
                   ) {
                  FUN_14007ccd0(piVar6,(ushort)uVar10,(float *)0x0);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 <= puVar12[1]);
            }
            puVar12 = puVar12 + 2;
            uVar2 = *puVar12;
          }
        }
        puVar11 = puVar11 + 1;
      } while (puVar11 != puVar8);
    }
    *(undefined1 *)((longlong)param_1 + 0x52) = 1;
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0x52) = 1;
  }
  return;
}


