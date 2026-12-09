// FUN_140089b80 @ 140089b80  size=0x77

bool FUN_140089b80(char *param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = *param_1;
  if (cVar1 == '1') {
    if (param_1[1] != '\0') {
      return false;
    }
    if (param_1[2] != '\0') {
      return false;
    }
    bVar2 = param_1[3] == '\0';
  }
  else if (cVar1 == 't') {
    if (param_1[1] != 'y') {
      if (param_1[1] != 'r') {
        return false;
      }
      if (param_1[2] == 'u') {
        return param_1[3] == 'e';
      }
      return false;
    }
    if (param_1[2] != 'p') {
      return false;
    }
    bVar2 = param_1[3] == '1';
  }
  else {
    if (cVar1 != 'O') {
      if (cVar1 != '\0') {
        return false;
      }
      if (param_1[1] != '\x01') {
        return false;
      }
      if (param_1[2] != '\0') {
        return false;
      }
      if (param_1[3] == '\0') {
        return true;
      }
      return false;
    }
    if (param_1[1] != 'T') {
      return false;
    }
    if (param_1[2] != 'T') {
      return false;
    }
    bVar2 = param_1[3] == 'O';
  }
  if (bVar2) {
    return true;
  }
  return false;
}


