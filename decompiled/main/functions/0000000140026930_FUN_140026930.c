// FUN_140026930 @ 140026930  size=0x271

void FUN_140026930(undefined1 *param_1,ulonglong param_2,longlong param_3,ulonglong param_4,
                  uint *param_5,ulonglong param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_2 <= param_6) {
    param_6 = param_2 - 1;
  }
  uVar4 = 0;
  if (param_6 == 0) {
    *param_1 = 0;
    return;
  }
  do {
    if (*param_5 == 0x138) {
      uVar5 = 0x138;
      do {
        uVar1 = *(ulonglong *)(param_5 + uVar5 * 2 + -0x26c);
        uVar2 = *(ulonglong *)(param_5 + uVar5 * 2 + -0x26a);
        *(ulonglong *)(param_5 + uVar5 * 2 + 2) =
             -(ulonglong)((uVar1 & 1) != 0) & 0xb5026f5aa96619e9 ^
             *(ulonglong *)(param_5 + uVar5 * 2 + -0x136) ^
             ((uVar1 ^ *(ulonglong *)(param_5 + uVar5 * 2 + -0x26e)) & 0xffffffff80000000 ^ uVar1)
             >> 1;
        uVar3 = *(ulonglong *)(param_5 + uVar5 * 2 + -0x268);
        *(ulonglong *)(param_5 + uVar5 * 2 + 4) =
             -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
             *(ulonglong *)(param_5 + uVar5 * 2 + -0x134) ^
             ((uVar1 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
        uVar1 = *(ulonglong *)(param_5 + uVar5 * 2 + -0x266);
        *(ulonglong *)(param_5 + uVar5 * 2 + 6) =
             -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
             *(ulonglong *)(param_5 + uVar5 * 2 + -0x132) ^
             ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
        uVar2 = *(ulonglong *)(param_5 + uVar5 * 2 + -0x264);
        *(ulonglong *)(param_5 + uVar5 * 2 + 8) =
             -(ulonglong)((uVar1 & 1) != 0) & 0xb5026f5aa96619e9 ^
             *(ulonglong *)(param_5 + uVar5 * 2 + -0x130) ^
             ((uVar3 ^ uVar1) & 0xffffffff80000000 ^ uVar1) >> 1;
        uVar3 = *(ulonglong *)(param_5 + uVar5 * 2 + -0x262);
        *(ulonglong *)(param_5 + uVar5 * 2 + 10) =
             -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
             *(ulonglong *)(param_5 + uVar5 * 2 + -0x12e) ^
             ((uVar1 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
        *(ulonglong *)(param_5 + uVar5 * 2 + 0xc) =
             -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
             *(ulonglong *)(param_5 + uVar5 * 2 + -300) ^
             ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
        uVar5 = uVar5 + 6;
      } while (uVar5 < 0x270);
    }
    else if (0x26f < *param_5) {
      FUN_1400285d0(param_5);
    }
    uVar5 = *(ulonglong *)(param_5 + (ulonglong)*param_5 * 2 + 2);
    *param_5 = *param_5 + 1;
    uVar5 = uVar5 >> 0x1d & 0x555555555 ^ uVar5;
    uVar5 = uVar5 ^ (uVar5 & 0x38eb3ffff6d3) << 0x11;
    uVar5 = uVar5 ^ (uVar5 & 0xffffffffffffbf77) << 0x25;
    param_1[uVar4] = *(undefined1 *)(param_3 + (uVar5 >> 0x2b ^ uVar5) % param_4);
    uVar4 = uVar4 + 1;
  } while (uVar4 < param_6);
  param_1[param_6] = 0;
  return;
}


