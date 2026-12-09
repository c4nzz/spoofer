// FUN_140057f20 @ 140057f20  size=0x105

ulonglong * FUN_140057f20(ulonglong *param_1,ulonglong param_2,float param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong local_res8;
  
  fVar7 = (float)param_2;
  fVar8 = (float)(param_2 >> 0x20);
  if (fVar7 < 0.0) {
LAB_140057f58:
    lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
    if ((*(longlong *)(lVar1 + 0x1c8) == 0) && (*(longlong *)(DAT_14014c000 + 9000) == 0)) {
      lVar5 = 0x280;
      lVar6 = 0x284;
    }
    else {
      lVar5 = 0x250;
      lVar6 = 0x254;
    }
    fVar10 = *(float *)(lVar1 + lVar5) - *(float *)(lVar1 + 0x118);
    fVar9 = *(float *)(lVar1 + lVar6) - *(float *)(lVar1 + 0x11c);
  }
  else {
    fVar10 = 0.0;
    fVar9 = 0.0;
    if (fVar8 < 0.0) goto LAB_140057f58;
  }
  if (fVar7 == 0.0) {
LAB_140057fd1:
    local_res8 = CONCAT44(fVar8,param_3);
  }
  else {
    local_res8 = param_2;
    if (fVar7 < 0.0) {
      param_3 = 4.0;
      if (4.0 <= fVar10 + fVar7) {
        param_3 = fVar10 + fVar7;
      }
      goto LAB_140057fd1;
    }
  }
  if (fVar8 == 0.0) {
    auVar3._4_8_ = local_res8 & 0xffffffff;
    auVar3._0_4_ = param_4;
    uVar2 = auVar3._0_8_;
  }
  else {
    if (0.0 <= fVar8) goto LAB_140058010;
    fVar7 = 4.0;
    if (4.0 <= fVar9 + fVar8) {
      fVar7 = fVar9 + fVar8;
    }
    auVar4._4_8_ = local_res8 & 0xffffffff;
    auVar4._0_4_ = fVar7;
    uVar2 = auVar4._0_8_;
  }
  local_res8 = CONCAT44((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
LAB_140058010:
  *param_1 = local_res8;
  return param_1;
}


