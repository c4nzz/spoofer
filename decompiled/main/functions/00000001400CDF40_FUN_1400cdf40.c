// FUN_1400cdf40 @ 1400cdf40  size=0xb2

/* WARNING: Removing unreachable block (ram,0x0001400cdfc0) */
/* WARNING: Removing unreachable block (ram,0x0001400cdfb2) */
/* WARNING: Removing unreachable block (ram,0x0001400cdf57) */

undefined8 FUN_1400cdf40(void)

{
  longlong lVar1;
  int *piVar2;
  undefined8 uVar3;
  byte in_XCR0;
  
  DAT_14014d45c = 0;
  DAT_14014d460 = 0;
  lVar1 = cpuid_Version_info(1);
  if ((*(uint *)(lVar1 + 0xc) & 0x18001000) == 0x18001000) {
    uVar3 = xinuse(0);
    if ((in_XCR0 & (byte)uVar3 & 6) == 6) {
      DAT_14014d45c = 1;
      DAT_14014d460 = 1;
    }
    else {
      DAT_14014d45c = 0;
    }
  }
  if ((DAT_14014d45c != 0) && (piVar2 = (int *)cpuid_basic_info(0), 6 < *piVar2)) {
    lVar1 = cpuid_Extended_Feature_Enumeration_info(7);
    if ((*(uint *)(lVar1 + 4) & 0x20) != 0) {
      DAT_14014d460 = 3;
      DAT_14014d45c = 3;
      return 0;
    }
  }
  return 0;
}


