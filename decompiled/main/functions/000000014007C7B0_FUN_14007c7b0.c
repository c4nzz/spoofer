// FUN_14007c7b0 @ 14007c7b0  size=0x2d0

void FUN_14007c7b0(uint *param_1,float *param_2,undefined1 (*param_3) [32],float *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  *(char *)((longlong)param_1 + 0x51) = (char)param_3;
  iVar9 = 0;
  pfVar7 = param_2;
  if (0 < (int)param_1[0x10]) {
    do {
      lVar8 = (longlong)iVar9;
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x12) + lVar8 * 8);
      iVar5 = *(int *)(lVar1 + 4);
      if (iVar5 == 0) {
        iVar5 = *(int *)(lVar1 + 0x4c);
        if (iVar5 < 0) {
          uVar3 = iVar5 / 2 + iVar5;
          pfVar7 = (float *)0x0;
          if (0 < (int)uVar3) {
            pfVar7 = (float *)(ulonglong)uVar3;
          }
          FUN_1400861f0((int *)(lVar1 + 0x48),(int)pfVar7);
        }
        iVar5 = *(int *)(lVar1 + 4);
        *(undefined8 *)(lVar1 + 0x44) = 0;
        *(undefined4 *)(lVar1 + 0x40) = 0xffffffff;
      }
      if ((*(char *)(lVar1 + 0x5f) == '\0') || (iVar5 == 1)) {
        if (iVar5 == 4) goto LAB_14007c846;
LAB_14007c864:
        if (iVar5 == 1) goto LAB_14007c869;
        if (iVar5 == 4) {
          *(int *)(lVar1 + 0x58) = *(int *)(lVar1 + 0x58) + 1;
        }
      }
      else {
        if (iVar5 != 4) {
          *(undefined4 *)(lVar1 + 4) = 4;
          iVar5 = 4;
        }
LAB_14007c846:
        if (((*(longlong *)(lVar1 + 0x18) != 0) || (*(longlong *)(lVar1 + 8) != 0)) ||
           (*(longlong *)(lVar1 + 0x10) != 0)) goto LAB_14007c864;
        *(undefined4 *)(lVar1 + 4) = 1;
LAB_14007c869:
        if (*(char *)(lVar1 + 0x5f) == '\0') {
          *(undefined4 *)(lVar1 + 4) = 2;
        }
        else {
          if (*(longlong *)(lVar1 + 0x30) != 0) {
            FUN_1400611d0(*(longlong *)(lVar1 + 0x30));
          }
          *(undefined8 *)(lVar1 + 0x30) = 0;
          *(undefined1 *)(lVar1 + 0x5e) = 0;
          if (lVar1 != 0) {
            if (*(longlong *)(lVar1 + 0x50) != 0) {
              FUN_1400611d0(*(longlong *)(lVar1 + 0x50));
            }
            FUN_1400611d0(lVar1);
          }
          puVar11 = (undefined8 *)(*(longlong *)(param_1 + 0x12) + lVar8 * 8);
          param_3 = (undefined1 (*) [32])(((int)param_1[0x10] - lVar8) * 8 - 8);
          pfVar7 = (float *)(puVar11 + 1);
          FUN_1400d9b40(puVar11,(undefined8 *)pfVar7,(ulonglong)param_3);
          param_1[0x10] = param_1[0x10] - 1;
          iVar9 = iVar9 + -1;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_1[0x10]);
  }
  if (*(char *)((longlong)param_1 + 0x51) == '\0') {
LAB_14007c904:
    if (*(char *)((longlong)param_1 + 0x52) == '\0') {
      FUN_14005bb00((undefined1 (*) [32])
                    "Backend does not support ImGuiBackendFlags_RendererHasTextures, and font atlas is not built! Update backend OR make sure you called ImGui_ImplXXXX_NewFrame() function for renderer backend, which should call io.Fonts->GetTexDataAsRGBA32() / GetTexDataAsAlpha8()."
                    ,pfVar7,param_3,param_4);
      goto LAB_14007c916;
    }
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0x52) = 1;
    if (*(longlong *)(param_1 + 0x28) == 0) {
      FUN_140079100(param_1,pfVar7,*param_3,(ulonglong)param_4);
    }
    if (*(char *)((longlong)param_1 + 0x51) == '\0') goto LAB_14007c904;
LAB_14007c916:
    if (*(char *)((longlong)param_1 + 0x52) == '\0') goto LAB_14007c93e;
  }
  if ((*(char *)(*(longlong *)(param_1 + 0x28) + 0xb9) != '\0') &&
     (*(char *)((longlong)param_1 + 0x51) != '\0')) {
    FUN_14005bb00((undefined1 (*) [32])
                  "Called ImFontAtlas::Build() before ImGuiBackendFlags_RendererHasTextures got set! With new backends: you don\'t need to call Build()."
                  ,pfVar7,param_3,param_4);
  }
