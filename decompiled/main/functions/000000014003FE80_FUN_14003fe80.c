// FUN_14003fe80 @ 14003fe80  size=0x321

undefined8 *
FUN_14003fe80(short *param_1,undefined8 *param_2,undefined8 param_3,char param_4,char param_5,
             int param_6,char param_7,undefined *param_8,uint *param_9)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  short *lpAddress;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 *local_res10;
  undefined8 local_res18;
  char local_res20;
  uint local_68 [4];
  longlong local_58 [4];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  piVar4 = FUN_14004b8f0(param_1);
  if ((piVar4 != (int *)0x0) && ((short)piVar4[6] == 0x20b)) {
    uVar14 = piVar4[0x14];
    lpAddress = VirtualAlloc((LPVOID)0x0,(ulonglong)uVar14,0x3000,4);
    if (lpAddress != (short *)0x0) {
      local_68[0] = *(uint *)((ulonglong)*(ushort *)(piVar4 + 5) + 0x24 + (longlong)piVar4);
      uVar13 = 0;
      if (param_5 != '\0') {
        uVar13 = local_68[0];
      }
      uVar14 = uVar14 - uVar13;
      if (param_6 == 1) {
        puVar5 = (undefined8 *)FUN_140045990(uVar14);
      }
      else {
        puVar5 = (undefined8 *)FUN_140042950(0,(ulonglong)uVar14);
      }
      if (puVar5 == (undefined8 *)0x0) {
        VirtualFree(lpAddress,0,0x8000);
      }
      else {
        FUN_1400d9b40((undefined8 *)lpAddress,(undefined8 *)param_1,(ulonglong)(uint)piVar4[0x15]);
        uVar1 = *(ushort *)(piVar4 + 5);
        iVar10 = 0;
        if (*(short *)((longlong)piVar4 + 6) != 0) {
          do {
            lVar6 = (longlong)iVar10;
            if ((*(uint *)((longlong)piVar4 + lVar6 * 0x28 + (ulonglong)uVar1 + 0x3c) & 0x80) == 0)
            {
              FUN_1400d9b40((undefined8 *)
                            ((ulonglong)
                             *(uint *)((longlong)piVar4 + lVar6 * 0x28 + (ulonglong)uVar1 + 0x24) +
                            (longlong)lpAddress),
                            (undefined8 *)
                            ((ulonglong)
                             *(uint *)((longlong)piVar4 + lVar6 * 0x28 + (ulonglong)uVar1 + 0x2c) +
                            (longlong)param_1),
                            (ulonglong)
                            *(uint *)((longlong)piVar4 + lVar6 * 0x28 + (ulonglong)uVar1 + 0x28));
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(ushort *)((longlong)piVar4 + 6));
        }
        puVar15 = puVar5;
        if (param_5 != '\0') {
          puVar15 = (undefined8 *)((longlong)puVar5 - (ulonglong)local_68[0]);
        }
        lVar6 = *(longlong *)(piVar4 + 0xc);
        plVar7 = FUN_14004b920(local_58,lpAddress);
        FUN_1400401b0(plVar7,(longlong)puVar15 - lVar6);
        uVar8 = FUN_14003fe00(lpAddress,(longlong)puVar15);
        if ((char)uVar8 != '\0') {
          plVar7 = FUN_14004b540(local_58,lpAddress);
          uVar9 = FUN_140040280(plVar7);
          if (((char)uVar9 != '\0') &&
             (uVar8 = thunk_FUN_140045880(puVar5,(undefined8 *)
                                                 ((ulonglong)uVar13 + (longlong)lpAddress),
                                          (ulonglong)uVar14), (char)uVar8 != '\0')) {
            if ((param_6 == 1) && (*(short *)((longlong)piVar4 + 6) != 0)) {
              iVar10 = 0;
              do {
                uVar1 = *(ushort *)(piVar4 + 5);
                lVar6 = (longlong)iVar10;
                uVar13 = *(uint *)((longlong)piVar4 + lVar6 * 0x28 + (ulonglong)uVar1 + 0x20);
                if (uVar13 != 0) {
                  uVar2 = *(uint *)((longlong)piVar4 + lVar6 * 0x28 + (ulonglong)uVar1 + 0x3c);
                  if ((uVar2 >> 0x1d & 1) == 0) {
                    if ((int)uVar2 < 0) {
                      uVar11 = 4;
                    }
                    else {
                      uVar11 = 2;
                      if ((uVar2 >> 0x1e & 1) != 0) {
                        uVar11 = 2;
                      }
                    }
                  }
                  else {
                    uVar11 = ((int)uVar2 >> 0x1f & 0x20U) + 0x20;
                  }
                  FUN_140045e50((ulonglong)
                                *(uint *)((longlong)piVar4 + lVar6 * 0x28 + (ulonglong)uVar1 + 0x24)
                                + (longlong)puVar15,uVar13,uVar11);
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < (int)(uint)*(ushort *)((longlong)piVar4 + 6));
            }
            uVar13 = piVar4[10];
            if ((param_8 == (undefined *)0x0) ||
               (cVar3 = (*(code *)param_8)(&local_res10,&local_res18,puVar5,uVar14), cVar3 != '\0'))
            {
              puVar12 = local_res10;
              if (param_7 != '\0') {
                puVar12 = puVar5;
              }
              local_68[0] = 0;
              uVar8 = FUN_14003f910(local_68,(longlong)puVar15 + (ulonglong)uVar13,puVar12,
                                    local_res18);
              if ((char)uVar8 != '\0') {
                if (param_9 != (uint *)0x0) {
                  *param_9 = local_68[0];
                }
                if (local_res20 != '\0') {
                  if (param_6 == 1) {
                    FUN_140045b70(puVar5,uVar14);
                  }
                  else {
                    FUN_140044990((longlong)puVar5);
                  }
                }
                VirtualFree(lpAddress,0,0x8000);
                return puVar5;
              }
            }
          }
          VirtualFree(lpAddress,0,0x8000);
          if (param_6 == 1) {
            FUN_140045b70(puVar5,uVar14);
          }
          else {
            FUN_140044990((longlong)puVar5);
          }
        }
      }
    }
  }
  return (undefined8 *)0x0;
}


