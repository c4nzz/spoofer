// FUN_1400918e0 @ 1400918e0  size=0x17a

void FUN_1400918e0(longlong param_1,undefined8 param_2,longlong param_3)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = 0;
  if (*(int *)(param_1 + 0x2358) != 0) {
    do {
      iVar2 = *(int *)(*(longlong *)(param_1 + 0x2360) + 8 + (longlong)iVar6 * 0x10);
      if ((iVar2 != -1) &&
         (lVar5 = (longlong)iVar2 * 0x250 + *(longlong *)(param_1 + 0x2350), lVar5 != 0)) {
        *(undefined4 *)(lVar5 + 100) = 0xffffffff;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != *(int *)(param_1 + 0x2358));
  }
  puVar4 = (undefined4 *)0x0;
  if (*(longlong *)(param_1 + 0x27a8) != 0) {
    puVar4 = (undefined4 *)(*(longlong *)(param_1 + 0x27a8) + 4);
  }
  do {
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    uVar1 = *(ushort *)(puVar4 + 4);
    if ((((uVar1 & 0x7f) == 0) || ((uVar1 & 0x780) == 0)) || (uVar1 < 0x800)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (*(int *)(param_3 + 0xc) == 0) {
LAB_1400919ee:
      if ((*(char *)(param_3 + 8) == '\0') || (bVar3)) {
        if ((*(char *)(param_3 + 10) != '\0') || ((*(char *)(param_3 + 0xb) != '\0' && (!bVar3)))) {
          *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(param_1 + 0x2768);
        }
      }
      else {
        *puVar4 = 0;
      }
    }
    else {
      if ((((uVar1 & 0x7f) == 0) || ((uVar1 >> 7 & 0xf) == 0)) || (uVar1 >> 0xb == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = (uVar1 >> 0xb) + 20000000 + ((uVar1 >> 7 & 0xf) + (uVar1 & 0x7f) * 100) * 100;
      }
      if (*(int *)(param_3 + 0xc) <= iVar6) goto LAB_1400919ee;
      *puVar4 = 0;
    }
    puVar7 = (undefined4 *)((longlong)(int)puVar4[-1] + (longlong)puVar4);
    puVar4 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)
                  (*(longlong *)(param_1 + 0x27a8) + 4 + (longlong)*(int *)(param_1 + 0x27a0))) {
      puVar4 = puVar7;
    }
  } while( true );
}


