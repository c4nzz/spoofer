// FUN_14007e100 @ 14007e100  size=0x48b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14007e100(void)

{
  uint uVar1;
  sbyte sVar2;
  int iVar3;
  size_t sVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  uint local_res8 [2];
  
  if ((_DAT_14014c088 & 0x3000000) == 0) {
    uVar7 = 0;
    do {
      (&DAT_14014c080)[uVar7 >> 4] = (&DAT_14014c080)[uVar7 >> 4] & 0xfffffffc | 2;
      uVar1 = uVar7 + 1 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xfffffff3 | 8;
      uVar1 = uVar7 + 2 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xffffffcf | 0x20;
      uVar1 = uVar7 + 3 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xffffff3f | 0x80;
      uVar1 = uVar7 + 4 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xfffffcff | 0x200;
      uVar1 = uVar7 + 5 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xfffff3ff | 0x800;
      uVar1 = uVar7 + 6 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xffffcfff | 0x2000;
      uVar1 = uVar7 + 7 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xffff3fff | 0x8000;
      uVar1 = uVar7 + 8 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xfffcffff | 0x20000;
      uVar1 = uVar7 + 9 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xfff3ffff | 0x80000;
      uVar1 = uVar7 + 10 >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xffcfffff | 0x200000;
      uVar1 = uVar7 + 0xb >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xff3fffff | 0x800000;
      uVar1 = uVar7 + 0xc >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xfcffffff | 0x2000000;
      uVar1 = uVar7 + 0xd >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xf3ffffff | 0x8000000;
      uVar1 = uVar7 + 0xe >> 4;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0xcfffffff | 0x20000000;
      uVar1 = uVar7 + 0xf >> 4;
      uVar7 = uVar7 + 0x10;
      (&DAT_14014c080)[uVar1] = (&DAT_14014c080)[uVar1] & 0x3fffffff | 0x80000000;
    } while (uVar7 < 0x80);
    pbVar5 = &DAT_1401021f4;
    sVar4 = strlen(" \t");
    do {
      iVar3 = FUN_14005e8f0(local_res8,pbVar5,&DAT_1401021f4 + sVar4);
      pbVar5 = pbVar5 + iVar3;
      (&DAT_14014c080)[local_res8[0] >> 4] =
           (&DAT_14014c080)[local_res8[0] >> 4] & ~(3 << ((byte)local_res8[0] & 0xf) * '\x02');
    } while (*pbVar5 != 0);
    pcVar6 = ".,;!?\"";
    sVar4 = strlen(".,;!?\"");
    do {
      iVar3 = FUN_14005e8f0(local_res8,(byte *)pcVar6,(byte *)(".,;!?\"" + sVar4));
      pcVar6 = pcVar6 + iVar3;
      sVar2 = ((byte)local_res8[0] & 0xf) * '\x02';
      (&DAT_14014c080)[local_res8[0] >> 4] =
           (&DAT_14014c080)[local_res8[0] >> 4] & ~(3 << sVar2) | 1 << sVar2;
    } while (*pcVar6 != 0);
    DAT_14014c0a0 = DAT_14014c0a0 & 0xe0000000 | 0x2aaaaa94;
  }
  return;
}


