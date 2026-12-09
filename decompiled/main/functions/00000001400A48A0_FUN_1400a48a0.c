// FUN_1400a48a0 @ 1400a48a0  size=0x2ef

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400a48a0(longlong param_1,longlong *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  float **local_80;
  undefined4 local_78;
  undefined4 local_74;
  float *local_70 [2];
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_a8;
  lVar4 = FUN_14005d330();
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_14005d500();
    lVar4 = *(longlong *)(lVar4 + 0xa8);
  }
  local_50 = 0;
  local_4c = 0x3f800000;
  local_60 = 0;
  local_58 = CONCAT44((float)(int)((float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) *
                                   (float)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20) + 0.5
                                  ),
                      (float)(int)((float)*(undefined8 *)(param_1 + 0x30) *
                                   (float)*(undefined8 *)(param_1 + 0x28) + 0.5));
  (**(code **)(*param_2 + 0x160))(param_2,1,&local_60);
  local_80 = local_70;
  local_88 = (undefined4 *)((ulonglong)local_88._4_4_ << 0x20);
  iVar3 = (**(code **)(*param_2 + 0x70))(param_2,*(undefined8 *)(lVar4 + 0x38),0,4);
  if (iVar3 == 0) {
    fVar1 = *(float *)(param_1 + 0x20);
    fVar5 = fVar1 + *(float *)(param_1 + 0x28);
    fVar2 = *(float *)(param_1 + 0x24);
    fVar6 = fVar2 + *(float *)(param_1 + 0x2c);
    *local_70[0] = 2.0 / (fVar5 - fVar1);
    local_70[0][1] = 0.0;
    local_70[0][2] = 0.0;
    local_70[0][3] = 0.0;
    local_70[0][4] = 0.0;
    local_70[0][5] = 2.0 / (fVar2 - fVar6);
    local_70[0][6] = 0.0;
    local_70[0][7] = 0.0;
    local_70[0][8] = 0.0;
    local_70[0][9] = 0.0;
    local_70[0][10] = 0.5;
    local_70[0][0xb] = 0.0;
    local_70[0][0xc] = (fVar1 + fVar5) / (fVar1 - fVar5);
    local_70[0][0xd] = (fVar2 + fVar6) / (fVar6 - fVar2);
    local_70[0][0xe] = 0.5;
    local_70[0][0xf] = 1.0;
    (**(code **)(*param_2 + 0x78))(param_2,*(undefined8 *)(lVar4 + 0x38),0);
  }
  local_74 = 0x14;
  local_78 = 0;
  (**(code **)(*param_2 + 0x88))(param_2,*(undefined8 *)(lVar4 + 0x30));
  local_80 = (float **)&local_78;
  local_88 = &local_74;
  (**(code **)(*param_2 + 0x90))(param_2,0,1,lVar4 + 0x18);
  (**(code **)(*param_2 + 0x98))(param_2,*(undefined8 *)(lVar4 + 0x20),0x39,0);
  (**(code **)(*param_2 + 0xc0))(param_2,4);
  (**(code **)(*param_2 + 0x58))(param_2,*(undefined8 *)(lVar4 + 0x28),0,0);
  (**(code **)(*param_2 + 0x38))(param_2,0,1,lVar4 + 0x38);
  (**(code **)(*param_2 + 0x48))(param_2,*(undefined8 *)(lVar4 + 0x40),0,0);
  (**(code **)(*param_2 + 0x50))(param_2,0,1,lVar4 + 0x48);
  (**(code **)(*param_2 + 0xb8))(param_2,0,0,0);
  (**(code **)(*param_2 + 0x1e0))(param_2,0,0,0);
  (**(code **)(*param_2 + 0x200))(param_2,0,0,0);
  (**(code **)(*param_2 + 0x228))(param_2,0,0,0);
  local_48 = 0;
  uStack_40 = 0;
  (**(code **)(*param_2 + 0x118))(param_2,*(undefined8 *)(lVar4 + 0x60),&local_48,0xffffffff);
  (**(code **)(*param_2 + 0x120))(param_2,*(undefined8 *)(lVar4 + 0x68),0);
  (**(code **)(*param_2 + 0x158))(param_2,*(undefined8 *)(lVar4 + 0x58));
  return;
}


