// FUN_140060080 @ 140060080  size=0x62

longlong FUN_140060080(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint7 uVar3;
  bool bVar4;
  
  lVar2 = param_1;
  if (param_3 == '\0') {
    lVar1 = param_1;
    if (param_1 != 0) {
      do {
        lVar2 = *(longlong *)(lVar1 + 0x3d8);
        bVar4 = lVar1 != lVar2;
        lVar1 = lVar2;
      } while (bVar4);
    }
  }
  else {
    lVar1 = param_1;
    if (param_1 != 0) {
      do {
        lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x3d8) + 0x3e0);
        bVar4 = lVar1 != lVar2;
        lVar1 = lVar2;
      } while (bVar4);
    }
  }
  uVar3 = (uint7)((ulonglong)lVar2 >> 8);
  if (lVar2 == param_2) {
LAB_1400600df:
    return CONCAT71(uVar3,1);
  }
  for (; param_1 != 0; param_1 = *(longlong *)(param_1 + 0x3c8)) {
    if (param_1 == param_2) goto LAB_1400600df;
    if (param_1 == lVar2) break;
  }
  return (ulonglong)uVar3 << 8;
}


