// FUN_1400a7a00 @ 1400a7a00  size=0x24a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001400a7b89) */
/* WARNING: Removing unreachable block (ram,0x0001400a7b8c) */
/* WARNING: Removing unreachable block (ram,0x0001400a7c19) */
/* WARNING: Removing unreachable block (ram,0x0001400a7c1b) */

longlong FUN_1400a7a00(undefined1 (*param_1) [16],longlong param_2,undefined1 (*param_3) [16],
                      longlong param_4)

{
  undefined1 (*pauVar1) [16];
  ulonglong uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  bool bVar14;
  undefined1 uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_b8 [32];
  undefined1 (*local_98) [16];
  undefined8 uStack_90;
  ulonglong local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  ulonglong local_68;
  
  local_68 = DAT_14013bd80 ^ (ulonglong)auStack_b8;
  local_88 = param_2 * 2;
  uVar11 = (uint)local_88 & 0xf;
  uVar12 = (ulonglong)uVar11;
  uVar2 = param_4 * 2;
  puVar7 = *param_1 + local_88;
  uVar13 = local_88 & 0xfffffffffffffff0;
  iVar4 = -1;
  local_98 = param_1;
  if (uVar2 < 0x11) {
    FUN_1400d9b40(&local_98,(undefined8 *)param_3,uVar2);
    auVar3._8_8_ = uStack_90;
    auVar3._0_8_ = local_98;
    if (uVar13 != 0) {
      do {
        pauVar8 = (undefined1 (*) [16])(puVar7 + -0x10);
        bVar14 = puVar7 < (undefined1 *)0x10;
        puVar7 = puVar7 + -0x10;
        iVar4 = pcmpestri(auVar3,*pauVar8,0x41,(int)param_4,8);
        if (bVar14) {
          return (longlong)iVar4 + ((ulonglong)((longlong)puVar7 - (longlong)param_1) >> 1);
        }
      } while (puVar7 != *param_1 + uVar12);
    }
    if (uVar12 != 0) {
      uVar15 = local_88 < 0x10;
      if ((bool)uVar15) {
        FUN_1400d9b40(&local_88,(undefined8 *)param_1,local_88);
        auVar16._8_8_ = uStack_80;
        auVar16._0_8_ = local_88;
      }
      else {
        auVar16 = *param_1;
      }
      iVar4 = pcmpestri(auVar3,auVar16,0x41,(int)param_4,uVar11 >> 1);
      if ((bool)uVar15) {
        return (longlong)iVar4;
      }
    }
  }
  else {
    uVar10 = (uint)uVar2 & 0xf;
    pauVar8 = (undefined1 (*) [16])(*param_3 + (uVar2 & 0xfffffffffffffff0));
    FUN_1400d9b40((undefined8 *)local_78,(undefined8 *)pauVar8,(ulonglong)uVar10);
    auVar3 = local_78;
    uVar10 = uVar10 >> 1;
    if (uVar13 != 0) {
      do {
        pauVar1 = (undefined1 (*) [16])(puVar7 + -0x10);
        bVar14 = puVar7 < (undefined1 *)0x10;
        puVar7 = puVar7 + -0x10;
        iVar6 = -1;
        pauVar9 = param_3;
        do {
          iVar5 = pcmpestri(*pauVar9,*pauVar1,0x41,8,8);
          if ((bVar14) && (iVar6 < iVar5)) {
            iVar6 = iVar5;
          }
          pauVar9 = pauVar9 + 1;
          bVar14 = pauVar9 < pauVar8;
        } while (pauVar9 != pauVar8);
        if (uVar10 != 0) {
          pcmpestri(local_78,*pauVar1,0x41,uVar10,8);
        }
        if (iVar6 != -1) {
          return (longlong)iVar6 + ((ulonglong)((longlong)puVar7 - (longlong)local_98) >> 1);
        }
      } while (puVar7 != *param_1 + uVar12);
    }
    if (uVar12 != 0) {
      uVar15 = local_88 < 0x10;
      if ((bool)uVar15) {
        FUN_1400d9b40((undefined8 *)local_78,(undefined8 *)local_98,local_88);
      }
      else {
        local_78 = *local_98;
      }
      do {
        iVar6 = pcmpestri(*param_3,local_78,0x41,8,uVar11 >> 1);
        if (((bool)uVar15) && (iVar4 < iVar6)) {
          iVar4 = iVar6;
        }
        param_3 = param_3 + 1;
        uVar15 = param_3 < pauVar8;
      } while (param_3 != pauVar8);
      if (uVar10 != 0) {
        pcmpestri(auVar3,local_78,0x41,uVar10,uVar11 >> 1);
      }
      return (longlong)iVar4;
    }
  }
  return -1;
}


