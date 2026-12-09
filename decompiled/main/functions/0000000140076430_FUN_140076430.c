// FUN_140076430 @ 140076430  size=0x28f

void FUN_140076430(int *param_1,float param_2,float param_3,float param_4,uint param_5,float param_6
                  ,uint param_7)

{
  float fVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  if ((param_5 & 0xff000000) != 0) {
    iVar4 = 0x20000;
    uVar6 = param_7 | param_1[0xc];
    uVar5 = uVar6 & 0xe0000;
    if (uVar5 == 0) {
      uVar5 = 0x20000;
    }
    if (uVar5 == 0xe0000) {
      local_58 = param_2 + 0.5;
      local_54 = param_4 + 0.5;
      local_4c = param_3 + 0.5;
      local_50 = local_58;
      FUN_140081ab0(param_1,&local_50,&local_58,(ulonglong)param_5,param_6,uVar6);
    }
    else {
      if (uVar5 == 0x40000) {
        fVar7 = param_2 - param_6 * 0.5;
      }
      else if (uVar5 == 0x60000) {
        uVar3 = (uint)(param_6 * (float)param_1[0x39]);
        iVar4 = (int)uVar3 / 2;
        fVar7 = param_2 - ((param_6 * (float)param_1[0x39] - (float)(int)uVar3) * (float)(uVar3 & 1)
                          + (float)iVar4) * (float)param_1[0x38];
      }
      else {
        fVar7 = param_2;
        if (uVar5 == 0x80000) {
          fVar7 = param_2 - param_6;
        }
      }
      auVar2._4_4_ = -(uint)((float)(int)param_4 == param_4);
      auVar2._0_4_ = -(uint)((float)(int)param_6 == param_6);
      auVar2._8_4_ = -(uint)((float)(int)param_3 == param_3);
      auVar2._12_4_ = -(uint)((float)(int)fVar7 == fVar7);
      iVar4 = movmskps(iVar4,auVar2);
      if ((((char)param_1[0x3a] == '\0') || (iVar4 != 0xf)) || ((uVar6 >> 0xb & 1) != 0)) {
        local_58 = param_2;
        local_54 = param_4;
        local_50 = param_2;
        local_4c = param_3;
        FUN_140081ab0(param_1,&local_58,&local_50,(ulonglong)param_5,param_6,
                      uVar6 & 0xfff1ffff | uVar5);
      }
      else {
        fVar1 = (float)param_1[0x38];
        if (param_6 < fVar1) {
          if (param_6 < fVar1 * 0.003921569) {
            return;
          }
          param_5 = (int)(longlong)(param_6 * (float)param_1[0x39] * (float)(param_5 >> 0x18)) <<
                    0x18 | param_5 & 0xffffff;
          param_6 = fVar1;
        }
        FUN_14007fc60(param_1,6,4);
        local_50 = fVar7 + param_6;
        local_58 = fVar7;
        local_54 = param_3;
        local_4c = param_4;
        FUN_14007fa00((longlong)param_1,(undefined8 *)&local_58,(undefined8 *)&local_50,param_5);
      }
    }
  }
  return;
}


