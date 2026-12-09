// FUN_1400af1f0 @ 1400af1f0  size=0x259

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8
FUN_1400af1f0(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,byte *param_5,
             int param_6,undefined8 param_7,byte param_8)

{
  uint uVar1;
  int iVar2;
  PVOID pvVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  byte *pbVar7;
  bool bVar8;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar9;
  uint local_60 [12];
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  FUN_1400b08b0(param_3);
  pvVar3 = FUN_1400ad110();
  if ((*(int *)((longlong)pvVar3 + 0x40) == 0) && (iVar2 = *param_1, iVar2 != -0x1f928c9d)) {
    if (iVar2 == -0x7fffffd7) {
      if (param_1[6] == 0xf) {
        bVar8 = *(longlong *)(param_1 + 0x18) == 0x19930520;
        goto LAB_1400af24c;
      }
    }
    else {
      bVar8 = iVar2 == -0x7fffffda;
LAB_1400af24c:
      if (bVar8) goto LAB_1400af257;
    }
    if ((*param_5 & 0x20) != 0) {
      return 1;
    }
  }
LAB_1400af257:
  if ((param_1[1] & 0x66U) == 0) {
    FUN_1400af4c0(local_60,(longlong)param_5,param_4[1]);
    if ((local_60[0] != 0) || ((*param_5 & 0x40) != 0)) {
      if ((*param_1 == -0x1f928c9d) &&
         (((2 < (uint)param_1[6] && (0x19930522 < (uint)param_1[8])) &&
          (iVar2 = *(int *)(*(longlong *)(param_1 + 0xc) + 8), iVar2 != 0)))) {
        lVar4 = FUN_1400ac710();
        pcVar5 = (code *)(lVar4 + iVar2);
        if (pcVar5 != (code *)0x0) {
          uVar6 = (*pcVar5)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                            CONCAT44(uVar9,(uint)param_8));
          return uVar6;
        }
      }
      FUN_1400ae1f0(param_1,param_2,param_3,param_4,param_5,param_8);
    }
  }
  else if (((*(int *)(param_5 + 8) != 0) &&
           (pbVar7 = (byte *)((longlong)*(int *)(param_5 + 8) + param_4[1]), uVar1 = *pbVar7 & 0xf,
           *(uint *)(pbVar7 + (-4 - (longlong)(char)(&DAT_140106b38)[uVar1])) >>
           ((&DAT_140106b48)[uVar1] & 0x1f) != 0)) && (param_6 == 0)) {
    if (((uint)param_1[1] >> 5 & 1) != 0) {
      if (*param_1 == -0x7fffffda) {
        iVar2 = FUN_1400ad5d0((longlong)param_5,(longlong)param_4,param_4[4]);
        if ((-2 < iVar2) &&
           (uVar1 = FUN_1400b02e0((longlong)param_4,(longlong)param_5), iVar2 < (int)uVar1)) {
          FUN_1400afe80(param_2,param_4,(longlong)param_5,iVar2);
          return 1;
        }
LAB_1400af444:
                    /* WARNING: Subroutine does not return */
        FUN_1400c11b8();
      }
      if (*param_1 == -0x7fffffd7) {
        iVar2 = param_1[0xe];
        if ((-2 < iVar2) &&
           (uVar1 = FUN_1400b02e0((longlong)param_4,(longlong)param_5), iVar2 < (int)uVar1)) {
          FUN_1400afe80(*(longlong **)(param_1 + 10),param_4,(longlong)param_5,iVar2);
          return 1;
        }
        goto LAB_1400af444;
      }
    }
    FUN_1400abd90(param_2,param_4,param_5);
  }
  return 1;
}


