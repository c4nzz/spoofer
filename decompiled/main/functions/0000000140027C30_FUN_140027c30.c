// FUN_140027c30 @ 140027c30  size=0x7af

void FUN_140027c30(char *param_1,undefined1 *param_2,ulonglong param_3,uint *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  size_t sVar8;
  ulonglong uVar9;
  char cVar10;
  char cVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong local_res18;
  
  sVar8 = strlen(param_1);
  uVar14 = param_3 - 1;
  if (sVar8 < param_3) {
    uVar14 = sVar8;
  }
  uVar12 = 0;
  uVar9 = 0;
  if (uVar14 != 0) {
    do {
      uVar7 = (byte)param_1[uVar9] - 0x30;
      if ((((byte)uVar7 < 0x2b) && ((0x7fffffe03ffU >> ((ulonglong)uVar7 & 0x3f) & 1) != 0)) ||
         ((byte)(param_1[uVar9] + 0x9fU) < 0x1a)) {
        uVar12 = uVar12 + 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar14);
  }
  uVar9 = uVar12 / 3;
  if (uVar9 < 2) {
    uVar13 = 2;
    if (uVar12 < 4) {
      uVar13 = uVar9;
    }
  }
  else {
    uVar13 = uVar9;
  }
  uVar9 = 4;
  if (uVar13 < 5) {
    uVar9 = uVar13;
  }
  uVar12 = 0;
  local_res18 = 0;
  if (uVar14 == 0) {
    *param_2 = 0;
    return;
  }
  do {
    cVar10 = param_1[local_res18];
    if ((byte)(cVar10 - 0x30U) < 10) {
      bVar5 = true;
      bVar6 = false;
LAB_140027d35:
      if (bVar5 || bVar6) goto LAB_140027d42;
    }
    else {
      if ((byte)(cVar10 + 0xbfU) < 0x1a) {
        bVar6 = true;
LAB_140027d32:
        bVar5 = false;
        goto LAB_140027d35;
      }
      bVar6 = false;
      if (cVar10 < 'a') goto LAB_140027d32;
      bVar5 = false;
      if ('z' < cVar10) goto LAB_140027d35;
LAB_140027d42:
      uVar12 = uVar12 + 1;
      if (uVar9 < uVar12) {
        uVar7 = 0;
        cVar11 = cVar10;
        do {
          if (cVar11 != cVar10) break;
          uVar1 = *param_4;
          if (bVar5) {
            if (uVar1 == 0x138) {
              uVar13 = 0x138;
              do {
                uVar2 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x26c);
                uVar3 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x26a);
                *(ulonglong *)(param_4 + uVar13 * 2 + 2) =
                     -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x136) ^
                     ((uVar2 ^ *(ulonglong *)(param_4 + uVar13 * 2 + -0x26e)) & 0xffffffff80000000 ^
                     uVar2) >> 1;
                uVar4 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x268);
                *(ulonglong *)(param_4 + uVar13 * 2 + 4) =
                     -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x134) ^
                     ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
                uVar2 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x266);
                *(ulonglong *)(param_4 + uVar13 * 2 + 6) =
                     -(ulonglong)((uVar4 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x132) ^
                     ((uVar3 ^ uVar4) & 0xffffffff80000000 ^ uVar4) >> 1;
                uVar3 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x264);
                *(ulonglong *)(param_4 + uVar13 * 2 + 8) =
                     -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x130) ^
                     ((uVar4 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
                uVar4 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x262);
                *(ulonglong *)(param_4 + uVar13 * 2 + 10) =
                     -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x12e) ^
                     ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
                *(ulonglong *)(param_4 + uVar13 * 2 + 0xc) =
                     -(ulonglong)((uVar4 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -300) ^
                     ((uVar3 ^ uVar4) & 0xffffffff80000000 ^ uVar4) >> 1;
                uVar13 = uVar13 + 6;
              } while (uVar13 < 0x270);
            }
            else if (0x26f < uVar1) {
              FUN_1400285d0(param_4);
            }
            uVar13 = *(ulonglong *)(param_4 + (ulonglong)*param_4 * 2 + 2);
            *param_4 = *param_4 + 1;
            uVar13 = uVar13 >> 0x1d & 0x555555555 ^ uVar13;
            uVar13 = uVar13 ^ (uVar13 & 0x38eb3ffff6d3) << 0x11;
            uVar13 = uVar13 ^ (uVar13 & 0xffffffffffffbf77) << 0x25;
            uVar13 = uVar13 >> 0x2b ^ uVar13;
            cVar11 = (char)uVar13 + (char)(uVar13 / 10) * -10 + '0';
          }
          else if (bVar6) {
            if (uVar1 == 0x138) {
              uVar13 = 0x138;
              do {
                uVar2 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x26c);
                uVar3 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x26a);
                *(ulonglong *)(param_4 + uVar13 * 2 + 2) =
                     -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x136) ^
                     ((uVar2 ^ *(ulonglong *)(param_4 + uVar13 * 2 + -0x26e)) & 0xffffffff80000000 ^
                     uVar2) >> 1;
                uVar4 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x268);
                *(ulonglong *)(param_4 + uVar13 * 2 + 4) =
                     -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x134) ^
                     ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
                uVar2 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x266);
                *(ulonglong *)(param_4 + uVar13 * 2 + 6) =
                     -(ulonglong)((uVar4 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x132) ^
                     ((uVar3 ^ uVar4) & 0xffffffff80000000 ^ uVar4) >> 1;
                uVar3 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x264);
                *(ulonglong *)(param_4 + uVar13 * 2 + 8) =
                     -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x130) ^
                     ((uVar4 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
                uVar4 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x262);
                *(ulonglong *)(param_4 + uVar13 * 2 + 10) =
                     -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x12e) ^
                     ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
                *(ulonglong *)(param_4 + uVar13 * 2 + 0xc) =
                     -(ulonglong)((uVar4 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -300) ^
                     ((uVar3 ^ uVar4) & 0xffffffff80000000 ^ uVar4) >> 1;
                uVar13 = uVar13 + 6;
              } while (uVar13 < 0x270);
            }
            else if (0x26f < uVar1) {
              FUN_1400285d0(param_4);
            }
            uVar13 = *(ulonglong *)(param_4 + (ulonglong)*param_4 * 2 + 2);
            *param_4 = *param_4 + 1;
            uVar13 = uVar13 >> 0x1d & 0x555555555 ^ uVar13;
            uVar13 = uVar13 ^ (uVar13 & 0x38eb3ffff6d3) << 0x11;
            uVar13 = uVar13 ^ (uVar13 & 0xffffffffffffbf77) << 0x25;
            uVar13 = uVar13 >> 0x2b ^ uVar13;
            cVar11 = (char)uVar13 + (char)(uVar13 / 0x1a) * -0x1a + 'A';
          }
          else {
            if (uVar1 == 0x138) {
              uVar13 = 0x138;
              do {
                uVar2 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x26c);
                uVar3 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x26a);
                *(ulonglong *)(param_4 + uVar13 * 2 + 2) =
                     -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x136) ^
                     ((uVar2 ^ *(ulonglong *)(param_4 + uVar13 * 2 + -0x26e)) & 0xffffffff80000000 ^
                     uVar2) >> 1;
                uVar4 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x268);
                *(ulonglong *)(param_4 + uVar13 * 2 + 4) =
                     -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x134) ^
                     ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
                uVar2 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x266);
                *(ulonglong *)(param_4 + uVar13 * 2 + 6) =
                     -(ulonglong)((uVar4 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x132) ^
                     ((uVar3 ^ uVar4) & 0xffffffff80000000 ^ uVar4) >> 1;
                uVar3 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x264);
                *(ulonglong *)(param_4 + uVar13 * 2 + 8) =
                     -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x130) ^
                     ((uVar4 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
                uVar4 = *(ulonglong *)(param_4 + uVar13 * 2 + -0x262);
                *(ulonglong *)(param_4 + uVar13 * 2 + 10) =
                     -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -0x12e) ^
                     ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
                *(ulonglong *)(param_4 + uVar13 * 2 + 0xc) =
                     -(ulonglong)((uVar4 & 1) != 0) & 0xb5026f5aa96619e9 ^
                     *(ulonglong *)(param_4 + uVar13 * 2 + -300) ^
                     ((uVar3 ^ uVar4) & 0xffffffff80000000 ^ uVar4) >> 1;
                uVar13 = uVar13 + 6;
              } while (uVar13 < 0x270);
            }
            else if (0x26f < uVar1) {
              FUN_1400285d0(param_4);
            }
            uVar13 = *(ulonglong *)(param_4 + (ulonglong)*param_4 * 2 + 2);
            *param_4 = *param_4 + 1;
            uVar13 = uVar13 >> 0x1d & 0x555555555 ^ uVar13;
            uVar13 = uVar13 ^ (uVar13 & 0x38eb3ffff6d3) << 0x11;
            uVar13 = uVar13 ^ (uVar13 & 0xffffffffffffbf77) << 0x25;
            uVar13 = uVar13 >> 0x2b ^ uVar13;
            cVar11 = (char)uVar13 + (char)(uVar13 / 0x1a) * -0x1a + 'a';
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 4);
        cVar10 = cVar11;
      }
    }
    param_2[local_res18] = cVar10;
    local_res18 = local_res18 + 1;
    if (uVar14 <= local_res18) {
      param_2[uVar14] = 0;
      return;
    }
  } while( true );
}


