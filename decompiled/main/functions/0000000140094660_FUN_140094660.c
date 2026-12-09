// FUN_140094660 @ 140094660  size=0x21d

ulonglong FUN_140094660(byte *param_1,int param_2,undefined8 param_3,uint param_4)

{
  longlong *plVar1;
  longlong lVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char local_58;
  char local_57 [7];
  undefined8 local_50;
  undefined8 local_48;
  float local_40;
  float fStack_3c;
  
  lVar2 = DAT_14014c000;
  uVar7 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(uVar7 + 0xce) = 1;
  plVar1 = *(longlong **)(lVar2 + 0x14c0);
  if (*(char *)((longlong)plVar1 + 0xd1) == '\0') {
    local_50 = param_3;
    uVar4 = FUN_14005d490(plVar1,param_1,0);
    local_48 = plVar1[0x23];
    local_40 = (float)local_50 + *(float *)(plVar1 + 0x23);
    fStack_3c = local_50._4_4_ + *(float *)((longlong)plVar1 + 0x11c);
    fVar9 = FUN_14005d360();
    if (local_50._4_4_ < fVar9) {
      fVar9 = -1.0;
    }
    else {
      fVar9 = *(float *)(lVar2 + 0xcc8);
    }
    FUN_140060860((float *)&local_50,fVar9);
    uVar7 = FUN_1400602f0((float *)&local_48,(float *)(ulonglong)uVar4,(float *)0x0,0);
    if ((char)uVar7 != '\0') {
      bVar3 = FUN_140095f60((float *)&local_48,uVar4,&local_58,local_57,param_4);
      if ((local_57[0] == '\0') || (local_58 == '\0')) {
        iVar8 = (local_58 != '\0') + 0x16;
      }
      else {
        iVar8 = 0x18;
      }
      uVar5 = FUN_14005d290(iVar8,1.0);
      uVar6 = FUN_14005d290(0,1.0);
      FUN_140069330((float *)&local_48,uVar4,0,-1.0);
      FUN_140068ae0(local_48,CONCAT44(fStack_3c,local_40),uVar5,'\x01',*(float *)(lVar2 + 0xccc));
      fVar10 = ((float)local_50 - *(float *)(lVar2 + 0x11d0)) * 0.5;
      fVar9 = 0.0;
      if (0.0 <= fVar10) {
        fVar9 = fVar10;
      }
      fVar11 = (local_50._4_4_ - *(float *)(lVar2 + 0x11d0)) * 0.5;
      fVar10 = 0.0;
      if (0.0 <= fVar11) {
        fVar10 = fVar11;
      }
      FUN_14007fee0((int *)plVar1[0x59],CONCAT44(local_48._4_4_ + fVar10,(float)local_48 + fVar9),
                    uVar6,param_2,1.0);
      return (ulonglong)bVar3;
    }
  }
  return uVar7 & 0xffffffffffffff00;
}


