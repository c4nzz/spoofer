// FUN_140002ac0 @ 140002ac0  size=0x9b

/* WARNING: Removing unreachable block (ram,0x000140002afd) */
/* WARNING: Removing unreachable block (ram,0x000140002ad9) */
/* WARNING: Removing unreachable block (ram,0x000140002aca) */

undefined8 FUN_140002ac0(void)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  byte bVar5;
  byte in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  bVar5 = 0;
  lVar2 = cpuid_Version_info(1);
  uVar3 = *(uint *)(lVar2 + 0xc);
  if (6 < *piVar1) {
    bVar5 = 0;
    lVar2 = cpuid_Extended_Feature_Enumeration_info(7);
    if ((*(uint *)(lVar2 + 4) >> 9 & 1) != 0) {
      bVar5 = 2;
    }
  }
  if (((((uVar3 >> 0x14 & 1) != 0) && ((uVar3 >> 0x1b & 1) != 0)) && ((uVar3 >> 0x1c & 1) != 0)) &&
     (uVar4 = xinuse(0), (in_XCR0 & (byte)uVar4 & 6) == 6)) {
    bVar5 = bVar5 | 4;
  }
  DAT_140005000 = bVar5 | 1;
  return 0;
}


