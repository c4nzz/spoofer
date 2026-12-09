// FUN_14005eba0 @ 14005eba0  size=0x6a

byte * FUN_14005eba0(byte *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint local_res8 [2];
  
  pbVar3 = param_3;
  if (param_1 == param_3) {
    return param_1;
  }
  do {
    if (pbVar3 <= param_1) {
      pbVar3 = param_1;
      break;
    }
    pbVar1 = pbVar3 + -1;
    pbVar3 = pbVar3 + -1;
  } while ((*pbVar1 & 0xc0) == 0x80);
  iVar2 = FUN_14005e8f0(local_res8,pbVar3,param_2);
  if ((local_res8[0] != 0xfffd) && (iVar2 <= (int)param_3 - (int)pbVar3)) {
    pbVar3 = param_3;
  }
  return pbVar3;
}


