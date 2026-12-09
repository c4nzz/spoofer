// FUN_140077cc0 @ 140077cc0  size=0x16c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_140077cc0(longlong *param_1,float param_2,float param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  undefined8 uVar6;
  float fVar7;
  undefined1 auStackY_98 [32];
  undefined4 local_68;
  float local_64;
  float local_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_98;
  piVar5 = (int *)*param_1;
  fVar7 = (float)(int)(param_2 + 0.5);
  if (param_3 < 0.0) {
    param_3 = *(float *)((longlong)param_1 + 0x14);
  }
  if (((piVar5 != (int *)0x0) && ((float)piVar5[5] == fVar7)) && ((float)piVar5[6] == param_3)) {
    return piVar5;
  }
  local_68 = (undefined4)param_1[3];
  lVar1 = param_1[1];
  lVar2 = *(longlong *)(lVar1 + 0xa0);
  local_64 = fVar7;
  local_60 = param_3;
  uVar3 = FUN_14005e6f0((byte *)&local_68,0xc,0);
  uVar6 = 0;
  puVar4 = FUN_14005df70((int *)(*(longlong *)(lVar1 + 0xa0) + 0xd8),uVar3,0);
  piVar5 = *(int **)puVar4;
  if (piVar5 == (int *)0x0) {
    if (((*(byte *)(param_1 + 2) & 8) == 0) && (*(char *)(lVar1 + 0x50) == '\0')) {
LAB_140077dc5:
      piVar5 = FUN_140077ef0(lVar1,(longlong)param_1,uVar6,param_4,uVar3);
      *(int **)puVar4 = piVar5;
      if (piVar5 != (int *)0x0) goto LAB_140077de2;
    }
    else {
      piVar5 = (int *)FUN_140078770(lVar1,(longlong)param_1,fVar7,param_3);
      if (piVar5 != (int *)0x0) goto LAB_140077de2;
      if (*(char *)(lVar1 + 0x50) == '\0') goto LAB_140077dc5;
    }
    piVar5 = (int *)0x0;
  }
  else {
LAB_140077de2:
    piVar5[0x14] = *(int *)(lVar2 + 0xa4);
    *param_1 = (longlong)piVar5;
  }
  return piVar5;
}


