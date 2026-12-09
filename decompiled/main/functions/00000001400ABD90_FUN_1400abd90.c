// FUN_1400abd90 @ 1400abd90  size=0x34

void FUN_1400abd90(longlong *param_1,ulonglong *param_2,byte *param_3)

{
  longlong local_res8 [4];
  
  local_res8[0] = *param_1;
  if ((*param_3 & 1) != 0) {
    local_res8[0] = *(longlong *)((ulonglong)*(uint *)(param_3 + 0x14) + local_res8[0]);
  }
  FUN_1400afe80(local_res8,param_2,(longlong)param_3,-1);
  return;
}


