// FUN_1400609d0 @ 1400609d0  size=0x3e6

void FUN_1400609d0(char *param_1,ulonglong param_2)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  short sVar4;
  ushort uVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  ushort uVar17;
  uint uVar18;
  ulonglong local_res10;
  longlong local_48;
  longlong local_40;
  
  lVar7 = DAT_14014c000;
  local_res10 = param_2;
  if (param_2 == 0) {
    local_res10 = strlen(param_1);
  }
  iVar8 = *(int *)(lVar7 + 0x2774);
  iVar13 = (int)local_res10 + 1;
  if (iVar8 < iVar13) {
    if (iVar8 == 0) {
      iVar8 = 8;
    }
    else {
      iVar8 = iVar8 / 2 + iVar8;
    }
    iVar12 = iVar13;
    if (iVar13 < iVar8) {
      iVar12 = iVar8;
    }
    FUN_140072630((int *)(lVar7 + 0x2770),iVar12);
  }
  pcVar3 = *(char **)(lVar7 + 0x2778);
  *(int *)(lVar7 + 0x2770) = iVar13;
  pcVar2 = pcVar3 + local_res10;
  FUN_1400d9b40((undefined8 *)pcVar3,(undefined8 *)param_1,local_res10);
  *pcVar2 = '\0';
  lVar14 = *(longlong *)(lVar7 + 0x2788);
  lVar15 = (longlong)*(int *)(lVar7 + 0x2780) * 0x50 + lVar14;
  if (*(int *)(lVar7 + 0x2780) != 0) {
    do {
      if (*(code **)(lVar14 + 0x18) != (code *)0x0) {
        (**(code **)(lVar14 + 0x18))(lVar7,lVar14);
      }
      lVar14 = lVar14 + 0x50;
    } while (lVar14 != lVar15);
  }
  lVar15 = 0;
  lVar14 = 0;
  pcVar9 = pcVar3;
  while (pcVar9 < pcVar2) {
    for (; (*pcVar9 == '\n' || (pcVar6 = pcVar9, *pcVar9 == '\r')); pcVar9 = pcVar9 + 1) {
    }
    for (; ((pcVar6 < pcVar2 && (*pcVar6 != '\n')) && (*pcVar6 != '\r')); pcVar6 = pcVar6 + 1) {
    }
    *pcVar6 = '\0';
    if (*pcVar9 != ';') {
      if (((*pcVar9 == '[') && (pcVar9 < pcVar6)) && (pcVar6[-1] == ']')) {
        pbVar1 = (byte *)(pcVar9 + 1);
        pcVar6[-1] = '\0';
        pcVar9 = FUN_1400d9a80((char *)pbVar1,0x5d,pcVar6 + (-1 - (longlong)pbVar1));
        if ((pcVar9 != (char *)0x0) &&
           (pcVar10 = FUN_1400d9a80(pcVar9 + 1,0x5b,pcVar6 + (-1 - (longlong)(pcVar9 + 1))),
           pcVar10 != (char *)0x0)) {
          *pcVar9 = '\0';
          lVar14 = FUN_14005cb40(pbVar1);
          if (lVar14 == 0) {
            lVar15 = 0;
          }
          else {
            lVar15 = (**(code **)(lVar14 + 0x20))(lVar7,lVar14,pcVar10 + 1);
          }
        }
      }
      else if ((lVar14 != 0) && (lVar15 != 0)) {
        (**(code **)(lVar14 + 0x28))(lVar7,lVar14,lVar15);
      }
    }
    pcVar9 = pcVar6 + 1;
  }
  *(undefined1 *)(lVar7 + 0x276a) = 1;
  FUN_1400d9b40((undefined8 *)pcVar3,(undefined8 *)param_1,local_res10);
  lVar14 = DAT_14014c000;
  iVar8 = 0;
  local_48 = 0;
  local_40 = 0;
  uVar18 = *(uint *)(lVar7 + 0x88);
  if (0 < (int)uVar18) {
    local_48 = (ulonglong)uVar18 << 0x20;
    iVar13 = *(int *)(DAT_14014c000 + 0xc34);
    if (iVar13 != 0) {
      sVar11 = (short)(iVar13 / 10000);
      sVar4 = (short)(iVar13 / 100);
      uVar17 = (sVar4 + sVar11 * -4) * 0x80 & 0x780U | ((short)iVar13 + sVar4 * -4) * 0x800 |
               sVar11 + 0x30U & 0x7f;
      do {
        uVar5 = uVar17;
        uVar17 = (uVar5 - ((uVar5 & 0x780) == 0x80) ^ uVar5) & 0x7f ^ uVar5;
        sVar11 = (uVar5 >> 7) - 1;
        if ((uVar5 & 0x780) == 0x80) {
          sVar11 = 0xc;
        }
        uVar18 = uVar18 - 1;
        uVar17 = (sVar11 << 7 ^ uVar17) & 0x780 ^ uVar17;
      } while (0 < (int)uVar18);
      if (((uVar17 & 0x7f) == 0 || (uVar17 & 0x780) == 0) || (uVar17 < 0x800)) {
        uVar18 = 0;
      }
      else {
        uVar18 = (uVar5 >> 0xb) + 20000000 + ((uVar17 >> 7 & 0xf) + (uVar17 & 0x7f) * 100) * 100;
      }
      local_40 = (ulonglong)uVar18 << 0x20;
    }
    lVar15 = *(longlong *)(DAT_14014c000 + 0x2788);
    lVar16 = (longlong)*(int *)(DAT_14014c000 + 0x2780) * 0x50 + lVar15;
    if (*(int *)(DAT_14014c000 + 0x2780) != 0) {
      do {
        if (((iVar8 == 0) || (*(int *)(lVar15 + 8) == iVar8)) &&
           (*(code **)(lVar15 + 0x40) != (code *)0x0)) {
          (**(code **)(lVar15 + 0x40))(lVar14,lVar15,&local_48);
          iVar8 = (int)local_48;
        }
        lVar15 = lVar15 + 0x50;
      } while (lVar15 != lVar16);
    }
  }
  lVar14 = *(longlong *)(lVar7 + 0x2788);
  lVar15 = (longlong)*(int *)(lVar7 + 0x2780) * 0x50 + lVar14;
  if (*(int *)(lVar7 + 0x2780) != 0) {
    do {
      if (*(code **)(lVar14 + 0x30) != (code *)0x0) {
        (**(code **)(lVar14 + 0x30))(lVar7,lVar14);
      }
      lVar14 = lVar14 + 0x50;
    } while (lVar14 != lVar15);
  }
  return;
}


