// FUN_140027180 @ 140027180  size=0x22a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_140027180(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  NTSTATUS NVar7;
  uint uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  uint *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined1 auStack_a78 [32];
  uint local_a58 [2];
  longlong local_a50;
  uint *puStack_a48;
  uint *local_a40;
  uint local_a38 [8];
  uint local_a18 [624];
  ulonglong local_58 [3];
  
  local_58[0] = DAT_14013bd80 ^ (ulonglong)auStack_a78;
  local_a38[0] = 0;
  local_a38[1] = 0;
  local_a38[2] = 0;
  local_a38[3] = 0;
  local_a38[4] = 0;
  local_a38[5] = 0;
  local_a38[6] = 0;
  local_a38[7] = 0;
  NVar7 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,(PUCHAR)local_a38,0x20,2);
  if (NVar7 != 0) {
    puVar11 = local_a38;
    do {
      uVar8 = std::_Random_device();
      *puVar11 = uVar8;
      puVar11 = puVar11 + 1;
    } while (puVar11 != local_a18);
  }
  local_a50 = 0;
  puStack_a48 = (uint *)0x0;
  local_a40 = (uint *)0x0;
  puVar11 = local_a38;
  do {
    local_a58[0] = *puVar11;
    if (puStack_a48 == local_a40) {
      FUN_14001c880(&local_a50,(undefined8 *)puStack_a48,local_a58);
    }
    else {
      *puStack_a48 = local_a58[0];
      puStack_a48 = puStack_a48 + 1;
    }
    puVar11 = puVar11 + 1;
  } while (puVar11 != local_a18);
  *(undefined8 *)(param_1 + 0x4e2) = 0x5555555555555555;
  FUN_1400264a0(&local_a50,(undefined1 (*) [32])local_a18,(longlong)local_58);
  iVar14 = 0;
  uVar15 = 0;
  uVar13 = 0;
  lVar16 = 0;
  do {
    uVar12 = CONCAT44(local_a18[(longlong)iVar14 + 1],local_a18[iVar14]);
    *(ulonglong *)(lVar16 + 8 + (longlong)param_1) = uVar12;
    uVar8 = local_a18[(longlong)iVar14 + 2];
    uVar1 = local_a18[(longlong)iVar14 + 3];
    *(ulonglong *)(lVar16 + 0x10 + (longlong)param_1) = CONCAT44(uVar1,uVar8);
    uVar2 = local_a18[(longlong)iVar14 + 4];
    uVar3 = local_a18[(longlong)iVar14 + 5];
    *(ulonglong *)(lVar16 + 0x18 + (longlong)param_1) = CONCAT44(uVar3,uVar2);
    uVar4 = local_a18[(longlong)iVar14 + 6];
    uVar5 = local_a18[(longlong)iVar14 + 7];
    *(ulonglong *)(lVar16 + 0x20 + (longlong)param_1) = CONCAT44(uVar5,uVar4);
    uVar10 = uVar12 >> 0x1f;
    if (uVar13 != 0) {
      uVar10 = uVar12 | uVar15;
    }
    uVar15 = CONCAT44(uVar5 | uVar3 | uVar1,uVar8 | uVar2 | uVar4) | uVar10;
    uVar13 = uVar13 + 4;
    iVar14 = iVar14 + 8;
    lVar16 = lVar16 + 0x20;
  } while (uVar13 < 0x138);
  if (uVar15 == 0) {
    *(undefined8 *)(param_1 + 2) = 0x8000000000000000;
  }
  *param_1 = 0x138;
  if (local_a50 != 0) {
    if ((0xfff < ((longlong)local_a40 - local_a50 & 0xfffffffffffffffcU)) &&
       (0x1f < (local_a50 - *(longlong *)(local_a50 + -8)) - 8U)) {
      pcVar6 = (code *)swi(0x29);
      (*pcVar6)(5);
      pcVar6 = (code *)swi(3);
      puVar9 = (undefined4 *)(*pcVar6)();
      return puVar9;
    }
    FUN_1400aa6c0();
  }
  return param_1;
}


