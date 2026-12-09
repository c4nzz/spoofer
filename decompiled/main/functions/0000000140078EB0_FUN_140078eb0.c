// FUN_140078eb0 @ 140078eb0  size=0x245

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140078eb0(byte *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  undefined1 (*pauVar1) [32];
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 local_res8 [8];
  undefined1 (*local_res10) [32];
  undefined1 *local_res18;
  undefined1 (*local_res20) [32];
  
  if (*(longlong *)(param_1 + 0xa8) == 0) {
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4
                 ) < DAT_14014c078) && (FUN_1400aae20(&DAT_14014c078), DAT_14014c078 == -1)) {
      _DAT_14014c020 = (char *)0x0;
      uRam000000014014c028 = 0;
      _DAT_14014c030 = 0;
      _DAT_14014c038 = (code *)0x0;
      _DAT_14014c040 = (code *)0x0;
      _DAT_14014c048 = (undefined1 *)0x0;
      _DAT_14014c050 = (undefined1 *)0x0;
      _DAT_14014c058 = (code *)0x0;
      _DAT_14014c060 = 0;
      _DAT_14014c068 = (code *)0x0;
      _DAT_14014c070 = 0;
      FUN_1400aadb0(&DAT_14014c078);
    }
    _DAT_14014c020 = "stb_truetype";
    _DAT_14014c038 = FUN_14007dfa0;
    _DAT_14014c040 = FUN_14007df50;
    _DAT_14014c048 = &LAB_14007df90;
    _DAT_14014c050 = &LAB_14007df30;
    _DAT_14014c058 = FUN_14007d6d0;
    _DAT_14014c060 = 0;
    _DAT_14014c068 = FUN_14007d7a0;
    FUN_140079aa0((longlong)param_1,(undefined8 *)&DAT_14014c020,param_3,param_4);
  }
  if ((*(longlong *)(param_1 + 0x38) == 0) ||
     (*(longlong *)(*(longlong *)(param_1 + 0x38) + 0x30) == 0)) {
    uVar4 = *(int *)(param_1 + 0x10) - 1U | (int)(*(int *)(param_1 + 0x10) - 1U) >> 1;
    uVar4 = uVar4 | (int)uVar4 >> 2;
    uVar4 = uVar4 | (int)uVar4 >> 4;
    uVar4 = uVar4 | (int)uVar4 >> 8;
    uVar3 = *(int *)(param_1 + 0xc) - 1U | (int)(*(int *)(param_1 + 0xc) - 1U) >> 1;
    uVar3 = uVar3 | (int)uVar3 >> 2;
    uVar3 = uVar3 | (int)uVar3 >> 4;
    uVar3 = uVar3 | (int)uVar3 >> 8;
    FUN_14007b940((longlong)param_1,((int)uVar3 >> 0x10 | uVar3) + 1,
                  ((int)uVar4 >> 0x10 | uVar4) + 1);
  }
  local_res10 = (undefined1 (*) [32])FUN_140061180(0x7e0);
  local_res18 = local_res8;
  pauVar1 = (undefined1 (*) [32])0x0;
  local_res20 = local_res10;
  if (local_res10 != (undefined1 (*) [32])0x0) {
    pauVar1 = FUN_140073560(local_res10);
  }
  *(undefined1 (**) [32])(param_1 + 0xa0) = pauVar1;
  if (*(code **)(*(longlong *)(param_1 + 0xa8) + 8) != (code *)0x0) {
    (**(code **)(*(longlong *)(param_1 + 0xa8) + 8))(param_1);
  }
  plVar2 = *(longlong **)(param_1 + 0x98);
  lVar5 = (longlong)*(int *)(param_1 + 0x90);
  plVar6 = plVar2 + lVar5;
  if (*(int *)(param_1 + 0x90) != 0) {
    do {
      lVar5 = *(longlong *)(*plVar2 + 0x70);
      if (lVar5 != 0) {
        param_1[0x51] = (byte)(*(uint *)(lVar5 + 0x2c) >> 4) & 1;
        break;
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar6);
  }
  FUN_14007b7e0((longlong)param_1);
  FUN_140079f60((uint *)param_1,lVar5,plVar6,param_4);
  FUN_14007a9b0(param_1);
  FUN_14007a3c0(param_1);
  FUN_140079e70((longlong)param_1);
  FUN_14007c740((longlong)param_1);
  FUN_14007e100();
  return;
}


