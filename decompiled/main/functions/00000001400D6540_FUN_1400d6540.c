// FUN_1400d6540 @ 1400d6540  size=0x89

undefined8 FUN_1400d6540(char *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  __acrt_ptd *p_Var2;
  char *pcVar3;
  longlong lVar4;
  
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    pcVar3 = param_1;
    if (param_3 == 0) {
      *param_1 = '\0';
    }
    else {
      do {
        if (*pcVar3 == '\0') {
          lVar4 = param_3 - (longlong)pcVar3;
          do {
            cVar1 = pcVar3[lVar4];
            *pcVar3 = cVar1;
            pcVar3 = pcVar3 + 1;
            if (cVar1 == '\0') {
              return 0;
            }
            param_2 = param_2 + -1;
          } while (param_2 != 0);
          *param_1 = '\0';
          p_Var2 = FUN_1400c3a40();
          *(undefined4 *)p_Var2 = 0x22;
          FUN_1400c5e84();
          return 0x22;
        }
        pcVar3 = pcVar3 + 1;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      *param_1 = '\0';
    }
  }
  p_Var2 = FUN_1400c3a40();
  *(undefined4 *)p_Var2 = 0x16;
  FUN_1400c5e84();
  return 0x16;
}


