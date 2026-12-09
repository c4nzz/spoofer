// FUN_1400af460 @ 1400af460  size=0x4c

ulonglong FUN_1400af460(int *param_1,longlong *param_2,ULONG_PTR param_3,ulonglong *param_4,
                       byte *param_5,int param_6,undefined8 param_7,byte param_8)

{
  ulonglong uVar1;
  PVOID pvVar2;
  
  uVar1 = FUN_1400af1f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  pvVar2 = FUN_1400ad110();
  *(undefined4 *)((longlong)pvVar2 + 0x78) = 0xfffffffe;
  return uVar1 & 0xffffffff;
}


