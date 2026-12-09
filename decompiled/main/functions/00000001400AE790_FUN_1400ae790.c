// FUN_1400ae790 @ 1400ae790  size=0x27d

void FUN_1400ae790(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,
                  ULONG_PTR param_5,int param_6)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  PVOID pvVar5;
  PVOID pvVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 in_stack_ffffffffffffff54;
  longlong local_78;
  ULONG_PTR local_70;
  ulonglong local_68;
  longlong *local_60;
  uint local_58;
  uint local_48;
  
  if (*param_1 != -0x7ffffffd) {
    pvVar5 = FUN_1400ad110();
    if (*(longlong *)((longlong)pvVar5 + 0x10) != 0) {
      pvVar5 = EncodePointer((PVOID)0x0);
      pvVar6 = FUN_1400ad110();
      if ((((*(PVOID *)((longlong)pvVar6 + 0x10) != pvVar5) && (*param_1 != -0x1fbcb0b3)) &&
          (*param_1 != -0x1fbcbcae)) &&
         (uVar7 = FUN_1400aba10(param_1,param_2,param_3), (int)uVar7 != 0)) {
        return;
      }
    }
    local_68 = param_4[1];
    local_70 = param_5;
    if (*(int *)(param_5 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400c11b8();
    }
    FUN_1400abf10(&local_60,&local_70,param_6,param_4,param_5);
    uVar11 = local_58;
    if (local_58 < local_48) {
      do {
        lVar8 = local_60[1];
        lVar1 = (longlong)*(int *)(*local_60 + 0x10) + (ulonglong)uVar11 * 0x14;
        iVar2 = *(int *)(lVar1 + lVar8);
        if ((iVar2 <= param_6) && (param_6 <= *(int *)(lVar1 + 4 + lVar8))) {
          uVar3 = *(undefined4 *)(lVar1 + 8 + lVar8);
          lVar10 = (longlong)*(int *)(lVar1 + 0x10 + lVar8);
          lVar1 = param_4[1] + (ulonglong)*(uint *)(lVar1 + 0xc + lVar8) * 0x14;
          iVar4 = *(int *)(lVar1 + -0x10 + lVar10);
          if ((iVar4 != 0) && (lVar8 = FUN_1400ac6f0(), lVar8 + iVar4 != 0)) {
            iVar4 = *(int *)(lVar1 + -0x10 + lVar10);
            if (iVar4 == 0) {
              lVar8 = 0;
            }
            else {
              lVar8 = FUN_1400ac6f0();
              lVar8 = lVar8 + iVar4;
            }
            if (*(char *)(lVar8 + 0x10) != '\0') goto LAB_1400ae9c6;
          }
          pbVar12 = (byte *)(lVar10 + -0x14 + lVar1);
          if ((*pbVar12 & 0x40) == 0) {
            plVar9 = FUN_1400abdd0(param_2,param_4,param_5,&local_78);
            lVar8 = FUN_1400ac6f0();
            FUN_1400ac1b0(param_2,(ULONG_PTR)param_1,param_3,(ULONG_PTR)plVar9,
                          *(int *)(lVar1 + -8 + lVar10) + lVar8,param_5,iVar2,
                          CONCAT44(in_stack_ffffffffffffff54,uVar3),pbVar12,param_4,0);
          }
        }
LAB_1400ae9c6:
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_48);
    }
  }
  return;
}


