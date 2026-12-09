// FUN_140096650 @ 140096650  size=0x296

ulonglong FUN_140096650(byte *param_1,ulonglong *param_2,uint param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  int iVar9;
  float local_res20;
  float local_res24;
  char local_a8 [8];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  
  lVar2 = DAT_14014c000;
  uVar8 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(uVar8 + 0xce) = 1;
  lVar3 = DAT_14014c000;
  plVar1 = *(longlong **)(lVar2 + 0x14c0);
  if (*(char *)((longlong)plVar1 + 0xd1) == '\0') {
    uVar5 = FUN_14005d490(plVar1,param_1,0);
    pbVar7 = (byte *)FUN_14005cb10((char *)param_1,(char *)0x0);
    FUN_1400584a0((undefined8 *)&local_98,param_1,pbVar7,(byte *)0x0,-1.0);
    local_88 = *(float *)(plVar1 + 0x23);
    fStack_84 = *(float *)((longlong)plVar1 + 0x11c);
    if ((param_3 >> 0xf & 1) != 0) {
      if (*(float *)(lVar3 + 0xcc8) < *(float *)(plVar1 + 0x2a)) {
        fStack_84 = (*(float *)(plVar1 + 0x2a) - *(float *)(lVar3 + 0xcc8)) + fStack_84;
      }
    }
    FUN_140057f20((ulonglong *)&local_a0,*param_2,
                  *(float *)(lVar3 + 0xcc4) + *(float *)(lVar3 + 0xcc4) + local_98,
                  *(float *)(lVar3 + 0xcc8) + *(float *)(lVar3 + 0xcc8) + local_94);
    fStack_7c = local_9c + fStack_84;
    local_80 = local_88 + local_a0;
    FUN_140060860(&local_a0,*(float *)(lVar3 + 0xcc8));
    uVar8 = FUN_1400602f0(&local_88,(float *)(ulonglong)uVar5,(float *)0x0,0);
    if ((char)uVar8 != '\0') {
      bVar4 = FUN_140095f60(&local_88,uVar5,(char *)&local_res20,local_a8,param_3);
      if ((local_a8[0] == '\0') || (local_res20._0_1_ == '\0')) {
        iVar9 = (local_res20._0_1_ != '\0') + 0x16;
      }
      else {
        iVar9 = 0x18;
      }
      uVar6 = FUN_14005d290(iVar9,1.0);
      FUN_140069330(&local_88,uVar5,0,-1.0);
      FUN_140068ae0(CONCAT44(fStack_84,local_88),CONCAT44(fStack_7c,local_80),uVar6,'\x01',
                    *(float *)(lVar3 + 0xccc));
      if (*(char *)(lVar3 + 0x2830) != '\0') {
        FUN_140060fa0(&DAT_14010263c,&DAT_140102638);
      }
      local_res20 = local_80 - *(float *)(lVar3 + 0xcc4);
      local_90 = *(float *)(lVar3 + 0xcc4) + local_88;
      local_res24 = fStack_7c - *(float *)(lVar3 + 0xcc8);
      local_8c = *(float *)(lVar3 + 0xcc8) + fStack_84;
      FUN_1400698c0(&local_90,&local_res20,param_1,pbVar7,(undefined8 *)&local_98,
                    (float *)(lVar3 + 0xd70),&local_88);
      return (ulonglong)bVar4;
    }
  }
  return uVar8 & 0xffffffffffffff00;
}


