// FUN_14007ecb0 @ 14007ecb0  size=0xeb

undefined8 FUN_14007ecb0(longlong param_1,ushort param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong in_RAX;
  undefined4 extraout_var;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  
  lVar2 = *(longlong *)(param_1 + 8);
  uVar7 = 0xffffffff;
  uVar8 = 0xffffffff;
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar3 = FUN_14005d510((int *)(param_1 + 0x38),(uint)param_2,(uint)param_2);
    in_RAX = CONCAT44(extraout_var,uVar3);
    if ((int)uVar3 < 0) {
      uVar8 = (ulonglong)(ushort)uVar3;
      uVar7 = uVar3 >> 0x10 & 0xff;
    }
  }
  plVar6 = *(longlong **)(param_1 + 0x28);
  if (uVar7 != 0xffffffff) {
    lVar5 = *(longlong *)(plVar6[(int)uVar7] + 0x88);
    if (lVar5 == 0) {
      lVar5 = *(longlong *)(lVar2 + 0xa8);
    }
    if (*(code **)(lVar5 + 0x30) == (code *)0x0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00014007ed32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(lVar5 + 0x30))(lVar2,plVar6[(int)uVar7],uVar8);
    return uVar4;
  }
  plVar1 = plVar6 + *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) != 0) {
    do {
      lVar5 = *(longlong *)(*plVar6 + 0x88);
      if (lVar5 == 0) {
        lVar5 = *(longlong *)(lVar2 + 0xa8);
      }
      in_RAX = (**(code **)(lVar5 + 0x28))(lVar2,*plVar6,param_2);
      if ((int)in_RAX != 0) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 != plVar1);
  }
  return in_RAX & 0xffffffffffffff00;
}


