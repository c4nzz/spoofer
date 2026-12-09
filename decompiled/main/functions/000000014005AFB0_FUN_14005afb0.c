// FUN_14005afb0 @ 14005afb0  size=0x6f

void FUN_14005afb0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined1 (*in_R8) [32];
  float *in_R9;
  
  pfVar3 = DAT_14014c000;
  if (*(short *)(DAT_14014c000 + 0x9a6) < 1) {
    FUN_14005bb00((undefined1 (*) [32])"Calling EndDisabled() too many times!",DAT_14014c000,in_R8,
                  in_R9);
    return;
  }
  fVar1 = DAT_14014c000[0x7f2];
  fVar2 = DAT_14014c000[0x79c];
  *(short *)(DAT_14014c000 + 0x9a6) = *(short *)(DAT_14014c000 + 0x9a6) + -1;
  pfVar3[0x7f2] = (float)((int)fVar1 + -1);
  fVar1 = *(float *)(*(longlong *)(pfVar3 + 0x7f4) + (longlong)((int)fVar1 + -2) * 4);
  pfVar3[0x79c] = fVar1;
  if ((((uint)fVar2 & 0x40) != 0) && (((uint)fVar1 & 0x40) == 0)) {
    pfVar3[0x321] = pfVar3[0x9a5];
  }
  return;
}


