// FUN_14000ab30 @ 14000ab30  size=0x97

/* WARNING: Removing unreachable block (ram,0x00014000ab8d) */

ulonglong FUN_14000ab30(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  byte bVar3;
  int iVar4;
  undefined4 extraout_var;
  ulonglong _Size;
  
  uVar1 = param_3[2];
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  uVar2 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  _Size = uVar2;
  if (uVar1 < uVar2) {
    _Size = uVar1;
  }
  iVar4 = memcmp(param_2,param_3,_Size);
  if (iVar4 == 0) {
    if (uVar2 < uVar1) {
      return 1;
    }
    if (uVar2 <= uVar1) {
      return CONCAT44(extraout_var,iVar4) & 0xffffffffffffff00;
    }
    iVar4 = 1;
  }
  bVar3 = 0xff;
  if (-1 < iVar4) {
    bVar3 = 0;
  }
  return (ulonglong)(bVar3 >> 7);
}


