// FUN_14005eb70 @ 14005eb70  size=0x2a

ulonglong FUN_14005eb70(ulonglong param_1,ulonglong param_2)

{
  byte *pbVar1;
  
  do {
    if (param_2 <= param_1) {
      return param_1;
    }
    pbVar1 = (byte *)(param_2 - 1);
    param_2 = param_2 - 1;
  } while ((*pbVar1 & 0xc0) == 0x80);
  return param_2;
}


