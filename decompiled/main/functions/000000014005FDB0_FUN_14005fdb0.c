// FUN_14005fdb0 @ 14005fdb0  size=0xab

undefined8 FUN_14005fdb0(float *param_1,float *param_2,char param_3)

{
  longlong in_RAX;
  uint7 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar5 = *param_2;
  fVar4 = param_2[1];
  if (param_3 != '\0') {
    in_RAX = *(longlong *)(DAT_14014c000 + 0x14c0);
    if (fVar2 <= *(float *)(in_RAX + 0x268)) {
      fVar2 = *(float *)(in_RAX + 0x268);
    }
    if (fVar3 <= *(float *)(in_RAX + 0x26c)) {
      fVar3 = *(float *)(in_RAX + 0x26c);
    }
    if (*(float *)(in_RAX + 0x270) <= fVar5) {
      fVar5 = *(float *)(in_RAX + 0x270);
    }
    if (*(float *)(in_RAX + 0x274) <= fVar4) {
      fVar4 = *(float *)(in_RAX + 0x274);
    }
  }
  uVar1 = (uint7)((ulonglong)in_RAX >> 8);
  if (fVar2 - *(float *)(DAT_14014c000 + 0xcec) <= *(float *)(DAT_14014c000 + 0x110)) {
    if (((fVar3 - *(float *)(DAT_14014c000 + 0xcf0) <= *(float *)(DAT_14014c000 + 0x114)) &&
        (*(float *)(DAT_14014c000 + 0x110) < *(float *)(DAT_14014c000 + 0xcec) + fVar5)) &&
       (*(float *)(DAT_14014c000 + 0x114) < *(float *)(DAT_14014c000 + 0xcf0) + fVar4)) {
      return CONCAT71(uVar1,1);
    }
  }
  return (ulonglong)uVar1 << 8;
}


