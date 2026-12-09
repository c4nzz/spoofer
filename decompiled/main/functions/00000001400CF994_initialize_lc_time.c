// initialize_lc_time @ 1400cf994  size=0x33e

/* Library Function - Single Match
    bool __cdecl initialize_lc_time(struct __crt_lc_time_data * __ptr64 const,struct
   __crt_locale_data * __ptr64 const)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl initialize_lc_time(__crt_lc_time_data *param_1,__crt_locale_data *param_2)

{
  undefined1 (*pauVar1) [32];
  int iVar2;
  short *psVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  __crt_lc_time_data *p_Var16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  uint uVar20;
  __crt_locale_data *local_38;
  undefined8 local_30;
  
  pauVar1 = *(undefined1 (**) [32])(param_2 + 0x150);
  uVar15 = 0;
  local_30 = 0;
  local_38 = param_2;
  psVar3 = FUN_1400c1cc8(pauVar1);
  *(short **)(param_1 + 0x2b8) = psVar3;
  uVar20 = 0x31;
  lVar18 = 7;
  do {
    lVar17 = lVar18;
    p_Var16 = param_1 + (ulonglong)((uVar20 - 0x30) % 7) * 8;
    uVar4 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,uVar20,
                          (longlong *)p_Var16);
    uVar5 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,uVar20 - 7,
                          (longlong *)(p_Var16 + 0x38));
    uVar6 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,uVar20,
                          (longlong *)(p_Var16 + 0x160));
    uVar7 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,uVar20 - 7,
                          (longlong *)(p_Var16 + 0x198));
    uVar15 = uVar15 | (uint)uVar4 | (uint)uVar5 | (uint)uVar6 | (uint)uVar7;
    uVar20 = uVar20 + 1;
    lVar18 = lVar17 + -1;
  } while (lVar18 != 0);
  iVar2 = (int)lVar17;
  uVar20 = iVar2 + 0x37;
  uVar19 = (ulonglong)(iVar2 + 0xb);
  p_Var16 = param_1 + 0xd0;
  do {
    uVar4 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,uVar20 + 0xc,
                          (longlong *)(p_Var16 + -0x60));
    uVar5 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,uVar20,
                          (longlong *)p_Var16);
    uVar6 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,uVar20 + 0xc,
                          (longlong *)(p_Var16 + 0x100));
    uVar7 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,uVar20,
                          (longlong *)(p_Var16 + 0x160));
    uVar15 = uVar15 | (uint)uVar4 | (uint)uVar5 | (uint)uVar6 | (uint)uVar7;
    p_Var16 = p_Var16 + 8;
    uVar20 = uVar20 + 1;
    uVar19 = uVar19 - 1;
  } while (uVar19 != 0);
  uVar4 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,0x28,
                        (longlong *)(param_1 + 0x130));
  uVar5 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,0x29,
                        (longlong *)(param_1 + 0x138));
  uVar6 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,0x28,
                        (longlong *)(param_1 + 0x290));
  uVar7 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,0x29,
                        (longlong *)(param_1 + 0x298));
  uVar8 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,0x1f,
                        (longlong *)(param_1 + 0x140));
  uVar9 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,0x20,
                        (longlong *)(param_1 + 0x148));
  uVar10 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,1,(ushort *)pauVar1,0x1003,
                         (longlong *)(param_1 + 0x150));
  uVar11 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,0,(ushort *)pauVar1,0x1009,
                         (longlong *)(param_1 + 0x158));
  uVar12 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,0x1f,
                         (longlong *)(param_1 + 0x2a0));
  uVar13 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,0x20,
                         (longlong *)(param_1 + 0x2a8));
  uVar14 = FUN_1400ce8c0((__crt_locale_pointers *)&local_38,2,(ushort *)pauVar1,0x1003,
                         (longlong *)(param_1 + 0x2b0));
  return (int)uVar14 == 0 &&
         ((((((((((uVar15 == 0 && (int)uVar4 == 0) && (int)uVar5 == 0) && (int)uVar6 == 0) &&
               (int)uVar7 == 0) && (int)uVar8 == 0) && (int)uVar9 == 0) && (int)uVar10 == 0) &&
           (int)uVar11 == 0) && (int)uVar12 == 0) && (int)uVar13 == 0);
}


