// FUN_140053ee0 @ 140053ee0  size=0x1d5

void FUN_140053ee0(longlong param_1,uint param_2,char param_3,float param_4)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  float fVar13;
  
  if ((param_2 != 0) && (*(char *)(param_1 + 0xbb5) != '\0')) {
    lVar5 = *(longlong *)(param_1 + 0xe0);
    if (*(char *)(lVar5 + 0x78) != '\0') {
      if (param_2 == 0x8000) {
        param_2 = 0x1000;
      }
      else if (param_2 == 0x1000) {
        param_2 = 0x8000;
      }
      else if (param_2 == 0x212) {
        param_2 = 0x20f;
      }
      else if (param_2 == 0x216) {
        param_2 = 0x213;
      }
      else if (param_2 == 0x20f) {
        param_2 = 0x212;
      }
      else if (param_2 == 0x213) {
        param_2 = 0x216;
      }
    }
    iVar3 = *(int *)(lVar5 + 0x1438);
    uVar10 = iVar3 - 1;
    if (-1 < (int)uVar10) {
      lVar6 = *(longlong *)(lVar5 + 0x1440);
      do {
        lVar12 = (ulonglong)uVar10 * 0x1c;
        if ((*(int *)(lVar12 + lVar6) == 4) && (*(uint *)(lVar12 + 0xc + lVar6) == param_2)) {
          fVar13 = *(float *)(lVar12 + 0x14 + lVar6);
          cVar7 = *(char *)(lVar12 + 0x10 + lVar6);
          goto LAB_140053fc2;
        }
        uVar10 = uVar10 - 1;
      } while (-1 < (int)uVar10);
    }
    pcVar9 = (char *)FUN_14005d720(lVar5,param_2);
    fVar13 = *(float *)(pcVar9 + 0xc);
    cVar7 = *pcVar9;
LAB_140053fc2:
    if ((cVar7 != param_3) || (fVar13 != param_4)) {
      iVar8 = *(int *)(lVar5 + 0x143c);
      iVar4 = *(int *)(lVar5 + 0x145c);
      *(int *)(lVar5 + 0x145c) = iVar4 + 1;
      if (iVar3 == iVar8) {
        if (iVar8 == 0) {
          iVar8 = 8;
        }
        else {
          iVar8 = iVar8 / 2 + iVar8;
        }
        iVar11 = iVar3 + 1;
        if (iVar3 + 1 < iVar8) {
          iVar11 = iVar8;
        }
        FUN_140072940((int *)(lVar5 + 0x1438),iVar11);
      }
      lVar12 = (longlong)*(int *)(lVar5 + 0x1438) * 0x1c;
      lVar6 = *(longlong *)(lVar5 + 0x1440);
      puVar1 = (undefined8 *)(lVar12 + lVar6);
      *puVar1 = CONCAT44((param_2 - 0x278 < 0x18) + 2,4);
      puVar1[1] = CONCAT44(param_2,iVar4);
      puVar2 = (ulonglong *)(lVar12 + 0xc + lVar6);
      *puVar2 = (ulonglong)CONCAT14(param_3,param_2);
      puVar2[1] = (ulonglong)(uint)param_4;
      *(int *)(lVar5 + 0x1438) = *(int *)(lVar5 + 0x1438) + 1;
    }
  }
  return;
}


