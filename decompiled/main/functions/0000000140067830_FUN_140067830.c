// FUN_140067830 @ 140067830  size=0x3e

void FUN_140067830(void)

{
  float fVar1;
  float *pfVar2;
  undefined1 (*in_R8) [32];
  float *in_R9;
  
  pfVar2 = DAT_14014c000;
  fVar1 = DAT_14014c000[0x7f2];
  if ((int)fVar1 < 2) {
    FUN_14005bb00((undefined1 (*) [32])"Calling PopItemFlag() too many times!",DAT_14014c000,in_R8,
                  in_R9);
    return;
  }
  DAT_14014c000[0x7f2] = (float)((int)fVar1 + -1);
  pfVar2[0x79c] = *(float *)(*(longlong *)(pfVar2 + 0x7f4) + (longlong)((int)fVar1 + -2) * 4);
  return;
}


