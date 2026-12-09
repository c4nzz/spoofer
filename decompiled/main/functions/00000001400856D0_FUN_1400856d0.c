// FUN_1400856d0 @ 1400856d0  size=0x98

uint FUN_1400856d0(longlong param_1,float param_2)

{
  uint uVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_2 * *(float *)(param_1 + 0xe4);
  if ((uint)(int)(fVar4 + 0.999) < 0x40) {
    return (uint)*(byte *)(*(longlong *)(param_1 + 0x38) + 0x1fc + (longlong)(int)(fVar4 + 0.999));
  }
  fVar3 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x34);
  if (fVar4 <= fVar3) {
    fVar3 = fVar4;
  }
  FUN_1400c08b0(1.0 - fVar3 / fVar4);
  uVar2 = FUN_1400b9170();
  uVar1 = (((int)(float)uVar2 + 1) / 2) * 2;
  if ((int)uVar1 < 4) {
    return 4;
  }
  if (0x200 < (int)uVar1) {
    uVar1 = 0x200;
  }
  return uVar1;
}


