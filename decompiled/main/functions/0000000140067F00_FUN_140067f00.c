// FUN_140067f00 @ 140067f00  size=0x98

void FUN_140067f00(int param_1,undefined8 *param_2,undefined1 (*param_3) [32],float *param_4)

{
  longlong lVar1;
  uint uVar2;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  lVar1 = DAT_14014c000;
  if (((&DAT_1400f9321)[(longlong)param_1 * 4] == '\b') &&
     ((char)*(uint *)(&DAT_1400f9320 + (longlong)param_1 * 4) == '\x02')) {
    uVar2 = *(uint *)(&DAT_1400f9320 + (longlong)param_1 * 4) >> 0x10;
    local_14 = *(undefined4 *)((ulonglong)uVar2 + 0xc78 + DAT_14014c000);
    local_10 = *(undefined4 *)((ulonglong)uVar2 + 0xc7c + DAT_14014c000);
    local_18 = param_1;
    FUN_140072440((int *)(DAT_14014c000 + 0x1f98),(undefined8 *)&local_18);
    *(undefined8 *)((ulonglong)uVar2 + 0xc78 + lVar1) = *param_2;
    return;
  }
  FUN_14005bb00((undefined1 (*) [32])"Calling PushStyleVar() variant with wrong type!",
                (float *)&DAT_1400f9320,param_3,param_4);
  return;
}


