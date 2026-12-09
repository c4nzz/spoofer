// FUN_14005e740 @ 14005e740  size=0xcf

uint FUN_14005e740(byte *param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = ~param_3;
  uVar6 = uVar5;
  if (param_2 != 0) {
    do {
      if (((*param_1 == 0x23) && (1 < param_2 - 1U)) &&
         ((param_1[1] == 0x23 && (param_1[2] == 0x23)))) {
        lVar2 = 3;
        lVar4 = -3;
        uVar6 = uVar5;
      }
      else {
        lVar2 = 1;
        uVar6 = uVar6 >> 8 ^
                *(uint *)(&DAT_1400f8f20 + ((ulonglong)(uVar6 & 0xff) ^ (ulonglong)*param_1) * 4);
        lVar4 = -1;
      }
      param_1 = param_1 + lVar2;
      param_2 = param_2 + lVar4;
    } while (param_2 != 0);
    return ~uVar6;
  }
  bVar1 = *param_1;
  while (bVar1 != 0) {
    pbVar3 = param_1 + 1;
    if (((bVar1 == 0x23) && (*pbVar3 == 0x23)) && (param_1[2] == 0x23)) {
      pbVar3 = param_1 + 3;
      uVar6 = uVar5;
    }
    else {
      uVar6 = uVar6 >> 8 ^
              *(uint *)(&DAT_1400f8f20 + ((ulonglong)(uVar6 & 0xff) ^ (ulonglong)bVar1) * 4);
    }
    param_1 = pbVar3;
    bVar1 = *pbVar3;
  }
  return ~uVar6;
}


