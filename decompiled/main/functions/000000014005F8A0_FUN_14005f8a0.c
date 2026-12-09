// FUN_14005f8a0 @ 14005f8a0  size=0xa3

bool FUN_14005f8a0(uint param_1,byte param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = FUN_14005cd40(param_1);
  uVar4 = uVar2 & 0xf000;
  if (*(uint *)(DAT_14014c000 + 0x130) != uVar4) {
    return false;
  }
  uVar3 = uVar2 & 0xffff0fff;
  if ((uVar2 & 0xffff0fff) == 0) {
    if (uVar4 == 0x1000) {
      uVar3 = 0x297;
    }
    else if (uVar4 == 0x2000) {
      uVar3 = 0x298;
    }
    else if (uVar4 == 0x4000) {
      uVar3 = 0x299;
    }
    else {
      uVar3 = uVar4;
      if (uVar4 == 0x8000) {
        uVar3 = 0x29a;
      }
    }
  }
  bVar1 = FUN_14005fa00(uVar3,param_2,param_3);
  return bVar1;
}


