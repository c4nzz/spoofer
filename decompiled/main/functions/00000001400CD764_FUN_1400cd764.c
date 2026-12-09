// FUN_1400cd764 @ 1400cd764  size=0x117

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400cd764(void)

{
  undefined8 uVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined1 auStack_248 [32];
  ulonglong local_228 [2];
  ushort local_218 [256];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_248;
  DAT_14013c480 = 0xffffffff;
  DAT_14014d3a0 = 0;
  DAT_14013c470 = 0xffffffff;
  local_228[0] = 0;
  uVar1 = thunk_FUN_1400cb524(local_228,(short *)local_218,0x100,(undefined1 (*) [32])&DAT_14010b6b0
                             );
  if ((int)uVar1 == 0) {
    puVar2 = local_218;
    puVar3 = (ushort *)0x0;
LAB_1400cd865:
    if (*puVar2 != 0) {
      FUN_1400cd35c(puVar2);
      goto LAB_1400cd7dd;
    }
  }
  else {
    if ((int)uVar1 == 0x22) {
      puVar2 = _malloc_base(local_228[0] * 2);
      if (puVar2 == (ushort *)0x0) {
        puVar2 = (ushort *)0x0;
      }
      else {
        local_228[1] = 0;
        uVar1 = thunk_FUN_1400cb524(local_228 + 1,(short *)puVar2,local_228[0],
                                    (undefined1 (*) [32])&DAT_14010b6b0);
        if ((int)uVar1 == 0) {
          FUN_1400c5f70((LPVOID)0x0);
          puVar3 = puVar2;
          if (puVar2 == local_218) {
            puVar3 = (ushort *)0x0;
          }
          goto LAB_1400cd865;
        }
      }
      FUN_1400c5f70(puVar2);
    }
    puVar3 = (ushort *)0x0;
  }
  FUN_1400cd5dc();
LAB_1400cd7dd:
  FUN_1400c5f70(puVar3);
  return;
}


