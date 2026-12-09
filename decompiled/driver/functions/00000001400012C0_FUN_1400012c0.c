// FUN_1400012c0 @ 1400012c0  size=0x157

ulonglong FUN_1400012c0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  
  DAT_140005020 = param_1;
  KeInitializeSpinLock(&DAT_140005030);
  FUN_140002d40((longlong *)&DAT_140005040,0,(undefined1 *)0x1cc);
  RtlInitUnicodeString(local_28,L"\\Device\\NyxoriaFilter");
  uVar2 = IoCreateDevice(param_1,0,local_28,0x8a21,0x100,0,&DAT_140005028);
  if (-1 < (int)uVar2) {
    *(uint *)(DAT_140005028 + 0x30) = *(uint *)(DAT_140005028 + 0x30) & 0xffffff7f;
    RtlInitUnicodeString(local_18,L"\\DosDevices\\NyxoriaFilter");
    uVar1 = IoCreateSymbolicLink(local_18,local_28);
    if (uVar1 == 0xc0000035) {
      IoDeleteSymbolicLink(local_18);
      uVar1 = IoCreateSymbolicLink(local_18,local_28);
    }
    if ((int)uVar1 < 0) {
      IoDeleteDevice(DAT_140005028);
      uVar2 = (ulonglong)uVar1;
      DAT_140005028 = 0;
    }
    else {
      puVar4 = (undefined8 *)(param_1 + 0x70);
      for (lVar3 = 0x1c; lVar3 != 0; lVar3 = lVar3 + -1) {
        *puVar4 = FUN_1400018e0;
        puVar4 = puVar4 + 1;
      }
      *(code **)(param_1 + 0x70) = FUN_140001000;
      *(code **)(param_1 + 0x80) = FUN_140001000;
      *(code **)(param_1 + 0x100) = FUN_140001000;
      *(code **)(param_1 + 0xe0) = FUN_140001720;
      *(code **)(param_1 + 0x68) = FUN_1400014d0;
      FUN_140001938();
      uVar2 = 0;
      DAT_140005039 = 1;
    }
  }
  return uVar2;
}


