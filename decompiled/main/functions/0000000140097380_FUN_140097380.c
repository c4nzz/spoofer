// FUN_140097380 @ 140097380  size=0xce

float FUN_140097380(uint *param_1,float param_2,float param_3,float param_4,float param_5)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  
  uVar4 = (ushort)(int)param_2;
  if ((ushort)(int)param_2 <= *(ushort *)((longlong)param_1 + 0x12)) {
    uVar4 = *(ushort *)((longlong)param_1 + 0x12);
  }
  *(ushort *)((longlong)param_1 + 0x12) = uVar4;
  uVar2 = (ushort)(int)param_3;
  if ((ushort)(int)param_3 <= (ushort)param_1[5]) {
    uVar2 = (ushort)param_1[5];
  }
  *(ushort *)(param_1 + 5) = uVar2;
  uVar6 = (ushort)(int)param_4;
  if ((ushort)(int)param_4 <= *(ushort *)((longlong)param_1 + 0x16)) {
    uVar6 = *(ushort *)((longlong)param_1 + 0x16);
  }
  *(ushort *)((longlong)param_1 + 0x16) = uVar6;
  uVar5 = (ushort)(int)param_5;
  if ((ushort)(int)param_5 <= (ushort)param_1[6]) {
    uVar5 = (ushort)param_1[6];
  }
  bVar7 = uVar4 != 0;
  *(ushort *)(param_1 + 6) = uVar5;
  if ((uVar4 != 0) && (uVar2 != 0)) {
    uVar4 = uVar4 + (short)param_1[2];
  }
  sVar3 = uVar2 + uVar4;
  if ((uVar2 != 0 || bVar7) && (uVar6 != 0)) {
    sVar3 = sVar3 + (short)param_1[2];
  }
  sVar3 = sVar3 + uVar6;
  if ((uVar6 != 0 || (uVar2 != 0 || bVar7)) && (uVar5 != 0)) {
    sVar3 = sVar3 + (short)param_1[2];
  }
  uVar5 = uVar5 + sVar3;
  param_1[1] = (uint)uVar5;
  uVar1 = (uint)uVar5;
  if ((uint)uVar5 <= *param_1) {
    uVar1 = *param_1;
  }
  return (float)uVar1;
}


