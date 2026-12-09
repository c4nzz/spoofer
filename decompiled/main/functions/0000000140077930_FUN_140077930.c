// FUN_140077930 @ 140077930  size=0xcb

void FUN_140077930(int *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = 0;
  if (0 < param_1[2]) {
    do {
      if (iVar4 == *param_1) {
        puVar3 = (undefined8 *)((longlong)iVar4 * 0x20 + *(longlong *)(param_1 + 4));
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
      }
      lVar1 = *(longlong *)(param_1 + 4);
      lVar5 = (longlong)iVar4 * 0x20;
      lVar2 = *(longlong *)(lVar5 + 8 + lVar1);
      if (lVar2 != 0) {
        *(undefined8 *)(lVar5 + lVar1) = 0;
        FUN_1400611d0(lVar2);
        *(undefined8 *)(lVar5 + 8 + lVar1) = 0;
      }
      lVar1 = *(longlong *)(param_1 + 4);
      lVar2 = *(longlong *)(lVar5 + 0x18 + lVar1);
      if (lVar2 != 0) {
        *(undefined8 *)(lVar5 + 0x10 + lVar1) = 0;
        FUN_1400611d0(lVar2);
        *(undefined8 *)(lVar5 + 0x18 + lVar1) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[2]);
  }
  *param_1 = 0;
  param_1[1] = 1;
  if (*(longlong *)(param_1 + 4) != 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_1400611d0(*(longlong *)(param_1 + 4));
    param_1[4] = 0;
    param_1[5] = 0;
  }
  return;
}


