// FUN_1400800e0 @ 1400800e0  size=0x313

void FUN_1400800e0(longlong *param_1,int *param_2,float param_3,float *param_4,uint param_5,
                  ushort param_6,float *param_7)

{
  float fVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  
  piVar2 = FUN_140077cc0(param_1,param_3,-1.0,(ulonglong)param_4);
  puVar3 = FUN_140077bb0(piVar2,param_6);
  if ((puVar3 != (uint *)0x0) && ((*puVar3 & 2) != 0)) {
    uVar4 = param_5 | 0xffffff;
    if ((*puVar3 & 1) == 0) {
      uVar4 = param_5;
    }
    if (param_3 < 0.0) {
      fVar7 = 1.0;
    }
    else {
      fVar7 = param_3 / (float)piVar2[5];
    }
    fVar5 = *param_4;
    fVar6 = param_4[1];
    if ((param_2[0xc] & 0x100000U) == 0) {
      fVar5 = (float)(int)fVar5;
      fVar6 = (float)(int)fVar6;
    }
    fVar8 = fVar7 * (float)puVar3[2] + fVar5;
    fVar5 = fVar7 * (float)puVar3[4] + fVar5;
    if ((param_7 == (float *)0x0) ||
       ((fVar8 < param_7[2] || fVar8 == param_7[2] && (*param_7 <= fVar5)))) {
      fVar9 = fVar7 * (float)puVar3[3] + fVar6;
      fVar10 = (float)puVar3[9];
      fVar6 = fVar7 * (float)puVar3[5] + fVar6;
      fVar7 = (float)puVar3[8];
      fVar11 = (float)puVar3[7];
      fVar12 = (float)puVar3[6];
      if (param_7 != (float *)0x0) {
        fVar1 = *param_7;
        if (fVar8 < fVar1) {
          fVar12 = fVar12 + (1.0 - (fVar5 - fVar1) / (fVar5 - fVar8)) * (fVar7 - fVar12);
          fVar8 = fVar1;
        }
        fVar1 = param_7[1];
        if (fVar9 < fVar1) {
          fVar11 = fVar11 + (1.0 - (fVar6 - fVar1) / (fVar6 - fVar9)) * (fVar10 - fVar11);
          fVar9 = fVar1;
        }
        fVar1 = param_7[2];
        if (fVar1 < fVar5) {
          fVar7 = ((fVar1 - fVar8) / (fVar5 - fVar8)) * (fVar7 - fVar12) + fVar12;
          fVar5 = fVar1;
        }
        fVar1 = param_7[3];
        if (fVar1 < fVar6) {
          fVar10 = ((fVar1 - fVar9) / (fVar6 - fVar9)) * (fVar10 - fVar11) + fVar11;
          fVar6 = fVar1;
        }
        if (fVar6 <= fVar9) {
          return;
        }
      }
      FUN_14007fc60(param_2,6,4);
      local_a8 = fVar7;
      local_a4 = fVar10;
      local_a0 = fVar12;
      local_9c = fVar11;
      local_98 = fVar5;
      local_94 = fVar6;
      local_90 = fVar8;
      local_8c = fVar9;
      FUN_14007fb00((longlong)param_2,(undefined8 *)&local_90,(undefined8 *)&local_98,
                    (undefined8 *)&local_a0,(undefined8 *)&local_a8,uVar4);
    }
  }
  return;
}


