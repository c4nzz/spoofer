// FUN_1400018e0 @ 1400018e0  size=0x55

undefined8 FUN_1400018e0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x40);
  if ((lVar1 == 0) || (*(longlong *)(lVar1 + 0x10) == 0)) {
    *(undefined4 *)(param_2 + 0x30) = 0xc0000010;
    *(undefined8 *)(param_2 + 0x38) = 0;
    IofCompleteRequest(param_2,0);
    return 0xc0000010;
  }
  *(char *)(param_2 + 0x43) = *(char *)(param_2 + 0x43) + '\x01';
  *(longlong *)(param_2 + 0xb8) = *(longlong *)(param_2 + 0xb8) + 0x48;
                    /* WARNING: Could not recover jumptable at 0x00014000190a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = IofCallDriver(*(undefined8 *)(lVar1 + 0x10));
  return uVar2;
}


