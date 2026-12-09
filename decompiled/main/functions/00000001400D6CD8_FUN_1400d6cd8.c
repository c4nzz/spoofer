// FUN_1400d6cd8 @ 1400d6cd8  size=0xc3

char * FUN_1400d6cd8(char *param_1,char *param_2,ulonglong param_3)

{
  char cVar1;
  __acrt_ptd *p_Var2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_2 != (char *)0x0) {
    if (param_3 != 0) {
      *param_2 = '\0';
    }
    if (1 < param_3) {
      for (; cVar1 = *param_1, cVar1 == ';'; param_1 = param_1 + 1) {
      }
      pcVar5 = param_2 + (param_3 - 1);
      pcVar4 = param_1;
      while (cVar1 != '\0') {
        if (cVar1 == ';') goto LAB_1400d6d7e;
        pcVar3 = pcVar4 + 1;
        if (cVar1 == '\"') {
          cVar1 = *pcVar3;
          if (cVar1 != '\0') {
            do {
              if (cVar1 == '\"') break;
              *param_2 = cVar1;
              pcVar3 = pcVar3 + 1;
              param_2 = param_2 + 1;
              if (param_2 == pcVar5) goto LAB_1400d6d6f;
              cVar1 = *pcVar3;
            } while (cVar1 != '\0');
          }
          pcVar4 = pcVar3 + 1;
          if (cVar1 == '\0') {
            pcVar4 = pcVar3;
          }
        }
        else {
          *param_2 = cVar1;
          param_2 = param_2 + 1;
          pcVar4 = pcVar3;
          if (param_2 == pcVar5) {
LAB_1400d6d6f:
            *param_2 = '\0';
            p_Var2 = FUN_1400c3a40();
            *(undefined4 *)p_Var2 = 0x22;
            return (char *)0x0;
          }
        }
        cVar1 = *pcVar4;
      }
      goto LAB_1400d6d86;
    }
  }
  p_Var2 = FUN_1400c3a40();
  *(undefined4 *)p_Var2 = 0x16;
  return (char *)0x0;
LAB_1400d6d7e:
  do {
    pcVar4 = pcVar4 + 1;
  } while (*pcVar4 == ';');
LAB_1400d6d86:
  *param_2 = '\0';
  if (pcVar4 == param_1) {
    pcVar4 = (char *)0x0;
  }
  return pcVar4;
}


