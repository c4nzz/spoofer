// FUN_1400bebbc @ 1400bebbc  size=0xb3

char FUN_1400bebbc(longlong param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 < 6) {
    if (iVar2 != 5) {
      if ((iVar2 == 0) || (iVar2 == 1)) {
LAB_1400bec1e:
        return (*(char *)(param_1 + 0x2c) != '\0') + '\x01';
      }
      if ((iVar2 != 2) && (iVar2 = iVar2 + -3, iVar2 != 0)) goto LAB_1400bec16;
    }
LAB_1400bebdc:
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 < 6) {
      if (iVar2 != 5) {
        if (iVar2 != 0) {
          if (iVar2 == 1) {
            return '\x01';
          }
          if (iVar2 == 2) {
            return '\x02';
          }
          iVar2 = iVar2 + -3;
          goto LAB_1400bebf7;
        }
        goto LAB_1400bec46;
      }
    }
    else if ((iVar2 != 6) && (iVar2 != 7)) {
      iVar2 = iVar2 + -9;
LAB_1400bebf7:
      if (iVar2 == 0) goto LAB_1400bec46;
      if (iVar2 != 1) {
        return '\0';
      }
    }
    cVar1 = '\b';
  }
  else {
    if (iVar2 == 6) goto LAB_1400bebdc;
    if (iVar2 != 7) {
      iVar2 = iVar2 + -8;
      if (iVar2 == 0) goto LAB_1400bec1e;
LAB_1400bec16:
      if (iVar2 != 1) {
        return '\0';
      }
      goto LAB_1400bebdc;
    }
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 != 0) {
      cVar1 = '\b';
      if (iVar2 == 3) {
        return '\b';
      }
      if (iVar2 != 8) {
        cVar1 = '\0';
      }
      return cVar1;
    }
LAB_1400bec46:
    cVar1 = '\x04';
  }
  return cVar1;
}


