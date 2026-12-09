// FUN_1400d8008 @ 1400d8008  size=0x153

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1400d8008(byte *param_1,undefined8 *param_2,ulonglong param_3,int *param_4,
                      longlong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte *pbVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  byte *pbVar8;
  undefined1 auStack_78 [32];
  longlong local_58;
  undefined8 local_50;
  byte local_48 [8];
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStack_78;
  puVar6 = (ushort *)*param_2;
  local_58 = param_5;
  local_50 = param_4;
  if (param_1 == (byte *)0x0) {
    lVar5 = 0;
    lVar3 = FUN_1400c82dc(local_48,(uint)*puVar6,param_4,param_5);
    lVar1 = local_58;
    if (lVar3 != -1) {
      do {
        if ((lVar3 != 0) && (local_48[lVar3 + -1] == 0)) {
          return lVar3 + -1 + lVar5;
        }
        puVar6 = puVar6 + 1;
        lVar5 = lVar5 + lVar3;
        lVar3 = FUN_1400c82dc(local_48,(uint)*puVar6,param_4,lVar1);
      } while (lVar3 != -1);
      lVar3 = -1;
    }
    return lVar3;
  }
  pbVar4 = param_1;
  puVar7 = puVar6;
  do {
    pbVar8 = local_48;
    if (3 < param_3) {
      pbVar8 = pbVar4;
    }
    uVar2 = FUN_1400c82dc(pbVar8,(uint)*puVar7,local_50,local_58);
    if (uVar2 == 0xffffffffffffffff) {
      *param_2 = puVar6;
      return -1;
    }
    if (pbVar8 != pbVar4) {
      if (param_3 < uVar2) goto LAB_1400d80ce;
      FUN_1400d9b40((undefined8 *)pbVar4,(undefined8 *)pbVar8,uVar2);
    }
    if (uVar2 != 0) {
      if (pbVar4[uVar2 - 1] == 0) {
        puVar6 = (ushort *)0x0;
        pbVar4 = pbVar4 + (uVar2 - 1);
LAB_1400d80ce:
        *param_2 = puVar6;
        return (longlong)pbVar4 - (longlong)param_1;
      }
      puVar6 = puVar7 + 1;
    }
    puVar7 = puVar7 + 1;
    param_3 = param_3 - uVar2;
    pbVar4 = pbVar4 + uVar2;
  } while( true );
}


