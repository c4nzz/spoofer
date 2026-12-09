// FUN_140067e30 @ 140067e30  size=0xc3

void FUN_140067e30(int param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int local_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  
  lVar2 = DAT_14014c000;
  lVar3 = (longlong)param_1;
  puVar1 = (undefined8 *)(DAT_14014c000 + 0xdbc + lVar3 * 0x10);
  local_44 = *puVar1;
  uStack_3c = puVar1[1];
  local_48 = param_1;
  FUN_1400722c0((int *)(DAT_14014c000 + 0x1f88),(undefined8 *)&local_48);
  if (*(int *)(lVar2 + 0x1f84) != param_1) {
    *(float *)(lVar2 + 0xdbc + lVar3 * 0x10) = (float)(param_2 & 0xff) * 0.003921569;
    *(float *)(lVar2 + 0xdc0 + lVar3 * 0x10) = (float)(param_2 >> 8 & 0xff) * 0.003921569;
    *(float *)(lVar2 + 0xdc4 + lVar3 * 0x10) = (float)(param_2 >> 0x10 & 0xff) * 0.003921569;
    *(float *)(lVar2 + 0xdc8 + lVar3 * 0x10) = (float)(param_2 >> 0x18) * 0.003921569;
  }
  return;
}


