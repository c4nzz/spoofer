// FUN_1400a5a00 @ 1400a5a00  size=0x87

void FUN_1400a5a00(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar1 = FUN_14005d330();
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_14005d500();
    lVar1 = *(longlong *)(lVar1 + 0xa0);
  }
  lVar2 = FUN_14005d500();
  puVar3 = (undefined8 *)FUN_14005d9c0();
  if (*(HMODULE *)(lVar1 + 0x38) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(lVar1 + 0x38));
  }
  *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) & 0xfffffff8;
  *(undefined8 *)(lVar2 + 0x90) = 0;
  *(undefined8 *)(lVar2 + 0xa0) = 0;
  FUN_140059140(puVar3);
  if (lVar1 != 0) {
    FUN_1400611d0(lVar1);
  }
  return;
}


