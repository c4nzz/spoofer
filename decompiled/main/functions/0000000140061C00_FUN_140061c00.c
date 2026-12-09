// FUN_140061c00 @ 140061c00  size=0xec

void FUN_140061c00(longlong *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  
  lVar4 = DAT_14014c000;
  *(undefined1 *)(DAT_14014c000 + 0x20d1) = 0;
  *(undefined4 *)(lVar4 + 0x1eb0) = *param_2;
  *(uint *)(lVar4 + 0x1eb4) = param_2[2] & 0xffdfffff;
  uVar1 = *(undefined8 *)(param_2 + 5);
  *(undefined8 *)(lVar4 + 0x1ecc) = *(undefined8 *)(param_2 + 3);
  *(undefined8 *)(lVar4 + 0x1ed4) = uVar1;
  lVar5 = DAT_14014c000;
  lVar4 = *(longlong *)(DAT_14014c000 + 0x14c0);
  *param_1 = lVar4;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(lVar5 + 0x1eb0);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)(lVar5 + 0x1e6c);
  uVar3 = *(uint *)(lVar5 + 0x1eb4);
  *(uint *)(param_1 + 4) = uVar3;
  uVar1 = *(undefined8 *)(lVar4 + 0x128);
  uVar2 = *(undefined8 *)(lVar5 + 0x1ed4);
  fVar6 = (float)uVar1;
  fVar7 = (float)((ulonglong)uVar1 >> 0x20);
  param_1[2] = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar5 + 0x1ecc) >> 0x20) - fVar7,
                        (float)*(undefined8 *)(lVar5 + 0x1ecc) - fVar6);
  param_1[3] = CONCAT44((float)((ulonglong)uVar2 >> 0x20) - fVar7,(float)uVar2 - fVar6);
  if ((uVar3 >> 0x15 & 1) != 0) {
    param_1[6] = *(longlong *)(lVar5 + 0x1e88);
  }
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3f0) + 0x434 +
   (longlong)*(int *)(DAT_14014c000 + 0x203c) * 8) = 0x7f7fffff;
  if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')) {
    *(undefined1 *)(DAT_14014c000 + 0x2091) = 0;
    return;
  }
  *(undefined1 *)(DAT_14014c000 + 0x2091) = 1;
  return;
}


