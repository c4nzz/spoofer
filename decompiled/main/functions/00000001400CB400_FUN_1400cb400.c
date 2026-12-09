// FUN_1400cb400 @ 1400cb400  size=0x89

longlong FUN_1400cb400(byte *param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  plVar1 = (longlong *)FUN_1400c4a94();
  if ((plVar1 != (longlong *)0x0) && (param_1 != (byte *)0x0)) {
    uVar4 = 0xffffffffffffffff;
    do {
      uVar4 = uVar4 + 1;
    } while (param_1[uVar4] != 0);
    pbVar2 = (byte *)*plVar1;
    while (pbVar2 != (byte *)0x0) {
      uVar3 = 0xffffffffffffffff;
      do {
        uVar3 = uVar3 + 1;
      } while (pbVar2[uVar3] != 0);
      if (((uVar4 < uVar3) && (pbVar2[uVar4] == 0x3d)) &&
         (uVar3 = FUN_1400d6390(pbVar2,param_1,uVar4), (int)uVar3 == 0)) {
        return *plVar1 + 1 + uVar4;
      }
      plVar1 = plVar1 + 1;
      pbVar2 = (byte *)*plVar1;
    }
  }
  return 0;
}


