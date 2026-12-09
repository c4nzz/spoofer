// FUN_14001f790 @ 14001f790  size=0x2b5

undefined8 FUN_14001f790(longlong *param_1,char param_2)

{
  int iVar1;
  longlong *plVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  byte *pbVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  char *pcVar12;
  undefined4 local_88 [2];
  longlong *local_80;
  longlong **local_78 [5];
  longlong **local_50 [5];
  
  lVar11 = (longlong)*(int *)(*param_1 + 4);
  uVar6 = *(uint *)(lVar11 + 0x10 + (longlong)param_1);
  if (uVar6 != 0) {
    uVar5 = 4;
    if (*(longlong *)(lVar11 + 0x48 + (longlong)param_1) != 0) {
      uVar5 = 0;
    }
    uVar6 = uVar5 | uVar6 & 0x15 | 2;
    *(uint *)(lVar11 + 0x10 + (longlong)param_1) = uVar6;
    uVar6 = uVar6 & *(uint *)(lVar11 + 0x14 + (longlong)param_1);
    if (uVar6 == 0) {
      return 0;
    }
    if ((uVar6 & 4) == 0) {
      pcVar12 = "ios_base::failbit set";
      if ((uVar6 & 2) == 0) {
        pcVar12 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar12 = "ios_base::badbit set";
    }
    puVar10 = (undefined8 *)FUN_140021f20(local_88,1);
    FUN_14001e190(local_78,pcVar12,puVar10);
                    /* WARNING: Subroutine does not return */
    FUN_1400ab950((longlong *)local_78,&DAT_1401243e8);
  }
  plVar2 = *(longlong **)(lVar11 + 0x50 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    FUN_140021d60(plVar2);
  }
  if ((param_2 == '\0') &&
     ((*(byte *)((longlong)*(int *)(*param_1 + 4) + 0x18 + (longlong)param_1) & 1) != 0)) {
    bVar4 = false;
    plVar2 = *(longlong **)
              (*(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x40 + (longlong)param_1) + 8);
    local_80 = plVar2;
    (**(code **)(*plVar2 + 8))(plVar2);
    plVar7 = FUN_14001d780((longlong)local_88);
    if (plVar2 != (longlong *)0x0) {
      puVar10 = (undefined8 *)(**(code **)(*plVar2 + 0x10))(plVar2);
      if (puVar10 != (undefined8 *)0x0) {
        (**(code **)*puVar10)(puVar10,1);
      }
    }
    plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    if ((*(byte **)plVar2[7] == (byte *)0x0) || (*(int *)plVar2[10] < 1)) {
      uVar9 = (**(code **)(*plVar2 + 0x30))();
    }
    else {
      uVar9 = (ulonglong)**(byte **)plVar2[7];
    }
LAB_14001f8a3:
    if ((int)uVar9 != -1) {
      if ((*(byte *)(plVar7[3] + (uVar9 & 0xff) * 2) & 0x48) == 0) goto LAB_14001f8c2;
      plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
      if (*(longlong *)plVar2[7] == 0) {
LAB_14001f919:
        uVar9 = (**(code **)(*plVar2 + 0x38))(plVar2);
      }
      else {
        piVar3 = (int *)plVar2[10];
        iVar1 = *piVar3;
        if (1 < iVar1) {
          *piVar3 = iVar1 + -1;
          pbVar8 = (byte *)(*(longlong *)plVar2[7] + 1);
          *(longlong *)plVar2[7] = (longlong)pbVar8;
          uVar9 = (ulonglong)*pbVar8;
          goto LAB_14001f8a3;
        }
        if (iVar1 < 1) goto LAB_14001f919;
        *piVar3 = iVar1 + -1;
        pbVar8 = *(byte **)plVar2[7];
        *(byte **)plVar2[7] = pbVar8 + 1;
        uVar9 = (ulonglong)*pbVar8;
      }
      if ((int)uVar9 != -1) {
        if ((*(byte **)plVar2[7] == (byte *)0x0) || (*(int *)plVar2[10] < 1)) {
          uVar9 = (**(code **)(*plVar2 + 0x30))(plVar2);
        }
        else {
          uVar9 = (ulonglong)**(byte **)plVar2[7];
        }
      }
      goto LAB_14001f8a3;
    }
    bVar4 = true;
LAB_14001f8c2:
    if (bVar4) {
      iVar1 = *(int *)(*param_1 + 4);
      uVar6 = 4;
      if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
        uVar6 = 0;
      }
      uVar6 = uVar6 | *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) & 0x14 | 3;
      *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar6;
      uVar6 = uVar6 & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
      if (uVar6 != 0) {
        if ((uVar6 & 4) == 0) {
          pcVar12 = "ios_base::failbit set";
          if ((uVar6 & 2) == 0) {
            pcVar12 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar12 = "ios_base::badbit set";
        }
        puVar10 = (undefined8 *)FUN_140021f20(local_88,1);
        FUN_14001e190(local_50,pcVar12,puVar10);
                    /* WARNING: Subroutine does not return */
        FUN_1400ab950((longlong *)local_50,&DAT_1401243e8);
      }
    }
  }
  return CONCAT71((int7)((ulonglong)*param_1 >> 8),
                  *(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0);
}


