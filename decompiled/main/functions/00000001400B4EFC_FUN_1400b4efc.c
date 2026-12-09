// FUN_1400b4efc @ 1400b4efc  size=0x2ba

undefined4 FUN_1400b4efc(__uint64 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  __uint64 _Var4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  byte bVar9;
  __uint64 *p_Var10;
  longlong *plVar11;
  
  plVar11 = (longlong *)param_1[1];
  if (param_1[0x8c] == 0) {
    *(undefined1 *)(plVar11 + 6) = 1;
    *(undefined4 *)((longlong)plVar11 + 0x2c) = 0x16;
  }
  else {
    if (param_1[2] != 0) {
      iVar6 = (int)param_1[0x8d] + 1;
      *(int *)(param_1 + 0x8d) = iVar6;
      do {
        if (iVar6 == 2) {
          return (int)param_1[4];
        }
        *(undefined4 *)(param_1 + 9) = 0;
        *(undefined1 *)((longlong)param_1 + 0x24) = 0;
LAB_1400b5141:
        uVar1 = *(ushort *)param_1[2];
        param_1[2] = (__uint64)((ushort *)param_1[2] + 1);
        *(ushort *)((longlong)param_1 + 0x3a) = uVar1;
        if (uVar1 != 0) {
          uVar2 = (uint)param_1[4];
          if ((int)uVar2 < 0) goto LAB_1400b515d;
          if ((ushort)(uVar1 - 0x20) < 0x5b) {
            bVar9 = (&DAT_140107b91)[(ulonglong)(uVar1 - 0x20 & 0x7f) * 2];
          }
          else {
            bVar9 = 0;
          }
          bVar9 = (&DAT_140107b90)
                  [(ulonglong)((uint)bVar9 * 9 + (uint)*(byte *)((longlong)param_1 + 0x24) & 0x7f) *
                   2];
          *(byte *)((longlong)param_1 + 0x24) = bVar9;
          if (7 < bVar9) goto LAB_1400b5199;
          if (bVar9 == 0) {
            *(undefined1 *)((longlong)param_1 + 0x4c) = 1;
            _Var4 = param_1[0x8c];
            if (*(longlong *)(_Var4 + 0x10) == *(longlong *)(_Var4 + 8)) {
              if (*(char *)(_Var4 + 0x18) == '\0') {
                *(undefined4 *)(param_1 + 4) = 0xffffffff;
              }
              else {
                *(uint *)(param_1 + 4) = uVar2 + 1;
              }
            }
            else {
              *(uint *)(param_1 + 4) = uVar2 + 1;
              *(longlong *)(_Var4 + 0x10) = *(longlong *)(_Var4 + 0x10) + 1;
              **(ushort **)param_1[0x8c] = uVar1;
              *(longlong *)param_1[0x8c] = *(longlong *)param_1[0x8c] + 2;
            }
          }
          else {
            if (bVar9 != 1) {
              if (bVar9 == 2) {
                if (uVar1 == 0x20) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 2;
                }
                else if (uVar1 == 0x23) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 0x20;
                }
                else if (uVar1 == 0x2b) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 1;
                }
                else if (uVar1 == 0x2d) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 4;
                }
                else if (uVar1 == 0x30) {
                  *(uint *)(param_1 + 5) = (uint)param_1[5] | 8;
                }
                goto LAB_1400b5141;
              }
              if (bVar9 == 3) {
                if (uVar1 == 0x2a) {
                  piVar3 = (int *)param_1[3];
                  param_1[3] = (__uint64)(piVar3 + 2);
                  iVar6 = *piVar3;
                  *(int *)((longlong)param_1 + 0x2c) = iVar6;
                  if (iVar6 < 0) {
                    *(uint *)(param_1 + 5) = (uint)param_1[5] | 4;
                    *(int *)((longlong)param_1 + 0x2c) = -iVar6;
                  }
LAB_1400b5098:
                  cVar5 = '\x01';
                }
                else {
                  p_Var10 = (__uint64 *)((longlong)param_1 + 0x2c);
LAB_1400b5042:
                  cVar5 = FUN_1400b4778((longlong)param_1,(uint *)p_Var10,(ulonglong)uVar2,
                                        (int)param_4);
                }
              }
              else {
                if (bVar9 == 4) {
                  *(undefined4 *)(param_1 + 6) = 0;
                  goto LAB_1400b5141;
                }
                if (bVar9 == 5) {
                  if (uVar1 == 0x2a) {
                    piVar3 = (int *)param_1[3];
                    param_1[3] = (__uint64)(piVar3 + 2);
                    iVar6 = *piVar3;
                    *(int *)(param_1 + 6) = iVar6;
                    if (iVar6 < 0) {
                      *(undefined4 *)(param_1 + 6) = 0xffffffff;
                    }
                    goto LAB_1400b5098;
                  }
                  p_Var10 = param_1 + 6;
                  goto LAB_1400b5042;
                }
                if (bVar9 == 6) {
                  uVar8 = FUN_1400b54c8(param_1);
                  cVar5 = (char)uVar8;
                }
                else {
                  if (bVar9 != 7) {
                    return 0xffffffff;
                  }
                  uVar7 = FUN_1400b6020(param_1);
                  cVar5 = (char)uVar7;
                }
              }
              if (cVar5 == '\0') {
                return 0xffffffff;
              }
              goto LAB_1400b5141;
            }
            param_1[5] = 0;
            *(undefined1 *)(param_1 + 7) = 0;
            *(undefined4 *)(param_1 + 6) = 0xffffffff;
            *(undefined4 *)((longlong)param_1 + 0x34) = 0;
            *(undefined1 *)((longlong)param_1 + 0x4c) = 0;
          }
          goto LAB_1400b5141;
        }
LAB_1400b515d:
        if ((*(char *)((longlong)param_1 + 0x24) != '\0') &&
           (*(char *)((longlong)param_1 + 0x24) != '\a')) {
LAB_1400b5199:
          _Var4 = param_1[1];
          *(undefined1 *)(_Var4 + 0x30) = 1;
          *(undefined4 *)(_Var4 + 0x2c) = 0x16;
          plVar11 = (longlong *)param_1[1];
          goto LAB_1400b4f54;
        }
        *(int *)(param_1 + 0x8d) = (int)param_1[0x8d] + 1;
        iVar6 = (int)param_1[0x8d];
      } while( true );
    }
    *(undefined1 *)(plVar11 + 6) = 1;
    *(undefined4 *)((longlong)plVar11 + 0x2c) = 0x16;
    plVar11 = (longlong *)param_1[1];
  }
LAB_1400b4f54:
  FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,plVar11);
  return 0xffffffff;
}


