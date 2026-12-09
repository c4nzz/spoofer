// FUN_14009ccc0 @ 14009ccc0  size=0x10f

void FUN_14009ccc0(int param_1,char *param_2,uint *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  char cVar6;
  
  lVar5 = DAT_14014c000;
  cVar6 = *param_2;
  lVar1 = *(longlong *)(DAT_14014c000 + 0x2468);
  if (*(char *)(lVar1 + 0x52) != '\0') {
    if (*(char *)(lVar1 + 0x50) != -1) {
      cVar6 = *(char *)(lVar1 + 0x50) == '\x01';
    }
    if (*(char *)(lVar1 + 0x53) != '\0') {
      lVar2 = *(longlong *)(lVar1 + 0x28);
      lVar3 = *(longlong *)(DAT_14014c000 + 0x1e88);
      if ((*(char *)(lVar1 + 0x56) == '\0') && (*(int *)(DAT_14014c000 + 0x21fc) == param_1)) {
        *(undefined1 *)(lVar1 + 0x56) = 1;
        if (*(longlong *)(lVar2 + 0x18) == -1) {
          *(longlong *)(lVar2 + 0x18) = lVar3;
          *(bool *)(lVar2 + 0x14) = cVar6 != '\0';
        }
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (((*(longlong *)(lVar2 + 0x18) == lVar3) || (bVar4)) ||
         (*(char *)(lVar1 + 0x55) != *(char *)(lVar1 + 0x56))) {
        cVar6 = *(char *)(lVar2 + 0x14) != '\0';
      }
      else if (((*(uint *)(lVar1 + 0x4c) & 0x1000) == 0) && ((*(byte *)(lVar1 + 0x34) & 0x10) == 0))
      {
        cVar6 = '\0';
      }
    }
    *param_2 = cVar6;
  }
  if (param_3 != (uint *)0x0) {
    if (((*(uint *)(lVar1 + 0x34) >> 0xe & 1) == 0) &&
       (((*(uint *)(lVar1 + 0x34) >> 0xf & 1) != 0 ||
        ((cVar6 != '\0' &&
         ((*(int *)(lVar5 + 0x1540) != param_1 || (*(char *)(lVar5 + 0x1551) == '\0')))))))) {
      *param_3 = *param_3 & 0xffffffcf | 0x80020;
      return;
    }
    *param_3 = *param_3 & 0xffffffcf | 0x80010;
  }
  return;
}


