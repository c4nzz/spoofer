// FUN_14006cdd0 @ 14006cdd0  size=0xf7

void FUN_14006cdd0(longlong param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  
  if ((param_3 == 0) || ((param_3 & (int)*(char *)(param_1 + 0xf1)) != 0)) {
    uVar1 = *(undefined8 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0xf4) = 0x7f7fffff;
    *(undefined4 *)(param_1 + 0xf8) = 0x7f7fffff;
    *(uint *)(param_1 + 0xf0) =
         (*(byte *)(param_1 + 0xf1) & 0xf1) << 8 | *(uint *)(param_1 + 0xf0) & 0xffff00ff;
    fVar2 = (float)(int)(float)*param_2;
    fVar3 = (float)(int)(float)((ulonglong)*param_2 >> 0x20);
    *(ulonglong *)(param_1 + 0x28) = CONCAT44(fVar3,fVar2);
    fVar2 = fVar2 - (float)uVar1;
    fVar3 = fVar3 - (float)((ulonglong)uVar1 >> 0x20);
    if ((fVar2 != 0.0) || (fVar3 != 0.0)) {
      if (((*(uint *)(param_1 + 0x14) & 0x100) == 0) && (*(float *)(DAT_14014c000 + 0x276c) <= 0.0))
      {
        *(undefined4 *)(DAT_14014c000 + 0x276c) = *(undefined4 *)(DAT_14014c000 + 0x44);
      }
      *(ulonglong *)(param_1 + 0x118) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x118) >> 0x20) + fVar3,
                    (float)*(undefined8 *)(param_1 + 0x118) + fVar2);
      *(ulonglong *)(param_1 + 0x130) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x130) >> 0x20) + fVar3,
                    (float)*(undefined8 *)(param_1 + 0x130) + fVar2);
      *(ulonglong *)(param_1 + 0x138) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x138) >> 0x20) + fVar3,
                    (float)*(undefined8 *)(param_1 + 0x138) + fVar2);
      *(ulonglong *)(param_1 + 0x128) =
           CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 0x128) >> 0x20) + fVar3,
                    (float)*(undefined8 *)(param_1 + 0x128) + fVar2);
    }
  }
  return;
}


