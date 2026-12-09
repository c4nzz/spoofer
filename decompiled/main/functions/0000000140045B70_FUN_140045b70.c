// FUN_140045b70 @ 140045b70  size=0x2d9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140045b70(undefined8 param_1,uint param_2)

{
  undefined1 (*pauVar1) [32];
  ulonglong uVar2;
  longlong lVar3;
  undefined1 (*pauVar4) [32];
  char *pcVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined1 auStack_1068 [32];
  undefined1 (*local_1048 [2]) [32];
  undefined8 local_1038 [512];
  ulonglong local_38;
  undefined8 uStack_30;
  
  puVar7 = DAT_14014a140;
  uStack_30 = 0x140045b86;
  uVar2 = DAT_14013bd80 ^ (ulonglong)auStack_1068;
  local_38 = uVar2;
  if (DAT_14014a150 != 0) goto LAB_140045e0d;
  if ((DAT_14014a140 == (undefined8 *)0x0) ||
     (uVar2 = FUN_140045880(local_1038,DAT_14014a140,0x1000), (char)uVar2 == '\0')) {
LAB_140045c69:
    DAT_14014a150 = 0;
LAB_140045c70:
    puVar7 = DAT_14014a140;
    if ((DAT_14014a140 != (undefined8 *)0x0) &&
       (uVar2 = FUN_140045880(local_1038,DAT_14014a140,0x1000), (char)uVar2 != '\0')) {
      local_1048[0] = (undefined1 (*) [32])((ulonglong)local_1048[0] & 0xffffffff00000000);
      lVar3 = FUN_140050fa0("PAGE",(longlong)local_1038,(undefined4 *)local_1048);
      pauVar1 = local_1048[0];
      uVar2 = 0;
      if (lVar3 != 0) {
        uVar2 = (ulonglong)local_1048[0] & 0xffffffff;
        if ((((uint)local_1048[0] != 0) &&
            (puVar7 = (undefined8 *)((lVar3 - (longlong)local_1038) + (longlong)puVar7),
            puVar7 != (undefined8 *)0x0)) && ((uint)local_1048[0] < 0x40000001)) {
          uVar6 = (ulonglong)local_1048[0] & 0xffffffff;
          pauVar4 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_1048[0] & 0xffffffff);
          if (pauVar4 == (undefined1 (*) [32])0x0) {
            pauVar4 = (undefined1 (*) [32])0x0;
          }
          else {
            FUN_1400da1f0(pauVar4,0,(ulonglong)pauVar1 & 0xffffffff);
          }
          local_1048[0] = pauVar4;
          uVar2 = FUN_140045880((undefined8 *)pauVar4,puVar7,uVar6);
          if ((char)uVar2 != '\0') {
            pcVar5 = FUN_140050f20((longlong)pauVar4,uVar6,&DAT_1400f7ec0,"xx????xxxx????xxx");
            uVar2 = 0;
            if (pcVar5 != (char *)0x0) {
              if (pauVar4 != (undefined1 (*) [32])0x0) {
                FUN_1400aa6c0();
              }
              DAT_14014a150 = ((longlong)pcVar5 - (longlong)pauVar4) + (longlong)puVar7;
              uVar2 = 0;
              if (DAT_14014a150 == 0) goto LAB_140045dac;
              lVar3 = DAT_14014a150 + 9;
              puVar7 = (undefined8 *)(DAT_14014a150 + 10);
              goto LAB_140045dd8;
            }
          }
          if (pauVar4 != (undefined1 (*) [32])0x0) {
            uVar2 = FUN_1400aa6c0();
          }
        }
      }
    }
  }
  else {
    local_1048[0] = (undefined1 (*) [32])((ulonglong)local_1048[0] & 0xffffffff00000000);
    lVar3 = FUN_140050fa0("PAGE",(longlong)local_1038,(undefined4 *)local_1048);
    pauVar1 = local_1048[0];
    uVar2 = 0;
    if (lVar3 == 0) goto LAB_140045c69;
    uVar2 = (ulonglong)local_1048[0] & 0xffffffff;
    if ((((uint)local_1048[0] == 0) ||
        (puVar7 = (undefined8 *)((lVar3 - (longlong)local_1038) + (longlong)puVar7),
        puVar7 == (undefined8 *)0x0)) || (0x40000000 < (uint)local_1048[0])) goto LAB_140045c69;
    uVar6 = (ulonglong)local_1048[0] & 0xffffffff;
    pauVar4 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_1048[0] & 0xffffffff);
    if (pauVar4 == (undefined1 (*) [32])0x0) {
      pauVar4 = (undefined1 (*) [32])0x0;
    }
    else {
      FUN_1400da1f0(pauVar4,0,(ulonglong)pauVar1 & 0xffffffff);
    }
    local_1048[0] = pauVar4;
    uVar2 = FUN_140045880((undefined8 *)pauVar4,puVar7,uVar6);
    if ((char)uVar2 == '\0') {
LAB_140045c5c:
      if (pauVar4 != (undefined1 (*) [32])0x0) {
        uVar2 = FUN_1400aa6c0();
      }
      goto LAB_140045c69;
    }
    pcVar5 = FUN_140050f20((longlong)pauVar4,uVar6,&DAT_1400f7e90,"xxxxxxxxx????xxxxxxx");
    uVar2 = 0;
    if (pcVar5 == (char *)0x0) goto LAB_140045c5c;
    if (pauVar4 != (undefined1 (*) [32])0x0) {
      FUN_1400aa6c0();
    }
    DAT_14014a150 = ((longlong)pcVar5 - (longlong)pauVar4) + (longlong)puVar7;
    uVar2 = 0;
    if (DAT_14014a150 == 0) goto LAB_140045c70;
    lVar3 = DAT_14014a150 + 8;
    puVar7 = (undefined8 *)(DAT_14014a150 + 9);
LAB_140045dd8:
    local_1048[0] = (undefined1 (*) [32])((ulonglong)local_1048[0] & 0xffffffff00000000);
    DAT_14014a150 = lVar3;
    uVar2 = FUN_140045880(local_1048,puVar7,4);
    if ((char)uVar2 != '\0') {
      DAT_14014a150 = (longlong)(int)(uint)local_1048[0] + 5 + lVar3;
      if (DAT_14014a150 != 0) {
LAB_140045e0d:
        local_1048[0] = (undefined1 (*) [32])0x0;
        uVar2 = FUN_140041500((INT_PTR *)local_1048,DAT_14014a150,param_1,param_2);
        return uVar2;
      }
      goto LAB_140045dac;
    }
  }
  DAT_14014a150 = 0;
LAB_140045dac:
  return uVar2 & 0xffffffffffffff00;
}


