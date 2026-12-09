// FUN_140021f40 @ 140021f40  size=0xb0

undefined8 * FUN_140021f40(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  
  if (param_3 == 1) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    pcVar1 = (char *)FUN_1400aa670(0x20);
    *param_2 = pcVar1;
    param_2[2] = 0x15;
    param_2[3] = 0x1f;
    builtin_strncpy(pcVar1,"iostream stream error",0x16);
    return param_2;
  }
  pcVar1 = FUN_1400a8df0(param_3);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  sVar2 = strlen(pcVar1);
  FUN_140001b50(param_2,(undefined8 *)pcVar1,sVar2);
  return param_2;
}


