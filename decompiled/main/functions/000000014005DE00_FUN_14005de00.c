// FUN_14005de00 @ 14005de00  size=0x16d

undefined1 (*) [32] FUN_14005de00(longlong param_1,longlong param_2,undefined8 param_3)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [32];
  short sVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_res8 [8];
  undefined1 (*local_res10 [2]) [32];
  undefined1 *local_res20;
  undefined1 (*local_38) [32];
  undefined8 uStack_30;
  
  lVar3 = DAT_14014c000;
  pauVar5 = *(undefined1 (**) [32])(param_1 + 0x40 + param_2 * 8);
  if (pauVar5 == (undefined1 (*) [32])0x0) {
    local_res10[0] = (undefined1 (*) [32])(*(code *)PTR__malloc_base_14013bc40)(0xf8,DAT_14014c010);
    lVar4 = DAT_14014c000;
    if (DAT_14014c000 != 0) {
      piVar1 = (int *)(DAT_14014c000 + 4);
      piVar8 = (int *)(DAT_14014c000 + 0x2988 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
      if (*piVar8 != *piVar1) {
        iVar7 = *(short *)(DAT_14014c000 + 0x2984) + 1;
        sVar6 = (short)iVar7 + (short)(iVar7 / 6) * -6;
        *(short *)(DAT_14014c000 + 0x2984) = sVar6;
        piVar8 = (int *)(lVar4 + 0x2988 + (longlong)sVar6 * 8);
        *piVar8 = *piVar1;
        *(undefined4 *)(lVar4 + 0x298c + (longlong)sVar6 * 8) = 0;
      }
      *(short *)(piVar8 + 1) = (short)piVar8[1] + 1;
      *(int *)(lVar4 + 0x297c) = *(int *)(lVar4 + 0x297c) + 1;
    }
    local_res20 = local_res8;
    local_38 = local_res10[0];
    if (local_res10[0] == (undefined1 (*) [32])0x0) {
      pauVar5 = (undefined1 (*) [32])0x0;
    }
    else {
      pauVar5 = FUN_1400731b0(local_res10[0],lVar3 + 0x11e8);
    }
    *(undefined8 *)(pauVar5[7] + 0x10) = param_3;
    *(undefined1 (**) [32])(param_1 + 0x40 + param_2 * 8) = pauVar5;
  }
  if (*(int *)(param_1 + 0x50 + param_2 * 4) != *(int *)(lVar3 + 4)) {
    FUN_140085ef0((uint *)pauVar5);
    FUN_140086120((longlong)pauVar5,*(float *)(param_1 + 0x18));
    local_38 = *(undefined1 (**) [32])(*(longlong *)(lVar3 + 0x60) + 0x28);
    uStack_30 = *(undefined8 *)(*(longlong *)(lVar3 + 0x60) + 0x30);
    FUN_14007fe50((int *)pauVar5,&local_38);
    uVar2 = *(undefined8 *)(param_1 + 8);
    local_res10[0] =
         (undefined1 (*) [32])
         CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x10) >> 0x20) +
                  (float)((ulonglong)uVar2 >> 0x20),
                  (float)*(undefined8 *)(param_1 + 0x10) + (float)uVar2);
    FUN_14007fd10((int *)pauVar5,(float *)(param_1 + 8),(float *)local_res10,'\0');
    *(undefined4 *)(param_1 + 0x50 + param_2 * 4) = *(undefined4 *)(lVar3 + 4);
    *(float *)(param_1 + 0x58 + param_2 * 4) = (float)*(double *)(lVar3 + 0x10);
  }
  return pauVar5;
}


