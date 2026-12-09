// FUN_14006c070 @ 14006c070  size=0x129

void FUN_14006c070(int param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  
  lVar3 = DAT_14014c000;
  if (*(longlong *)(DAT_14014c000 + 0x2030) != param_2) {
    FUN_14006c730(param_2,param_2,param_3,param_4);
  }
  iVar2 = *(int *)(param_2 + 0x170);
  *(int *)(lVar3 + 0x203c) = iVar2;
  *(int *)(lVar3 + 0x202c) = param_1;
  FUN_14006c4b0(*(int *)(lVar3 + 0x1e6c));
  *(int *)(param_2 + 0x408 + (longlong)iVar2 * 4) = param_1;
  if (*(int *)(lVar3 + 0x1eb0) == param_1) {
    lVar5 = (longlong)iVar2 + 0x41;
    uVar1 = *(undefined8 *)(lVar3 + 0x1ed4);
    fVar6 = (float)*(undefined8 *)(param_2 + 0x128);
    fVar7 = (float)((ulonglong)*(undefined8 *)(param_2 + 0x128) >> 0x20);
    *(ulonglong *)(param_2 + lVar5 * 0x10) =
         CONCAT44((float)((ulonglong)*(undefined8 *)(lVar3 + 0x1ecc) >> 0x20) - fVar7,
                  (float)*(undefined8 *)(lVar3 + 0x1ecc) - fVar6);
    *(ulonglong *)(param_2 + 8 + lVar5 * 0x10) =
         CONCAT44((float)((ulonglong)uVar1 >> 0x20) - fVar7,(float)uVar1 - fVar6);
    if (*(int *)(lVar3 + 0x1eb0) == param_1) {
      uVar4 = *(undefined4 *)(lVar3 + 0x1eb4);
      goto LAB_14006c109;
    }
  }
  uVar4 = 0;
LAB_14006c109:
  *(undefined4 *)(lVar3 + 0x2040) = uVar4;
  if (param_1 == *(int *)(lVar3 + 0x1544)) {
    *(undefined1 *)(lVar3 + 0x202b) = 1;
  }
  if (*(int *)(lVar3 + 0x1564) - 2U < 2) {
    *(undefined1 *)(lVar3 + 0x2029) = 1;
  }
  else if (*(char *)(lVar3 + 0x76) != '\0') {
    *(undefined1 *)(lVar3 + 0x2028) = 0;
  }
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3f0) + 0x430 +
   (longlong)*(int *)(DAT_14014c000 + 0x203c) * 8) = 0x7f7fffff;
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3f0) + 0x434 +
   (longlong)*(int *)(DAT_14014c000 + 0x203c) * 8) = 0x7f7fffff;
  return;
}


