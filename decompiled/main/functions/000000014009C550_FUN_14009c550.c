// FUN_14009c550 @ 14009c550  size=0x83

void FUN_14009c550(int *param_1,undefined1 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  iVar2 = param_1[1];
  if (iVar2 < 0) {
    iVar2 = iVar2 / 2 + iVar2;
    iVar4 = 0;
    if (0 < iVar2) {
      iVar4 = iVar2;
    }
    FUN_1400a1920(param_1,iVar4);
  }
  *param_1 = 0;
  if (param_1[1] == 0) {
    FUN_1400a1920(param_1,8);
  }
  lVar3 = (longlong)*param_1;
  lVar1 = *(longlong *)(param_1 + 2);
  *(undefined4 *)(lVar1 + lVar3 * 0x18) = 1;
  *(undefined1 *)(lVar1 + 4 + lVar3 * 0x18) = param_2;
  *(undefined1 *)(lVar1 + 5 + lVar3 * 0x18) = 0;
  *(undefined8 *)(lVar1 + 8 + lVar3 * 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x10 + lVar3 * 0x18) = 0xffffffffffffffff;
  *param_1 = *param_1 + 1;
  return;
}


