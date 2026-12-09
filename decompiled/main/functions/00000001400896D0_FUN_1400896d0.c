// FUN_1400896d0 @ 1400896d0  size=0x115

longlong * FUN_1400896d0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 local_res8;
  longlong local_48;
  undefined8 uStack_40;
  longlong local_38 [3];
  
  local_res8 = 0;
  plVar3 = FUN_140088e10(&local_48,param_3,0x12);
  uVar5 = 0;
  local_48 = *plVar3;
  uStack_40 = plVar3[1];
  do {
    if (uStack_40._4_4_ <= (int)uStack_40) break;
    uVar1 = FUN_1400886d0(&local_48);
    uVar4 = (ulonglong)uVar5;
    uVar5 = uVar5 + 1;
    *(uint *)((longlong)&local_res8 + uVar4 * 4) = uVar1;
  } while ((int)uVar5 < 2);
  iVar2 = local_res8._4_4_;
  if ((local_res8._4_4_ != 0) && ((uint)local_res8 != 0)) {
    if ((local_res8 < 0) ||
       ((((int)(uint)local_res8 < 0 || (*(int *)((longlong)param_2 + 0xc) < local_res8._4_4_)) ||
        (*(int *)((longlong)param_2 + 0xc) - local_res8._4_4_ < (int)(uint)local_res8)))) {
      local_48 = 0;
      uVar5 = 0;
    }
    else {
      local_48 = (longlong)local_res8._4_4_ + *param_2;
      uVar5 = (uint)local_res8;
    }
    uStack_40 = (ulonglong)uVar5 << 0x20;
    plVar3 = FUN_140088e10(local_38,&local_48,0x13);
    local_48 = *plVar3;
    uStack_40 = plVar3[1];
    if ((int)plVar3[1] < (int)((ulonglong)plVar3[1] >> 0x20)) {
      uVar5 = FUN_1400886d0(&local_48);
      if (uVar5 != 0) {
        iVar2 = uVar5 + iVar2;
        if ((*(int *)((longlong)param_2 + 0xc) < iVar2) || (iVar2 < 0)) {
          iVar2 = *(int *)((longlong)param_2 + 0xc);
        }
        *(int *)(param_2 + 1) = iVar2;
        FUN_140088480(param_1,param_2);
        return param_1;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = 0;
  return param_1;
}


