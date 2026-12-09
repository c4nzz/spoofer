// FUN_1400406d0 @ 1400406d0  size=0x208

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400406d0(undefined1 *param_1,longlong param_2,undefined8 param_3,byte param_4)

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
                    + 4) < DAT_14014a218) {
          uVar2 = FUN_1400aae20(&DAT_14014a218);
          puVar5 = auStack_98;
          if (DAT_14014a218 == -1) {
            local_78[2] = 9;
            local_78[3] = 0xf;
            local_78[0] = 0x6f7441646441744e;
            local_78[1] = 0x6d;
            DAT_14014a210 = FUN_140045070(DAT_14014a140,(byte *)local_78);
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
              *(undefined8 *)(puVar5 + -8) = 0x1400408d3;
              FUN_1400aa6c0();
            }
            *(undefined8 *)(puVar5 + -8) = 0x140040827;
            uVar2 = FUN_1400aadb0(&DAT_14014a218);
          }
        }
        if (DAT_14014a210 != (undefined8 *)0x0) {
          *(undefined8 *)(puVar5 + -8) = 0x140040794;
          uVar2 = FUN_140045880((undefined8 *)&local_48,DAT_14014a210,0xc);
          if ((char)uVar2 != '\0') {
            if (((local_48 == (char)local_58) && (local_47 == local_58._1_1_)) &&
               (local_3e == (char)local_4e)) {
              uVar2 = 0;
              if (local_3d == local_4e._1_1_) goto LAB_1400407f9;
            }
            *(undefined8 *)(puVar5 + -8) = 0x1400407d2;
            uVar2 = FUN_140049fe0((ulonglong)DAT_14014a210,(undefined8 *)&local_58,0xc);
            if ((char)uVar2 != '\0') {
              *(undefined8 *)(puVar5 + -8) = 0x1400407df;
              IVar4 = (*pFVar3)(param_3,(ulonglong)param_4);
              *param_1 = (char)IVar4;
              *(undefined8 *)(puVar5 + -8) = 0x1400407f7;
              uVar2 = FUN_140049fe0((ulonglong)DAT_14014a210,(undefined8 *)&local_48,0xc);
              goto LAB_1400407fb;
            }
          }
        }
      }
    }
  }
LAB_1400407f9:
  uVar2 = uVar2 & 0xffffffffffffff00;
LAB_1400407fb:
  *(undefined8 *)(puVar5 + -8) = 0x140040807;
  return uVar2;
}


