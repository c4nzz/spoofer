// FUN_14009cdd0 @ 14009cdd0  size=0x121

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14009cdd0(longlong param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  size_t sVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined1 auStack_48 [32];
  byte local_28 [8];
  ulonglong local_20;
  
  local_20 = DAT_14013bd80 ^ (ulonglong)auStack_48;
  FUN_14005ea80(local_28,param_2);
  sVar4 = strlen((char *)local_28);
  puVar2 = *(uint **)(param_1 + 8);
  if ((local_28[0] == 10) && (*(char *)((longlong)puVar2 + 0x17) != '\0')) goto LAB_14009ced1;
  if (((char)puVar2[3] == '\0') || (puVar2[1] != puVar2[2])) {
LAB_14009ce92:
    FUN_1400a23f0(param_1,(int *)puVar2);
    iVar3 = FUN_14009d170(param_1,*puVar2,local_28,(int)sVar4);
    if (iVar3 == 0) goto LAB_14009ced1;
    FUN_1400a1990((undefined8 *)(puVar2 + 8),*puVar2,0,iVar3);
    *puVar2 = *puVar2 + iVar3;
  }
  else {
    uVar1 = *puVar2;
    if (*(int *)(param_1 + 0x18) <= (int)uVar1) goto LAB_14009ce92;
    puVar5 = (undefined1 *)FUN_1400a1990((undefined8 *)(puVar2 + 8),uVar1,1,1);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = *(undefined1 *)((longlong)(int)uVar1 + *(longlong *)(param_1 + 0x20));
    }
    puVar6 = (undefined8 *)((longlong)(int)*puVar2 + *(longlong *)(param_1 + 0x30));
    FUN_1400d9b40(puVar6,(undefined8 *)((longlong)puVar6 + 1),
                  (longlong)(int)(*(int *)(param_1 + 0x18) - *puVar2));
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    *(undefined2 *)(param_1 + 0x73) = 0x101;
    iVar3 = FUN_14009d170(param_1,*puVar2,local_28,(int)sVar4);
    if (iVar3 == 0) goto LAB_14009ced1;
    *puVar2 = *puVar2 + iVar3;
  }
  *(undefined1 *)((longlong)puVar2 + 0x16) = 0;
LAB_14009ced1:
  *(undefined1 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x6c) = 0xbe99999a;
  return;
}


