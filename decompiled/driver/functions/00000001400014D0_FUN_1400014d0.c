// FUN_1400014d0 @ 1400014d0  size=0x48

void FUN_1400014d0(void)

{
  undefined1 local_18 [24];
  
  FUN_140001abc();
  RtlInitUnicodeString(local_18,L"\\DosDevices\\NyxoriaFilter");
  IoDeleteSymbolicLink(local_18);
  if (DAT_140005028 != 0) {
    IoDeleteDevice();
    DAT_140005028 = 0;
  }
  return;
}


