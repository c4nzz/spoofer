// FUN_1400446c0 @ 1400446c0  size=0x166

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400446c0(longlong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  puVar4 = auStack_58;
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_58;
  uVar2 = local_18;
  puVar3 = auStack_58;
  if (param_1 != 0) {
    uVar2 = *(ulonglong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(int *)(uVar2 + 4) < DAT_14014a198) {
      uVar2 = FUN_1400aae20(&DAT_14014a198);
      puVar4 = auStack_58;
      if (DAT_14014a198 == -1) {
        local_38 = (char *)0x0;
        uStack_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_38 = (char *)FUN_1400aa670(0x20);
        local_28 = 0x15;
        local_20 = 0x1f;
        builtin_strncpy(local_38,"ExReleaseResourceLite",0x16);
        DAT_14014a190 = FUN_140045070(DAT_14014a140,(byte *)&local_38);
        puVar4 = auStack_58;
        if (0xf < local_20) {
          puVar4 = auStack_58;
          if ((0xfff < local_20 + 1) &&
             (puVar4 = auStack_58, (char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8)))) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar4 = auStack_50;
          }
          *(undefined8 *)(puVar4 + -8) = 0x140044821;
          FUN_1400aa6c0();
        }
        *(undefined8 *)(puVar4 + -8) = 0x14004474a;
        uVar2 = FUN_1400aadb0(&DAT_14014a198);
      }
    }
    puVar3 = puVar4;
    if (DAT_14014a190 != (undefined8 *)0x0) {
      *(undefined8 *)(puVar4 + -8) = 0x140044716;
      uVar2 = FUN_140040d00(0,(longlong)DAT_14014a190,param_1);
      *(undefined8 *)(puVar4 + -8) = 0x140044723;
      return uVar2;
    }
  }
  *(undefined8 *)(puVar3 + -8) = 0x140044738;
  return uVar2 & 0xffffffffffffff00;
}


