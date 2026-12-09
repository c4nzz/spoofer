// thunk_FUN_1400a71e0 @ 1400a8b60  size=0x5

ulonglong thunk_FUN_1400a71e0(undefined1 (*param_1) [16],ulonglong param_2,
                             undefined1 (*param_3) [16],ulonglong param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined7 extraout_var;
  ulonglong uVar5;
  undefined1 (*pauVar6) [16];
  char acStack_140 [280];
  
  if ((DAT_14013bddc & 4) == 0) {
    FUN_1400da1f0((undefined1 (*) [32])acStack_140,0,0x100);
    puVar1 = *param_3;
    if (param_4 != 0) {
      do {
        puVar2 = *param_3;
        param_3 = (undefined1 (*) [16])(*param_3 + 1);
        (*(undefined1 (*) [32])acStack_140)[(byte)*puVar2] = 1;
      } while (param_3 != (undefined1 (*) [16])(puVar1 + param_4));
    }
    uVar5 = 0;
    if (param_2 != 0) {
      do {
        if ((*(undefined1 (*) [32])acStack_140)[(byte)(*param_1)[uVar5]] == '\0') {
          return uVar5;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != param_2);
    }
  }
  else {
    uVar5 = param_4;
    cVar3 = FUN_1400a8630(param_2,param_4,(DAT_14013bddc & 0x20) != 0);
    iVar4 = (int)CONCAT71(extraout_var,cVar3);
    if (iVar4 == 2) {
      uVar5 = FUN_1400a7c50((longlong)param_1,param_2,(byte *)param_3,uVar5);
      return uVar5;
    }
    if (iVar4 != 1) {
      pauVar6 = FUN_1400a8320(param_1,param_2,param_3,uVar5);
      uVar5 = (longlong)pauVar6 - (longlong)param_1;
      if (pauVar6 == (undefined1 (*) [16])(*param_1 + param_2)) {
        uVar5 = 0xffffffffffffffff;
      }
      return uVar5;
    }
    FUN_1400da1f0((undefined1 (*) [32])acStack_140,0,0x100);
    puVar1 = *param_3;
    if (param_4 != 0) {
      do {
        puVar2 = *param_3;
        param_3 = (undefined1 (*) [16])(*param_3 + 1);
        (*(undefined1 (*) [32])acStack_140)[(byte)*puVar2] = 1;
      } while (param_3 != (undefined1 (*) [16])(puVar1 + param_4));
    }
    uVar5 = 0;
    if (param_2 != 0) {
      do {
        if ((*(undefined1 (*) [32])acStack_140)[(byte)(*param_1)[uVar5]] == '\0') {
          return uVar5;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != param_2);
    }
  }
  return 0xffffffffffffffff;
}


