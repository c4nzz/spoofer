// FUN_1400921a0 @ 1400921a0  size=0x1a5

void FUN_1400921a0(longlong param_1,uint *param_2,uint param_3)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  
  if ((param_3 & 0x18) == 0) {
    if (((*(uint *)(param_1 + 4) & 0xe000) - 0x2000 & 0xffffdfff) == 0) {
      param_3 = param_3 | 0x10;
    }
    else {
      param_3 = param_3 | 8;
    }
  }
  uVar5 = param_3 | 0x20;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    uVar5 = param_3;
  }
  uVar8 = uVar5 | 0x200;
  if ((uVar5 & 0xc00) != 0xc00) {
    uVar8 = uVar5;
  }
  if ((uVar8 & 0x30000) == 0) {
    lVar1 = (longlong)param_2 - *(longlong *)(param_1 + 0x18);
    lVar1 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar1),8) + lVar1;
    uVar5 = 0x20000;
    if ((int)(lVar1 >> 6) == (int)(lVar1 >> 0x3f)) {
      uVar5 = 0x10000;
    }
    uVar8 = uVar5 | uVar8;
  }
  *param_2 = *param_2 & 0xf000000;
  bVar3 = (byte)param_2[0x1d] & 3;
  *param_2 = *param_2 | uVar8;
  *(byte *)(param_2 + 0x1d) = bVar3;
  *(undefined1 *)((longlong)param_2 + 0x75) = 0;
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    uVar5 = 0;
    bVar2 = 0;
    if (((uVar8 >> 0xe & 1) != 0) && ((uVar8 >> 10 & 1) == 0)) {
      bVar2 = 2;
      uVar5 = 1;
    }
    if (((uVar8 >> 0xf & 1) == 0) || ((uVar8 >> 0xb & 1) != 0)) {
      uVar7 = uVar5;
    }
    else {
      bVar2 = bVar2 | 4;
      uVar7 = 2 << (char)uVar5 * '\x02' | uVar5;
      uVar5 = uVar5 + 1;
    }
    bVar6 = (byte)uVar7;
    if ((uVar8 & 0x4400) == 0) {
      bVar2 = bVar2 | 2;
      bVar6 = bVar6 | (byte)(1 << uVar5 * 2);
      uVar5 = uVar5 + 1;
    }
    if ((uVar8 & 0x8800) == 0) {
      bVar2 = bVar2 | 4;
      bVar6 = bVar6 | (byte)(2 << (char)uVar5 * '\x02');
      uVar5 = uVar5 + 1;
    }
    bVar4 = (byte)uVar5;
    if (((*(uint *)(param_1 + 4) & 0x8000000) != 0) || (uVar5 == 0)) {
      bVar2 = bVar2 | 1;
      bVar4 = bVar4 + 1;
    }
    bVar4 = (bVar4 & 3) << 2 | bVar3 | bVar2 << 4;
    *(byte *)((longlong)param_2 + 0x75) = bVar6;
    *(byte *)(param_2 + 0x1d) = bVar4;
    if ((*(short *)((longlong)param_2 + 0x62) != -1) && ((bVar2 >> bVar3 & 1) == 0)) {
      *(byte *)(param_2 + 0x1d) = (bVar4 ^ bVar6) & 3 ^ bVar4;
      *(undefined1 *)(param_1 + 0x23a) = 1;
    }
  }
  return;
}


