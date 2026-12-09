// FUN_140025220 @ 140025220  size=0x2eb

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140025220(longlong param_1)

{
  byte *pbVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  int iVar5;
  ulonglong uVar6;
  char *******pppppppcVar7;
  uint uVar8;
  char *pcVar9;
  ulonglong uVar10;
  bool bVar11;
  undefined1 auStack_b8 [32];
  longlong *local_98;
  byte *local_90;
  byte *local_88;
  byte **local_80;
  byte local_78;
  byte local_77 [7];
  longlong local_70;
  byte *local_68;
  char *******local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStack_b8;
  uVar6 = **(ulonglong **)(param_1 + 0x38);
  if (uVar6 != 0) {
    iVar5 = **(int **)(param_1 + 0x50);
    if (uVar6 < uVar6 + (longlong)iVar5) {
      **(int **)(param_1 + 0x50) = iVar5 + -1;
      pbVar1 = (byte *)**(longlong **)(param_1 + 0x38);
      **(longlong **)(param_1 + 0x38) = (longlong)(pbVar1 + 1);
      return (ulonglong)*pbVar1;
    }
  }
  if (*(longlong *)(param_1 + 0x80) == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    if (**(longlong **)(param_1 + 0x18) == param_1 + 0x70) {
      uVar2 = *(undefined8 *)(param_1 + 0x90);
      lVar3 = *(longlong *)(param_1 + 0x88);
      **(longlong **)(param_1 + 0x18) = lVar3;
      **(longlong **)(param_1 + 0x38) = lVar3;
      **(int **)(param_1 + 0x50) = (int)uVar2 - (int)lVar3;
    }
    if (*(longlong *)(param_1 + 0x68) == 0) {
      uVar6 = FUN_1400b7ed4(*(FILE **)(param_1 + 0x80));
      bVar11 = (int)uVar6 != -1;
      if (bVar11) {
        local_77[0] = (byte)uVar6;
      }
      uVar6 = (ulonglong)local_77[0];
      if (!bVar11) {
        uVar6 = 0xffffffff;
      }
    }
    else {
      uStack_58 = 0;
      local_50 = 0;
      local_48 = 0xf;
      local_60 = (char *******)0x0;
      uVar6 = FUN_1400b7ed4(*(FILE **)(param_1 + 0x80));
      if ((int)uVar6 != -1) {
LAB_140025330:
        uVar10 = local_50;
        if (local_50 < local_48) {
          pppppppcVar7 = (char *******)&local_60;
          if (0xf < local_48) {
            pppppppcVar7 = local_60;
          }
          pcVar9 = (char *)((longlong)pppppppcVar7 + local_50);
          local_50 = local_50 + 1;
          *pcVar9 = (char)uVar6;
          *(char *)((longlong)pppppppcVar7 + uVar10 + 1) = '\0';
        }
        else {
          FUN_14001cab0(&local_60,1,(ulonglong)local_77[0],(char)uVar6);
        }
        pppppppcVar7 = local_60;
        if (local_48 < 0x10) {
          pppppppcVar7 = (char *******)&local_60;
        }
        local_80 = &local_68;
        local_88 = local_77;
        local_90 = &local_78;
        local_98 = &local_70;
        iVar5 = (**(code **)(**(longlong **)(param_1 + 0x68) + 0x30))
                          (*(longlong **)(param_1 + 0x68),param_1 + 0x74,pppppppcVar7,
                           (char *)((longlong)pppppppcVar7 + local_50));
        if ((iVar5 == 0) || (iVar5 == 1)) {
          if (local_68 == &local_78) goto code_r0x0001400253d7;
          pppppppcVar7 = (char *******)&local_60;
          if (0xf < local_48) {
            pppppppcVar7 = local_60;
          }
          pcVar9 = (char *)((longlong)pppppppcVar7 + (local_50 - local_70));
          while (0 < (longlong)pcVar9) {
            pcVar9 = pcVar9 + -1;
            ungetc((int)pcVar9[local_70],*(FILE **)(param_1 + 0x80));
          }
          uVar8 = (uint)local_78;
          goto LAB_140025431;
        }
        if (iVar5 == 3) {
          pppppppcVar7 = (char *******)&local_60;
          if (0xf < local_48) {
            pppppppcVar7 = local_60;
          }
          uVar8 = (uint)*(char *)pppppppcVar7;
          goto LAB_140025431;
        }
      }
LAB_14002542c:
      uVar8 = 0xffffffff;
LAB_140025431:
      if (0xf < local_48) {
        if ((0xfff < local_48 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          pcVar4 = (code *)swi(3);
          uVar6 = (*pcVar4)();
          return uVar6;
        }
        FUN_1400aa6c0();
      }
      uVar6 = (ulonglong)uVar8;
    }
  }
  return uVar6;
code_r0x0001400253d7:
  if (local_48 < 0x10) {
    pppppppcVar7 = (char *******)&local_60;
  }
  else {
    pppppppcVar7 = local_60;
  }
  uVar6 = local_70 - (longlong)pppppppcVar7;
  if (local_50 < (ulonglong)(local_70 - (longlong)pppppppcVar7)) {
    uVar6 = local_50;
  }
  uVar10 = local_50 - uVar6;
  FUN_1400d9b40(pppppppcVar7,(undefined8 *)((longlong)pppppppcVar7 + uVar6),uVar10 + 1);
  local_50 = uVar10;
  uVar6 = FUN_1400b7ed4(*(FILE **)(param_1 + 0x80));
  if ((int)uVar6 == -1) goto LAB_14002542c;
  goto LAB_140025330;
}


