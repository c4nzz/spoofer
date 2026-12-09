// FUN_140042950 @ 140042950  size=0x183

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_140042950(uint param_1,longlong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [48];
  char *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  puVar5 = auStack_68;
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_68;
  puVar4 = auStack_68;
  if (param_2 != 0) {
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4)
        < DAT_14014a168) {
      FUN_1400aae20(&DAT_14014a168);
      puVar5 = auStack_68;
      if (DAT_14014a168 == -1) {
        local_30 = (char *)0x0;
        uStack_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_30 = (char *)FUN_1400aa670(0x20);
        local_20 = 0x15;
        local_18 = 0x1f;
        builtin_strncpy(local_30,"ExAllocatePoolWithTag",0x16);
        DAT_14014a160 = FUN_140045070(DAT_14014a140,(byte *)&local_30);
        puVar5 = auStack_68;
        if (0xf < local_18) {
          puVar5 = auStack_68;
          if ((0xfff < local_18 + 1) &&
             (puVar5 = auStack_68, (char *)0x1f < local_30 + (-8 - *(longlong *)(local_30 + -8)))) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar5 = auStack_60;
          }
          *(undefined8 *)(puVar5 + -8) = 0x140042ace;
          FUN_1400aa6c0();
        }
        *(undefined8 *)(puVar5 + -8) = 0x1400429f7;
        FUN_1400aadb0(&DAT_14014a168);
      }
    }
    puVar4 = puVar5;
    if (DAT_14014a160 != (undefined8 *)0x0) {
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined4 *)(puVar5 + 0x20) = 0x42777445;
      *(undefined8 *)(puVar5 + -8) = 0x1400429c3;
      uVar2 = FUN_1400412f0((INT_PTR *)(puVar5 + 0x30),(longlong)DAT_14014a160,param_1,param_2,
                            *(uint *)(puVar5 + 0x20));
      if ((char)uVar2 != '\0') {
        uVar3 = *(undefined8 *)(puVar5 + 0x30);
        goto LAB_1400429d0;
      }
    }
  }
  uVar3 = 0;
LAB_1400429d0:
  *(undefined8 *)(puVar4 + -8) = 0x1400429dd;
  return uVar3;
}


