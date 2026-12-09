// FUN_140069b40 @ 140069b40  size=0x27b

void FUN_140069b40(float *param_1,float *param_2,float *param_3,byte *param_4,byte *param_5,
                  undefined8 *param_6,float *param_7,float *param_8)

{
  float *pfVar1;
  bool bVar2;
  byte bVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  undefined8 local_res10;
  float *pfVar8;
  float local_88;
  float local_84;
  undefined8 local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  
  local_res10 = *(undefined8 *)param_2;
  if (param_6 == (undefined8 *)0x0) {
    if (param_4 == param_5) {
      local_84 = *(float *)(DAT_14014c000 + 0x11d0);
      local_88 = 0.0;
    }
    else {
      FUN_1400776b0(*(longlong **)(DAT_14014c000 + 0x11c0),(float *)&param_6,
                    *(float *)(DAT_14014c000 + 0x11d0),(ulonglong)param_4,0.0,param_4,param_5,
                    (longlong *)0x0);
      local_84 = param_6._4_4_;
      local_88 = (float)(int)((uint)((float)(int)param_6._0_4_ < param_6._0_4_) + (int)param_6._0_4_
                             );
    }
    pfVar5 = &local_88;
    pfVar8 = &local_84;
  }
  else {
    pfVar8 = (float *)((longlong)&local_80 + 4);
    local_80 = *param_6;
    pfVar5 = (float *)&local_80;
  }
  pfVar6 = param_8 + 2;
  pfVar1 = param_8;
  if (param_8 == (float *)0x0) {
    pfVar6 = param_3;
    pfVar1 = param_2;
  }
  fVar4 = local_res10._4_4_;
  if ((*pfVar6 <= *pfVar5 + (float)local_res10) || (pfVar6[1] <= *pfVar8 + local_res10._4_4_)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (param_8 != (float *)0x0) {
    if (((float)local_res10 < *pfVar1) || (local_res10._4_4_ < pfVar1[1])) {
      bVar3 = 1;
    }
    else {
      bVar3 = 0;
    }
    bVar2 = (bool)(bVar2 | bVar3);
  }
  if (0.0 < *param_7) {
    fVar7 = ((*param_3 - (float)local_res10) - *pfVar5) * *param_7 + (float)local_res10;
    if ((float)local_res10 <= fVar7) {
      local_res10._0_4_ = fVar7;
    }
  }
  if (0.0 < param_7[1]) {
    fVar7 = ((param_3[1] - fVar4) - *pfVar8) * param_7[1] + fVar4;
    if (fVar4 <= fVar7) {
      fVar4 = fVar7;
    }
    local_res10 = CONCAT44(fVar4,(float)local_res10);
  }
  if (bVar2) {
    local_78 = *pfVar1;
    local_74 = pfVar1[1];
    local_6c = pfVar6[1];
    local_68 = *(float *)(DAT_14014c000 + 0xdbc);
    uStack_64 = *(undefined4 *)(DAT_14014c000 + 0xdc0);
    uStack_60 = *(undefined4 *)(DAT_14014c000 + 0xdc4);
    fStack_5c = *(float *)(DAT_14014c000 + 0xdc8) * *(float *)(DAT_14014c000 + 0xc84);
    local_70 = *pfVar6;
    fVar4 = (float)FUN_1400595e0(&local_68);
    pfVar8 = &local_78;
  }
  else {
    local_68 = *(float *)(DAT_14014c000 + 0xdbc);
    uStack_64 = *(undefined4 *)(DAT_14014c000 + 0xdc0);
    uStack_60 = *(undefined4 *)(DAT_14014c000 + 0xdc4);
    fStack_5c = *(float *)(DAT_14014c000 + 0xdc8) * *(float *)(DAT_14014c000 + 0xc84);
    fVar4 = (float)FUN_1400595e0(&local_68);
    pfVar8 = (float *)0x0;
  }
  FUN_140077490(param_1,(longlong *)0x0,0.0,(float *)&local_res10,fVar4,param_4,param_5,0.0,pfVar8);
  return;
}


