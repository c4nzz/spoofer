// FUN_14005a470 @ 14005a470  size=0x22e

void FUN_14005a470(longlong param_1,char *param_2,undefined8 param_3,ulonglong param_4)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  lVar2 = DAT_14014c000;
  iVar8 = *(int *)(DAT_14014c000 + 0x28c0) + -1;
  if (*(int *)(DAT_14014c000 + 0x28c0) == 0) {
    iVar8 = 0;
  }
  if (*(char *)(DAT_14014c000 + 0x18) == '\0') {
    FUN_140071de0((int *)(DAT_14014c000 + 0x28c0),0x1400fad28,
                  (ulonglong)*(uint *)(DAT_14014c000 + 4),param_4);
  }
  else {
    param_4 = (ulonglong)*(uint *)(DAT_14014c000 + 4);
    FUN_140071de0((int *)(DAT_14014c000 + 0x28c0),0x1400fad18,DAT_14014c000 + 0x18,param_4);
  }
  FUN_140071e10((int *)(lVar2 + 0x28c0),param_1,param_2);
  puVar6 = *(undefined **)(lVar2 + 0x28c8);
  iVar9 = *(int *)(lVar2 + 0x28c0) + -1;
  if (*(int *)(lVar2 + 0x28c0) == 0) {
    iVar9 = 0;
  }
  puVar5 = &DAT_14014c008;
  if (puVar6 != (undefined *)0x0) {
    puVar5 = puVar6;
  }
  if (iVar8 != iVar9) {
    piVar1 = (int *)(lVar2 + 0x28d0);
    if ((*(int *)(lVar2 + 0x28e0) == 0) || (puVar5[(longlong)*(int *)(lVar2 + 0x28e0) + -1] == '\n')
       ) {
      FUN_1400720e0(piVar1,(undefined4 *)(lVar2 + 0x28e0));
      puVar6 = *(undefined **)(lVar2 + 0x28c8);
    }
    param_2 = (char *)((longlong)iVar9 - (longlong)iVar8);
    pcVar4 = FUN_1400d9a80(puVar5 + iVar8,10,param_2);
    if (pcVar4 != (char *)0x0) {
      do {
        pcVar4 = pcVar4 + 1;
        if (pcVar4 < puVar5 + iVar9) {
          iVar3 = *(int *)(lVar2 + 0x28d4);
          if (*piVar1 == iVar3) {
            iVar7 = *piVar1 + 1;
            if (iVar3 == 0) {
              iVar3 = 8;
            }
            else {
              iVar3 = iVar3 / 2 + iVar3;
            }
            if (iVar7 < iVar3) {
              iVar7 = iVar3;
            }
            FUN_140072760(piVar1,iVar7);
          }
          *(int *)(*(longlong *)(lVar2 + 0x28d8) + (longlong)*piVar1 * 4) =
               (int)pcVar4 - (int)puVar5;
          *piVar1 = *piVar1 + 1;
        }
        param_2 = puVar5 + iVar9 + -(longlong)pcVar4;
        pcVar4 = FUN_1400d9a80(pcVar4,10,param_2);
      } while (pcVar4 != (char *)0x0);
      puVar6 = *(undefined **)(lVar2 + 0x28c8);
    }
    if (iVar9 <= *(int *)(lVar2 + 0x28e0)) {
      iVar9 = *(int *)(lVar2 + 0x28e0);
    }
    *(int *)(lVar2 + 0x28e0) = iVar9;
  }
  puVar5 = &DAT_14014c008;
  if (puVar6 != (undefined *)0x0) {
    puVar5 = puVar6;
  }
  if ((*(uint *)(lVar2 + 0x28bc) & 0x100000) != 0) {
    FUN_14003f260(0x1400f9c2c,puVar5 + iVar8,param_2,param_4);
  }
  if ((*(uint *)(lVar2 + 0x28bc) & 0x200000) == 0) {
    return;
  }
  OutputDebugStringA("[imgui] ");
                    /* WARNING: Could not recover jumptable at 0x00014005a691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OutputDebugStringA(puVar5 + iVar8);
  return;
}


