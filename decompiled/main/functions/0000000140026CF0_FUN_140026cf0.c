// FUN_140026cf0 @ 140026cf0  size=0x3d3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140026cf0(undefined1 (*param_1) [32],undefined8 *param_2,undefined4 *param_3)

{
  ushort *****pppppuVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *****pppppuVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ushort *****pppppuVar9;
  ulonglong uVar10;
  undefined1 auStackY_e8 [32];
  byte local_b8;
  undefined8 *****local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 ****local_90;
  undefined8 ****ppppuStack_88;
  undefined8 ****local_80;
  undefined8 ****ppppuStack_78;
  ushort *****local_70;
  undefined8 uStack_68;
  longlong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_14013bd80 ^ (ulonglong)auStackY_e8;
  local_b0 = (undefined8 *****)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  uVar4 = FUN_1400b0ed0(param_1);
  FUN_140001c50(&local_b0,(undefined8 *)param_1,uVar4);
  uVar4 = local_a0;
  if (uStack_98 == local_a0) {
    pppppuVar5 = (undefined8 *****)
                 FUN_1400026f0(&local_b0,1,(ulonglong)local_b8,(undefined8 *)&DAT_1400e3f18,1);
  }
  else {
    local_a0 = local_a0 + 1;
    pppppuVar5 = &local_b0;
    if (7 < uStack_98) {
      pppppuVar5 = local_b0;
    }
    *(undefined4 *)((longlong)pppppuVar5 + uVar4 * 2) = 0x7c;
    pppppuVar5 = &local_b0;
  }
  local_90 = (undefined8 ****)0x0;
  ppppuStack_88 = (undefined8 ****)0x0;
  local_80 = (undefined8 ****)0x0;
  ppppuStack_78 = (undefined8 ****)0x0;
  local_90 = *pppppuVar5;
  ppppuStack_88 = pppppuVar5[1];
  local_80 = pppppuVar5[2];
  ppppuStack_78 = pppppuVar5[3];
  *(undefined2 *)pppppuVar5 = 0;
  pppppuVar5[2] = (undefined8 ****)0x0;
  pppppuVar5[3] = (undefined8 ****)0x7;
  if ((ulonglong)param_2[3] < 8) {
    puVar6 = param_2;
  }
  else {
    puVar6 = (undefined8 *)*param_2;
  }
  puVar6 = FUN_1400017b0(&local_90,puVar6,param_2[2]);
  local_70 = (ushort *****)*puVar6;
  uStack_68 = puVar6[1];
  lVar3 = puVar6[2];
  uVar4 = puVar6[3];
  local_60 = lVar3;
  uStack_58 = uVar4;
  *(undefined2 *)puVar6 = 0;
  puVar6[2] = 0;
  puVar6[3] = 7;
  if ((undefined8 ****)0x7 < ppppuStack_78) {
    if ((0xfff < (longlong)ppppuStack_78 * 2 + 2U) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      goto LAB_1400270bb;
    }
    FUN_1400aa6c0();
  }
  local_80 = (undefined8 ****)0x0;
  ppppuStack_78 = (undefined8 ****)0x7;
  local_90 = (undefined8 ****)((ulonglong)local_90 & 0xffffffffffff0000);
  if (7 < uStack_98) {
    if ((0xfff < uStack_98 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) goto LAB_1400270bb;
    FUN_1400aa6c0();
  }
  uVar7 = 0xcbf29ce4d5cf0424;
  pppppuVar9 = local_70;
  if (uVar4 < 8) {
    pppppuVar9 = (ushort *****)&local_70;
  }
  pppppuVar1 = (ushort *****)((longlong)pppppuVar9 + lVar3 * 2);
  if (lVar3 * 2 != 0) {
    do {
      uVar7 = (uVar7 ^ *(ushort *)pppppuVar9) * 0x100000001b3;
      uVar7 = uVar7 ^ uVar7 >> 0x1d;
      pppppuVar9 = (ushort *****)((longlong)pppppuVar9 + 2);
    } while (pppppuVar9 != pppppuVar1);
  }
  uVar7 = (uVar7 + 0x9e3779b97f4a7c15 >> 0x1e ^ uVar7 + 0x9e3779b97f4a7c15) * -0x40a7b892e31b1a47;
  uVar7 = (uVar7 >> 0x1b ^ uVar7) * -0x6b2fb644ecceee15;
  uVar7 = uVar7 >> 0x1f ^ uVar7;
  uVar8 = 0xcbf29ce4255c7e1e;
  pppppuVar9 = local_70;
  if (uVar4 < 8) {
    pppppuVar9 = (ushort *****)&local_70;
  }
  pppppuVar1 = (ushort *****)((longlong)pppppuVar9 + lVar3 * 2);
  if (lVar3 * 2 != 0) {
    do {
      uVar8 = (uVar8 ^ *(ushort *)pppppuVar9) * 0x100000001b3;
      uVar8 = uVar8 ^ uVar8 >> 0x1d;
      pppppuVar9 = (ushort *****)((longlong)pppppuVar9 + 2);
    } while (pppppuVar9 != pppppuVar1);
  }
  uVar8 = (uVar8 + 0x9e3779b97f4a7c15 >> 0x1e ^ uVar8 + 0x9e3779b97f4a7c15) * -0x40a7b892e31b1a47;
  uVar8 = (uVar8 >> 0x1b ^ uVar8) * -0x6b2fb644ecceee15;
  uVar10 = uVar8 >> 0x1f ^ uVar8;
  *param_3 = (int)(uVar7 >> 0x20);
  *(short *)(param_3 + 1) = (short)(uVar7 >> 0x10);
  *(ushort *)((longlong)param_3 + 6) = (ushort)uVar7 & 0xfff | 0x4000;
  *(byte *)(param_3 + 2) = (byte)uVar10 & 0x3f | 0x80;
  *(char *)((longlong)param_3 + 9) = (char)(uVar10 >> 8);
  *(char *)((longlong)param_3 + 10) = (char)(uVar10 >> 0x10);
  *(char *)((longlong)param_3 + 0xb) = (char)(uVar10 >> 0x18);
  *(char *)(param_3 + 3) = (char)(uVar10 >> 0x20);
  *(char *)((longlong)param_3 + 0xd) = (char)(uVar8 >> 0x28);
  *(char *)((longlong)param_3 + 0xe) = (char)(uVar8 >> 0x30);
  *(char *)((longlong)param_3 + 0xf) = (char)(uVar8 >> 0x38);
  if (7 < uVar4) {
    if ((0xfff < uVar4 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
LAB_1400270bb:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_1400aa6c0();
  }
  return;
}


