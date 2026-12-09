// thunk_FUN_1400a7350 @ 1400a8cc0  size=0x5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong thunk_FUN_1400a7350(undefined1 (*param_1) [16],ulonglong param_2,
                             undefined1 (*param_3) [16],ulonglong param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 (*pauVar7) [16];
  bool bVar8;
  bool bVar9;
  undefined1 auStack_188 [40];
  char acStack_160 [256];
  ulonglong uStack_60;
  
  uStack_60 = DAT_14013bd80 ^ (ulonglong)auStack_188;
  if ((DAT_14013bddc & 4) == 0) {
    FUN_1400da1f0((undefined1 (*) [32])acStack_160,0,0x100);
    pauVar7 = param_3;
    if (param_4 * 2 != 0) {
      do {
        puVar2 = *pauVar7;
        if (0xff < *(ushort *)puVar2) {
          do {
            if (param_2 == 0) {
              return 0xffffffffffffffff;
            }
            lVar1 = param_2 * 2;
            param_2 = param_2 - 1;
            pauVar7 = param_3;
            do {
              if (*(short *)(param_1[-1] + lVar1 + 0xe) == *(short *)*pauVar7) {
                return param_2;
              }
              pauVar7 = (undefined1 (*) [16])(*pauVar7 + 2);
            } while (pauVar7 != (undefined1 (*) [16])(*param_3 + param_4 * 2));
          } while( true );
        }
        pauVar7 = (undefined1 (*) [16])(*pauVar7 + 2);
        (*(undefined1 (*) [32])acStack_160)[*(ushort *)puVar2] = 1;
      } while (pauVar7 != (undefined1 (*) [16])(*param_3 + param_4 * 2));
    }
    do {
      if (param_2 == 0) {
        return 0xffffffffffffffff;
      }
      lVar1 = param_2 * 2;
      param_2 = param_2 - 1;
    } while ((0xff < *(ushort *)(param_1[-1] + lVar1 + 0xe)) ||
            ((*(undefined1 (*) [32])acStack_160)[*(ushort *)(param_1[-1] + lVar1 + 0xe)] == '\0'));
    return param_2;
  }
  if (((DAT_14013bddc & 0x20) == 0) || (param_2 < 0x31)) {
    cVar4 = '\0';
    if (8 < param_4) {
      if (param_4 < 0x51) {
        bVar8 = param_2 < 0x10;
        bVar9 = param_2 == 0x10;
      }
      else {
        bVar8 = param_2 < 8;
        bVar9 = param_2 == 8;
      }
      cVar4 = !bVar8 && !bVar9;
    }
  }
  else if (param_4 < 9) {
    cVar4 = (0x80 < param_2) * '\x02';
  }
  else {
    cVar4 = '\x02';
  }
  if (cVar4 == '\x02') {
    uVar5 = FUN_1400a7180(param_3,param_4);
    if ((char)uVar5 != '\0') {
      uVar6 = FUN_1400a80b0((undefined8 *)param_1,param_2,(ushort *)param_3,param_4);
      return uVar6;
    }
  }
  else if ((cVar4 == '\x01') && (uVar5 = FUN_1400a7180(param_3,param_4), (char)uVar5 != '\0')) {
    FUN_1400da1f0((undefined1 (*) [32])acStack_160,0,0x100);
    puVar2 = *param_3;
    if (param_4 * 2 != 0) {
      do {
        puVar3 = *param_3;
        param_3 = (undefined1 (*) [16])(*param_3 + 2);
        (*(undefined1 (*) [32])acStack_160)[*(ushort *)puVar3] = 1;
      } while (param_3 != (undefined1 (*) [16])(puVar2 + param_4 * 2));
    }
    do {
      if (param_2 == 0) {
        return 0xffffffffffffffff;
      }
      lVar1 = param_2 * 2;
      param_2 = param_2 - 1;
    } while ((0xff < *(ushort *)(param_1[-1] + lVar1 + 0xe)) ||
            ((*(undefined1 (*) [32])acStack_160)[*(ushort *)(param_1[-1] + lVar1 + 0xe)] == '\0'));
    return param_2;
  }
  uVar6 = FUN_1400a7a00(param_1,param_2,param_3,param_4);
  return uVar6;
}


