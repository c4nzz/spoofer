// FUN_14006c430 @ 14006c430  size=0x71

void FUN_14006c430(void)

{
  longlong lVar1;
  
  lVar1 = DAT_14014c000;
  if ((*(longlong *)(DAT_14014c000 + 0x2030) != 0) &&
     ((*(uint *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x14) & 0x10000) != 0)) {
LAB_14006c479:
    *(undefined1 *)(DAT_14014c000 + 0x2028) = 0;
    *(undefined2 *)(lVar1 + 0x2029) = 0x101;
    return;
  }
  if (*(int *)(DAT_14014c000 + 0x2080) == 2) {
    if ((*(byte *)(DAT_14014c000 + 0x28) & 1) == 0) {
      *(undefined1 *)(DAT_14014c000 + 0x2028) = 0;
      *(undefined2 *)(lVar1 + 0x2029) = 0x101;
      return;
    }
  }
  else if ((*(int *)(DAT_14014c000 + 0x2080) == 3) && ((*(byte *)(DAT_14014c000 + 0x28) & 2) == 0))
  goto LAB_14006c479;
  if (*(char *)(DAT_14014c000 + 0x76) != '\0') {
    *(undefined1 *)(DAT_14014c000 + 0x2028) = 1;
  }
  *(undefined2 *)(lVar1 + 0x2029) = 0x101;
  return;
}


