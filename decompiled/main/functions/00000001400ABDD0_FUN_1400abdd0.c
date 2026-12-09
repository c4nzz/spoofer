// FUN_1400abdd0 @ 1400abdd0  size=0x101

longlong * FUN_1400abdd0(longlong *param_1,ulonglong *param_2,longlong param_3,longlong *param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  PRUNTIME_FUNCTION p_Var5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong local_res8;
  
  uVar7 = *(uint *)(param_3 + 0xc);
  uVar8 = (ulonglong)uVar7;
  iVar3 = FUN_1400ad3f0(param_3,param_2);
  *param_4 = *param_1;
  if (uVar7 == 0) {
    return param_4;
  }
  do {
    uVar7 = (int)uVar8 - 1;
    uVar8 = (ulonglong)uVar7;
    uVar6 = param_2[1];
    lVar1 = (longlong)*(int *)(param_3 + 0x10) + uVar8 * 0x14;
    if ((*(int *)(lVar1 + 4 + uVar6) < iVar3) && (iVar3 <= *(int *)(lVar1 + 8 + uVar6))) {
      p_Var5 = RtlLookupFunctionEntry(*param_2,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
      lVar9 = (longlong)*(int *)(lVar1 + 0x10 + uVar6) + local_res8;
      uVar2 = *(uint *)(lVar1 + 0xc + uVar6);
      uVar6 = 0;
      if (uVar2 != 0) {
        do {
          if ((longlong)*(int *)(lVar9 + 0xc + uVar6 * 0x14) == (ulonglong)p_Var5->BeginAddress) {
            *param_4 = *(longlong *)((longlong)*(int *)(lVar9 + 0x10 + uVar6 * 0x14) + *param_1);
            return param_4;
          }
          uVar4 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar4;
        } while (uVar4 < uVar2);
      }
    }
  } while (uVar7 != 0);
  return param_4;
}


