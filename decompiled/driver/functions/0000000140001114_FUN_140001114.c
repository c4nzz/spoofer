// FUN_140001114 @ 140001114  size=0x55

void FUN_140001114(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0;
  pcVar1 = param_1;
  do {
    if (*pcVar1 == '\0') break;
    if (0x5e < (byte)(*pcVar1 - 0x20U)) {
      *pcVar1 = '0';
    }
    uVar2 = uVar2 + 1;
    pcVar1 = pcVar1 + 1;
  } while (uVar2 < 0x3f);
  param_1[0x3f] = '\0';
  param_1[0x7f] = '\0';
  param_1[0xbf] = '\0';
  param_1[0xff] = '\0';
  param_1[0x14e] = '\0';
  param_1[0x14f] = '\0';
  param_1[0x19e] = '\0';
  param_1[0x19f] = '\0';
  param_1[0x1be] = '\0';
  param_1[0x1bf] = '\0';
  return;
}


