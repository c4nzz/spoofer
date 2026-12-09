// FUN_1400bbde4 @ 1400bbde4  size=0x1a1

ulonglong FUN_1400bbde4(byte *param_1,int param_2)

{
  byte bVar1;
  longlong lVar2;
  __acrt_ptd *in_RAX;
  __acrt_ptd *p_Var3;
  byte *pbVar4;
  ulonglong uVar5;
  longlong lVar6;
  byte *pbVar7;
  uint uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  bool bVar11;
  
  pbVar4 = (byte *)0x0;
  if (param_1[0x3a] == 0) {
    in_RAX = *(__acrt_ptd **)(param_1 + 0x80);
    p_Var3 = in_RAX + 8;
    *(__acrt_ptd **)(param_1 + 0x80) = p_Var3;
    pbVar4 = *(byte **)in_RAX;
    if (pbVar4 == (byte *)0x0) {
      p_Var3 = FUN_1400c3a40();
      *(undefined4 *)p_Var3 = 0x16;
      in_RAX = (__acrt_ptd *)FUN_1400c5e84();
      goto LAB_1400bbe36;
    }
    if ((*param_1 & 1) == 0) goto LAB_1400bbe91;
    in_RAX = in_RAX + 0x10;
    *(__acrt_ptd **)(param_1 + 0x80) = in_RAX;
    uVar9 = (ulonglong)*(uint *)p_Var3;
    if (uVar9 == 0) {
      if ((*param_1 & 4) != 0) {
        if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x10)) {
          *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
        }
LAB_1400bbe81:
        *pbVar4 = 0;
      }
LAB_1400bbe84:
      in_RAX = FUN_1400c3a40();
      *(undefined4 *)in_RAX = 0xc;
      goto LAB_1400bbe36;
    }
  }
  else {
LAB_1400bbe91:
    uVar9 = 0xffffffffffffffff;
  }
  lVar2 = *(longlong *)(param_1 + 0x40);
  uVar5 = uVar9;
  if ((param_2 != 0) && (uVar9 != 0xffffffffffffffff)) {
    uVar5 = uVar9 - 1;
  }
  lVar6 = 0;
  pbVar10 = pbVar4;
  while( true ) {
    if ((lVar2 != 0) && (lVar6 == lVar2)) goto LAB_1400bbf53;
    pbVar7 = *(byte **)(param_1 + 0x18);
    if (pbVar7 == *(byte **)(param_1 + 0x10)) break;
    bVar1 = *pbVar7;
    uVar8 = (uint)bVar1;
    pbVar7 = pbVar7 + 1;
    *(byte **)(param_1 + 0x18) = pbVar7;
    if (param_2 != 0) {
      if (param_2 == 1) {
        in_RAX = (__acrt_ptd *)(ulonglong)(bVar1 - 9);
        if (bVar1 - 9 < 5) goto LAB_1400bbf39;
        bVar11 = uVar8 == 0x20;
      }
      else {
        if (param_2 != 8) goto LAB_1400bbf39;
        in_RAX = (__acrt_ptd *)(ulonglong)(bVar1 >> 3);
        bVar11 = ((byte)(in_RAX + 0x54)[(longlong)param_1] & (byte)(1 << (bVar1 & 7))) == 0;
      }
      if (bVar11) goto LAB_1400bbf39;
    }
    if (param_1[0x3a] == 0) {
      if (uVar5 == 0) {
        if (uVar9 == 0xffffffffffffffff) goto LAB_1400bbe84;
        goto LAB_1400bbe81;
      }
      *pbVar10 = bVar1;
      pbVar10 = pbVar10 + 1;
      uVar5 = uVar5 - 1;
    }
    lVar6 = lVar6 + 1;
  }
  uVar8 = 0xffffffff;
LAB_1400bbf39:
  if ((pbVar7 != *(byte **)(param_1 + 8)) &&
     ((pbVar7 != *(byte **)(param_1 + 0x10) || (uVar8 != 0xffffffff)))) {
    in_RAX = (__acrt_ptd *)(pbVar7 + -1);
    *(__acrt_ptd **)(param_1 + 0x18) = in_RAX;
  }
LAB_1400bbf53:
  if ((lVar6 != 0) && (((param_2 != 0 || (lVar6 == lVar2)) || ((*param_1 & 4) != 0)))) {
    if ((param_1[0x3a] == 0) && (param_2 != 0)) {
      *pbVar10 = 0;
    }
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
LAB_1400bbe36:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}


