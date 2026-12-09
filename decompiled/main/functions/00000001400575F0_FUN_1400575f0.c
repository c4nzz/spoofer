// FUN_1400575f0 @ 1400575f0  size=0x20c

char FUN_1400575f0(void)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  float *pfVar10;
  char *pcVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  
  lVar4 = DAT_14014c000;
  pcVar11 = "##Tooltip_Error";
  pfVar13 = (float *)&DAT_1400f8f20;
  uVar8 = 0xffffffff;
  bVar5 = 0x23;
  do {
    pcVar11 = pcVar11 + 1;
    if (((bVar5 == 0x23) && (*pcVar11 == 0x23)) && (pcVar11[1] == 0x23)) {
      uVar8 = 0xffffffff;
      pcVar11 = pcVar11 + 2;
    }
    else {
      uVar8 = (ulonglong)
              ((uint)(uVar8 >> 8) ^
              *(uint *)(&DAT_1400f8f20 + (uVar8 & 0xff ^ (ulonglong)bVar5) * 4));
    }
    bVar5 = *pcVar11;
  } while (bVar5 != 0);
  lVar7 = FUN_14005cbe0(~(uint)uVar8);
  if (((*(char *)(lVar4 + 300) == '\0') || (lVar7 == 0)) || (*(char *)(lVar7 + 0xcd) == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  local_54 = *(undefined8 *)(lVar4 + 0xdfc);
  uStack_4c = *(undefined8 *)(lVar4 + 0xe04);
  local_58 = 4;
  fVar1 = *(float *)(lVar4 + 0xdfc);
  fVar14 = (float)*(undefined8 *)(lVar4 + 0xe00);
  fVar15 = (float)((ulonglong)*(undefined8 *)(lVar4 + 0xe00) >> 0x20);
  fVar2 = *(float *)(lVar4 + 0xe08);
  FUN_1400722c0((int *)(lVar4 + 0x1f88),(undefined8 *)&local_58);
  if (*(int *)(lVar4 + 0x1f84) != 4) {
    *(float *)(lVar4 + 0xdfc) = (1.0 - fVar1) * 0.15 + fVar1;
    *(ulonglong *)(lVar4 + 0xe00) =
         CONCAT44((0.0 - fVar15) * 0.15 + fVar15,(0.0 - fVar14) * 0.15 + fVar14);
    *(float *)(lVar4 + 0xe08) = (1.0 - fVar2) * 0.15 + fVar2;
  }
  lVar7 = DAT_14014c000;
  if (bVar3) {
    *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 1;
    *(undefined8 *)(lVar7 + 0x1f10) = *(undefined8 *)(lVar4 + 0x2888);
    *(undefined4 *)(lVar7 + 0x1f18) = 0;
    *(undefined4 *)(lVar7 + 0x1f1c) = 0;
    *(undefined4 *)(lVar7 + 0x1f04) = 1;
  }
  pfVar10 = (float *)0x0;
  pfVar12 = (float *)0x200016f;
  cVar6 = FUN_140054980((byte *)"##Tooltip_Error",(undefined1 *)0x0,0x200016f);
  uVar9 = 1;
  FUN_1400678c0(1);
  if (cVar6 == '\0') {
    FUN_14005a9b0(uVar9,pfVar10,pfVar12,pfVar13);
  }
  else if (*(short *)(*(longlong *)(lVar4 + 0x14c0) + 0xda) == 1) {
    FUN_14009eb20((float *)"MESSAGE FROM DEAR IMGUI");
    FUN_140057da0(*(longlong *)(lVar4 + 0x14c0));
    FUN_140057e40(*(longlong *)(lVar4 + 0x14c0));
    *(undefined8 *)(lVar4 + 0x2888) = *(undefined8 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x28);
  }
  return cVar6;
}