LAB_14007c93e:
  lVar1 = *(longlong *)(param_1 + 0x28);
  *(int *)(lVar1 + 0xa4) = (int)param_2;
  puVar12 = *(undefined8 **)(param_1 + 0x1c);
  puVar11 = puVar12 + (int)param_1[0x1a];
  if (param_1[0x1a] != 0) {
    do {
      *(undefined8 *)*puVar12 = 0;
      puVar12 = puVar12 + 1;
    } while (puVar12 != puVar11);
  }
  if (0 < *(int *)(lVar1 + 0xe8)) {
    uVar3 = 0;
    iVar9 = *(int *)(lVar1 + 0xc0);
    if (0 < iVar9) {
      uVar10 = 0;
      do {
        uVar4 = uVar3 & 0x1f;
        uVar6 = uVar3;
        if ((int)uVar3 < 0) {
          uVar6 = uVar3 + 0x1f;
          uVar4 = uVar4 - 0x20;
        }
        puVar11 = (undefined8 *)
                  ((longlong)(int)uVar4 * 0x68 +
                  *(longlong *)(*(longlong *)(lVar1 + 0xd0) + (longlong)((int)uVar6 >> 5) * 8));
        if ((*(uint *)((longlong)puVar11 + 0x4c) & 0x4000000) == 0) {
          uVar4 = uVar10 & 0x1f;
          uVar6 = uVar10;
          if ((int)uVar10 < 0) {
            uVar6 = uVar10 + 0x1f;
            uVar4 = uVar4 - 0x20;
          }
          puVar12 = (undefined8 *)
                    ((longlong)(int)uVar4 * 0x68 +
                    *(longlong *)(*(longlong *)(lVar1 + 0xd0) + (longlong)((int)uVar6 >> 5) * 8));
          uVar10 = uVar10 + 1;
          if (puVar12 != puVar11) {
            uVar2 = puVar11[1];
            *puVar12 = *puVar11;
            puVar12[1] = uVar2;
            uVar2 = puVar11[3];
            puVar12[2] = puVar11[2];
            puVar12[3] = uVar2;
            uVar2 = puVar11[5];
            puVar12[4] = puVar11[4];
            puVar12[5] = uVar2;
            uVar2 = puVar11[7];
            puVar12[6] = puVar11[6];
            puVar12[7] = uVar2;
            uVar2 = puVar11[9];
            puVar12[8] = puVar11[8];
            puVar12[9] = uVar2;
            uVar2 = puVar11[0xb];
            puVar12[10] = puVar11[10];
            puVar12[0xb] = uVar2;
            puVar12[0xc] = puVar11[0xc];
            FUN_14006ccc0((int *)(lVar1 + 0xd8),*(uint *)((longlong)puVar12 + 0x54),puVar12);
            iVar9 = *(int *)(lVar1 + 0xc0);
          }
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar9);
    }
    *(int *)(lVar1 + 0xc0) = iVar9 - *(int *)(lVar1 + 0xe8);
    *(undefined4 *)(lVar1 + 0xe8) = 0;
  }
  return;
}


