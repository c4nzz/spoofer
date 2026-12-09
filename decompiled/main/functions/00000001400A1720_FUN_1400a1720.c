// FUN_1400a1720 @ 1400a1720  size=0xdb

void FUN_1400a1720(undefined4 *param_1,float param_2,char param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  
  if (param_3 == '\0') {
    sVar4 = *(short *)((longlong)param_1 + 0x16);
    sVar6 = *(short *)(param_1 + 6);
  }
  else {
    sVar4 = 0;
    *(undefined8 *)((longlong)param_1 + 0x12) = 0;
    sVar6 = 0;
  }
  sVar3 = (short)(int)param_2;
  *(short *)(param_1 + 2) = sVar3;
  sVar5 = *(short *)((longlong)param_1 + 0x12);
  sVar1 = *(short *)(param_1 + 5);
  bVar7 = sVar5 == 0;
  if (sVar5 != 0) {
    sVar2 = sVar5 + sVar3;
    if (sVar1 == 0) {
      sVar2 = sVar5;
    }
    sVar5 = sVar2;
  }
  *(short *)(param_1 + 3) = sVar5;
  sVar5 = sVar1 + sVar5;
  if (!(sVar1 == 0 && bVar7)) {
    sVar2 = sVar5 + sVar3;
    if (sVar4 == 0) {
      sVar2 = sVar5;
    }
    sVar5 = sVar2;
  }
  *(short *)((longlong)param_1 + 0xe) = sVar5;
  sVar5 = sVar5 + sVar4;
  if (sVar4 == 0 && (sVar1 == 0 && bVar7)) {
    sVar4 = sVar5;
  }
  else {
    sVar4 = sVar3 + sVar5;
    if (sVar6 == 0) {
      sVar4 = sVar5;
    }
  }
  *(short *)(param_1 + 4) = sVar4;
  param_1[1] = (uint)(ushort)(sVar6 + sVar4);
  *(undefined8 *)((longlong)param_1 + 0x12) = 0;
  *param_1 = param_1[1];
  param_1[1] = 0;
  return;
}


