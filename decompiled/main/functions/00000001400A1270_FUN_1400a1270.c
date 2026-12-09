// FUN_1400a1270 @ 1400a1270  size=0xc3

ulonglong FUN_1400a1270(byte *param_1,byte *param_2,float *param_3,float *param_4)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  lVar2 = DAT_14014c000;
  pbVar6 = param_1;
  if (param_2 != (byte *)0x0) {
    pbVar6 = param_2;
  }
  uVar3 = FUN_1400a0f10(param_1);
  if (((char)uVar3 != '\0') && (pcVar1 = *(code **)(lVar2 + 0xc10), pcVar1 != (code *)0x0)) {
    (*pcVar1)(lVar2,pbVar6);
  }
  pcVar5 = "*Missing Text*";
  if (*(char **)(DAT_14014c000 + 0x2820) != (char *)0x0) {
    pcVar5 = *(char **)(DAT_14014c000 + 0x2820);
  }
  FUN_14006c1d0(pcVar5,pbVar6,param_3,param_4);
  uVar4 = FUN_140057960((byte *)0x0,0,(byte *)param_3,(ulonglong)param_4);
  if ((char)uVar4 != '\0') {
    pbVar7 = (byte *)"*Missing Text*";
    if (*(byte **)(DAT_14014c000 + 0x2828) != (byte *)0x0) {
      pbVar7 = *(byte **)(DAT_14014c000 + 0x2828);
    }
    uVar4 = FUN_14009bfc0(pbVar7,(byte *)0x0,(byte *)0x0,0,'\x01');
    if ((char)uVar4 != '\0') {
      FUN_14006be20(pbVar6);
    }
    FUN_14005b9f0();
  }
  return uVar3 & 0xff;
}


