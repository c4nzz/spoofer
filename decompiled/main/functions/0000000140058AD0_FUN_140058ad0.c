// FUN_140058ad0 @ 140058ad0  size=0x1ad

float * FUN_140058ad0(float *param_1,longlong param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  float local_20;
  float local_1c;
  
  fVar2 = *param_3;
  fVar4 = param_3[1];
  if ((*(byte *)(DAT_14014c000 + 0x1f00) & 0x10) != 0) {
    local_20 = *(float *)(DAT_14014c000 + 0x1f4c);
    local_1c = *(float *)(DAT_14014c000 + 0x1f50);
    if ((local_20 < 0.0) || (fVar3 = *(float *)(DAT_14014c000 + 0x1f54), fVar3 < 0.0)) {
      local_20 = *(float *)(param_2 + 0x38);
    }
    else if ((local_20 <= fVar2) && (local_20 = fVar3, fVar2 <= fVar3)) {
      local_20 = fVar2;
    }
    if ((local_1c < 0.0) || (fVar2 = *(float *)(DAT_14014c000 + 0x1f58), fVar2 < 0.0)) {
      local_1c = *(float *)(param_2 + 0x3c);
    }
    else if ((local_1c <= fVar4) && (local_1c = fVar2, fVar4 <= fVar2)) {
      local_1c = fVar4;
    }
    if (*(code **)(DAT_14014c000 + 0x1f60) != (code *)0x0) {
      local_38 = *(undefined8 *)(DAT_14014c000 + 0x1f68);
      local_30 = *(undefined8 *)(param_2 + 0x28);
      local_28 = *(undefined8 *)(param_2 + 0x38);
      (**(code **)(DAT_14014c000 + 0x1f60))(&local_38);
    }
    fVar2 = (float)(int)local_20;
    fVar4 = (float)(int)local_1c;
  }
  if ((*(uint *)(param_2 + 0x14) & 0x5000000) == 0x1000000) {
    fVar3 = 4.0;
    if ((*(uint *)(param_2 + 0x18) & 4) == 0) {
      fVar1 = 4.0;
    }
    else {
      fVar1 = *(float *)(DAT_14014c000 + 0xca0);
    }
    if ((*(uint *)(param_2 + 0x18) & 8) != 0) {
      fVar3 = *(float *)(DAT_14014c000 + 0xca4);
    }
  }
  else if ((*(uint *)(param_2 + 0x14) >> 6 & 1) == 0) {
    fVar1 = *(float *)(DAT_14014c000 + 0xca0);
    fVar3 = *(float *)(DAT_14014c000 + 0xca4);
  }
  else {
    fVar1 = 4.0;
    fVar3 = 4.0;
  }
  if (fVar2 <= fVar1) {
    fVar2 = fVar1;
  }
  fVar1 = *(float *)(DAT_14014c000 + 0xc94) - 1.0;
  *param_1 = fVar2;
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  fVar2 = *(float *)(param_2 + 0x6c) + *(float *)(param_2 + 0x68) + fVar2;
  if (fVar3 <= fVar2) {
    fVar3 = fVar2;
  }
  if (fVar4 <= fVar3) {
    fVar4 = fVar3;
  }
  param_1[1] = fVar4;
  return param_1;
}


