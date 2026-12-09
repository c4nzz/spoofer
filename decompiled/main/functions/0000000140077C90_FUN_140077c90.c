// FUN_140077c90 @ 140077c90  size=0x23

void FUN_140077c90(int *param_1,ushort param_2)

{
  if (((int)(uint)param_2 < *param_1) &&
     (0.0 <= *(float *)(*(longlong *)(param_1 + 2) + (ulonglong)param_2 * 4))) {
    return;
  }
  FUN_14007d010(param_1,param_2);
  return;
}


