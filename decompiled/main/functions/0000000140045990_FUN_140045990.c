// FUN_140045990 @ 140045990  size=0x1da

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140045990(uint param_1)

{
  undefined1 (*pauVar1) [32];
  ulonglong uVar2;
  longlong lVar3;
  undefined1 (*pauVar4) [32];
  ulonglong uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined1 auStackY_1068 [32];
  undefined1 (*local_1038) [32];
  INT_PTR local_1030;
  undefined8 local_1028 [512];
  ulonglong local_28;
  undefined8 local_20;
  
  puVar7 = DAT_14014a140;
  local_20 = 0x1400459a8;
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_1068;
  local_1030 = 0;
  if (DAT_14014a148 == 0) {
    if ((DAT_14014a140 == (undefined8 *)0x0) ||
       (uVar2 = FUN_140045880(local_1028,DAT_14014a140,0x1000), (char)uVar2 == '\0')) {
      DAT_14014a148 = 0;
      return 0;
    }
    local_1038 = (undefined1 (*) [32])((ulonglong)local_1038 & 0xffffffff00000000);
    lVar3 = FUN_140050fa0(".text",(longlong)local_1028,(undefined4 *)&local_1038);
    pauVar1 = local_1038;
    if (lVar3 == 0) {
      DAT_14014a148 = 0;
      return 0;
    }
    if ((uint)local_1038 == 0) {
      DAT_14014a148 = 0;
      return 0;
    }
    puVar7 = (undefined8 *)((lVar3 - (longlong)local_1028) + (longlong)puVar7);
    if (puVar7 == (undefined8 *)0x0) {
      DAT_14014a148 = 0;
      return 0;
    }
    if (0x40000000 < (uint)local_1038) {
      DAT_14014a148 = 0;
      return 0;
    }
    uVar2 = (ulonglong)local_1038 & 0xffffffff;
    pauVar4 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_1038 & 0xffffffff);
    if (pauVar4 == (undefined1 (*) [32])0x0) {
      pauVar4 = (undefined1 (*) [32])0x0;
    }
    else {
      FUN_1400da1f0(pauVar4,0,(ulonglong)pauVar1 & 0xffffffff);
    }
    local_1038 = pauVar4;
    uVar5 = FUN_140045880((undefined8 *)pauVar4,puVar7,uVar2);
    if (((char)uVar5 == '\0') ||
       (pcVar6 = FUN_140050f20((longlong)pauVar4,uVar2,&DAT_1400f7e58,"xxxxxxxxx????xxx"),
       pcVar6 == (char *)0x0)) {
      if (pauVar4 == (undefined1 (*) [32])0x0) {
        DAT_14014a148 = 0;
        return 0;
      }
      FUN_1400aa6c0();
      DAT_14014a148 = 0;
      return 0;
    }
    if (pauVar4 != (undefined1 (*) [32])0x0) {
      FUN_1400aa6c0();
    }
    lVar3 = ((longlong)pcVar6 - (longlong)pauVar4) + (longlong)puVar7;
    if (lVar3 == 0) {
      DAT_14014a148 = lVar3;
      return 0;
    }
    local_1038 = (undefined1 (*) [32])((ulonglong)local_1038 & 0xffffffff00000000);
    DAT_14014a148 = lVar3 + 8;
    uVar2 = FUN_140045880(&local_1038,(undefined8 *)(lVar3 + 9),4);
    if ((char)uVar2 == '\0') {
      DAT_14014a148 = 0;
      return 0;
    }
    DAT_14014a148 = (longlong)(int)(uint)local_1038 + 5 + lVar3 + 8;
    if (DAT_14014a148 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_1400410e0(&local_1030,DAT_14014a148,param_1,0xffffffff,0,0);
  if ((char)uVar2 == '\0') {
    return 0;
  }
  return local_1030;
}


