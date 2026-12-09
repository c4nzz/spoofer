// FUN_1400d9360 @ 1400d9360  size=0x64

uint FUN_1400d9360(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = FUN_1400cde50();
  if ((uVar1 & 0x3f) == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = (uVar1 & 1) << 4;
    uVar2 = uVar3 | 8;
    if ((uVar1 & 4) == 0) {
      uVar2 = uVar3;
    }
    uVar3 = uVar2 | 4;
    if ((uVar1 & 8) == 0) {
      uVar3 = uVar2;
    }
    uVar4 = uVar3 | 2;
    if ((uVar1 & 0x10) == 0) {
      uVar4 = uVar3;
    }
    uVar2 = uVar4 | 1;
    if ((uVar1 & 0x20) == 0) {
      uVar2 = uVar4;
    }
    if ((uVar1 & 2) != 0) {
      return uVar2 | 0x80000;
    }
  }
  return uVar2;
}


