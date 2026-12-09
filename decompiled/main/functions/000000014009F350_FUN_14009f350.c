// FUN_14009f350 @ 14009f350  size=0x50

void FUN_14009f350(byte *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong local_res10 [3];
  
  lVar2 = DAT_14014c000;
  local_res10[0] = 0;
  uVar1 = *(undefined4 *)(DAT_14014c000 + 0xcc8);
  *(undefined4 *)(DAT_14014c000 + 0xcc8) = 0;
  FUN_140096650(param_1,local_res10,0x8000);
  *(undefined4 *)(lVar2 + 0xcc8) = uVar1;
  return;
}


