// FUN_140062690 @ 140062690  size=0xbe

void FUN_140062690(int param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = DAT_14014c000;
  if (param_1 == 0) {
    lVar2 = *(longlong *)(DAT_14014c000 + 0x2030);
    lVar4 = *(longlong *)(lVar2 + 0x400);
    if ((lVar4 == 0) || (*(char *)(lVar4 + 0xcd) == '\0')) {
      lVar4 = lVar2;
    }
    *(longlong *)(DAT_14014c000 + 0x2030) = lVar4;
    *(undefined8 *)(lVar3 + 0x2088) = 0xffffffffffffffff;
    if ((lVar2 != 0) && ((*(byte *)(lVar3 + 0x28bc) & 4) != 0)) {
      FUN_14005a440(0x1400fa958,*(undefined8 *)(lVar2 + 8),*(undefined8 *)(lVar4 + 8),param_4);
    }
  }
  lVar2 = *(longlong *)(lVar3 + 0x2030);
  iVar1 = *(int *)(lVar2 + 0x408 + (longlong)param_1 * 4);
  if (iVar1 == 0) {
    *(int *)(lVar3 + 0x203c) = param_1;
    FUN_140061520(lVar2,'\x01');
    return;
  }
  FUN_14006c680(iVar1,param_1,0,(undefined8 *)(lVar2 + 0x410 + (longlong)param_1 * 0x10));
  return;
}


