// FUN_1400227b0 @ 1400227b0  size=0x106

undefined8 FUN_1400227b0(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  ushort uVar2;
  ushort *puVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong *in_RAX;
  
  puVar3 = (ushort *)*param_1;
  puVar1 = (ulonglong *)(puVar3 + 1);
  if (puVar1 <= param_2) {
    uVar2 = *puVar3;
    *param_1 = (ulonglong)puVar1;
    if (uVar2 < 0x8000) {
      *param_3 = (ulonglong)uVar2;
      return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
    }
    uVar5 = uVar2 - 0x8000;
    in_RAX = (ulonglong *)(ulonglong)uVar5;
    if (uVar5 < 0xb) {
      in_RAX = (ulonglong *)(longlong)(int)uVar5;
      switch(uVar5) {
      case 0:
        in_RAX = (ulonglong *)((longlong)puVar3 + 3);
        if (in_RAX <= param_2) {
          uVar4 = *puVar1;
          *param_3 = (longlong)(char)uVar4;
          *param_1 = *param_1 + 1;
          return CONCAT71((int7)((ulonglong)(longlong)(char)uVar4 >> 8),1);
        }
        break;
      case 1:
        in_RAX = (ulonglong *)(puVar3 + 2);
        if (in_RAX <= param_2) {
          uVar4 = *puVar1;
          *param_3 = (longlong)(short)(ushort)uVar4;
          *param_1 = *param_1 + 2;
          return CONCAT71((int7)(char)(uVar4 >> 8),1);
        }
        break;
      case 2:
        in_RAX = (ulonglong *)(puVar3 + 2);
        if (in_RAX <= param_2) {
          uVar4 = *puVar1;
          *param_3 = (ulonglong)(ushort)uVar4;
          *param_1 = *param_1 + 2;
          return CONCAT71((uint7)(byte)(uVar4 >> 8),1);
        }
        break;
      case 3:
        in_RAX = (ulonglong *)(puVar3 + 3);
        if (in_RAX <= param_2) {
          uVar4 = *puVar1;
          *param_3 = (longlong)(int)(uint)uVar4;
          *param_1 = *param_1 + 4;
          return CONCAT71((int7)(int3)(uVar4 >> 8),1);
        }
        break;
      case 4:
        in_RAX = (ulonglong *)(puVar3 + 3);
        if (in_RAX <= param_2) {
          uVar4 = *puVar1;
          *param_3 = (ulonglong)(uint)uVar4;
          *param_1 = *param_1 + 4;
          return CONCAT71((uint7)(uint3)(uVar4 >> 8),1);
        }
        break;
      case 9:
      case 10:
        in_RAX = (ulonglong *)(puVar3 + 5);
        if (in_RAX <= param_2) {
          uVar4 = *puVar1;
          *param_3 = uVar4;
          *param_1 = *param_1 + 8;
          return CONCAT71((int7)(uVar4 >> 8),1);
        }
      }
    }
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}


