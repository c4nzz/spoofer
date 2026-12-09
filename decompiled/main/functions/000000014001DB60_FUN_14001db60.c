// FUN_14001db60 @ 14001db60  size=0x1e9

longlong * FUN_14001db60(longlong *param_1,undefined8 param_2,char param_3,int param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  uint uVar6;
  char *pcVar7;
  longlong lVar8;
  undefined4 local_68 [2];
  longlong *local_60;
  longlong **local_58 [6];
  
  if (param_4 != 0) {
    *param_1 = (longlong)&DAT_1400e3898;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[3] = (longlong)std::basic_ios<char,std::char_traits<char>_>::vftable;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
  }
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) =
       std::basic_istream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  param_1[1] = 0;
  lVar8 = (longlong)*(int *)(*param_1 + 4) + (longlong)param_1;
  *(undefined8 *)(lVar8 + 0x40) = 0;
  *(undefined8 *)(lVar8 + 8) = 0;
  *(undefined4 *)(lVar8 + 0x14) = 0;
  *(undefined4 *)(lVar8 + 0x18) = 0x201;
  *(undefined8 *)(lVar8 + 0x20) = 6;
  *(undefined8 *)(lVar8 + 0x28) = 0;
  *(undefined8 *)(lVar8 + 0x30) = 0;
  *(undefined8 *)(lVar8 + 0x38) = 0;
  FUN_14001fbb0(lVar8,0);
  lVar2 = FUN_1400aa670(0x10);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    plVar3 = FUN_1400a99a0('\x01');
    *(longlong **)(lVar2 + 8) = plVar3;
  }
  *(longlong *)(lVar8 + 0x40) = lVar2;
  *(undefined8 *)(lVar8 + 0x48) = param_2;
  *(undefined8 *)(lVar8 + 0x50) = 0;
  plVar3 = *(longlong **)(lVar2 + 8);
  local_60 = plVar3;
  (**(code **)(*plVar3 + 8))(plVar3);
  plVar4 = FUN_14001d780((longlong)local_68);
  uVar1 = (**(code **)(*plVar4 + 0x40))(plVar4,0x20);
  if (plVar3 != (longlong *)0x0) {
    puVar5 = (undefined8 *)(**(code **)(*plVar3 + 0x10))(plVar3);
    if (puVar5 != (undefined8 *)0x0) {
      (**(code **)*puVar5)(puVar5,1);
    }
  }
  *(undefined1 *)(lVar8 + 0x58) = uVar1;
  if (*(longlong *)(lVar8 + 0x48) == 0) {
    uVar6 = *(uint *)(lVar8 + 0x10);
    *(uint *)(lVar8 + 0x10) = uVar6 & 0x17 | 4;
    uVar6 = (uVar6 | 4) & *(uint *)(lVar8 + 0x14);
    if ((uVar6 & 0x17) != 0) {
      if ((uVar6 & 4) == 0) {
        pcVar7 = "ios_base::failbit set";
        if ((uVar6 & 2) == 0) {
          pcVar7 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar7 = "ios_base::badbit set";
      }
      puVar5 = (undefined8 *)FUN_140021f20(local_68,1);
      FUN_14001e190(local_58,pcVar7,puVar5);
                    /* WARNING: Subroutine does not return */
      FUN_1400ab950((longlong *)local_58,&DAT_1401243e8);
    }
  }
  if (param_3 != '\0') {
    FUN_1400a9fd0(lVar8);
  }
  return param_1;
}


