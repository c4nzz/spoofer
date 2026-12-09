// FUN_1400676e0 @ 1400676e0  size=0x5d

void FUN_1400676e0(void)

{
  float fVar1;
  float *pfVar2;
  float *in_R9;
  
  pfVar2 = DAT_14014c000;
  fVar1 = DAT_14014c000[0x7ee];
  if ((int)fVar1 <= (int)*(short *)(*(longlong *)(DAT_14014c000 + 0xa2c) + 0xc)) {
    FUN_14005bb00((undefined1 (*) [32])"Calling PopFocusScope() too many times!",DAT_14014c000,
                  (undefined1 (*) [32])(ulonglong)(uint)fVar1,in_R9);
    return;
  }
  DAT_14014c000[0x7ee] = (float)((int)fVar1 - 1U);
  if ((float)((int)fVar1 - 1U) == 0.0) {
    pfVar2[0x79b] = 0.0;
    return;
  }
  pfVar2[0x79b] = *(float *)(*(longlong *)(pfVar2 + 0x7f0) + (longlong)(int)((int)fVar1 - 2) * 8);
  return;
}


