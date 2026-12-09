// FUN_1400408e0 @ 1400408e0  size=0x20a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400408e0(undefined1 *param_1,longlong param_2,undefined8 param_3,uint param_4,
                       uint param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  INT_PTR IVar4;
  undefined1 *puVar5;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [24];
  longlong local_78 [4];
  undefined2 local_58;
  longlong local_56;
  undefined2 local_4e;
  char local_48;
  char local_47;
  char local_3e;
  char local_3d;
  ulonglong local_38;
  
  uVar2 = DAT_14013bd80 ^ (ulonglong)auStack_98;
  puVar5 = auStack_98;
  if ((param_1 != (undefined1 *)0x0) && (puVar5 = auStack_98, param_2 != 0)) {
    local_38 = uVar2;
    hModule = GetModuleHandleA("ntdll.dll");
    puVar5 = auStack_98;
    uVar2 = 0;
    if (hModule != (HMODULE)0x0) {
      pFVar3 = GetProcAddress(hModule,"NtAddAtom");
      puVar5 = auStack_98;
      uVar2 = 0;
      if (pFVar3 != (FARPROC)0x0) {
        local_58 = 0xb848;
        local_4e = 0xe0ff;
        uVar2 = 0;
        puVar5 = auStack_98;
        local_56 = param_2;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 4) < DAT_14014a1f8) {
          uVar2 = FUN_1400aae20(&DAT_14014a1f8);
          puVar5 = auStack_98;
          if (DAT_14014a1f8 == -1) {
            local_78[2] = 9;
            local_78[3] = 0xf;
            local_78[0] = 0x6f7441646441744e;
            local_78[1] = 0x6d;
            DAT_14014a1f0 = FUN_140045070(DAT_14014a140,(byte *)local_78);
            puVar5 = auStack_98;
            if (0xf < (ulonglong)local_78[3]) {
              puVar5 = auStack_98;
              if ((0xfff < local_78[3] + 1U) &&
                 (puVar5 = auStack_98, 0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U))
              {
                pcVar1 = (code *)swi(0x29);
                (*pcVar1)(5);
                puVar5 = auStack_90;
              }
              *(undefined8 *)(puVar5 + -8) = 0x140040ae5;
              FUN_1400aa6c0();
            }
            *(undefined8 *)(puVar5 + -8) = 0x140040a39;
            uVar2 = FUN_1400aadb0(&DAT_14014a1f8);
          }
        }
        if (DAT_14014a1f0 != (undefined8 *)0x0) {
          *(undefined8 *)(puVar5 + -8) = 0x1400409a3;
          uVar2 = FUN_140045880((undefined8 *)&local_48,DAT_14014a1f0,0xc);
          if ((char)uVar2 != '\0') {
            if (((local_48 == (char)local_58) && (local_47 == local_58._1_1_)) &&
               (local_3e == (char)local_4e)) {
              uVar2 = 0;
              if (local_3d == local_4e._1_1_) goto LAB_140040a0b;
            }
            *(undefined8 *)(puVar5 + -8) = 0x1400409e1;
            uVar2 = FUN_140049fe0((ulonglong)DAT_14014a1f0,(undefined8 *)&local_58,0xc);
            if ((char)uVar2 != '\0') {
              *(undefined8 *)(puVar5 + -8) = 0x1400409f1;
              IVar4 = (*pFVar3)(param_3,(ulonglong)param_4,(ulonglong)param_5);
              *param_1 = (char)IVar4;
              *(undefined8 *)(puVar5 + -8) = 0x140040a09;
              uVar2 = FUN_140049fe0((ulonglong)DAT_14014a1f0,(undefined8 *)&local_48,0xc);
              goto LAB_140040a0d;
            }
          }
        }
      }
    }
  }
LAB_140040a0b:
  uVar2 = uVar2 & 0xffffffffffffff00;
LAB_140040a0d:
  *(undefined8 *)(puVar5 + -8) = 0x140040a19;
  return uVar2;
}


