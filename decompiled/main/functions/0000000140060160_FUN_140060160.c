// FUN_140060160 @ 140060160  size=0x186

bool FUN_140060160(uint param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  float *in_RDX;
  longlong lVar5;
  undefined1 (*in_R8) [32];
  longlong lVar6;
  float *in_R9;
  bool bVar7;
  
  lVar2 = DAT_14014c000;
  if ((param_1 & 0xffffcf50) != 0) {
    FUN_14005bb00((undefined1 (*) [32])"Invalid flags for IsWindowHovered()!",in_RDX,in_R8,in_R9);
  }
  lVar1 = *(longlong *)(lVar2 + 0x14c8);
  if (lVar1 != 0) {
    if ((param_1 & 4) == 0) {
      lVar3 = *(longlong *)(lVar2 + 0x14c0);
      lVar5 = lVar3;
      if ((param_1 & 2) != 0) {
        if ((param_1 & 8) == 0) {
          if (lVar3 != 0) {
            do {
              lVar5 = *(longlong *)(*(longlong *)(lVar3 + 0x3d8) + 0x3e0);
              bVar7 = lVar3 != lVar5;
              lVar3 = lVar5;
            } while (bVar7);
          }
        }
        else if (lVar3 != 0) {
          do {
            lVar5 = *(longlong *)(lVar3 + 0x3d8);
            bVar7 = lVar3 != lVar5;
            lVar3 = lVar5;
          } while (bVar7);
        }
      }
      if ((param_1 & 1) == 0) {
        bVar7 = lVar1 == lVar5;
      }
      else {
        lVar3 = lVar1;
        if ((param_1 & 8) == 0) {
          do {
            lVar6 = *(longlong *)(*(longlong *)(lVar3 + 0x3d8) + 0x3e0);
            bVar7 = lVar3 != lVar6;
            lVar3 = lVar6;
          } while (bVar7);
        }
        else {
          do {
            lVar6 = *(longlong *)(lVar3 + 0x3d8);
            bVar7 = lVar3 != lVar6;
            lVar3 = lVar6;
          } while (bVar7);
        }
        if (lVar6 == lVar5) {
LAB_14006023c:
          bVar7 = true;
        }
        else {
          lVar3 = lVar1;
          do {
            if (lVar3 == lVar5) goto LAB_14006023c;
          } while ((lVar3 != lVar6) && (lVar3 = *(longlong *)(lVar3 + 0x3c8), lVar3 != 0));
          bVar7 = false;
        }
      }
      if (!bVar7) {
        return false;
      }
    }
    uVar4 = FUN_1400600f0(lVar1,(byte)param_1);
    if (((char)uVar4 != '\0') &&
       (((((char)(byte)param_1 < '\0' || (*(int *)(lVar2 + 0x1540) == 0)) ||
         (*(char *)(lVar2 + 0x154f) != '\0')) ||
        (*(int *)(lVar2 + 0x1540) == *(int *)(lVar1 + 0x8c))))) {
      if ((param_1 >> 0xc & 1) != 0) {
        param_1 = param_1 | *(uint *)(lVar2 + 0x1198);
      }
      if ((param_1 >> 0xd & 1) == 0) {
        return true;
      }
      return *(int *)(lVar2 + 0x24c4) == *(int *)(lVar1 + 0x10);
    }
  }
  return false;
}


