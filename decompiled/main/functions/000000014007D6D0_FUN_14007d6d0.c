// FUN_14007d6d0 @ 14007d6d0  size=0xc3

undefined8 FUN_14007d6d0(undefined8 param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong in_RAX;
  ulonglong uVar7;
  float fVar8;
  
  if (*(char *)(param_2 + 0x35) == '\0') {
    lVar5 = *(longlong *)(param_2 + 0x90);
    fVar8 = *(float *)(lVar5 + 0xa0);
    fVar1 = *(float *)(param_3 + 0x14);
    fVar2 = *(float *)(param_2 + 0x74);
    uVar3 = *(undefined1 *)((longlong)*(int *)(lVar5 + 0x24) + 6 + *(longlong *)(lVar5 + 8));
    uVar4 = *(undefined1 *)((longlong)*(int *)(lVar5 + 0x24) + 7 + *(longlong *)(lVar5 + 8));
    uVar7 = FUN_1400b9170();
    *(int *)(param_3 + 0x44) = (int)uVar7;
    fVar8 = (float)(int)CONCAT11(uVar3,uVar4) * ((fVar8 * fVar1) / fVar2);
    uVar6 = (uint)fVar8;
    in_RAX = (ulonglong)uVar6;
    if ((fVar8 < 0.0) && ((float)(int)uVar6 != fVar8)) {
      in_RAX = (ulonglong)(uVar6 - 1);
    }
    *(float *)(param_3 + 0x48) = (float)(int)in_RAX;
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}


