// FUN_1400a9fd0 @ 1400a9fd0  size=0x74

void FUN_1400a9fd0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  int local_res8 [8];
  
  FUN_1400a9720(local_res8,2);
  uVar2 = 1;
  *(undefined8 *)(param_1 + 8) = 1;
  do {
    lVar1 = *(longlong *)(uVar2 * 8 + 0x14014c5d0);
    if ((lVar1 == 0) || (lVar1 == param_1)) break;
    uVar2 = uVar2 + 1;
    *(ulonglong *)(param_1 + 8) = uVar2;
  } while (uVar2 < 8);
  (&DAT_14014c620)[uVar2] = (&DAT_14014c620)[uVar2] + '\x01';
  *(longlong *)(uVar2 * 8 + 0x14014c5d0) = param_1;
  FUN_1400a97c0(local_res8);
  return;
}


