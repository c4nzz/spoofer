// FUN_14005d9d0 @ 14005d9d0  size=0xc6

float * FUN_14005d9d0(float *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar3 = DAT_14014c000;
  uVar1 = *(undefined8 *)(**(longlong **)(DAT_14014c000 + 0x2020) + 8);
  uVar2 = *(undefined8 *)(**(longlong **)(DAT_14014c000 + 0x2020) + 0x10);
  fVar8 = (float)uVar1;
  fVar9 = (float)((ulonglong)uVar1 >> 0x20);
  fVar6 = (float)uVar2 + fVar8;
  fVar7 = (float)((ulonglong)uVar2 >> 0x20) + fVar9;
  *(undefined8 *)param_1 = uVar1;
  *(ulonglong *)(param_1 + 2) = CONCAT44(fVar7,fVar6);
  fVar5 = *(float *)(lVar3 + 0xda8);
  fVar4 = *(float *)(lVar3 + 0xda4);
  if (fVar7 - fVar9 <= fVar5 + fVar5) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = -fVar5;
  }
  if (fVar6 - fVar8 <= fVar4 + fVar4) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = -fVar4;
  }
  param_1[1] = fVar9 - fVar5;
  param_1[3] = fVar7 + fVar5;
  *param_1 = fVar8 - fVar4;
  param_1[2] = fVar6 + fVar4;
  return param_1;
}


