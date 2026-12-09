// FUN_140067dd0 @ 140067dd0  size=0x5b

void FUN_140067dd0(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  int local_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  
  lVar3 = DAT_14014c000;
  puVar1 = (undefined8 *)(DAT_14014c000 + 0xdbc + (longlong)param_1 * 0x10);
  local_44 = *puVar1;
  uStack_3c = puVar1[1];
  local_48 = param_1;
  FUN_1400722c0((int *)(DAT_14014c000 + 0x1f88),(undefined8 *)&local_48);
  if (*(int *)(lVar3 + 0x1f84) != param_1) {
    uVar2 = param_2[1];
    puVar1 = (undefined8 *)(lVar3 + 0xdbc + (longlong)param_1 * 0x10);
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
  }
  return;
}


