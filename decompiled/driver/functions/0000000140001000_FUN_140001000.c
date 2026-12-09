// FUN_140001000 @ 140001000  size=0x44

undefined8 FUN_140001000(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_1 == DAT_140005028) {
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(ulonglong *)(param_2 + 0x38) = (ulonglong)(**(char **)(param_2 + 0xb8) == '\0');
    IofCompleteRequest(param_2,0);
    return 0;
  }
  uVar1 = FUN_1400018e0(param_1,param_2);
  return uVar1;
}


