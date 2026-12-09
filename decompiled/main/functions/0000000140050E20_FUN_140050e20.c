// FUN_140050e20 @ 140050e20  size=0xfc

bool FUN_140050e20(wchar_t *param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  bool bVar2;
  int iStack_11c;
  longlong local_118 [21];
  undefined **local_70 [13];
  
  if (7 < *(ulonglong *)(param_1 + 0xc)) {
    param_1 = *(wchar_t **)param_1;
  }
  FUN_140041fb0(local_118,param_1,0x22,0x40,1);
  plVar1 = FUN_140046b10(local_118,param_2,param_3);
  bVar2 = (*(byte *)((longlong)*(int *)(*plVar1 + 4) + 0x10 + (longlong)plVar1) & 6) == 0;
  if (bVar2) {
    FUN_140046650(local_118);
  }
  else {
    FUN_140046650(local_118);
  }
  *(undefined ***)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4) + -4) =
       *(int *)(local_118[0] + 4) + -0xa8;
  FUN_14001e430(local_118 + 1);
  *(undefined ***)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)) =
       std::basic_ostream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4) + -4) =
       *(int *)(local_118[0] + 4) + -0x10;
  local_70[0] = std::ios_base::vftable;
  FUN_1400aa050((longlong)local_70);
  return bVar2;
}


