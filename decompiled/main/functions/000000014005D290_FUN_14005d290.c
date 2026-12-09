// FUN_14005d290 @ 14005d290  size=0x43

void FUN_14005d290(int param_1,float param_2)

{
  float *pfVar1;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pfVar1 = (float *)(DAT_14014c000 + 0xdbc + (longlong)param_1 * 0x10);
  local_18 = *pfVar1;
  fStack_14 = pfVar1[1];
  fStack_10 = pfVar1[2];
  fStack_c = pfVar1[3] * param_2 * *(float *)(DAT_14014c000 + 0xc84);
  FUN_1400595e0(&local_18);
  return;
}


