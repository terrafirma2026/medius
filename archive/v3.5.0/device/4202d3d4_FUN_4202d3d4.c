/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202d3d4 FUN_4202d3d4 */

void FUN_4202d3d4(int param_1,uint param_2,uint param_3,short param_4)

{
  int iVar1;
  uint uVar2;

  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if ((param_2 < 0x14) && (uVar2 = (uint)(3 < param_3), param_3 < 4)) {
    if (param_2 < 4) {
      iVar1 = (param_2 * 4 + param_3) * 2 + param_1;
      if (*(short *)(iVar1 + 0x130) != param_4) {
        *(short *)(iVar1 + 0x130) = param_4;
        iVar1 = param_2 * 8 + param_1 + 0x100;
        *(uint *)(iVar1 + 0x54) = uVar2;
        *(uint *)(iVar1 + 0x50) = uVar2;
        if (param_2 < 2) {
          *(uint *)(param_1 + 0x174) = uVar2;
          *(uint *)(param_1 + 0x170) = uVar2;
        }
      }
    }
    else {
      param_1 = ((param_2 - 4 & 0xff) * 4 + param_3) * 2 + param_1;
      if (*(short *)(param_1 + 0x1bc) != param_4) {
        *(short *)(param_1 + 0x1bc) = param_4;
      }
    }
  }
  return;
}
