// FUN_140014860 @ 140014860  size=0xdf

undefined8 *
FUN_140014860(undefined8 *param_1,undefined1 (*param_2) [32],undefined1 (*param_3) [32],char param_4
             )

{
  ulonglong uVar1;
  char cVar2;
  longlong local_50 [6];
  
  if (param_4 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  cVar2 = '\x01';
  for (; (param_2 < param_3 && ((*param_2)[0] != '\0'));
      param_2 = (undefined1 (*) [32])(*param_2 + uVar1 + 1)) {
    uVar1 = FUN_1400b0d40(param_2,(longlong)param_3 - (longlong)param_2);
    if (cVar2 == param_4) {
      local_50[2] = 0;
      local_50[3] = 0;
      local_50[0] = 0;
      local_50[1] = 0;
      FUN_140001b50(local_50,(undefined8 *)param_2,uVar1);
      FUN_14001c4d0(param_1,local_50);
      return param_1;
    }
    cVar2 = cVar2 + '\x01';
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return param_1;
}


