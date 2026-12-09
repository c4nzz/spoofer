// FUN_140068de0 @ 140068de0  size=0x546

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140068de0(undefined8 param_1,float param_2,uint param_3,uint param_4,uint param_5,
                  uint param_6)

{
  longlong *plVar1;
  byte *pbVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [32];
  longlong *plVar10;
  float *pfVar11;
  undefined1 auStackY_1c8 [32];
  float local_188;
  float local_184;
  float local_180 [2];
  undefined8 local_178;
  longlong local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118 [2];
  undefined8 uStack_110;
  float local_108 [2];
  undefined8 uStack_100;
  ulonglong local_f8;
  
  lVar5 = DAT_14014c000;
  local_f8 = DAT_14013bd80 ^ (ulonglong)auStackY_1c8;
  if (10 < param_3) {
    param_3 = 0;
  }
  plVar10 = *(longlong **)(DAT_14014c000 + 0x2020);
  pbVar2 = *(byte **)(DAT_14014c000 + 0x1200);
  plVar1 = plVar10 + *(int *)(DAT_14014c000 + 0x2018);
  if (*(int *)(DAT_14014c000 + 0x2018) != 0) {
    local_158._4_4_ = (float)((ulonglong)param_1 >> 0x20);
    fVar7 = local_158._4_4_;
    local_158._0_4_ = (float)param_1;
    fVar6 = (float)local_158;
    local_158 = param_1;
    do {
      lVar3 = *plVar10;
      local_178 = 0;
      local_180[0] = 0.0;
      local_180[1] = 0.0;
      local_118[0] = 0.0;
      local_118[1] = 0.0;
      uStack_110 = 0;
      local_108[0] = 0.0;
      local_108[1] = 0.0;
      uStack_100 = 0;
      uVar8 = FUN_14007b220(pbVar2,param_3,&local_178,local_180,local_118,local_108);
      if ((char)uVar8 != '\0') {
        local_184 = fVar7 - local_178._4_4_;
        local_188 = fVar6 - (float)local_178;
        if ((((local_184 < *(float *)(lVar3 + 0xc) + *(float *)(lVar3 + 0x14)) &&
             (*(float *)(lVar3 + 0xc) < (local_180[1] + 2.0) * param_2 + local_184)) &&
            (local_188 < *(float *)(lVar3 + 8) + *(float *)(lVar3 + 0x10))) &&
           (*(float *)(lVar3 + 8) < (local_180[0] + 2.0) * param_2 + local_188)) {
          pauVar9 = FUN_14005de00(lVar3,1,"##Foreground");
          lVar3 = *(longlong *)(pbVar2 + 0x28);
          uVar8 = *(undefined8 *)(pbVar2 + 0x30);
          local_168 = lVar3;
          uStack_160 = uVar8;
          FUN_14007fe50((int *)pauVar9,&local_168);
          local_150 = (local_180[0] + 1.0) * param_2 + local_188;
          local_14c = (local_180[1] + 0.0) * param_2 + local_184;
          local_148 = param_2 + local_188;
          local_144 = param_2 * 0.0 + local_184;
          local_168 = lVar3;
          uStack_160 = uVar8;
          FUN_140075ff0((int *)pauVar9,&local_168,(undefined8 *)&local_148,(undefined8 *)&local_150,
                        (undefined8 *)local_108,&uStack_100,param_6);
          local_134 = param_2 * 0.0 + local_184;
          local_140 = (local_180[0] + 2.0) * param_2 + local_188;
          local_13c = (local_180[1] + 0.0) * param_2 + local_184;
          local_138 = param_2 + param_2 + local_188;
          local_168 = lVar3;
          uStack_160 = uVar8;
          FUN_140075ff0((int *)pauVar9,&local_168,(undefined8 *)&local_138,(undefined8 *)&local_140,
                        (undefined8 *)local_108,&uStack_100,param_6);
          local_130 = local_180[0] * param_2 + local_188;
          local_12c = local_180[1] * param_2 + local_184;
          local_168 = lVar3;
          uStack_160 = uVar8;
          FUN_140075ff0((int *)pauVar9,&local_168,(undefined8 *)&local_188,(undefined8 *)&local_130,
                        (undefined8 *)local_108,&uStack_100,param_5);
          pfVar11 = &local_128;
          local_128 = local_180[0] * param_2 + local_188;
          local_124 = local_180[1] * param_2 + local_184;
          local_168 = lVar3;
          uStack_160 = uVar8;
          FUN_140075ff0((int *)pauVar9,&local_168,(undefined8 *)&local_188,(undefined8 *)pfVar11,
                        (undefined8 *)local_118,&uStack_110,param_4);
          if (param_3 - 8 < 2) {
            uVar4 = FUN_1400c04b0((ulonglong)(uint)((float)*(double *)(lVar5 + 0x10) * 5.0),
                                  6.2831855);
            local_120 = param_2 * 14.0 + local_188;
            local_11c = param_2 * -1.0 + local_184;
            FUN_14007f1a0((longlong)pauVar9,&local_120,param_2 * 6.0,pfVar11,(float)uVar4 + 5.183628
                          ,0);
            FUN_140082330((int *)pauVar9,*(float **)(pauVar9[2] + 0x18),*(int *)(pauVar9[2] + 0x10),
                          (ulonglong)param_4,param_2 * 3.0,0,3.4028235e+38);
            *(undefined4 *)(pauVar9[2] + 0x10) = 0;
          }
          FUN_14007f9a0((int *)pauVar9);
        }
      }
      plVar10 = plVar10 + 1;
    } while (plVar10 != plVar1);
  }
  return;
}


