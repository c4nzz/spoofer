// FUN_140097450 @ 140097450  size=0xb7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140097450(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  float *_Str2;
  char *pcVar5;
  uint uVar6;
  float *pfVar7;
  undefined1 auStack_48 [32];
  float local_28 [4];
  ulonglong local_18;
  
  lVar3 = DAT_14014c000;
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_48;
  pcVar5 = "##Combo_%02d";
  uVar6 = *(int *)(DAT_14014c000 + 0x2608) - 1;
  pfVar7 = (float *)(ulonglong)uVar6;
  *(uint *)(DAT_14014c000 + 0x2608) = uVar6;
  puVar1 = (undefined8 *)
           (((longlong)*(int *)(lVar3 + 0x1490) + -1) * 0x88 + 0x74 + *(longlong *)(lVar3 + 0x1498))
  ;
  uVar2 = puVar1[1];
  *(undefined8 *)(lVar3 + 0x2630) = *puVar1;
  *(undefined8 *)(lVar3 + 0x2638) = uVar2;
  FUN_14005e350((undefined1 *)local_28,0x10,0x1401026b0,pfVar7);
  _Str2 = local_28;
  iVar4 = strcmp(*(char **)(*(longlong *)(lVar3 + 0x14c0) + 8),(char *)_Str2);
  if (iVar4 == 0) {
    FUN_14005b9f0();
    return;
  }
  FUN_14005bb00((undefined1 (*) [32])"Calling EndCombo() in wrong window!",_Str2,
                (undefined1 (*) [32])pcVar5,pfVar7);
  return;
}


