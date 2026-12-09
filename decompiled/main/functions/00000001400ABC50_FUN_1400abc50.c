// FUN_1400abc50 @ 1400abc50  size=0x138

void FUN_1400abc50(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  PRUNTIME_FUNCTION p_Var4;
  ulonglong uVar5;
  PVOID pvVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  longlong local_res8;
  ulonglong local_res18;
  
  uVar8 = *(uint *)(param_3 + 0xc);
  uVar9 = (ulonglong)uVar8;
  iVar2 = FUN_1400ad3f0(param_3,param_2);
  local_res8 = *param_1;
  while (uVar8 != 0) {
    uVar8 = (int)uVar9 - 1;
    uVar9 = (ulonglong)uVar8;
    uVar5 = param_2[1];
    lVar7 = (longlong)*(int *)(param_3 + 0x10) + uVar9 * 0x14;
    if ((*(int *)(lVar7 + 4 + uVar5) < iVar2) && (iVar2 <= *(int *)(lVar7 + 8 + uVar5))) {
      p_Var4 = RtlLookupFunctionEntry(*param_2,&local_res18,(PUNWIND_HISTORY_TABLE)0x0);
      lVar11 = (longlong)*(int *)(lVar7 + 0x10 + uVar5) + local_res18;
      uVar1 = *(uint *)(lVar7 + 0xc + uVar5);
      uVar5 = 0;
      if (uVar1 != 0) {
        do {
          if ((longlong)*(int *)(lVar11 + 0xc + uVar5 * 0x14) == (ulonglong)p_Var4->BeginAddress) {
            local_res8 = *(longlong *)((longlong)*(int *)(lVar11 + 0x10 + uVar5 * 0x14) + *param_1);
            goto LAB_1400abd0d;
          }
          uVar3 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar3;
        } while (uVar3 < uVar1);
      }
    }
  }
LAB_1400abd0d:
  iVar2 = FUN_1400ad3f0(param_3,param_2);
  uVar8 = *(uint *)(param_3 + 0xc);
  uVar9 = (ulonglong)uVar8;
  do {
    if (uVar8 == 0) goto LAB_1400abd63;
    uVar8 = (int)uVar9 - 1;
    uVar9 = (ulonglong)uVar8;
    pvVar6 = FUN_1400ad110();
    lVar7 = *(longlong *)((longlong)pvVar6 + 0x60) + uVar9 * 0x14 +
            (longlong)*(int *)(param_3 + 0x10);
    iVar10 = *(int *)(lVar7 + 4);
  } while ((iVar2 <= iVar10) || (*(int *)(lVar7 + 8) < iVar2));
  if (lVar7 == 0) {
LAB_1400abd63:
    iVar10 = -1;
  }
  FUN_1400afcd0(&local_res8,param_2,param_3,iVar10);
  return;
}


