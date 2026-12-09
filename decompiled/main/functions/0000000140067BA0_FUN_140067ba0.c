// FUN_140067ba0 @ 140067ba0  size=0x43

void FUN_140067ba0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *in_R9;
  
  pfVar3 = *(float **)(DAT_14014c000 + 0x14c0);
  fVar1 = pfVar3[0x82];
  if ((int)fVar1 < 1) {
    FUN_14005bb00((undefined1 (*) [32])"Calling PopTextWrapPos() too many times!",pfVar3,
                  (undefined1 (*) [32])(longlong)(int)fVar1,in_R9);
    return;
  }
  fVar2 = *(float *)(*(longlong *)(pfVar3 + 0x84) + -4 + (longlong)(int)fVar1 * 4);
  pfVar3[0x82] = (float)((int)fVar1 + -1);
  pfVar3[0x7c] = fVar2;
  return;
}


