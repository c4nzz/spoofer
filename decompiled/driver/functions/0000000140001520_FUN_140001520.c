// FUN_140001520 @ 140001520  size=0x1f8

undefined8 FUN_140001520(undefined8 param_1,longlong param_2,longlong *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  char local_1d8 [455];
  char local_11;
  
  if (*(char *)(param_2 + 0x41) != '\0') {
    pbVar1 = (byte *)(*(longlong *)(param_2 + 0xb8) + 3);
    *pbVar1 = *pbVar1 | 1;
  }
  if (param_3 == (longlong *)0x0) {
    return 0;
  }
  lVar10 = *param_3;
  if (((lVar10 == 0) || (*(int *)(param_2 + 0x30) < 0)) ||
     (uVar11 = *(ulonglong *)(param_2 + 0x38), uVar11 < 0x28)) goto LAB_1400016ee;
  uVar4 = *(uint *)(param_3 + 1);
  if (uVar11 < uVar4) {
    uVar4 = (uint)uVar11;
  }
  uVar8 = *(uint *)(lVar10 + 0x18);
  if ((uVar8 == 0) || (uVar4 <= uVar8)) goto LAB_1400016ee;
  pcVar2 = (char *)(lVar10 + (ulonglong)uVar8);
  uVar12 = 0;
  if (uVar4 != uVar8) {
    pcVar9 = pcVar2;
    do {
      if (*pcVar9 == '\0') break;
      uVar12 = uVar12 + 1;
      pcVar9 = pcVar9 + 1;
    } while (uVar12 < uVar4 - uVar8);
  }
  FUN_1400011a8((undefined8 *)local_1d8);
  if ((local_11 == '\0') || (uVar12 == 0)) goto LAB_1400016ee;
  pcVar9 = local_1d8;
  lVar10 = 0x40;
  do {
    if (*pcVar9 == '\0') break;
    pcVar9 = pcVar9 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  uVar11 = -(ulonglong)(lVar10 != 0) & 0x40U - lVar10;
  if ((lVar10 == 0) || (uVar11 == 0)) goto LAB_1400016ee;
  uVar8 = (uint)uVar11;
  uVar4 = uVar12;
  if (uVar8 < uVar12) {
    uVar4 = uVar8;
  }
  FUN_140002f40((undefined8 *)pcVar2,(undefined8 *)local_1d8,(ulonglong)uVar4);
  uVar8 = *(uint *)((longlong)param_3 + 0xc);
  if ((uVar8 != 0) && (uVar4 != 0)) {
    uVar5 = uVar4 - 1;
    bVar3 = pcVar2[uVar5];
    uVar7 = (uint)bVar3;
    if ((byte)(bVar3 - 0x30) < 10) {
      uVar8 = (uVar7 - 0x30) + uVar8;
      cVar6 = (char)uVar8 + (char)(uVar8 / 10) * -10 + '0';
    }
    else if ((byte)(bVar3 + 0xbf) < 0x1a) {
      uVar8 = (uVar7 - 0x41) + uVar8;
      cVar6 = (char)uVar8 + (char)(uVar8 / 0x1a) * -0x1a + 'A';
    }
    else {
      if (0x19 < (byte)(bVar3 + 0x9f)) {
        pcVar2[uVar5] = (char)uVar8 + (char)((ulonglong)uVar8 / 10) * -10 + '0';
        goto LAB_1400016d7;
      }
      uVar8 = (uVar7 - 0x61) + uVar8;
      cVar6 = (char)uVar8 + (char)(uVar8 / 0x1a) * -0x1a + 'a';
    }
    pcVar2[uVar5] = cVar6;
  }
LAB_1400016d7:
  if (uVar4 < uVar12) {
    FUN_140002d40((longlong *)(pcVar2 + uVar4),0x20,(undefined1 *)(ulonglong)(uVar12 - uVar4));
  }
LAB_1400016ee:
  ExFreePoolWithTag(param_3,0x6f78794e);
  return 0;
}


