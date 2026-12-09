// FUN_140001418 @ 140001418  size=0xaf

void FUN_140001418(char *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char *pcVar6;
  
  FUN_140001114(param_1);
  cVar3 = FUN_14000126c();
  lVar5 = 3;
  puVar2 = (undefined8 *)&DAT_140005040;
  do {
    pcVar6 = param_1;
    puVar4 = puVar2;
    uVar1 = *(undefined8 *)(pcVar6 + 8);
    *puVar4 = *(undefined8 *)pcVar6;
    puVar4[1] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x18);
    puVar4[2] = *(undefined8 *)(pcVar6 + 0x10);
    puVar4[3] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x28);
    puVar4[4] = *(undefined8 *)(pcVar6 + 0x20);
    puVar4[5] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x38);
    puVar4[6] = *(undefined8 *)(pcVar6 + 0x30);
    puVar4[7] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x48);
    puVar4[8] = *(undefined8 *)(pcVar6 + 0x40);
    puVar4[9] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x58);
    puVar4[10] = *(undefined8 *)(pcVar6 + 0x50);
    puVar4[0xb] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x68);
    puVar4[0xc] = *(undefined8 *)(pcVar6 + 0x60);
    puVar4[0xd] = uVar1;
    uVar1 = *(undefined8 *)(pcVar6 + 0x78);
    puVar4[0xe] = *(undefined8 *)(pcVar6 + 0x70);
    puVar4[0xf] = uVar1;
    lVar5 = lVar5 + -1;
    puVar2 = puVar4 + 0x10;
    param_1 = pcVar6 + 0x80;
  } while (lVar5 != 0);
  uVar1 = *(undefined8 *)(pcVar6 + 0x88);
  DAT_140005038 = 1;
  puVar4[0x10] = *(undefined8 *)(pcVar6 + 0x80);
  puVar4[0x11] = uVar1;
  uVar1 = *(undefined8 *)(pcVar6 + 0x98);
  puVar4[0x12] = *(undefined8 *)(pcVar6 + 0x90);
  puVar4[0x13] = uVar1;
  uVar1 = *(undefined8 *)(pcVar6 + 0xa8);
  puVar4[0x14] = *(undefined8 *)(pcVar6 + 0xa0);
  puVar4[0x15] = uVar1;
  uVar1 = *(undefined8 *)(pcVar6 + 0xb8);
  puVar4[0x16] = *(undefined8 *)(pcVar6 + 0xb0);
  puVar4[0x17] = uVar1;
  puVar4[0x18] = *(undefined8 *)(pcVar6 + 0xc0);
  *(undefined4 *)(puVar4 + 0x19) = *(undefined4 *)(pcVar6 + 200);
  FUN_14000129c(cVar3);
  return;
}


