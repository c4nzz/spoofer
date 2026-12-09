// FUN_1400aaf50 @ 1400aaf50  size=0x2ad

/* WARNING: Removing unreachable block (ram,0x0001400ab05b) */
/* WARNING: Removing unreachable block (ram,0x0001400ab04b) */
/* WARNING: Removing unreachable block (ram,0x0001400ab03a) */
/* WARNING: Removing unreachable block (ram,0x0001400ab012) */
/* WARNING: Removing unreachable block (ram,0x0001400aaf8e) */
/* WARNING: Removing unreachable block (ram,0x0001400aaf6a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400aaf50(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong in_XCR0;
  
  FUN_1400ab600();
  piVar1 = (int *)cpuid_basic_info(0);
  iVar4 = *piVar1;
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar5 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    uVar8 = *puVar2 & 0xfff3ff0;
    DAT_14013bde0 = 0x8000;
    DAT_14013bde8 = 0xffffffffffffffff;
    if ((((uVar8 == 0x106c0) || (uVar8 == 0x20660)) || (uVar8 == 0x20670)) ||
       ((uVar8 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar8 - 0x30650) & 0x3f) & 1) != 0)))) {
      DAT_14014c83c = DAT_14014c83c | 1;
    }
  }
  uVar12 = 0;
  uVar8 = 0;
  uVar10 = 0;
  if (iVar4 < 7) {
    uVar11 = 0;
    uVar13 = 0;
  }
  else {
    piVar1 = (int *)cpuid_Extended_Feature_Enumeration_info(7);
    uVar11 = piVar1[1];
    uVar13 = piVar1[2];
    if ((uVar11 >> 9 & 1) != 0) {
      DAT_14014c83c = DAT_14014c83c | 2;
    }
    if (0 < *piVar1) {
      lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar12 = *(uint *)(lVar3 + 8);
    }
    if (0x23 < iVar4) {
      lVar3 = cpuid(0x24);
      uVar8 = *(uint *)(lVar3 + 4);
      if (0x28 < iVar4) {
        lVar3 = cpuid(0x29);
        uVar10 = *(uint *)(lVar3 + 4);
      }
    }
  }
  DAT_14013bdd8 = 1;
  DAT_14013bddc = 2;
  DAT_14013bdf0 = 0xfffffffffffffffe;
  if ((uVar5 >> 0x14 & 1) != 0) {
    DAT_14013bdd8 = 2;
    DAT_14013bddc = 6;
    DAT_14013bdf0 = 0xffffffffffffffee;
  }
  if ((uVar5 >> 0x1b & 1) == 0) {
    return 0;
  }
  uVar6 = xinuse(0);
  uVar9 = in_XCR0 & uVar6 & 0xffffffff;
  uVar6 = DAT_14013bdf0;
  if (((uVar5 >> 0x1c & 1) == 0) || (bVar7 = (byte)uVar9, (bVar7 & 6) != 6)) goto LAB_1400ab1cb;
  DAT_14013bdd8 = 3;
  uVar5 = DAT_14013bddc | 8;
  if ((uVar11 & 0x20) == 0) {
LAB_1400ab170:
    DAT_14013bdf0 = uVar6;
    DAT_14013bddc = uVar5;
    uVar5 = DAT_14013bddc;
    uVar6 = DAT_14013bdf0;
  }
  else {
    DAT_14013bdd8 = 5;
    uVar5 = DAT_14013bddc | 0x28;
    uVar6 = DAT_14013bdf0 & 0xfffffffffffffffd;
    if ((uVar11 & 0xd0030000) == 0xd0030000) {
      if ((bVar7 & 0xe0) != 0xe0) goto LAB_1400ab170;
      DAT_14013bddc = DAT_14013bddc | 0x68;
      DAT_14013bdd8 = 6;
      uVar5 = DAT_14013bddc;
      uVar6 = DAT_14013bdf0 & 0xffffffffffffffd9;
    }
  }
  DAT_14013bdf0 = uVar6;
  DAT_14013bddc = uVar5;
  if ((uVar13 >> 0x17 & 1) != 0) {
    DAT_14013bdf0 = DAT_14013bdf0 & 0xfffffffffeffffff;
  }
  uVar6 = DAT_14013bdf0;
  if (((uVar12 >> 0x13 & 1) != 0) && ((bVar7 & 0xe0) == 0xe0)) {
    _DAT_14014c840 = uVar8 & 0xff;
    uVar6 = DAT_14013bdf0 & 0xfffffffffeffffd0;
    if (1 < _DAT_14014c840) {
      uVar6 = DAT_14013bdf0 & 0xfffffffffeffff90;
    }
  }
LAB_1400ab1cb:
  DAT_14013bdf0 = uVar6;
  if ((((uVar12 >> 0x15 & 1) != 0) && ((uVar10 & 1) != 0)) && ((uVar9 >> 0x13 & 1) != 0)) {
    DAT_14013bdf0 = DAT_14013bdf0 & 0xffffffffffffff7f;
  }
  return 0;
}


