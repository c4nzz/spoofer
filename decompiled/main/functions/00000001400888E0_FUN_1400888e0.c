// FUN_1400888e0 @ 1400888e0  size=0x1cd

longlong * FUN_1400888e0(longlong *param_1,longlong param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  byte bVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  undefined8 uStack_50;
  longlong local_48 [3];
  
  iVar1 = *(int *)(param_2 + 0x9c);
  lVar2 = *(longlong *)(param_2 + 0x90);
  iVar10 = 0;
  if (iVar1 < 0) {
    iVar10 = iVar1;
  }
  iVar12 = 0;
  if (iVar1 < 0) {
    iVar12 = iVar1;
  }
  if (iVar12 < iVar1) {
    iVar10 = iVar12 + 1;
    if (*(char *)(iVar12 + lVar2) != '\0') {
      if (*(char *)(iVar12 + lVar2) == '\x03') {
        if (iVar10 < iVar1) {
          iVar11 = iVar12 + 2;
          bVar7 = *(byte *)(iVar10 + lVar2);
          if (iVar11 < iVar1) {
            iVar10 = iVar12 + 3;
            uVar8 = (uint)CONCAT11(bVar7,*(undefined1 *)(iVar11 + lVar2));
            uVar6 = uVar8;
            if (iVar10 < iVar1) {
              lVar4 = (longlong)iVar10;
              iVar10 = iVar12 + 4;
              uVar9 = (uint)*(byte *)(lVar4 + lVar2);
              if (iVar10 < iVar1) {
                lVar4 = (longlong)iVar10;
                iVar10 = iVar12 + 5;
                bVar3 = *(byte *)(lVar4 + lVar2);
              }
              else {
                bVar3 = 0;
              }
            }
            else {
              uVar9 = 0;
              bVar3 = 0;
            }
          }
          else {
            uVar8 = (uint)bVar7 << 8;
            uVar9 = 0;
            bVar3 = 0;
            iVar10 = iVar11;
            uVar6 = (uint)bVar7 << 8;
          }
        }
        else {
          uVar9 = 0;
          uVar8 = 0;
          bVar3 = 0;
          uVar6 = 0;
        }
        iVar12 = 0;
        uVar9 = uVar9 << 8 | (uint)bVar3;
        if (uVar6 != 0) {
          do {
            if (iVar10 < iVar1) {
              iVar11 = iVar10 + 1;
              bVar7 = *(byte *)(lVar2 + iVar10);
              if (iVar11 < iVar1) {
                uVar6 = (uint)*(byte *)(lVar2 + iVar11);
                iVar11 = iVar10 + 2;
                if (iVar11 < iVar1) {
                  iVar10 = iVar10 + 3;
                  bVar3 = *(byte *)(lVar2 + iVar11);
                }
                else {
                  bVar3 = 0;
                  iVar10 = iVar11;
                }
              }
              else {
                uVar6 = 0;
                bVar3 = 0;
                iVar10 = iVar11;
              }
            }
            else {
              bVar7 = 0;
              uVar6 = 0;
              bVar3 = 0;
            }
            uVar6 = uVar6 << 8 | (uint)bVar3;
            if (((int)uVar9 <= param_3) && (param_3 < (int)uVar6)) goto LAB_140088a59;
            iVar12 = iVar12 + 1;
            uVar9 = uVar6;
          } while (iVar12 < (int)uVar8);
        }
      }
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    }
  }
  iVar10 = iVar10 + param_3;
  if (((iVar1 < iVar10) || (iVar10 < 0)) || (iVar1 <= iVar10)) {
    bVar7 = 0;
  }
  else {
    bVar7 = *(byte *)(iVar10 + lVar2);
  }
LAB_140088a59:
  local_68 = *(longlong *)(param_2 + 0x80);
  lStack_60 = *(undefined8 *)(param_2 + 0x88);
  plVar5 = FUN_1400885a0(local_48,&local_68,(uint)bVar7);
  local_58 = *(longlong *)(param_2 + 0x40);
  uStack_50 = *(undefined8 *)(param_2 + 0x48);
  local_68 = *plVar5;
  lStack_60 = plVar5[1];
  FUN_1400896d0(param_1,&local_58,&local_68);
  return param_1;
}


