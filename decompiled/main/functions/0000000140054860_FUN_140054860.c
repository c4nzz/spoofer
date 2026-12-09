// FUN_140054860 @ 140054860  size=0x117

void FUN_140054860(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  undefined2 uVar8;
  float fVar9;
  
  if (param_2 != 0) {
    uVar5 = *(undefined4 *)(param_2 + 4);
    uVar8 = (undefined2)((uint)uVar5 >> 0x10);
    *(ulonglong *)(param_1 + 0x28) =
         CONCAT44((float)(int)(float)(int)((longlong)CONCAT26(uVar8,CONCAT24(uVar8,uVar5)) >> 0x30),
                  (float)(int)(float)(int)(short)uVar5);
    sVar3 = *(short *)(param_2 + 8);
    if ((0 < sVar3) && (sVar4 = *(short *)(param_2 + 10), 0 < sVar4)) {
      *(undefined2 *)(param_1 + 0xe8) = 0;
      fVar9 = (float)(int)(float)(int)sVar3;
      *(float *)(param_1 + 0x38) = fVar9;
      *(float *)(param_1 + 0x30) = fVar9;
      fVar9 = (float)(int)(float)(int)sVar4;
      *(float *)(param_1 + 0x3c) = fVar9;
      *(float *)(param_1 + 0x34) = fVar9;
    }
    bVar2 = *(byte *)(param_2 + 0xe);
    *(byte *)(param_1 + 0xf1) = *(byte *)(param_1 + 0xf1) & 0xfb;
    *(byte *)(param_1 + 0xf2) = *(byte *)(param_1 + 0xf2) & 0xfb;
    *(byte *)(param_1 + 0xcf) = bVar2 & 1;
    *(byte *)(param_1 + 0xf3) = (byte)((uint)*(undefined4 *)(param_1 + 0xf0) >> 0x18) & 0xfb;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x130) = uVar1;
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  *(undefined8 *)(param_1 + 0x128) = uVar1;
  if ((*(byte *)(param_1 + 0x14) & 0x40) != 0) {
    *(undefined2 *)(param_1 + 0xe8) = 0x202;
    *(undefined1 *)(param_1 + 0xea) = 0;
    return;
  }
  cVar6 = '\0';
  if (*(float *)(param_1 + 0x30) <= 0.0) {
    cVar6 = '\x02';
  }
  *(char *)(param_1 + 0xe8) = cVar6;
  cVar7 = '\0';
  if (*(float *)(param_1 + 0x34) <= 0.0) {
    cVar7 = '\x02';
  }
  *(char *)(param_1 + 0xe9) = cVar7;
  if ((cVar6 == '\0') && (cVar7 == '\0')) {
    *(undefined1 *)(param_1 + 0xea) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0xea) = 1;
  return;
}


