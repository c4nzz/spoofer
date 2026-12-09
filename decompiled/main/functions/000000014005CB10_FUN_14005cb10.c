// FUN_14005cb10 @ 14005cb10  size=0x2f

char * FUN_14005cb10(char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)0xffffffffffffffff;
  if (param_2 != (char *)0x0) {
    pcVar1 = param_2;
  }
  if (param_1 < pcVar1) {
    while (*param_1 != '\0') {
      if ((*param_1 == '#') && (param_1[1] == '#')) {
        return param_1;
      }
      param_1 = param_1 + 1;
      if (pcVar1 <= param_1) {
        return param_1;
      }
    }
  }
  return param_1;
}


