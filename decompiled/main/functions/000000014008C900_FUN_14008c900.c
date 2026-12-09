// FUN_14008c900 @ 14008c900  size=0x236

void FUN_14008c900(longlong param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5,
                  float param_6,float param_7,float param_8,float param_9,int param_10)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  bool bVar7;
  float fVar8;
  longlong local_res8;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined8 local_a8;
  int local_a0 [30];
  
  iVar2 = FUN_14008c820(param_1,param_10,&local_res8);
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar3 = FUN_140087740(param_1,param_10);
    if (iVar3 < 0) {
      iVar4 = 0;
      iVar3 = 0;
      goto LAB_14008ca85;
    }
    lVar1 = *(longlong *)(param_1 + 8);
    lVar6 = (longlong)iVar3;
    iVar4 = (int)CONCAT11(*(undefined1 *)(lVar1 + 8 + lVar6),*(undefined1 *)(lVar1 + 9 + lVar6));
    iVar3 = (int)CONCAT11(*(undefined1 *)(lVar1 + 2 + lVar6),*(undefined1 *)(lVar1 + 3 + lVar6));
  }
  else {
    local_a0[0] = 1;
    local_a0[1] = 0;
    local_a0[10] = 0;
    local_a0[0xb] = 0;
    local_a0[0xc] = 0;
    local_a0[2] = 0;
    local_a0[3] = 0;
    local_a0[4] = 0;
    local_a0[5] = 0;
    local_a0[6] = 0;
    local_a0[7] = 0;
    local_a0[8] = 0;
    local_a0[9] = 0;
    uVar5 = FUN_14008a3c0(param_1,param_10,local_a0);
    bVar7 = (int)uVar5 != 0;
    iVar4 = 0;
    if (bVar7) {
      iVar4 = local_a0[9];
    }
    iVar3 = 0;
    if (bVar7) {
      iVar3 = local_a0[6];
    }
  }
  fVar8 = (float)iVar3 * param_6 + param_8;
  iVar3 = (int)fVar8;
  if ((fVar8 < 0.0) && ((float)iVar3 != fVar8)) {
    iVar3 = iVar3 + -1;
  }
  iVar3 = (int)(float)iVar3;
  fVar8 = param_9 - (float)iVar4 * param_7;
  iVar4 = (int)fVar8;
  if ((fVar8 < 0.0) && ((float)iVar4 != fVar8)) {
    iVar4 = iVar4 + -1;
  }
  iVar4 = (int)(float)iVar4;
LAB_14008ca85:
  local_b0 = param_5;
  local_b8 = param_3;
  local_b4 = param_4;
  local_a8 = param_2;
  if ((param_3 != 0) && (param_4 != 0)) {
    FUN_14008cb40(&local_b8,0.35,local_res8,iVar2,param_6,param_7,param_8,param_9,iVar3,iVar4,1);
  }
  FUN_1400611d0(local_res8);
  return;
}


