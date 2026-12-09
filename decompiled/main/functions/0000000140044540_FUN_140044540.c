// FUN_140044540 @ 140044540  size=0x173

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140044540(longlong param_1,byte param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [32];
  char *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  puVar4 = auStack_58;
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_58;
  uVar2 = local_10;
  puVar3 = auStack_58;
  if (param_1 != 0) {
    uVar2 = *(ulonglong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(int *)(uVar2 + 4) < DAT_14014a188) {
      uVar2 = FUN_1400aae20(&DAT_14014a188);
      puVar4 = auStack_58;
      if (DAT_14014a188 == -1) {
        local_30 = (char *)0x0;
        uStack_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_30 = (char *)FUN_1400aa670(0x20);
        local_20 = 0x1e;
        local_18 = 0x1f;
        builtin_strncpy(local_30,"ExAcquireResourceExclusiveLite",0x1f);
        DAT_14014a180 = FUN_140045070(DAT_14014a140,(byte *)&local_30);
        puVar4 = auStack_58;
        if (0xf < local_18) {
          puVar4 = auStack_58;
          if ((0xfff < local_18 + 1) &&
             (puVar4 = auStack_58, (char *)0x1f < local_30 + (-8 - *(longlong *)(local_30 + -8)))) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar4 = auStack_50;
          }
          *(undefined8 *)(puVar4 + -8) = 0x1400446ae;
          FUN_1400aa6c0();
        }
        *(undefined8 *)(puVar4 + -8) = 0x1400445d9;
        uVar2 = FUN_1400aadb0(&DAT_14014a188);
      }
    }
    puVar3 = puVar4;
    if (DAT_14014a180 != (undefined8 *)0x0) {
      *(undefined8 *)(puVar4 + -8) = 0x1400445a4;
      uVar2 = FUN_1400406d0(puVar4 + 0x20,(longlong)DAT_14014a180,param_1,param_2);
      if (((char)uVar2 != '\0') && (puVar4[0x20] != '\0')) {
        uVar2 = CONCAT71((int7)(uVar2 >> 8),1);
        goto LAB_1400445b5;
      }
    }
  }
  uVar2 = uVar2 & 0xffffffffffffff00;
LAB_1400445b5:
  *(undefined8 *)(puVar3 + -8) = 0x1400445c2;
  return uVar2;
}


