// FUN_140033b90 @ 140033b90  size=0x83

void FUN_140033b90(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined1 local_res8 [32];
  
  uVar2 = *(uint *)(param_2 + 2);
  iVar4 = 0;
  do {
    puVar3 = (undefined8 *)param_1[1];
    local_res8[0] = (undefined1)(uVar2 >> ((byte)iVar4 & 0x1f));
    if (puVar3 == (undefined8 *)param_1[2]) {
      FUN_140032040(param_1,puVar3,local_res8);
    }
    else {
      *(undefined1 *)puVar3 = local_res8[0];
      param_1[1] = param_1[1] + 1;
    }
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0x20);
  plVar1 = param_2 + 2;
  if ((ulonglong)param_2[3] < 8) {
    lVar5 = (longlong)param_2 + *plVar1 * 2;
  }
  else {
    param_2 = (longlong *)*param_2;
    lVar5 = (longlong)param_2 + *plVar1 * 2;
  }
  FUN_1400321d0(param_1,(undefined8 *)param_1[1],param_2,lVar5 - (longlong)param_2);
  return;
}


