// FUN_140001abc @ 140001abc  size=0x86

void FUN_140001abc(void)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (DAT_140005310 != 0) {
    do {
      lVar1 = *(longlong *)((&DAT_140005210)[uVar3] + 0x40);
      if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x10) != 0)) {
        IoDetachDevice();
        *(undefined8 *)(lVar1 + 0x10) = 0;
      }
      IoDeleteDevice((&DAT_140005210)[uVar3]);
      (&DAT_140005210)[uVar3] = 0;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < DAT_140005310);
  }
  DAT_140005310 = 0;
  return;
}


