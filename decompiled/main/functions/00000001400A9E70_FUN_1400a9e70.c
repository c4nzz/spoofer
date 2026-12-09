// FUN_1400a9e70 @ 1400a9e70  size=0x157

uint FUN_1400a9e70(uint param_1,UINT *param_2)

{
  byte bVar1;
  UINT UVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  ushort *puVar6;
  ulonglong uVar7;
  ushort uVar8;
  LPCWSTR pWVar9;
  byte local_res10;
  byte local_res11;
  undefined1 local_res12;
  byte local_res18;
  undefined1 local_res19;
  
  if (param_2 == (UINT *)0x0) {
    lVar5 = FUN_1400c1240();
    pWVar9 = *(LPCWSTR *)(lVar5 + 0x10);
    UVar2 = FUN_1400c1210();
  }
  else {
    pWVar9 = *(LPCWSTR *)(param_2 + 6);
    UVar2 = *param_2;
  }
  if (pWVar9 == (LPCWSTR)0x0) {
    if ((int)param_1 < 0x61) {
      return param_1;
    }
    uVar3 = param_1 - 0x20;
    if (0x7a < (int)param_1) {
      uVar3 = param_1;
    }
    return uVar3;
  }
  bVar1 = (byte)(param_1 >> 8);
  if (param_1 < 0x100) {
    if (param_2 == (UINT *)0x0) {
      iVar4 = islower(param_1);
      if (iVar4 == 0) {
        return param_1;
      }
LAB_1400a9f3d:
      puVar6 = __pctype_func();
      uVar8 = puVar6[(int)param_1 >> 8 & 0xff] & 0x8000;
      goto LAB_1400a9f1d;
    }
    if ((*(byte *)(*(longlong *)(param_2 + 2) + (longlong)(int)param_1 * 2) & 2) == 0) {
      return param_1;
    }
  }
  else if (param_2 == (UINT *)0x0) goto LAB_1400a9f3d;
  uVar8 = *(ushort *)(*(longlong *)(param_2 + 2) + (ulonglong)bVar1 * 2) >> 0xf;
LAB_1400a9f1d:
  if (uVar8 == 0) {
    iVar4 = 1;
    local_res11 = 0;
    local_res10 = (byte)param_1;
  }
  else {
    iVar4 = 2;
    local_res12 = 0;
    local_res10 = bVar1;
    local_res11 = (byte)param_1;
  }
  uVar7 = FUN_1400aa370(pWVar9,0x200,(char *)&local_res10,iVar4,&local_res18,3,UVar2,1);
  if ((int)uVar7 == 0) {
    return param_1;
  }
  if ((int)uVar7 == 1) {
    return (uint)local_res18;
  }
  return (uint)CONCAT11(local_res18,local_res19);
}


