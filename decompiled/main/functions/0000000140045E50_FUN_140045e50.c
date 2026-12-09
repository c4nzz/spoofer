// FUN_140045e50 @ 140045e50  size=0x23b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140045e50(longlong param_1,uint param_2,uint param_3)

{
  undefined1 (*pauVar1) [32];
  ulonglong uVar2;
  longlong lVar3;
  undefined1 (*pauVar4) [32];
  ulonglong uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined1 auStackY_1078 [32];
  byte local_1048 [8];
  undefined1 (*local_1040) [32];
  undefined8 local_1038 [512];
  ulonglong local_38;
  undefined8 local_30;
  
  puVar7 = DAT_14014a140;
  local_30 = 0x140045e6c;
  uVar2 = DAT_14013bd80 ^ (ulonglong)auStackY_1078;
  if (param_1 == 0) goto LAB_140045fc2;
  local_38 = uVar2;
  if (DAT_14014a158 == 0) {
    if ((DAT_14014a140 == (undefined8 *)0x0) ||
       (uVar2 = FUN_140045880(local_1038,DAT_14014a140,0x1000), (char)uVar2 == '\0')) {
LAB_140045f5b:
      DAT_14014a158 = 0;
LAB_140045f62:
      DAT_14014a158 = FUN_1400448e0("PAGELK",DAT_14014a140,"\x0fE","xx??xx????x???xxx");
      uVar2 = 0;
      if (DAT_14014a158 == 0) goto LAB_140045fc2;
      lVar3 = DAT_14014a158 + 0xd;
      puVar7 = (undefined8 *)(DAT_14014a158 + 0xe);
    }
    else {
      local_1040 = (undefined1 (*) [32])((ulonglong)local_1040 & 0xffffffff00000000);
      lVar3 = FUN_140050fa0("PAGELK",(longlong)local_1038,(undefined4 *)&local_1040);
      pauVar1 = local_1040;
      if ((lVar3 == 0) ||
         ((((uint)local_1040 == 0 ||
           (puVar7 = (undefined8 *)((lVar3 - (longlong)local_1038) + (longlong)puVar7),
           puVar7 == (undefined8 *)0x0)) || (0x40000000 < (uint)local_1040)))) goto LAB_140045f5b;
      uVar2 = (ulonglong)local_1040 & 0xffffffff;
      pauVar4 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_1040 & 0xffffffff);
      if (pauVar4 == (undefined1 (*) [32])0x0) {
        pauVar4 = (undefined1 (*) [32])0x0;
      }
      else {
        FUN_1400da1f0(pauVar4,0,(ulonglong)pauVar1 & 0xffffffff);
      }
      local_1040 = pauVar4;
      uVar5 = FUN_140045880((undefined8 *)pauVar4,puVar7,uVar2);
      if (((char)uVar5 == '\0') ||
         (pcVar6 = FUN_140050f20((longlong)pauVar4,uVar2,"\x0fE","xx??x???xxx"),
         pcVar6 == (char *)0x0)) {
        if (pauVar4 != (undefined1 (*) [32])0x0) {
          FUN_1400aa6c0();
        }
        goto LAB_140045f5b;
      }
      if (pauVar4 != (undefined1 (*) [32])0x0) {
        FUN_1400aa6c0();
      }
      DAT_14014a158 = ((longlong)pcVar6 - (longlong)pauVar4) + (longlong)puVar7;
      if (DAT_14014a158 == 0) goto LAB_140045f62;
      lVar3 = DAT_14014a158 + 10;
      puVar7 = (undefined8 *)(DAT_14014a158 + 0xb);
    }
    local_1040 = (undefined1 (*) [32])((ulonglong)local_1040 & 0xffffffff00000000);
    DAT_14014a158 = lVar3;
    uVar2 = FUN_140045880(&local_1040,puVar7,4);
    if ((char)uVar2 == '\0') {
      DAT_14014a158 = 0;
      goto LAB_140045fc2;
    }
    DAT_14014a158 = (longlong)(int)(uint)local_1040 + 5 + lVar3;
    if (DAT_14014a158 == 0) goto LAB_140045fc2;
  }
  local_1048[0] = 0;
  uVar2 = FUN_1400408e0(local_1048,DAT_14014a158,param_1,param_2,param_3);
  if ((char)uVar2 != '\0') {
    return (ulonglong)local_1048[0];
  }
LAB_140045fc2:
  return uVar2 & 0xffffffffffffff00;
}


