// FUN_14000b1b0 @ 14000b1b0  size=0xee

uint * FUN_14000b1b0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  short sVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2 - (longlong)param_1 >> 1;
  if (1 < lVar4) {
    uVar1 = *param_1;
    if ((uVar1 & 0xffffffdf) - 0x3a0041 < 0x1a) {
      return param_1 + 1;
    }
    if (((short)uVar1 == 0x5c) || ((short)uVar1 == 0x2f)) {
      sVar3 = (short)(uVar1 >> 0x10);
      if (lVar4 < 4) {
        if (lVar4 < 3) {
          return param_1;
        }
      }
      else {
        puVar2 = (uint *)((longlong)param_1 + 6);
        if (((*(short *)((longlong)param_1 + 6) == 0x5c) ||
            (*(short *)((longlong)param_1 + 6) == 0x2f)) &&
           ((lVar4 == 4 || (((short)param_1[2] != 0x5c && ((short)param_1[2] != 0x2f)))))) {
          if ((sVar3 == 0x5c) || (sVar3 == 0x2f)) {
            if ((short)param_1[1] == 0x3f) {
              return puVar2;
            }
            if ((short)param_1[1] == 0x2e) {
              return puVar2;
            }
          }
          if (sVar3 == 0x3f) {
            if ((short)param_1[1] == 0x3f) {
              return puVar2;
            }
            return param_1;
          }
        }
      }
      if ((((sVar3 == 0x5c) || (sVar3 == 0x2f)) && ((short)param_1[1] != 0x5c)) &&
         ((short)param_1[1] != 0x2f)) {
        puVar2 = (uint *)((longlong)param_1 + 6);
        if (puVar2 == param_2) {
          return puVar2;
        }
        while( true ) {
          if ((short)*puVar2 == 0x5c) {
            return puVar2;
          }
          if ((short)*puVar2 == 0x2f) break;
          puVar2 = (uint *)((longlong)puVar2 + 2);
          if (puVar2 == param_2) {
            return puVar2;
          }
        }
        return puVar2;
      }
    }
  }
  return param_1;
}


