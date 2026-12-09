// FUN_1400913d0 @ 1400913d0  size=0x119

void FUN_1400913d0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint *puVar7;
  float fVar8;
  
  lVar4 = *(longlong *)(DAT_14014c000 + 9000);
  lVar6 = (longlong)param_1 * 0x78;
  fVar1 = *(float *)(lVar4 + 0xb8);
  lVar5 = *(longlong *)(lVar4 + 0x18);
  fVar8 = fVar1;
  if (fVar1 <= param_2) {
    fVar2 = *(float *)(lVar6 + 0x18 + lVar5);
    if (fVar1 <= fVar2) {
      fVar8 = fVar2;
    }
    if (param_2 <= fVar8) {
      fVar8 = param_2;
    }
  }
  if ((*(float *)(lVar6 + 4 + lVar5) != fVar8) &&
     (fVar2 = *(float *)(lVar6 + 0x10 + lVar5), fVar2 != fVar8)) {
    sVar3 = *(short *)(lVar6 + 0x60 + lVar5);
    if (sVar3 == -1) {
      puVar7 = (uint *)0x0;
    }
    else {
      puVar7 = (uint *)((longlong)sVar3 * 0x78 + lVar5);
    }
    if ((*(byte *)(lVar6 + lVar5) & 0x10) == 0) {
      if (puVar7 == (uint *)0x0) {
        sVar3 = *(short *)(lVar6 + 0x5e + lVar5);
        if (sVar3 == -1) {
          return;
        }
        puVar7 = (uint *)((longlong)sVar3 * 0x78 + lVar5);
        if (puVar7 == (uint *)0x0) {
          return;
        }
      }
    }
    else if (((puVar7 == (uint *)0x0) || (*(short *)(lVar4 + 0x21e) == -1)) ||
            (*(short *)(lVar6 + 0x5a + lVar5) <=
             *(short *)((longlong)*(short *)(lVar4 + 0x21e) * 0x78 + 0x5a + lVar5))) {
      *(float *)(lVar6 + 0x10 + lVar5) = fVar8;
      *(undefined1 *)(lVar4 + 0x23f) = 1;
      return;
    }
    fVar8 = (float)puVar7[4] - (fVar8 - fVar2);
    if (fVar8 <= fVar1) {
      fVar8 = fVar1;
    }
    *(float *)(lVar6 + 0x10 + lVar5) = (fVar2 + (float)puVar7[4]) - fVar8;
    puVar7[4] = (uint)fVar8;
    if (((*(uint *)(lVar6 + lVar5) | *puVar7) & 8) != 0) {
      FUN_140092b90(lVar4);
    }
    *(undefined1 *)(lVar4 + 0x23f) = 1;
  }
  return;
}


