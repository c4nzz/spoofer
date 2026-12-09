// FUN_14001d890 @ 14001d890  size=0x2c7

longlong * FUN_14001d890(longlong *param_1,char *param_2,uint param_3,int param_4,int param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  _iobuf *p_Var8;
  longlong *plVar9;
  undefined8 *puVar10;
  uint uVar11;
  char *pcVar12;
  undefined4 local_70 [2];
  longlong *local_68;
  longlong **local_60 [5];
  
  if (param_5 != 0) {
    *param_1 = (longlong)&DAT_1400e39b0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    *(undefined4 *)(param_1 + 0x19) = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x16] = (longlong)std::basic_ios<char,std::char_traits<char>_>::vftable;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    *(undefined1 *)(param_1 + 0x21) = 0;
  }
  FUN_14001db60(param_1,param_1 + 2,'\0',0);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xb0;
  param_1[2] = (longlong)std::basic_streambuf<char,std::char_traits<char>_>::vftable;
  plVar5 = param_1 + 3;
  *plVar5 = 0;
  plVar9 = param_1 + 4;
  *plVar9 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  plVar1 = param_1 + 7;
  *plVar1 = 0;
  plVar2 = param_1 + 8;
  *plVar2 = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  lVar6 = FUN_1400aa670(0x10);
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else {
    plVar7 = FUN_1400a99a0('\x01');
    *(longlong **)(lVar6 + 8) = plVar7;
  }
  param_1[0xe] = lVar6;
  param_1[2] = (longlong)std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  *(undefined1 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x81) = 0;
  param_1[5] = (longlong)plVar5;
  param_1[6] = (longlong)plVar9;
  param_1[9] = (longlong)plVar1;
  param_1[10] = (longlong)plVar2;
  param_1[0xc] = (longlong)(param_1 + 0xb);
  param_1[0xd] = (longlong)param_1 + 0x5c;
  *plVar9 = 0;
  *plVar2 = 0;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  *plVar5 = 0;
  *plVar1 = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((longlong)param_1 + 0x84) = DAT_14013e060;
  param_1[0xf] = 0;
  p_Var8 = FUN_1400aa150(param_2,param_3 | 1,param_4);
  if (p_Var8 == (_iobuf *)0x0) {
    iVar3 = *(int *)(*param_1 + 4);
    uVar11 = 6;
    if (*(longlong *)((longlong)param_1 + (longlong)iVar3 + 0x48) != 0) {
      uVar11 = 2;
    }
    uVar4 = *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x10);
    *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x10) = uVar11 | uVar4 & 0x17;
    uVar11 = (uVar11 | uVar4) & *(uint *)((longlong)param_1 + (longlong)iVar3 + 0x14);
    if ((uVar11 & 0x17) != 0) {
      if ((uVar11 & 4) == 0) {
        pcVar12 = "ios_base::failbit set";
        if ((uVar11 & 2) == 0) {
          pcVar12 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar12 = "ios_base::badbit set";
      }
      puVar10 = (undefined8 *)FUN_140021f20(local_70,1);
      FUN_14001e190(local_60,pcVar12,puVar10);
                    /* WARNING: Subroutine does not return */
      FUN_1400ab950((longlong *)local_60,&DAT_1401243e8);
    }
  }
  else {
    FUN_14001f5f0((longlong)(param_1 + 2),(longlong)p_Var8,1);
    plVar5 = *(longlong **)(param_1[0xe] + 8);
    local_68 = plVar5;
    (**(code **)(*plVar5 + 8))(plVar5);
    plVar9 = FUN_14001d670((longlong)local_70);
    FUN_14001f6f0((longlong)(param_1 + 2),plVar9);
    if (plVar5 != (longlong *)0x0) {
      puVar10 = (undefined8 *)(**(code **)(*plVar5 + 0x10))(plVar5);
      if (puVar10 != (undefined8 *)0x0) {
        (**(code **)*puVar10)(puVar10,1);
      }
    }
  }
  return param_1;
}


