// FUN_140045070 @ 140045070  size=0x370

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_140045070(undefined8 *param_1,byte *param_2)

{
  code *pcVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  size_t sVar6;
  byte *******pppppppbVar7;
  byte *pbVar8;
  char *_Str;
  undefined8 *puVar9;
  uint uVar10;
  undefined1 auStack_208 [32];
  uint local_1e8;
  uint local_1e4;
  longlong local_1e0;
  undefined8 *local_1d8;
  ulonglong local_1d0;
  ulonglong local_1c8;
  byte *******local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulonglong local_1a8;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  int local_158 [34];
  uint local_d0;
  uint local_cc;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStack_208;
  if (param_1 != (undefined8 *)0x0) {
    local_198 = 0;
    uStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    FUN_1400da1f0((undefined1 (*) [32])local_158,0,0x108);
    uVar3 = FUN_140045880(&local_198,param_1,0x40);
    if (((char)uVar3 != '\0') && ((short)local_198 == 0x5a4d)) {
      uVar3 = FUN_140045880((undefined8 *)local_158,
                            (undefined8 *)((longlong)uStack_160._4_4_ + (longlong)param_1),0x108);
      if (((char)uVar3 != '\0') &&
         (((local_158[0] == 0x4550 && (uVar3 = (ulonglong)local_d0, local_d0 != 0)) &&
          (local_1c8 = (ulonglong)local_cc, local_cc != 0)))) {
        puVar4 = VirtualAlloc((LPVOID)0x0,(ulonglong)local_cc,0x3000,4);
        local_1d8 = (undefined8 *)(uVar3 + (longlong)param_1);
        local_1d0 = uVar3;
        uVar5 = FUN_140045880(puVar4,local_1d8,(ulonglong)local_cc);
        if ((char)uVar5 == '\0') {
          VirtualFree(puVar4,0,0x8000);
          return (undefined8 *)0x0;
        }
        uVar5 = 0;
        if (*(int *)(puVar4 + 3) != 0) {
          local_1e8 = *(uint *)((longlong)puVar4 + 0x24);
          local_1e0 = (longlong)puVar4 + (*(uint *)(puVar4 + 4) - uVar3);
          local_1e4 = *(uint *)((longlong)puVar4 + 0x1c);
          do {
            _Str = (char *)((longlong)puVar4 + (*(uint *)(local_1e0 + uVar5 * 4) - uVar3));
            local_1b0 = 0;
            local_1c0 = (byte *******)0x0;
            uStack_1b8 = 0;
            local_1a8 = 0;
            sVar6 = strlen(_Str);
            FUN_140001b50(&local_1c0,(undefined8 *)_Str,sVar6);
            if (*(ulonglong *)(param_2 + 0x18) < 0x10) {
              pbVar8 = param_2;
            }
            else {
              pbVar8 = *(byte **)param_2;
            }
            pppppppbVar7 = (byte *******)&local_1c0;
            if (0xf < local_1a8) {
              pppppppbVar7 = local_1c0;
            }
            iVar2 = FUN_1400b9b70((byte *)pppppppbVar7,pbVar8);
            if (iVar2 == 0) {
              uVar10 = *(uint *)((longlong)puVar4 +
                                (ulonglong)
                                *(ushort *)((longlong)puVar4 + uVar5 * 2 + (local_1e8 - uVar3)) * 4
                                + (local_1e4 - uVar3));
              if (uVar10 < 0x1001) {
LAB_140045371:
                puVar9 = (undefined8 *)0x0;
              }
              else {
                puVar9 = (undefined8 *)((ulonglong)uVar10 + (longlong)param_1);
                if ((local_1d8 <= puVar9) &&
                   (puVar9 <= (undefined8 *)(local_1d0 + local_1c8 + (longlong)param_1))) {
                  VirtualFree(puVar4,0,0x8000);
                  goto LAB_140045371;
                }
                VirtualFree(puVar4,0,0x8000);
              }
              if (0xf < local_1a8) {
                if ((0xfff < local_1a8 + 1) &&
                   ((byte *)0x1f < (byte *)((longlong)local_1c0 + (-8 - (longlong)local_1c0[-1]))))
                {
LAB_1400453d8:
                  pcVar1 = (code *)swi(0x29);
                  (*pcVar1)(5);
                  pcVar1 = (code *)swi(3);
                  puVar4 = (undefined8 *)(*pcVar1)();
                  return puVar4;
                }
                FUN_1400aa6c0();
              }
              return puVar9;
            }
            if (0xf < local_1a8) {
              if ((0xfff < local_1a8 + 1) &&
                 ((byte *)0x1f < (byte *)((longlong)local_1c0 + (-8 - (longlong)local_1c0[-1]))))
              goto LAB_1400453d8;
              FUN_1400aa6c0();
            }
            uVar10 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(puVar4 + 3));
        }
        VirtualFree(puVar4,0,0x8000);
        return (undefined8 *)0x0;
      }
    }
  }
  return (undefined8 *)0x0;
}


