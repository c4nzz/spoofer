// FUN_1400a77e0 @ 1400a77e0  size=0x218

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001400a7947) */
/* WARNING: Removing unreachable block (ram,0x0001400a794a) */
/* WARNING: Removing unreachable block (ram,0x0001400a79c7) */
/* WARNING: Removing unreachable block (ram,0x0001400a79c9) */

undefined1 *
FUN_1400a77e0(undefined1 (*param_1) [16],ulonglong param_2,undefined1 (*param_3) [16],
             ulonglong param_4)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  ulonglong uVar10;
  undefined1 (*pauVar11) [16];
  bool bVar12;
  undefined1 uVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_b8 [32];
  undefined1 (*local_98) [16];
  undefined8 uStack_90;
  ulonglong local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  ulonglong local_68;
  
  local_68 = DAT_14013bd80 ^ (ulonglong)auStack_b8;
  uVar9 = (uint)param_2 & 0xf;
  uVar10 = (ulonglong)uVar9;
  puVar6 = *param_1 + param_2;
  iVar3 = -1;
  uVar7 = (uint)param_4;
  local_98 = param_1;
  local_88 = param_2;
  if (param_4 < 0x11) {
    FUN_1400d9b40(&local_98,(undefined8 *)param_3,param_4);
    auVar2._8_8_ = uStack_90;
    auVar2._0_8_ = local_98;
    if ((param_2 & 0xfffffffffffffff0) != 0) {
      do {
        pauVar11 = (undefined1 (*) [16])(puVar6 + -0x10);
        bVar12 = puVar6 < (undefined1 *)0x10;
        puVar6 = puVar6 + -0x10;
        iVar3 = pcmpestri(auVar2,*pauVar11,0x40,uVar7,0x10);
        if (bVar12) {
          return puVar6 + ((longlong)iVar3 - (longlong)param_1);
        }
      } while (puVar6 != *param_1 + uVar10);
    }
    if (uVar10 != 0) {
      uVar13 = local_88 < 0x10;
      if ((bool)uVar13) {
        FUN_1400d9b40(&local_88,(undefined8 *)param_1,local_88);
        auVar14._8_8_ = uStack_80;
        auVar14._0_8_ = local_88;
      }
      else {
        auVar14 = *param_1;
      }
      iVar3 = pcmpestri(auVar2,auVar14,0x40,uVar7,uVar9);
      if ((bool)uVar13) {
        return (undefined1 *)(longlong)iVar3;
      }
    }
  }
  else {
    uVar7 = uVar7 & 0xf;
    pauVar11 = (undefined1 (*) [16])(*param_3 + (param_4 & 0xfffffffffffffff0));
    FUN_1400d9b40((undefined8 *)local_78,(undefined8 *)pauVar11,(ulonglong)uVar7);
    auVar2 = local_78;
    if ((param_2 & 0xfffffffffffffff0) != 0) {
      do {
        pauVar1 = (undefined1 (*) [16])(puVar6 + -0x10);
        bVar12 = puVar6 < (undefined1 *)0x10;
        puVar6 = puVar6 + -0x10;
        iVar5 = -1;
        pauVar8 = param_3;
        do {
          iVar4 = pcmpestri(*pauVar8,*pauVar1,0x40,0x10,0x10);
          if ((bVar12) && (iVar5 < iVar4)) {
            iVar5 = iVar4;
          }
          pauVar8 = pauVar8 + 1;
          bVar12 = pauVar8 < pauVar11;
        } while (pauVar8 != pauVar11);
        if ((param_4 & 0xf) != 0) {
          pcmpestri(local_78,*pauVar1,0x40,uVar7,0x10);
        }
        if (iVar5 != -1) {
          return puVar6 + ((longlong)iVar5 - (longlong)local_98);
        }
      } while (puVar6 != *param_1 + uVar10);
    }
    if (uVar10 != 0) {
      uVar13 = local_88 < 0x10;
      if ((bool)uVar13) {
        FUN_1400d9b40((undefined8 *)local_78,(undefined8 *)local_98,local_88);
      }
      else {
        local_78 = *local_98;
      }
      do {
        iVar5 = pcmpestri(*param_3,local_78,0x40,0x10,uVar9);
        if (((bool)uVar13) && (iVar3 < iVar5)) {
          iVar3 = iVar5;
        }
        param_3 = param_3 + 1;
        uVar13 = param_3 < pauVar11;
      } while (param_3 != pauVar11);
      if ((param_4 & 0xf) != 0) {
        pcmpestri(auVar2,local_78,0x40,uVar7,uVar9);
      }
      return (undefined1 *)(longlong)iVar3;
    }
  }
  return (undefined1 *)0xffffffffffffffff;
}


