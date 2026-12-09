// FUN_140057bd0 @ 140057bd0  size=0x1c8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140057bd0(ulonglong param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  undefined7 extraout_var;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 auStack_68 [32];
  byte local_48 [32];
  ulonglong local_28;
  
  lVar5 = DAT_14014c000;
  local_28 = DAT_14013bd80 ^ (ulonglong)auStack_68;
  if ((*(char *)(DAT_14014c000 + 0x2259) == '\0') && (*(char *)(DAT_14014c000 + 0x225a) == '\0')) {
    pcVar7 = "##Tooltip_%02d";
    if ((param_1 & 2) == 0) goto LAB_140057d54;
  }
  else {
    if ((*(uint *)(DAT_14014c000 + 0x1f00) & 1) == 0) {
      fVar1 = *(float *)(DAT_14014c000 + 0xdac);
      fVar2 = *(float *)(DAT_14014c000 + 0x110);
      fVar3 = *(float *)(DAT_14014c000 + 0x114);
      if (*(int *)(DAT_14014c000 + 0x128) == 1) {
        uVar8 = 0x3f000000;
        fVar9 = 0.0;
        uVar11 = 0x3f800000;
        fVar10 = -20.0;
      }
      else {
        fVar9 = 16.0;
        uVar8 = 0;
        fVar10 = 10.0;
        uVar11 = 0;
      }
      *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 1;
      *(undefined4 *)(lVar5 + 0x1f04) = 1;
      *(ulonglong *)(lVar5 + 0x1f18) = CONCAT44(uVar11,uVar8);
      *(float *)(lVar5 + 0x1f10) = fVar9 * fVar1 + fVar2;
      *(float *)(lVar5 + 0x1f14) = fVar10 * fVar1 + fVar3;
    }
    lVar4 = DAT_14014c000;
    fVar1 = *(float *)(lVar5 + 0xe08);
    pcVar7 = "##Tooltip_DragDrop_%02d";
    *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 0x40;
    *(float *)(lVar4 + 0x1f70) = fVar1 * 0.6;
  }
  lVar4 = *(longlong *)(lVar5 + 0x26a0);
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0xcc) != '\0')) {
    uVar6 = *(int *)(DAT_14014c000 + 0x1490) - 1;
    if (-1 < (int)uVar6) {
      do {
        if (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x1498) + (ulonglong)uVar6 * 0x88) == lVar4)
        goto LAB_140057d54;
        uVar6 = uVar6 - 1;
      } while (-1 < (int)uVar6);
    }
    *(undefined1 *)(lVar4 + 0xd1) = 1;
    *(undefined1 *)(lVar4 + 0xd4) = 1;
    *(undefined1 *)(lVar4 + 0xeb) = 1;
    *(short *)(lVar5 + 0x269a) = *(short *)(lVar5 + 0x269a) + 1;
  }
LAB_140057d54:
  FUN_14005e350(local_48,0x20,(longlong)pcVar7,(ulonglong)(uint)(int)*(short *)(lVar5 + 0x269a));
  FUN_140054980(local_48,(undefined1 *)0x0,param_2 | 0x2030347);
  return CONCAT71(extraout_var,1);
}


