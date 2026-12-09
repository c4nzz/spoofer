// FUN_1400285d0 @ 1400285d0  size=0x2ed

char FUN_1400285d0(undefined4 *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  uVar4 = 0x9c;
  do {
    uVar1 = *(ulonglong *)(param_1 + uVar5 * 2 + 0x274);
    uVar2 = *(ulonglong *)(param_1 + uVar5 * 2 + 0x276);
    *(ulonglong *)(param_1 + uVar5 * 2 + 2) =
         -(ulonglong)((uVar1 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar5 * 2 + 0x3aa) ^
         ((uVar1 ^ *(ulonglong *)(param_1 + uVar5 * 2 + 0x272)) & 0xffffffff80000000 ^ uVar1) >> 1;
    uVar3 = *(ulonglong *)(param_1 + uVar5 * 2 + 0x278);
    *(ulonglong *)(param_1 + uVar5 * 2 + 4) =
         -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar5 * 2 + 0x3ac) ^
         ((uVar1 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
    uVar1 = *(ulonglong *)(param_1 + uVar5 * 2 + 0x27a);
    *(ulonglong *)(param_1 + uVar5 * 2 + 6) =
         -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar5 * 2 + 0x3ae) ^
         ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
    uVar2 = *(ulonglong *)(param_1 + uVar5 * 2 + 0x27c);
    *(ulonglong *)(param_1 + uVar5 * 2 + 8) =
         -(ulonglong)((uVar1 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar5 * 2 + 0x3b0) ^
         ((uVar3 ^ uVar1) & 0xffffffff80000000 ^ uVar1) >> 1;
    uVar3 = *(ulonglong *)(param_1 + uVar5 * 2 + 0x27e);
    *(ulonglong *)(param_1 + uVar5 * 2 + 10) =
         -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar5 * 2 + 0x3b2) ^
         ((uVar1 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
    *(ulonglong *)(param_1 + uVar5 * 2 + 0xc) =
         -(ulonglong)((uVar3 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar5 * 2 + 0x3b4) ^
         ((uVar2 ^ uVar3) & 0xffffffff80000000 ^ uVar3) >> 1;
    uVar5 = uVar5 + 6;
  } while (uVar5 < 0x9c);
  do {
    uVar5 = *(ulonglong *)(param_1 + uVar4 * 2 + 0x274);
    uVar1 = *(ulonglong *)(param_1 + uVar4 * 2 + 0x276);
    *(ulonglong *)(param_1 + uVar4 * 2 + 2) =
         -(ulonglong)((uVar5 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar4 * 2 + -0x136) ^
         ((uVar5 ^ *(ulonglong *)(param_1 + uVar4 * 2 + 0x272)) & 0xffffffff80000000 ^ uVar5) >> 1;
    uVar2 = *(ulonglong *)(param_1 + uVar4 * 2 + 0x278);
    *(ulonglong *)(param_1 + uVar4 * 2 + 4) =
         -(ulonglong)((uVar1 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar4 * 2 + -0x134) ^
         ((uVar5 ^ uVar1) & 0xffffffff80000000 ^ uVar1) >> 1;
    uVar5 = *(ulonglong *)(param_1 + uVar4 * 2 + 0x27a);
    *(ulonglong *)(param_1 + uVar4 * 2 + 6) =
         -(ulonglong)((uVar2 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar4 * 2 + -0x132) ^
         ((uVar1 ^ uVar2) & 0xffffffff80000000 ^ uVar2) >> 1;
    uVar1 = *(ulonglong *)(param_1 + uVar4 * 2 + 0x27c);
    *(ulonglong *)(param_1 + uVar4 * 2 + 8) =
         -(ulonglong)((uVar5 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar4 * 2 + -0x130) ^
         ((uVar2 ^ uVar5) & 0xffffffff80000000 ^ uVar5) >> 1;
    *(ulonglong *)(param_1 + uVar4 * 2 + 10) =
         -(ulonglong)((uVar1 & 1) != 0) & 0xb5026f5aa96619e9 ^
         *(ulonglong *)(param_1 + uVar4 * 2 + -0x12e) ^
         ((uVar5 ^ uVar1) & 0xffffffff80000000 ^ uVar1) >> 1;
    uVar4 = uVar4 + 5;
  } while (uVar4 < 0x137);
  uVar4 = *(ulonglong *)(param_1 + 2);
  *param_1 = 0;
  *(ulonglong *)(param_1 + 0x270) =
       -(ulonglong)((uVar4 & 1) != 0) & 0xb5026f5aa96619e9 ^ *(ulonglong *)(param_1 + 0x138) ^
       ((uVar4 ^ *(ulonglong *)(param_1 + 0x4e0)) & 0xffffffff80000000 ^ uVar4) >> 1;
  return -((byte)uVar4 & 1);
}


