// FUN_14005f430 @ 14005f430  size=0x7b

longlong FUN_14005f430(float *param_1,int param_2)

{
  longlong lVar1;
  uint7 uVar2;
  
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  uVar2 = (uint7)((ulonglong)DAT_14014c000 >> 8);
  if (((((param_1[3] < *(float *)(lVar1 + 0x26c) || param_1[3] == *(float *)(lVar1 + 0x26c)) ||
        (*(float *)(lVar1 + 0x274) < param_1[1] || *(float *)(lVar1 + 0x274) == param_1[1])) ||
       (param_1[2] < *(float *)(lVar1 + 0x268) || param_1[2] == *(float *)(lVar1 + 0x268))) ||
      (*(float *)(lVar1 + 0x270) < *param_1 || *(float *)(lVar1 + 0x270) == *param_1)) &&
     ((param_2 == 0 ||
      (((param_2 != *(int *)(DAT_14014c000 + 0x1540) &&
        (param_2 != *(int *)(DAT_14014c000 + 0x1570))) &&
       ((param_2 != *(int *)(DAT_14014c000 + 0x202c) &&
        (param_2 != *(int *)(DAT_14014c000 + 0x2044))))))))) {
    return CONCAT71(uVar2,*(char *)(DAT_14014c000 + 0x153e) == '\0');
  }
  return (ulonglong)uVar2 << 8;
}


