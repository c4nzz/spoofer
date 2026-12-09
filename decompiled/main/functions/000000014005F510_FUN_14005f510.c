// FUN_14005f510 @ 14005f510  size=0x33e

ulonglong FUN_14005f510(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong in_RAX;
  uint7 extraout_var;
  uint uVar5;
  float *in_RDX;
  undefined1 (*in_R8) [32];
  float *in_R9;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar3 = DAT_14014c000;
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if ((param_1 & 0xfffc005f) != 0) {
    FUN_14005bb00((undefined1 (*) [32])"Invalid flags for IsItemHovered()!",in_RDX,in_R8,in_R9);
    in_RAX = (ulonglong)extraout_var << 8;
  }
  lVar4 = DAT_14014c000;
  if (((*(char *)(lVar3 + 0x2029) == '\0') || (*(char *)(lVar3 + 0x2028) == '\0')) ||
     ((param_1 >> 0xb & 1) != 0)) {
    if ((*(uint *)(lVar3 + 0x1eb8) & 1) == 0) goto LAB_14005f83d;
    if ((param_1 >> 0xc & 1) != 0) {
      uVar5 = *(uint *)(lVar3 + 0x1198) & 0xfffe3fff;
      if ((param_1 & 0x1c000) == 0) {
        uVar5 = *(uint *)(lVar3 + 0x1198);
      }
      param_1 = param_1 | uVar5;
    }
    if ((*(longlong *)(lVar3 + 0x14c8) != lVar2) &&
       (in_RAX = (ulonglong)(param_1 & 0x200),
       (*(uint *)(lVar3 + 0x1eb8) & 0x80) == 0 && (param_1 & 0x200) == 0)) goto LAB_14005f83d;
    uVar5 = *(uint *)(lVar3 + 0x1eb0);
    if (-1 < (char)(byte)param_1) {
      uVar1 = *(uint *)(lVar3 + 0x1540);
      in_RAX = (ulonglong)uVar1;
      if ((((uVar1 != 0) && (uVar1 != uVar5)) &&
          ((*(char *)(lVar3 + 0x154f) == '\0' && (*(char *)(lVar3 + 0x1554) == '\0')))) &&
         ((uVar1 != *(uint *)(lVar2 + 0x8c) ||
          ((uVar5 != 0 && (*(uint *)(lVar3 + 0x1558) != uVar5)))))) goto LAB_14005f83d;
    }
    in_RAX = FUN_1400600f0(lVar2,(byte)param_1);
    if (((char)in_RAX == '\0') && ((*(uint *)(lVar3 + 0x1eb4) & 0x2000) == 0)) goto LAB_14005f83d;
    uVar1 = *(uint *)(lVar3 + 0x1eb4);
    in_RAX = (ulonglong)uVar1;
    if (((((uVar1 & 0x40) != 0) && ((param_1 >> 10 & 1) == 0)) ||
        ((uVar5 == *(uint *)(lVar2 + 0x8c) && (*(char *)(lVar2 + 0xce) != '\0')))) ||
       (((((uVar1 >> 0xe & 1) != 0 && (uVar5 != 0)) && ((param_1 >> 8 & 1) == 0)) &&
        (*(uint *)(lVar3 + 0x152c) != uVar5)))) goto LAB_14005f83d;
  }
  else {
    uVar5 = *(uint *)(DAT_14014c000 + 0x202c);
    in_RAX = (ulonglong)uVar5;
    if (((uVar5 != *(uint *)(DAT_14014c000 + 0x1eb0)) || (uVar5 == 0)) ||
       (((*(byte *)(lVar3 + 0x1eb4) & 0x40) != 0 && ((param_1 >> 10 & 1) == 0))))
    goto LAB_14005f83d;
    if ((param_1 >> 0xc & 1) != 0) {
      uVar5 = *(uint *)(lVar3 + 0x119c) & 0xfffe3fff;
      if ((param_1 & 0x1c000) == 0) {
        uVar5 = *(uint *)(lVar3 + 0x119c);
      }
      in_RAX = (ulonglong)uVar5;
      param_1 = param_1 | uVar5;
    }
  }
  if ((param_1 >> 0x10 & 1) == 0) {
    if ((param_1 >> 0xf & 1) == 0) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *(float *)(lVar4 + 0x1190);
    }
  }
  else {
    fVar8 = *(float *)(lVar4 + 0x1194);
  }
  if ((fVar8 <= 0.0) && ((param_1 >> 0xd & 1) == 0)) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  uVar5 = *(uint *)(lVar3 + 0x1eb0);
  if (uVar5 == 0) {
    fVar6 = *(float *)(lVar3 + 0x1ebc) - *(float *)(lVar2 + 0x128);
    fVar7 = *(float *)(lVar3 + 0x1ec0) - *(float *)(lVar2 + 300);
    uVar5 = ~*(uint *)(*(longlong *)(lVar2 + 0x110) + -4 + (longlong)*(int *)(lVar2 + 0x108) * 4);
    uVar5 = uVar5 >> 8 ^
            *(uint *)(&DAT_1400f8f20 +
                     ((ulonglong)(uVar5 & 0xff) ^ (ulonglong)(uint)fVar6 & 0xff) * 4);
    uVar5 = uVar5 >> 8 ^
            *(uint *)(&DAT_1400f8f20 + (ulonglong)((uint)fVar6 >> 8 & 0xff ^ uVar5 & 0xff) * 4);
    uVar5 = uVar5 >> 8 ^
            *(uint *)(&DAT_1400f8f20 + (ulonglong)((uint)fVar6 >> 0x10 & 0xff ^ uVar5 & 0xff) * 4);
    uVar5 = uVar5 >> 8 ^
            *(uint *)(&DAT_1400f8f20 + (ulonglong)((uint)fVar6 >> 0x18 ^ uVar5 & 0xff) * 4);
    uVar5 = uVar5 >> 8 ^
            *(uint *)(&DAT_1400f8f20 +
                     ((ulonglong)(uint)fVar7 & 0xff ^ (ulonglong)(uVar5 & 0xff)) * 4);
    uVar5 = uVar5 >> 8 ^
            *(uint *)(&DAT_1400f8f20 + (ulonglong)((uint)fVar7 >> 8 & 0xff ^ uVar5 & 0xff) * 4);
    uVar5 = uVar5 >> 8 ^
            *(uint *)(&DAT_1400f8f20 + (ulonglong)((uint)fVar7 >> 0x10 & 0xff ^ uVar5 & 0xff) * 4);
    in_RAX = 0;
    uVar5 = ~(uVar5 >> 8 ^
             *(uint *)(&DAT_1400f8f20 + (ulonglong)((uint)fVar7 >> 0x18 ^ uVar5 & 0xff) * 4));
  }
  if (((param_1 >> 0x11 & 1) != 0) && (*(uint *)(lVar3 + 0x24b4) != uVar5)) {
    *(undefined4 *)(lVar3 + 0x24b8) = 0;
  }
  *(uint *)(lVar3 + 0x24b0) = uVar5;
  if (((param_1 >> 0xd & 1) == 0) || (*(uint *)(lVar3 + 0x24c0) == uVar5)) {
    return CONCAT71((int7)(in_RAX >> 8),
                    fVar8 < *(float *)(lVar3 + 0x24b8) || fVar8 == *(float *)(lVar3 + 0x24b8));
  }
LAB_14005f83d:
  return in_RAX & 0xffffffffffffff00;
}


