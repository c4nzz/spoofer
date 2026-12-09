// FUN_140001ca0 @ 140001ca0  size=0x117

ulonglong FUN_140001ca0(undefined8 param_1,undefined8 param_2,short *param_3)

{
  ulonglong uVar1;
  short *psVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 local_res20;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  local_res20 = 0;
  RtlInitUnicodeString(local_78,param_1);
  local_48 = local_78;
  local_58[0] = 0x30;
  local_50 = 0;
  local_40 = 0x240;
  local_38 = 0;
  uStack_30 = 0;
  uVar1 = ZwOpenKey(&local_res20,2,local_58);
  if (-1 < (int)uVar1) {
    if (param_3 == (short *)0x0) {
      uVar3 = 0xc000000d;
    }
    else {
      lVar4 = 0x200;
      psVar2 = param_3;
      do {
        if (*psVar2 == 0) break;
        psVar2 = psVar2 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      uVar3 = ~-(uint)(lVar4 != 0) & 0xc000000d;
      if (lVar4 != 0) {
        RtlInitUnicodeString(local_68,param_2);
        uVar3 = ZwSetValueKey(local_res20,local_68,0,1,param_3,
                              (-(uint)(lVar4 != 0) & (0x200 - (int)lVar4) * 2) + 2);
      }
    }
    ZwClose(local_res20);
    uVar1 = (ulonglong)uVar3;
  }
  return uVar1;
}


