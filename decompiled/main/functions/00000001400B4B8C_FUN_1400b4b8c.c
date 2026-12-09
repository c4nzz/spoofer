// FUN_1400b4b8c @ 1400b4b8c  size=0x36e

undefined4 FUN_1400b4b8c(ulonglong *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  byte bVar6;
  char *pcVar7;
  ulonglong *puVar8;
  longlong *plVar9;
  
  plVar9 = (longlong *)param_1[1];
  if (param_1[0x8c] == 0) {
    *(undefined1 *)(plVar9 + 6) = 1;
    *(undefined4 *)((longlong)plVar9 + 0x2c) = 0x16;
  }
  else {
    pcVar7 = (char *)param_1[2];
    if (pcVar7 != (char *)0x0) {
      iVar3 = (int)param_1[0x8d] + 1;
      *(int *)(param_1 + 0x8d) = iVar3;
      do {
        if (iVar3 == 2) {
          return (int)param_1[4];
        }
        *(undefined4 *)(param_1 + 9) = 0;
        *(undefined1 *)((longlong)param_1 + 0x24) = 0;
        cVar2 = *pcVar7;
        while( true ) {
          pcVar7 = pcVar7 + 1;
          param_1[2] = (ulonglong)pcVar7;
          *(char *)((longlong)param_1 + 0x39) = cVar2;
          if ((cVar2 == '\0') || ((int)param_1[4] < 0)) break;
          if ((byte)(cVar2 - 0x20U) < 0x5b) {
            bVar6 = (&DAT_140107a91)[(ulonglong)((int)cVar2 - 0x20U & 0x7f) * 2];
          }
          else {
            bVar6 = 0;
          }
          bVar6 = (&DAT_140107a90)
                  [(ulonglong)((uint)*(byte *)((longlong)param_1 + 0x24) + (uint)bVar6 * 8 & 0x7f) *
                   2];
          *(byte *)((longlong)param_1 + 0x24) = bVar6;
          if (7 < bVar6) {
LAB_1400b4edd:
            uVar5 = param_1[1];
            *(undefined1 *)(uVar5 + 0x30) = 1;
            *(undefined4 *)(uVar5 + 0x2c) = 0x16;
            plVar9 = (longlong *)param_1[1];
            goto LAB_1400b4be7;
          }
          if (bVar6 == 0) {
            plVar9 = (longlong *)param_1[1];
            *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
            if ((char)plVar9[5] == '\0') {
              FUN_1400b2120(plVar9);
            }
            cVar2 = *(char *)((longlong)param_1 + 0x39);
            if ((-2 < cVar2) &&
               ((*(ushort *)(*(longlong *)plVar9[3] + (longlong)cVar2 * 2) & 0x8000) != 0)) {
              uVar5 = param_1[0x8c];
              if (*(longlong *)(uVar5 + 0x10) == *(longlong *)(uVar5 + 8)) {
                if (*(char *)(uVar5 + 0x18) == '\0') {
                  *(undefined4 *)(param_1 + 4) = 0xffffffff;
                }
                else {
                  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                }
              }
              else {
                *(int *)(param_1 + 4) = (int)param_1[4] + 1;
                *(longlong *)(uVar5 + 0x10) = *(longlong *)(uVar5 + 0x10) + 1;
                **(char **)param_1[0x8c] = cVar2;
                *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 1;
              }
              cVar2 = *(char *)param_1[2];
              param_1[2] = (ulonglong)((char *)param_1[2] + 1);
              *(char *)((longlong)param_1 + 0x39) = cVar2;
              if (cVar2 == '\0') {
                uVar5 = param_1[1];
                *(undefined1 *)(uVar5 + 0x30) = 1;
                *(undefined4 *)(uVar5 + 0x2c) = 0x16;
                FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,
                              (longlong *)param_1[1]);
                goto LAB_1400b4edd;
              }
            }
            uVar5 = param_1[0x8c];
            if (*(longlong *)(uVar5 + 0x10) == *(longlong *)(uVar5 + 8)) {
              if (*(char *)(uVar5 + 0x18) == '\0') {
                *(undefined4 *)(param_1 + 4) = 0xffffffff;
              }
              else {
                *(int *)(param_1 + 4) = (int)param_1[4] + 1;
              }
            }
            else {
              *(int *)(param_1 + 4) = (int)param_1[4] + 1;
              *(longlong *)(uVar5 + 0x10) = *(longlong *)(uVar5 + 0x10) + 1;
              **(char **)param_1[0x8c] = cVar2;
              *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 1;
            }
          }
          else if (bVar6 == 1) {
            param_1[5] = 0;
            *(undefined1 *)(param_1 + 7) = 0;
            *(undefined4 *)(param_1 + 6) = 0xffffffff;
            *(undefined4 *)((longlong)param_1 + 0x34) = 0;
            *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
          }
          else if (bVar6 == 2) {
            if (cVar2 == ' ') {
              *(uint *)(param_1 + 5) = (uint)param_1[5] | 2;
            }
            else if (cVar2 == '#') {
              *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x20;
            }
            else if (cVar2 == '+') {
              *(uint *)(param_1 + 5) = (uint)param_1[5] | 1;
            }
            else if (cVar2 == '-') {
              *(uint *)(param_1 + 5) = (uint)param_1[5] | 4;
            }
            else if (cVar2 == '0') {
              *(uint *)(param_1 + 5) = (uint)param_1[5] | 8;
            }
          }
          else {
            if (bVar6 == 3) {
              if (cVar2 == '*') {
                piVar1 = (int *)param_1[3];
                param_1[3] = (ulonglong)(piVar1 + 2);
                iVar3 = *piVar1;
                *(int *)((longlong)param_1 + 0x2c) = iVar3;
                if (iVar3 < 0) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 4;
                  *(int *)((longlong)param_1 + 0x2c) = -iVar3;
                }
LAB_1400b4d23:
                cVar2 = '\x01';
              }
              else {
                puVar8 = (ulonglong *)((longlong)param_1 + 0x2c);
LAB_1400b4ccd:
                cVar2 = FUN_1400b46e8((longlong)param_1,(uint *)puVar8);
              }
            }
            else {
              if (bVar6 == 4) {
                *(undefined4 *)(param_1 + 6) = 0;
                goto LAB_1400b4e64;
              }
              if (bVar6 == 5) {
                if (cVar2 == '*') {
                  piVar1 = (int *)param_1[3];
                  param_1[3] = (ulonglong)(piVar1 + 2);
                  iVar3 = *piVar1;
                  *(int *)(param_1 + 6) = iVar3;
                  if (iVar3 < 0) {
                    *(undefined4 *)(param_1 + 6) = 0xffffffff;
                  }
                  goto LAB_1400b4d23;
                }
                puVar8 = param_1 + 6;
                goto LAB_1400b4ccd;
              }
              if (bVar6 == 6) {
                uVar5 = FUN_1400b5340(param_1);
                cVar2 = (char)uVar5;
              }
              else {
                if (bVar6 != 7) {
                  return 0xffffffff;
                }
                uVar4 = FUN_1400b5bb0(param_1);
                cVar2 = (char)uVar4;
              }
            }
            if (cVar2 == '\0') {
              return 0xffffffff;
            }
          }
LAB_1400b4e64:
          pcVar7 = (char *)param_1[2];
          cVar2 = *pcVar7;
        }
        *(int *)(param_1 + 0x8d) = (int)param_1[0x8d] + 1;
        iVar3 = (int)param_1[0x8d];
      } while( true );
    }
    *(undefined1 *)(plVar9 + 6) = 1;
    *(undefined4 *)((longlong)plVar9 + 0x2c) = 0x16;
    plVar9 = (longlong *)param_1[1];
  }
LAB_1400b4be7:
  FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,plVar9);
  return 0xffffffff;
}


