// FUN_140050f20 @ 140050f20  size=0x7c

char * FUN_140050f20(longlong param_1,size_t param_2,char *param_3,char *param_4)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  
  sVar2 = strlen(param_4);
  uVar6 = 0;
  if (param_2 != sVar2) {
    do {
      cVar1 = *param_4;
      pcVar5 = (char *)(uVar6 + param_1);
      pcVar4 = param_3;
      pcVar3 = param_4;
      while( true ) {
        if (cVar1 == '\0') {
          return (char *)(uVar6 + param_1);
        }
        if ((*pcVar3 == 'x') && (*pcVar5 != *pcVar4)) break;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar3;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2 - sVar2);
  }
  return (char *)0x0;
}


