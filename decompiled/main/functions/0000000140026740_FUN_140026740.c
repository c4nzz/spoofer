// FUN_140026740 @ 140026740  size=0x1e5

ulonglong FUN_140026740(uint *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = 0x138;
  if (*param_1 == 0x138) {
    do {
      uVar1 = *(ulonglong *)(param_1 + uVar4 * 2 + -0x26c);
      uVar2 = *(ulonglong *)(param_1 + uVar4 * 2 + -0x26a);
      *(ulonglong *)(param_1 + uVar4 * 2 + 2) =
           -(ulonglong)((uVar1 & 1) != 0) & 0xb5026f5aa96619e9 ^
           *(ulonglong *)(param_1 + uVar4 * 2 + -0x136) ^
           ((uVar1 ^ *(ulonglong *)(param_1 + uVar4 * 2 + -0x26e)) & 0xffffffff80000000 ^ uVar1) >>
           1;
      uVar3 = *(ulonglong *)(param_1 + uVar4 * 2 + -0x268);
      *(ulonglong *)(param_1 + uVar4 * 2 + 4) =
           -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
           *(ulonglong *)(param_1 + uVar4 * 2 + -0x134) ^
           ((uVar1 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
      uVar1 = *(ulonglong *)(param_1 + uVar4 * 2 + -0x266);
      *(ulonglong *)(param_1 + uVar4 * 2 + 6) =
           -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
           *(ulonglong *)(param_1 + uVar4 * 2 + -0x132) ^
           ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
      uVar2 = *(ulonglong *)(param_1 + uVar4 * 2 + -0x264);
      *(ulonglong *)(param_1 + uVar4 * 2 + 8) =
           -(ulonglong)((uVar1 & 1) != 0) & 0xb5026f5aa96619e9 ^
           *(ulonglong *)(param_1 + uVar4 * 2 + -0x130) ^
           ((uVar3 ^ uVar1) & 0xffffffff80000000 ^ uVar1) >> 1;
      uVar3 = *(ulonglong *)(param_1 + uVar4 * 2 + -0x262);
      *(ulonglong *)(param_1 + uVar4 * 2 + 10) =
           -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
           *(ulonglong *)(param_1 + uVar4 * 2 + -0x12e) ^
           ((uVar1 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
      *(ulonglong *)(param_1 + uVar4 * 2 + 0xc) =
           -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
           *(ulonglong *)(param_1 + uVar4 * 2 + -300) ^
           ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
      uVar4 = uVar4 + 6;
    } while (uVar4 < 0x270);
  }
  else if (0x26f < *param_1) {
    FUN_1400285d0(param_1);
  }
  uVar4 = *(ulonglong *)(param_1 + (ulonglong)*param_1 * 2 + 2);
  *param_1 = *param_1 + 1;
  uVar4 = uVar4 ^ uVar4 >> 0x1d & 0x555555555;
  uVar4 = uVar4 ^ (uVar4 & 0x38eb3ffff6d3) << 0x11;
  uVar4 = uVar4 ^ (uVar4 & 0xffffffffffffbf77) << 0x25;
  return uVar4 >> 0x2b ^ uVar4;
}


