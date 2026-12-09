// FUN_140071910 @ 140071910  size=0xc4

void FUN_140071910(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar8 = 0xffffffff;
  uVar7 = 0xffffffff;
  bVar1 = *param_3;
  pbVar3 = param_3;
  while (bVar1 != 0) {
    pbVar5 = pbVar3 + 1;
    if (((bVar1 == 0x23) && (*pbVar5 == 0x23)) && (pbVar3[2] == 0x23)) {
      uVar8 = 0xffffffff;
      pbVar5 = pbVar3 + 3;
    }
    else {
      uVar8 = (ulonglong)
              ((uint)(uVar8 >> 8) ^
              *(uint *)(&DAT_1400f8f20 + (uVar8 & 0xff ^ (ulonglong)bVar1) * 4));
    }
    uVar7 = (uint)uVar8;
    pbVar3 = pbVar5;
    bVar1 = *pbVar5;
  }
  uVar7 = ~uVar7;
  puVar4 = (uint *)(*(longlong *)(DAT_14014c000 + 0x2798) + 4);
  puVar2 = (uint *)0x0;
  if (*(longlong *)(DAT_14014c000 + 0x2798) != 0) {
    puVar2 = puVar4;
  }
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      puVar4 = FUN_140059d40(param_3);
      *(byte *)((longlong)puVar4 + 0xe) = *(byte *)((longlong)puVar4 + 0xe) | 4;
      *puVar4 = uVar7;
      return;
    }
    if ((*puVar2 == uVar7) && ((*(byte *)((longlong)puVar2 + 0xe) & 8) == 0)) break;
    puVar6 = (uint *)((longlong)(int)puVar2[-1] + (longlong)puVar2);
    puVar2 = (uint *)0x0;
    if (puVar6 != (uint *)((longlong)*(int *)(DAT_14014c000 + 0x2790) + (longlong)puVar4)) {
      puVar2 = puVar6;
    }
  }
  puVar2[0] = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(byte *)((longlong)puVar2 + 0xe) = *(byte *)((longlong)puVar2 + 0xe) | 4;
  *puVar2 = uVar7;
  return;
}


