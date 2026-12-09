// FUN_140079c70 @ 140079c70  size=0x1f3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140079c70(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  ushort uVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  ushort *puVar9;
  longlong *plVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_78 [32];
  longlong local_58;
  ushort local_50;
  undefined4 local_4e;
  undefined2 local_4a;
  ushort local_48 [4];
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStack_78;
  local_50 = *(ushort *)(param_2 + 0x32);
  local_4e = 0x3ffffd;
  local_4a = 0x20;
  local_58 = param_3;
  if (*(ushort *)(param_2 + 0x32) == 0) {
    puVar9 = &local_50;
    do {
      uVar2 = *puVar9;
      if (uVar2 != 0) {
        uVar11 = 0xffffffff;
        lVar3 = *(longlong *)(param_2 + 8);
        uVar12 = 0xffffffff;
        if ((*(int *)(param_2 + 0x38) != 0) &&
           (uVar5 = FUN_14005d510((int *)(param_2 + 0x38),(uint)uVar2,(uint)uVar2), (int)uVar5 < 0))
        {
          uVar12 = uVar5 & 0xffff;
          uVar11 = uVar5 >> 0x10 & 0xff;
        }
        plVar10 = *(longlong **)(param_2 + 0x28);
        if (uVar11 == 0xffffffff) {
          plVar1 = plVar10 + *(int *)(param_2 + 0x20);
          for (; plVar10 != plVar1; plVar10 = plVar10 + 1) {
            lVar8 = *(longlong *)(*plVar10 + 0x88);
            if (lVar8 == 0) {
              lVar8 = *(longlong *)(lVar3 + 0xa8);
            }
            iVar6 = (**(code **)(lVar8 + 0x28))(lVar3,*plVar10,uVar2);
            if (iVar6 != 0) goto LAB_140079d6a;
          }
        }
        else {
          lVar8 = *(longlong *)(plVar10[(int)uVar11] + 0x88);
          if (lVar8 == 0) {
            lVar8 = *(longlong *)(lVar3 + 0xa8);
          }
          if ((*(code **)(lVar8 + 0x30) != (code *)0x0) &&
             (cVar4 = (**(code **)(lVar8 + 0x30))(lVar3,plVar10[(int)uVar11],uVar12), cVar4 != '\0')
             ) {
LAB_140079d6a:
            *(ushort *)(param_2 + 0x32) = uVar2;
            break;
          }
        }
      }
      puVar9 = puVar9 + 1;
    } while (puVar9 != local_48);
  }
  local_48[1] = 0x2026;
  local_48[2] = 0x85;
  local_48[0] = *(ushort *)(local_58 + 0x3a);
  if (*(short *)(param_2 + 0x30) == 0) {
    puVar9 = local_48;
    do {
      uVar2 = *puVar9;
      if ((uVar2 != 0) && (uVar7 = FUN_14007ecb0(param_2,uVar2), (char)uVar7 != '\0')) {
        *(ushort *)(param_2 + 0x30) = uVar2;
        break;
      }
      puVar9 = puVar9 + 1;
    } while (puVar9 != local_48 + 3);
  }
  if (*(short *)(param_2 + 0x30) == 0) {
    *(undefined2 *)(param_2 + 0x30) = 0x85;
    *(undefined1 *)(param_2 + 0x35) = 1;
  }
  return;
}


