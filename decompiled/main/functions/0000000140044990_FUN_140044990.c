// FUN_140044990 @ 140044990  size=0x144

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140044990(longlong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  longlong local_38 [6];
  
  puVar4 = auStack_58;
  local_38[4] = DAT_14013bd80 ^ (ulonglong)auStack_58;
  uVar2 = local_38[4];
  puVar3 = auStack_58;
  if (param_1 != 0) {
    uVar2 = *(ulonglong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if (*(int *)(uVar2 + 4) < DAT_14014a178) {
      uVar2 = FUN_1400aae20(&DAT_14014a178);
      puVar4 = auStack_58;
      if (DAT_14014a178 == -1) {
        local_38[2] = 10;
        local_38[3] = 0xf;
        local_38[0] = 0x6f50656572467845;
        local_38[1] = 0x6c6f;
        DAT_14014a170 = FUN_140045070(DAT_14014a140,(byte *)local_38);
        puVar4 = auStack_58;
        if (0xf < (ulonglong)local_38[3]) {
          puVar4 = auStack_58;
          if ((0xfff < local_38[3] + 1U) &&
             (puVar4 = auStack_58, 0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
            pcVar1 = (code *)swi(0x29);
            (*pcVar1)(5);
            puVar4 = auStack_50;
          }
          *(undefined8 *)(puVar4 + -8) = 0x140044acf;
          FUN_1400aa6c0();
        }
        *(undefined8 *)(puVar4 + -8) = 0x140044a1a;
        uVar2 = FUN_1400aadb0(&DAT_14014a178);
      }
    }
    puVar3 = puVar4;
    if (DAT_14014a170 != (undefined8 *)0x0) {
      *(undefined8 *)(puVar4 + -8) = 0x1400449e6;
      uVar2 = FUN_140040ef0(0,(longlong)DAT_14014a170,param_1);
      *(undefined8 *)(puVar4 + -8) = 0x1400449f3;
      return uVar2;
    }
  }
  *(undefined8 *)(puVar3 + -8) = 0x140044a08;
  return uVar2 & 0xffffffffffffff00;
}


