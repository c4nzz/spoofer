// FUN_14006c8e0 @ 14006c8e0  size=0x91

void FUN_14006c8e0(float param_1)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  fVar1 = *(float *)(lVar2 + 0x5c);
  fVar4 = fVar1;
  if (fVar1 <= *(float *)(DAT_14014c000 + 0xcd8)) {
    fVar4 = *(float *)(DAT_14014c000 + 0xcd8);
  }
  *(float *)(lVar2 + 0xb4) = param_1;
  fVar3 = *(float *)(lVar2 + 0x124) - fVar4;
  *(float *)(lVar2 + 0xac) =
       (float)(int)(((((((*(float *)(lVar2 + 0x124) + *(float *)(lVar2 + 0x14c) + fVar4) - fVar3) *
                        param_1 + fVar3) - *(float *)(lVar2 + 0x2c)) - *(float *)(lVar2 + 0x74)) -
                    *(float *)(lVar2 + 0x84)) + *(float *)(lVar2 + 0x9c));
  fVar3 = 0.0;
  if (0.0 <= fVar1 - fVar4) {
    fVar3 = fVar1 - fVar4;
  }
  *(float *)(lVar2 + 0xbc) = fVar3;
  return;
}


