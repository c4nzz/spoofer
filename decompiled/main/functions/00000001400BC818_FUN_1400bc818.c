// FUN_1400bc818 @ 1400bc818  size=0x15f

void FUN_1400bc818(uint *param_1,uint param_2,longlong param_3,byte param_4,undefined8 *param_5)

{
  sbyte sVar1;
  byte bVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  byte bVar10;
  
  uVar7 = 0;
  iVar4 = (-(uint)(*(char *)(param_5 + 1) != '\0') & 0x1d) + 0x17;
  if (param_2 < 0x41) {
    if (*param_1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)param_1[1];
      if (1 < *param_1) {
        uVar7 = param_1[2];
      }
    }
    bVar10 = param_4 ^ 1;
    uVar3 = ((ulonglong)uVar7 << 0x20) + uVar3;
  }
  else {
    uVar6 = param_2 >> 5;
    uVar5 = uVar6 - 2;
    uVar7 = param_1[(ulonglong)uVar5 + 1];
    uVar8 = param_2 & 0x1f;
    uVar9 = 0;
    if (uVar8 == 0) {
      iVar4 = iVar4 + uVar5 * 0x20;
      uVar3 = CONCAT44(param_1[(ulonglong)(uVar6 - 1) + 1],uVar7);
      bVar10 = param_4 ^ 1;
      uVar7 = 0;
      if (uVar5 != 0) {
        do {
          uVar9 = 0;
          if (param_1[(ulonglong)uVar7 + 1] == 0) {
            uVar9 = (ulonglong)bVar10;
          }
          uVar7 = uVar7 + 1;
          bVar10 = (byte)uVar9;
        } while (uVar7 != uVar5);
      }
    }
    else {
      sVar1 = (sbyte)uVar8;
      iVar4 = uVar5 * 0x20 + uVar8 + iVar4;
      uVar8 = (1 << sVar1) - 1;
      uVar3 = ((ulonglong)param_1[(ulonglong)(uVar6 - 1) + 1] << (-sVar1 + 0x20U & 0x3f)) +
              ((ulonglong)(param_1[(ulonglong)uVar6 + 1] & uVar8) << (-sVar1 + 0x40U & 0x3f)) +
              (ulonglong)((~uVar8 & uVar7) >> sVar1);
      if ((param_4 != 0) || (bVar10 = 1, (uVar8 & uVar7) != 0)) {
        bVar10 = 0;
      }
      uVar7 = 0;
      if (uVar5 != 0) {
        do {
          uVar9 = (ulonglong)uVar7;
          bVar2 = 0;
          if (param_1[uVar9 + 1] == 0) {
            bVar2 = bVar10;
          }
          bVar10 = bVar2;
          uVar7 = uVar7 + 1;
        } while (uVar7 != uVar5);
      }
    }
    param_3 = CONCAT71((int7)(uVar9 >> 8),(char)param_3);
  }
  FUN_1400bc460(uVar3,iVar4,param_3,bVar10,param_5);
  return;
}


