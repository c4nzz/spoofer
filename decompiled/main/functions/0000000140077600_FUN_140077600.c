// FUN_140077600 @ 140077600  size=0xa1

uint FUN_140077600(float *param_1,float *param_2,float param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  bVar1 = param_3 + *param_2 < *param_1;
  bVar2 = param_2[2] - param_3 <= param_1[2];
  bVar3 = param_3 + param_2[1] < param_1[1];
  bVar4 = param_1[3] < param_2[3] - param_3;
  if ((bVar3) || (bVar1)) {
    uVar7 = 0;
    if (!bVar3) goto LAB_140077660;
LAB_140077671:
    uVar6 = 0;
    uVar5 = 0x40;
  }
  else {
    uVar7 = 0x10;
LAB_140077660:
    if (!bVar2) goto LAB_140077671;
    uVar6 = 0x20;
    uVar5 = 0x60;
  }
  if ((bVar4) || (bVar1)) {
    uVar5 = uVar6 | uVar7;
    if (!bVar4) goto LAB_14007768f;
  }
  else {
    uVar5 = uVar5 | uVar7;
LAB_14007768f:
    uVar7 = 0x180;
    if (bVar2) goto LAB_14007769e;
  }
  uVar7 = 0x100;
LAB_14007769e:
  return uVar5 | uVar7;
}


