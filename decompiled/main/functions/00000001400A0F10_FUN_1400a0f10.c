// FUN_1400a0f10 @ 1400a0f10  size=0x35f

ulonglong FUN_1400a0f10(byte *param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float local_res10 [2];
  char local_res18 [8];
  float local_res20 [2];
  float local_b8 [2];
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  
  lVar3 = DAT_14014c000;
  uVar10 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(uVar10 + 0xce) = 1;
  lVar4 = DAT_14014c000;
  plVar1 = *(longlong **)(lVar3 + 0x14c0);
  if (*(char *)((longlong)plVar1 + 0xd1) != '\0') {
LAB_1400a1245:
    return uVar10 & 0xffffffffffffff00;
  }
  uVar7 = FUN_14005d490(plVar1,param_1,0);
  pbVar9 = (byte *)FUN_14005cb10((char *)param_1,(char *)0x0);
  fVar12 = *(float *)(plVar1 + 0x2a) + *(float *)((longlong)plVar1 + 0x11c);
  fVar11 = *(float *)(plVar1 + 0x23);
  FUN_1400584a0((undefined8 *)&local_b0,param_1,pbVar9,(byte *)0x0,-1.0);
  local_9c = local_ac + fVar12;
  local_a0 = fVar11 + local_b0;
  local_a8 = fVar11;
  fStack_a4 = fVar12;
  FUN_140060860(&local_b0,0.0);
  uVar10 = FUN_1400602f0(&local_a8,(float *)(ulonglong)uVar7,(float *)0x0,0);
  if ((char)uVar10 == '\0') goto LAB_1400a1245;
  bVar6 = FUN_140095f60(&local_a8,uVar7,(char *)local_res10,local_res18,0);
  FUN_140069330(&local_a8,uVar7,0,-1.0);
  cVar5 = local_res10[0]._0_1_;
  if (local_res10[0]._0_1_ != '\0') {
    FUN_14006c420(7);
  }
  local_98 = *(float *)(lVar4 + 0x10ec);
  local_94 = *(float *)(lVar4 + 0x10f0);
  local_90 = *(float *)(lVar4 + 0x10f4);
  local_8c = *(undefined4 *)(lVar4 + 0x10f8);
  local_88 = local_98;
  fStack_84 = local_94;
  fStack_80 = local_90;
  uStack_7c = local_8c;
  FUN_140059860(local_98,local_94,local_90,local_res20,local_b8,local_res10);
  if (local_res18[0] == '\0') {
    if (cVar5 == '\0') {
      uVar10 = (ulonglong)(uint)local_res20[0];
      fVar12 = local_res10[0];
      goto LAB_1400a1115;
    }
    fVar11 = 0.3;
  }
  else {
    fVar11 = 0.4;
  }
  fVar11 = fVar11 + local_res10[0];
  if (0.0 <= fVar11) {
    fVar12 = 1.0;
    if (fVar11 <= 1.0) {
      fVar12 = fVar11;
    }
  }
  else {
    fVar12 = 0.0;
  }
  local_res10[0] = fVar12;
  uVar10 = FUN_1400c04b0((ulonglong)(uint)(local_res20[0] + 0.02),1.0);
  local_res20[0] = (float)uVar10;
LAB_1400a1115:
  FUN_1400596a0(uVar10,local_b8[0],fVar12,&local_88,&fStack_84,&fStack_80);
  fVar11 = local_res10[0] - 0.2;
  if (0.0 <= fVar11) {
    local_res10[0] = 1.0;
    if (fVar11 <= 1.0) {
      local_res10[0] = fVar11;
    }
  }
  else {
    local_res10[0] = 0.0;
  }
  FUN_1400596a0((ulonglong)(uint)local_res20[0],local_b8[0],local_res10[0],&local_98,&local_94,
                &local_90);
  fVar11 = *(float *)(*(longlong *)(lVar4 + 0x11c8) + 0x48) * *(float *)(lVar4 + 0x11d8) * 0.2;
  iVar8 = (int)fVar11;
  if ((fVar11 < 0.0) && ((float)iVar8 != fVar11)) {
    iVar8 = iVar8 + -1;
  }
  piVar2 = (int *)plVar1[0x59];
  fVar11 = *(float *)(lVar4 + 0x11a0);
  fVar12 = (float)iVar8 + local_9c;
  uVar7 = FUN_14005d250(&local_98);
  FUN_1400761a0(piVar2,local_a8,local_a0,fVar12,uVar7,(float)(int)fVar11,0);
  uVar7 = FUN_14005d250(&local_88);
  FUN_140067e30(0,uVar7);
  FUN_1400695e0(CONCAT44(fStack_a4,local_a8),param_1,pbVar9,'\0');
  FUN_1400678c0(1);
  return (ulonglong)bVar6;
}


