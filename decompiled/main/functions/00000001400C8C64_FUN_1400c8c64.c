// FUN_1400c8c64 @ 1400c8c64  size=0xcd

undefined8 FUN_1400c8c64(uint param_1,longlong param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  longlong lVar3;
  longlong lVar4;
  HANDLE hObject;
  undefined8 uVar5;
  
  lVar3 = FUN_1400d4a00(param_1);
  if (lVar3 != -1) {
    if (((param_1 == 1) && ((*(byte *)(DAT_14014cf70 + 200) & 1) != 0)) ||
       ((param_1 == 2 && ((*(byte *)(DAT_14014cf70 + 0x80) & 1) != 0)))) {
      lVar3 = FUN_1400d4a00(2);
      lVar4 = FUN_1400d4a00(1);
      if (lVar4 == lVar3) goto LAB_1400c8c86;
    }
    hObject = (HANDLE)FUN_1400d4a00(param_1);
    BVar1 = CloseHandle(hObject);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      goto LAB_1400c8ce4;
    }
  }
LAB_1400c8c86:
  DVar2 = 0;
LAB_1400c8ce4:
  FUN_1400d4944(param_1);
  *(undefined1 *)
   ((&DAT_14014cf70)[(longlong)(int)param_1 >> 6] + 0x38 + (ulonglong)(param_1 & 0x3f) * 0x48) = 0;
  if (DVar2 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_1400c39f8(DVar2,param_2);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


