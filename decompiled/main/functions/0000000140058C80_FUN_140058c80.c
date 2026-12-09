// FUN_140058c80 @ 140058c80  size=0x68

ulonglong FUN_140058c80(float *param_1,undefined8 param_2)

{
  longlong lVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  
  fVar4 = (float)param_2;
  uVar5 = (undefined4)((ulonglong)param_2 >> 0x20);
  fVar2 = 0.0;
  uVar3 = 0;
  if (0.0 <= fVar4) {
    lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
    if (fVar4 == 0.0) {
      fVar2 = *(float *)(lVar1 + 0x250) - *param_1;
      if (fVar2 <= 1.0) {
        fVar2 = 1.0;
      }
      return (ulonglong)(uint)fVar2;
    }
    if (0.0 < fVar4) {
      fVar2 = ((*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x98)) + fVar4) - *param_1;
      if (fVar2 <= 1.0) {
        fVar2 = 1.0;
      }
      return (ulonglong)(uint)fVar2;
    }
    fVar2 = fVar4 - *param_1;
    uVar3 = uVar5;
    if (fVar2 <= 1.0) {
      fVar2 = 1.0;
    }
  }
  return CONCAT44(uVar3,fVar2);
}


