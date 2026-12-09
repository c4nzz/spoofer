// FUN_140001db8 @ 140001db8  size=0x12c

int FUN_140001db8(longlong param_1)

{
  short *psVar1;
  ulonglong uVar2;
  int iVar3;
  undefined1 local_108 [256];
  
  iVar3 = 0;
  if (*(char *)(param_1 + 0x40) != '\0') {
    psVar1 = (short *)FUN_140001ee4((char *)(param_1 + 0x40),(longlong)local_108,0x80);
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\BIOS",
                          L"SystemSerialNumber",psVar1);
    iVar3 = 0;
    if ((int)uVar2 < 0) {
      iVar3 = (int)uVar2;
    }
  }
  if (*(char *)(param_1 + 0x80) != '\0') {
    psVar1 = (short *)FUN_140001ee4((char *)(param_1 + 0x80),(longlong)local_108,0x80);
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\BIOS",
                          L"BaseBoardSerialNumber",psVar1);
    if (((int)uVar2 < 0) && (-1 < iVar3)) {
      iVar3 = (int)uVar2;
    }
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    psVar1 = (short *)FUN_140001ee4((char *)(param_1 + 0xc0),(longlong)local_108,0x80);
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\HARDWARE\\DESCRIPTION\\System\\BIOS",
                          L"ChassisSerialNumber",psVar1);
    if (((int)uVar2 < 0) && (-1 < iVar3)) {
      iVar3 = (int)uVar2;
    }
  }
  if (*(short *)(param_1 + 0x100) != 0) {
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Cryptography",L"MachineGuid",
                          (short *)(param_1 + 0x100));
    if (((int)uVar2 < 0) && (-1 < iVar3)) {
      iVar3 = (int)uVar2;
    }
  }
  if (*(short *)(param_1 + 0x150) != 0) {
    uVar2 = FUN_140001ca0(L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                          L"ProductId",(short *)(param_1 + 0x150));
    if (((int)uVar2 < 0) && (-1 < iVar3)) {
      iVar3 = (int)uVar2;
    }
  }
  return iVar3;
}


