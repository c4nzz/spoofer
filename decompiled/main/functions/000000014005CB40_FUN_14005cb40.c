// FUN_14005cb40 @ 14005cb40  size=0x96

longlong FUN_14005cb40(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar5 = 0xffffffff;
  uVar4 = 0xffffffff;
  bVar1 = *param_1;
  while (bVar1 != 0) {
    pbVar2 = param_1 + 1;
    if (((bVar1 == 0x23) && (*pbVar2 == 0x23)) && (param_1[2] == 0x23)) {
      uVar5 = 0xffffffff;
      pbVar2 = param_1 + 3;
    }
    else {
      uVar5 = (ulonglong)
              ((uint)(uVar5 >> 8) ^
              *(uint *)(&DAT_1400f8f20 + (uVar5 & 0xff ^ (ulonglong)bVar1) * 4));
    }
    uVar4 = (uint)uVar5;
    param_1 = pbVar2;
    bVar1 = *pbVar2;
  }
  lVar3 = *(longlong *)(DAT_14014c000 + 0x2788);
  lVar6 = (longlong)*(int *)(DAT_14014c000 + 0x2780) * 0x50 + lVar3;
  if (*(int *)(DAT_14014c000 + 0x2780) != 0) {
    do {
      if (*(uint *)(lVar3 + 8) == ~uVar4) {
        return lVar3;
      }
      lVar3 = lVar3 + 0x50;
    } while (lVar3 != lVar6);
  }
  return 0;
}


