// FUN_14005ffa0 @ 14005ffa0  size=0xd4

bool FUN_14005ffa0(uint param_1,int param_2)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar1 = DAT_14014c000;
  uVar3 = param_1 & 3;
  if ((param_1 & 3) == 0) {
    if ((param_1 & 0xc) == 0) {
      uVar3 = 1;
      uVar5 = 0x291;
    }
    else {
      uVar5 = (int)param_1 >> 2 & 3;
      uVar3 = uVar5 - 1;
      uVar5 = uVar5 + 0x28f;
    }
  }
  else {
    uVar5 = uVar3 | 0x290;
  }
  lVar6 = lVar1;
  if ((*(char *)((longlong)(int)uVar3 + 0xb5e + DAT_14014c000) != '\0') &&
     (bVar2 = FUN_14006dc50(uVar5,param_2), bVar2)) {
    uVar4 = FUN_14005f510(0x20);
    if ((char)uVar4 != '\0') {
      return true;
    }
    lVar6 = DAT_14014c000;
  }
  if (*(int *)(lVar1 + 0x2070) != param_2) {
    return false;
  }
  if ((*(int *)(lVar6 + 0x202c) == *(int *)(lVar6 + 0x1eb0)) && (*(int *)(lVar6 + 0x202c) != 0)) {
    return true;
  }
  return param_2 == *(int *)(*(longlong *)(lVar1 + 0x14c0) + 0x8c);
}


