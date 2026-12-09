// FUN_140068030 @ 140068030  size=0x9f

void FUN_140068030(int param_1,undefined4 param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined1 (*in_R8) [32];
  float *in_R9;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  lVar1 = DAT_14014c000;
  if (((&DAT_1400f9321)[(longlong)param_1 * 4] == '\b') &&
     ((char)*(uint *)(&DAT_1400f9320 + (longlong)param_1 * 4) == '\x02')) {
    uVar2 = *(uint *)(&DAT_1400f9320 + (longlong)param_1 * 4) >> 0x10;
    local_24 = *(undefined4 *)((ulonglong)uVar2 + 0xc78 + DAT_14014c000);
    local_20 = *(undefined4 *)((ulonglong)uVar2 + 0xc7c + DAT_14014c000);
    local_28 = param_1;
    FUN_140072440((int *)(DAT_14014c000 + 0x1f98),(undefined8 *)&local_28);
    *(undefined4 *)((ulonglong)uVar2 + 0xc78 + lVar1) = param_2;
    return;
  }
  FUN_14005bb00((undefined1 (*) [32])"Calling PushStyleVar() variant with wrong type!",
                (float *)&DAT_1400f9320,in_R8,in_R9);
  return;
}


