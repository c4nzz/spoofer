// FUN_1400011a8 @ 1400011a8  size=0xc2

void FUN_1400011a8(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  
  cVar4 = FUN_14000126c();
  lVar5 = 3;
  puVar2 = param_1;
  puVar3 = (undefined8 *)&DAT_140005040;
  do {
    puVar7 = puVar3;
    puVar6 = puVar2;
    uVar1 = puVar7[1];
    *puVar6 = *puVar7;
    puVar6[1] = uVar1;
    uVar1 = puVar7[3];
    puVar6[2] = puVar7[2];
    puVar6[3] = uVar1;
    uVar1 = puVar7[5];
    puVar6[4] = puVar7[4];
    puVar6[5] = uVar1;
    uVar1 = puVar7[7];
    puVar6[6] = puVar7[6];
    puVar6[7] = uVar1;
    uVar1 = puVar7[9];
    puVar6[8] = puVar7[8];
    puVar6[9] = uVar1;
    uVar1 = puVar7[0xb];
    puVar6[10] = puVar7[10];
    puVar6[0xb] = uVar1;
    uVar1 = puVar7[0xd];
    puVar6[0xc] = puVar7[0xc];
    puVar6[0xd] = uVar1;
    uVar1 = puVar7[0xf];
    puVar6[0xe] = puVar7[0xe];
    puVar6[0xf] = uVar1;
    lVar5 = lVar5 + -1;
    puVar2 = puVar6 + 0x10;
    puVar3 = puVar7 + 0x10;
  } while (lVar5 != 0);
  uVar1 = puVar7[0x11];
  bVar8 = DAT_140005038 != '\0';
  puVar6[0x10] = puVar7[0x10];
  puVar6[0x11] = uVar1;
  uVar1 = puVar7[0x13];
  puVar6[0x12] = puVar7[0x12];
  puVar6[0x13] = uVar1;
  uVar1 = puVar7[0x15];
  puVar6[0x14] = puVar7[0x14];
  puVar6[0x15] = uVar1;
  uVar1 = puVar7[0x17];
  puVar6[0x16] = puVar7[0x16];
  puVar6[0x17] = uVar1;
  puVar6[0x18] = puVar7[0x18];
  *(undefined4 *)(puVar6 + 0x19) = *(undefined4 *)(puVar7 + 0x19);
  *(bool *)((longlong)param_1 + 0x1c7) = bVar8;
  FUN_14000129c(cVar4);
  return;
}


